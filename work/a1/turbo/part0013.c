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
u32 a1_f439c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4430992u:goto L439c90;
case 4431008u:goto L439ca0;
case 4431016u:goto L439ca8;
case 4431029u:goto L439cb5;
case 4431038u:goto L439cbe;
case 4431041u:goto L439cc1;
default:goto out_flags;}
L439c90:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4430994u);
ST(u32,4,(8u+r0),r1,4430997u);
ST(u32,4,(12u+r0),r1,4431000u);
{pc=LD(u32,4,r4,4431003u);r4+=4;goto out;}
L439ca0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4431008u);r4=p;}
r0=LD(u32,4,(4u+r6),4431009u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L439cc1;
L439ca8:steps+=5;
r1=LD(u32,4,(0u+r4),4431016u);
r2=LD(u32,4,(8u+r6),4431019u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4431022u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4431023u);r4=p;}
{u32 t=4449280u,p=r4-4;ST(u32,4,p,4431029u,4431024u);r4=p;pc=t;goto out;}
L439cb5:steps+=3;
r0=LD(u32,4,(4u+r6),4431029u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4431032u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4431038u,4431033u);r4=p;pc=t;goto out;}
L439cbe:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439cc1:steps+=5;
ST(u32,4,(4u+r6),0u,4431041u);
ST(u32,4,(8u+r6),0u,4431048u);
ST(u32,4,(12u+r6),0u,4431055u);
{u32 x=LD(u32,4,r4,4431062u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4431063u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f439ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4431072u:goto L439ce0;
case 4431079u:goto L439ce7;
case 4431080u:goto L439ce8;
case 4431137u:goto L439d21;
case 4431142u:goto L439d26;
default:goto out_flags;}
L439ce0:steps+=3;
r0=LD(u32,4,(4u+r1),4431072u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L439ce8;
L439ce7:steps+=1;
{pc=LD(u32,4,r4,4431079u);r4+=4;goto out;}
L439ce8:steps+=9;
r1=LD(u32,4,(8u+r1),4431080u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4431090u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4431090u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4431102u);r4+=4;goto out;}
L439d21:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4431142u,4431137u);r4=p;pc=t;goto out;}
L439d26:steps+=4;
r1=LD(u32,4,(4u+r6),4431142u);
r0=(0u+r7+(r7<<2));
r0=(0u+r1+(r0<<2));
{pc=LD(u32,4,r4,4431151u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f439d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4431152u:goto L439d30;
case 4431170u:goto L439d42;
case 4431174u:goto L439d46;
case 4431196u:goto L439d5c;
case 4431200u:goto L439d60;
case 4431226u:goto L439d7a;
case 4431259u:goto L439d9b;
case 4431276u:goto L439dac;
case 4431283u:goto L439db3;
case 4431288u:goto L439db8;
case 4431306u:goto L439dca;
default:goto out_flags;}
L439d30:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4431152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4431161u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4431162u);r4=p;}
r7=LD(u32,4,(4u+r6),4431163u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L439d46;
L439d42:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L439d5c;
L439d46:steps+=8;
r1=LD(u32,4,(8u+r6),4431174u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4431184u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4431184u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L439d5c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L439dac;
L439d60:steps+=10;
r2=LD(u32,4,(12u+r6),4431200u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4431210u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4431210u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L439dac;
L439d7a:steps+=11;
r2=LD(u32,4,(8u+r5),4431226u);
r7=LD(u32,4,(8u+r6),4431229u);
ST(u8,1,(8u+r4),0u,4431232u);
r0=LD(u32,4,(8u+r4),4431237u);
r1=LD(u32,4,(8u+r4),4431241u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4431245u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4431246u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4431247u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4431248u);r4=p;}
r1=1u;
{u32 t=4448176u,p=r4-4;ST(u32,4,p,4431259u,4431254u);r4=p;pc=t;goto out;}
L439d9b:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4431265u);
{u32 x=LD(u32,4,r4,4431268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4431269u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4431272u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4431273u);r4+=8;goto out;}
L439dac:steps+=3;
r3=LD(u32,4,(8u+r6),4431276u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L439db8;
L439db3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4431288u,4431283u);r4=p;pc=t;goto out;}
L439db8:steps+=8;
r0=LD(u32,4,(8u+r5),4431288u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4431291u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4431292u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4431293u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4431298u);r4=p;}
r0=r6;
{u32 t=4433200u,p=r4-4;ST(u32,4,p,4431306u,4431301u);r4=p;pc=t;goto out;}
L439dca:steps+=5;
{u32 x=LD(u32,4,r4,4431306u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4431307u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4431310u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4431311u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f439de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4431328u:goto L439de0;
default:goto out_flags;}
L439de0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4431330u);
ST(u32,4,(8u+r0),r1,4431333u);
ST(u32,4,(12u+r0),r1,4431336u);
{pc=LD(u32,4,r4,4431339u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f439df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4431344u:goto L439df0;
default:goto out_flags;}
L439df0:steps+=1;
{pc=4433936u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f439e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4431360u:goto L439e00;
case 4431367u:goto L439e07;
case 4431368u:goto L439e08;
default:goto out_flags;}
L439e00:steps+=3;
r0=LD(u32,4,(4u+r1),4431360u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L439e08;
L439e07:steps+=1;
{pc=LD(u32,4,r4,4431367u);r4+=4;goto out;}
L439e08:steps+=10;
r1=LD(u32,4,(8u+r1),4431368u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4431378u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4431378u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4431392u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f439e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4431408u:goto L439e30;
case 4431426u:goto L439e42;
case 4431456u:goto L439e60;
case 4431461u:goto L439e65;
case 4431465u:goto L439e69;
case 4431470u:goto L439e6e;
case 4431487u:goto L439e7f;
case 4431492u:goto L439e84;
case 4431497u:goto L439e89;
case 4431502u:goto L439e8e;
case 4431507u:goto L439e93;
case 4431555u:goto L439ec3;
case 4431560u:goto L439ec8;
default:goto out_flags;}
L439e30:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4431411u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4431412u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4431413u);r4=p;}
r3=r1;
r6=LD(u32,4,(4u+r3),4431416u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4431421u);r4=p;}
r7=r0;
if(zf)goto L439e60;
L439e42:steps+=12;
r5=LD(u32,4,(8u+r3),4431426u);
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4431438u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4431438u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L439e65;
L439e60:steps+=1;
{pc=4434064u;goto out_flags;}
L439e65:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L439e6e;
L439e69:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4431470u,4431465u);r4=p;pc=t;goto out;}
L439e6e:steps+=5;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(24u+r4),r6,4431476u);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r3),4431482u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L439e84;
L439e7f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4431487u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L439e89;
L439e84:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4431497u,4431492u);r4=p;pc=t;goto out;}
L439e89:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r3),4431497u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L439e93;
L439e8e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4431507u,4431502u);r4=p;pc=t;goto out;}
L439e93:steps+=7;
{u32 x=LD(u32,4,r4,4431507u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4431510u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4431511u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4431512u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4431516u);r4+=4;goto out;}
L439ec3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4431560u,4431555u);r4=p;pc=t;goto out;}
L439ec8:steps+=4;
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4431568u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4431571u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f439ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4431584u:goto L439ee0;
case 4431601u:goto L439ef1;
case 4431605u:goto L439ef5;
case 4431629u:goto L439f0d;
case 4431633u:goto L439f11;
case 4431661u:goto L439f2d;
case 4431692u:goto L439f4c;
case 4431713u:goto L439f61;
case 4431720u:goto L439f68;
case 4431725u:goto L439f6d;
case 4431740u:goto L439f7c;
default:goto out_flags;}
L439ee0:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4431587u);r4=p;}
r3=LD(u32,4,(4u+r6),4431588u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4431593u);r4=p;}
r5=LD(u32,4,(24u+r4),4431594u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4431598u);r4=p;}
if(!zf)goto L439ef5;
L439ef1:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L439f0d;
L439ef5:steps+=9;
r1=LD(u32,4,(8u+r6),4431605u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4431615u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4431615u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L439f0d:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L439f61;
L439f11:steps+=11;
r1=LD(u32,4,(12u+r6),4431633u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4431643u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4431643u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L439f61;
L439f2d:steps+=10;
r7=LD(u32,4,(8u+r6),4431661u);
ST(u8,1,(28u+r4),0u,4431664u);
r0=LD(u32,4,(28u+r4),4431669u);
r1=LD(u32,4,(28u+r4),4431673u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4431677u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4431678u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4431679u);r4=p;}
r1=r5;
r2=1u;
{u32 t=4448352u,p=r4-4;ST(u32,4,p,4431692u,4431687u);r4=p;pc=t;goto out;}
L439f4c:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4431701u);
{u32 x=LD(u32,4,r4,4431704u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4431705u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4431706u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4431710u);r4+=8;goto out;}
L439f61:steps+=3;
r7=LD(u32,4,(8u+r6),4431713u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L439f6d;
L439f68:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4431725u,4431720u);r4=p;pc=t;goto out;}
L439f6d:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4431725u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4431726u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4431727u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4431732u);r4=p;}
r0=r6;
{u32 t=4433696u,p=r4-4;ST(u32,4,p,4431740u,4431735u);r4=p;pc=t;goto out;}
L439f7c:steps+=5;
{u32 x=LD(u32,4,r4,4431740u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4431741u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4431742u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4431746u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f439f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4431760u:goto L439f90;
case 4431776u:goto L439fa0;
case 4431783u:goto L439fa7;
case 4431789u:goto L439fad;
case 4431792u:goto L439fb0;
default:goto out_flags;}
L439f90:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4431762u);
ST(u32,4,(8u+r0),r1,4431765u);
ST(u32,4,(12u+r0),r1,4431768u);
{pc=LD(u32,4,r4,4431771u);r4+=4;goto out;}
L439fa0:steps+=3;
r0=LD(u32,4,(4u+r6),4431776u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L439fb0;
L439fa7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4431783u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4431789u,4431784u);r4=p;pc=t;goto out;}
L439fad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L439fb0:steps+=4;
ST(u32,4,(4u+r6),0u,4431792u);
ST(u32,4,(8u+r6),0u,4431799u);
ST(u32,4,(12u+r6),0u,4431806u);
{pc=LD(u32,4,r4,4431813u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f439fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4431824u:goto L439fd0;
case 4431839u:goto L439fdf;
case 4431844u:goto L439fe4;
default:goto out_flags;}
L439fd0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4431824u);r4=p;}
r3=LD(u32,4,(4u+r7),4431825u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4431828u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4431831u);
if((cf|zf))goto L439fe4;
L439fdf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4431844u,4431839u);r4=p;pc=t;goto out;}
L439fe4:steps+=5;
ST(u32,4,(4u+r6),r3,4431844u);
ST(u32,4,(0u+r6),r7,4431847u);
r0=r6;
{u32 x=LD(u32,4,r4,4431851u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4431852u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f439ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4431856u:goto L439ff0;
case 4431871u:goto L439fff;
case 4431876u:goto L43a004;
case 4431898u:goto L43a01a;
case 4431939u:goto L43a043;
case 4431944u:goto L43a048;
default:goto out_flags;}
L439ff0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4431856u);r4=p;}
r3=LD(u32,4,(8u+r7),4431857u);
{u32 x=LD(u32,4,(4u+r7),4431860u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4431863u);
if((cf|zf))goto L43a004;
L439fff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4431876u,4431871u);r4=p;pc=t;goto out;}
L43a004:steps+=5;
ST(u32,4,(4u+r6),r3,4431876u);
ST(u32,4,(0u+r6),r7,4431879u);
r0=r6;
{u32 x=LD(u32,4,r4,4431883u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4431884u);r4+=4;goto out;}
L43a01a:steps+=4;
r0=LD(u32,4,(8u+r0),4431898u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4431906u);r4+=4;goto out;}
L43a043:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4431944u,4431939u);r4=p;pc=t;goto out;}
L43a048:steps+=3;
r0=LD(u32,4,(4u+r6),4431944u);
r0=(0u+r0+(r7<<3));
{pc=LD(u32,4,r4,4431950u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4431952u:goto L43a050;
case 4431963u:goto L43a05b;
case 4431967u:goto L43a05f;
case 4431975u:goto L43a067;
case 4431979u:goto L43a06b;
case 4431991u:goto L43a077;
case 4432023u:goto L43a097;
case 4432037u:goto L43a0a5;
case 4432044u:goto L43a0ac;
case 4432049u:goto L43a0b1;
case 4432064u:goto L43a0c0;
default:goto out_flags;}
L43a050:steps+=5;
r1=LD(u32,4,(4u+r6),4431952u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4431960u);r4=p;}
if(!zf)goto L43a05f;
L43a05b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L43a067;
L43a05f:steps+=3;
r2=LD(u32,4,(8u+r6),4431967u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L43a067:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a0a5;
L43a06b:steps+=5;
r0=LD(u32,4,(12u+r6),4431979u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43a0a5;
L43a077:steps+=10;
r7=LD(u32,4,(8u+r6),4431991u);
ST(u8,1,(8u+r4),0u,4431994u);
r0=LD(u32,4,(8u+r4),4431999u);
r1=LD(u32,4,(8u+r4),4432003u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4432007u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4432008u);r4=p;}
r2=r3;
r1=1u;
r0=r7;
{u32 t=4448608u,p=r4-4;ST(u32,4,p,4432023u,4432018u);r4=p;pc=t;goto out;}
L43a097:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4432029u);
{u32 x=LD(u32,4,r4,4432032u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4432036u);r4+=4;goto out;}
L43a0a5:steps+=3;
r7=LD(u32,4,(8u+r6),4432037u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43a0b1;
L43a0ac:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4432049u,4432044u);r4=p;pc=t;goto out;}
L43a0b1:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4432049u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4432050u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4432051u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4432056u);r4=p;}
r0=r6;
{u32 t=4434256u,p=r4-4;ST(u32,4,p,4432064u,4432059u);r4=p;pc=t;goto out;}
L43a0c0:steps+=3;
{u32 x=LD(u32,4,r4,4432064u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4432068u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4432080u:goto L43a0d0;
case 4432096u:goto L43a0e0;
case 4432101u:goto L43a0e5;
case 4432109u:goto L43a0ed;
case 4432114u:goto L43a0f2;
case 4432128u:goto L43a100;
default:goto out_flags;}
L43a0d0:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4432083u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4432084u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4432087u);r4=p;}
r7=LD(u32,4,(8u+r3),4432088u);
{u32 x=LD(u32,4,(4u+r3),4432091u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43a0e5;
L43a0e0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4432101u,4432096u);r4=p;pc=t;goto out;}
L43a0e5:steps+=3;
r6=LD(u32,4,(4u+r3),4432101u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),4432104u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43a0f2;
L43a0ed:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4432114u,4432109u);r4=p;pc=t;goto out;}
L43a0f2:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4432114u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4432115u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4432116u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4432117u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4432122u);r4=p;}
{u32 t=4434400u,p=r4-4;ST(u32,4,p,4432128u,4432123u);r4=p;pc=t;goto out;}
L43a100:steps+=5;
{u32 x=LD(u32,4,r4,4432128u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4432129u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4432130u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4432134u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4432144u:goto L43a110;
case 4432160u:goto L43a120;
case 4432168u:goto L43a128;
case 4432181u:goto L43a135;
case 4432190u:goto L43a13e;
case 4432193u:goto L43a141;
default:goto out_flags;}
L43a110:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4432146u);
ST(u32,4,(8u+r0),r1,4432149u);
ST(u32,4,(12u+r0),r1,4432152u);
{pc=LD(u32,4,r4,4432155u);r4+=4;goto out;}
L43a120:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4432160u);r4=p;}
r0=LD(u32,4,(4u+r6),4432161u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a141;
L43a128:steps+=5;
r1=LD(u32,4,(0u+r4),4432168u);
r2=LD(u32,4,(8u+r6),4432171u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4432174u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4432175u);r4=p;}
{u32 t=4449936u,p=r4-4;ST(u32,4,p,4432181u,4432176u);r4=p;pc=t;goto out;}
L43a135:steps+=3;
r0=LD(u32,4,(4u+r6),4432181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4432184u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4432190u,4432185u);r4=p;pc=t;goto out;}
L43a13e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43a141:steps+=5;
ST(u32,4,(4u+r6),0u,4432193u);
ST(u32,4,(8u+r6),0u,4432200u);
ST(u32,4,(12u+r6),0u,4432207u);
{u32 x=LD(u32,4,r4,4432214u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4432215u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4432224u:goto L43a160;
case 4432231u:goto L43a167;
case 4432232u:goto L43a168;
case 4432289u:goto L43a1a1;
case 4432294u:goto L43a1a6;
default:goto out_flags;}
L43a160:steps+=3;
r0=LD(u32,4,(4u+r1),4432224u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43a168;
L43a167:steps+=1;
{pc=LD(u32,4,r4,4432231u);r4+=4;goto out;}
L43a168:steps+=9;
r1=LD(u32,4,(8u+r1),4432232u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4432242u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4432242u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4432254u);r4+=4;goto out;}
L43a1a1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4432294u,4432289u);r4=p;pc=t;goto out;}
L43a1a6:steps+=4;
r0=(0u+r7+(r7<<1));
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4432300u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4432303u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4432304u:goto L43a1b0;
case 4432321u:goto L43a1c1;
case 4432325u:goto L43a1c5;
case 4432347u:goto L43a1db;
case 4432351u:goto L43a1df;
case 4432377u:goto L43a1f9;
case 4432405u:goto L43a215;
case 4432423u:goto L43a227;
case 4432430u:goto L43a22e;
case 4432435u:goto L43a233;
case 4432450u:goto L43a242;
default:goto out_flags;}
L43a1b0:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4432307u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4432308u);r4=p;}
r5=LD(u32,4,(24u+r4),4432309u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4432313u);r4=p;}
r7=LD(u32,4,(4u+r6),4432314u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43a1c5;
L43a1c1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L43a1db;
L43a1c5:steps+=8;
r1=LD(u32,4,(8u+r6),4432325u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4432335u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4432335u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L43a1db:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a227;
L43a1df:steps+=10;
r2=LD(u32,4,(12u+r6),4432351u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4432361u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4432361u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43a227;
L43a1f9:steps+=10;
r7=LD(u32,4,(8u+r6),4432377u);
ST(u8,1,(28u+r4),0u,4432380u);
r0=LD(u32,4,(28u+r4),4432385u);
r1=LD(u32,4,(28u+r4),4432389u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4432393u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4432394u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4432395u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4432397u);r4=p;}
r1=r5;
{u32 t=4448768u,p=r4-4;ST(u32,4,p,4432405u,4432400u);r4=p;pc=t;goto out;}
L43a215:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4432411u);
{u32 x=LD(u32,4,r4,4432414u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4432415u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4432416u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4432420u);r4+=8;goto out;}
L43a227:steps+=3;
r3=LD(u32,4,(8u+r6),4432423u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43a233;
L43a22e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4432435u,4432430u);r4=p;pc=t;goto out;}
L43a233:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4432435u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4432436u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4432437u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4432442u);r4=p;}
r0=r6;
{u32 t=4434784u,p=r4-4;ST(u32,4,p,4432450u,4432445u);r4=p;pc=t;goto out;}
L43a242:steps+=5;
{u32 x=LD(u32,4,r4,4432450u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4432451u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4432452u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4432456u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4432464u:goto L43a250;
case 4432480u:goto L43a260;
case 4432485u:goto L43a265;
case 4432493u:goto L43a26d;
case 4432498u:goto L43a272;
case 4432512u:goto L43a280;
default:goto out_flags;}
L43a250:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4432467u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4432468u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4432471u);r4=p;}
r7=LD(u32,4,(8u+r3),4432472u);
{u32 x=LD(u32,4,(4u+r3),4432475u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43a265;
L43a260:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4432485u,4432480u);r4=p;pc=t;goto out;}
L43a265:steps+=3;
r6=LD(u32,4,(4u+r3),4432485u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),4432488u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43a272;
L43a26d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4432498u,4432493u);r4=p;pc=t;goto out;}
L43a272:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4432498u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4432499u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4432500u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4432501u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4432506u);r4=p;}
{u32 t=4434960u,p=r4-4;ST(u32,4,p,4432512u,4432507u);r4=p;pc=t;goto out;}
L43a280:steps+=5;
{u32 x=LD(u32,4,r4,4432512u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4432513u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4432514u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4432518u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4432528u:goto L43a290;
default:goto out_flags;}
L43a290:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4432530u);
ST(u32,4,(8u+r0),r1,4432533u);
ST(u32,4,(12u+r0),r1,4432536u);
{pc=LD(u32,4,r4,4432539u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4432544u:goto L43a2a0;
default:goto out_flags;}
L43a2a0:steps+=1;
{pc=4435760u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4432560u:goto L43a2b0;
case 4432567u:goto L43a2b7;
case 4432568u:goto L43a2b8;
default:goto out_flags;}
L43a2b0:steps+=3;
r0=LD(u32,4,(4u+r1),4432560u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43a2b8;
L43a2b7:steps+=1;
{pc=LD(u32,4,r4,4432567u);r4+=4;goto out;}
L43a2b8:steps+=10;
r1=LD(u32,4,(8u+r1),4432568u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4432578u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4432578u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4432592u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4432608u:goto L43a2e0;
case 4432615u:goto L43a2e7;
case 4432643u:goto L43a303;
case 4432648u:goto L43a308;
default:goto out_flags;}
L43a2e0:steps+=3;
r0=LD(u32,4,(4u+r6),4432608u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a303;
L43a2e7:steps+=11;
r1=LD(u32,4,(8u+r6),4432615u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4432625u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4432625u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43a308;
L43a303:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4432648u,4432643u);r4=p;pc=t;goto out;}
L43a308:steps+=4;
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(188u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4432656u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4432659u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4432672u:goto L43a320;
case 4432689u:goto L43a331;
case 4432693u:goto L43a335;
case 4432717u:goto L43a34d;
case 4432721u:goto L43a351;
case 4432749u:goto L43a36d;
case 4432779u:goto L43a38b;
case 4432800u:goto L43a3a0;
case 4432807u:goto L43a3a7;
case 4432812u:goto L43a3ac;
case 4432827u:goto L43a3bb;
default:goto out_flags;}
L43a320:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4432675u);r4=p;}
r3=LD(u32,4,(4u+r6),4432676u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4432681u);r4=p;}
r5=LD(u32,4,(24u+r4),4432682u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4432686u);r4=p;}
if(!zf)goto L43a335;
L43a331:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L43a34d;
L43a335:steps+=9;
r1=LD(u32,4,(8u+r6),4432693u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4432703u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4432703u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L43a34d:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a3a0;
L43a351:steps+=11;
r1=LD(u32,4,(12u+r6),4432721u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4432731u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4432731u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43a3a0;
L43a36d:steps+=10;
r7=LD(u32,4,(8u+r6),4432749u);
ST(u8,1,(28u+r4),0u,4432752u);
r0=LD(u32,4,(28u+r4),4432757u);
r1=LD(u32,4,(28u+r4),4432761u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4432765u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4432766u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4432767u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4432768u);r4=p;}
r1=1u;
{u32 t=4449120u,p=r4-4;ST(u32,4,p,4432779u,4432774u);r4=p;pc=t;goto out;}
L43a38b:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4432788u);
{u32 x=LD(u32,4,r4,4432791u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4432792u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4432793u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4432797u);r4+=8;goto out;}
L43a3a0:steps+=3;
r7=LD(u32,4,(8u+r6),4432800u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43a3ac;
L43a3a7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4432812u,4432807u);r4=p;pc=t;goto out;}
L43a3ac:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4432812u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4432813u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4432814u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4432819u);r4=p;}
r0=r6;
{u32 t=4435392u,p=r4-4;ST(u32,4,p,4432827u,4432822u);r4=p;pc=t;goto out;}
L43a3bb:steps+=5;
{u32 x=LD(u32,4,r4,4432827u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4432828u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4432829u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4432833u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4432848u:goto L43a3d0;
case 4432867u:goto L43a3e3;
case 4432872u:goto L43a3e8;
case 4432880u:goto L43a3f0;
case 4432885u:goto L43a3f5;
case 4432900u:goto L43a404;
default:goto out_flags;}
L43a3d0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4432848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4432857u);r4=p;}
r3=LD(u32,4,(8u+r6),4432858u);
{u32 x=LD(u32,4,(4u+r6),4432861u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4432864u);r4=p;}
if((cf|zf))goto L43a3e8;
L43a3e3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4432872u,4432867u);r4=p;pc=t;goto out;}
L43a3e8:steps+=3;
r7=LD(u32,4,(4u+r6),4432872u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4432875u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43a3f5;
L43a3f0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4432885u,4432880u);r4=p;pc=t;goto out;}
L43a3f5:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4432885u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4432886u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4432887u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4432888u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4432893u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4432894u);r4=p;}
{u32 t=4435568u,p=r4-4;ST(u32,4,p,4432900u,4432895u);r4=p;pc=t;goto out;}
L43a404:steps+=5;
{u32 x=LD(u32,4,r4,4432900u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4432901u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4432904u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4432905u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4432912u:goto L43a410;
case 4432919u:goto L43a417;
case 4432920u:goto L43a418;
default:goto out_flags;}
L43a410:steps+=3;
r0=LD(u32,4,(4u+r1),4432912u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43a418;
L43a417:steps+=1;
{pc=LD(u32,4,r4,4432919u);r4+=4;goto out;}
L43a418:steps+=10;
r1=LD(u32,4,(8u+r1),4432920u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4432930u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4432930u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4432944u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4432960u:goto L43a440;
case 4432980u:goto L43a454;
case 4433010u:goto L43a472;
case 4433015u:goto L43a477;
case 4433019u:goto L43a47b;
case 4433024u:goto L43a480;
case 4433045u:goto L43a495;
case 4433050u:goto L43a49a;
case 4433055u:goto L43a49f;
case 4433060u:goto L43a4a4;
case 4433065u:goto L43a4a9;
default:goto out_flags;}
L43a440:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4432963u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4432964u);r4=p;}
r5=LD(u32,4,(20u+r4),4432965u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4432969u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4432970u);r4=p;}
r7=r0;
r6=LD(u32,4,(4u+r7),4432973u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a472;
L43a454:steps+=12;
r3=LD(u32,4,(8u+r7),4432980u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4432992u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4432992u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43a477;
L43a472:steps+=1;
{u32 t=4435952u,p=r4-4;ST(u32,4,p,4433015u,4433010u);r4=p;pc=t;goto out;}
L43a477:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43a480;
L43a47b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4433024u,4433019u);r4=p;pc=t;goto out;}
L43a480:steps+=6;
r0=(0u+(r5<<3));
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r6,4433033u);
r6=(0u+r6+(r0<<3));
{u32 x=r6,y=(LD(u32,4,(8u+r7),4433040u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43a49a;
L43a495:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4433045u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43a49f;
L43a49a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4433055u,4433050u);r4=p;pc=t;goto out;}
L43a49f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r7),4433055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43a4a9;
L43a4a4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4433065u,4433060u);r4=p;pc=t;goto out;}
L43a4a9:steps+=7;
{u32 x=LD(u32,4,r4,4433065u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4433068u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4433069u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4433070u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4433074u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4433088u:goto L43a4c0;
default:goto out_flags;}
L43a4c0:steps+=6;
r2=LD(u32,4,(0u+r1),4433088u);
r1=LD(u32,4,(4u+r4),4433090u);
ST(u32,4,(0u+r0),r2,4433094u);
r2=LD(u32,4,(0u+r1),4433096u);
ST(u32,4,(4u+r0),r2,4433098u);
{pc=LD(u32,4,r4,4433101u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4433104u:goto L43a4d0;
default:goto out_flags;}
L43a4d0:steps+=3;
ST(u32,4,(0u+r0),0u,4433104u);
ST(u32,4,(4u+r0),0u,4433110u);
{pc=LD(u32,4,r4,4433117u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4433120u:goto L43a4e0;
case 4433144u:goto L43a4f8;
default:goto out_flags;}
L43a4e0:steps+=3;
ST(u32,4,(0u+r0),0u,4433120u);
ST(u32,4,(4u+r0),0u,4433126u);
{pc=LD(u32,4,r4,4433133u);r4+=4;goto out;}
L43a4f8:steps+=9;
r1=LD(u32,4,(12u+r1),4433144u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4433154u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4433154u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4433166u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4433168u:goto L43a510;
case 4433183u:goto L43a51f;
case 4433188u:goto L43a524;
default:goto out_flags;}
L43a510:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4433168u);r4=p;}
r3=LD(u32,4,(8u+r7),4433169u);
{u32 x=LD(u32,4,(4u+r7),4433172u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4433175u);
if((cf|zf))goto L43a524;
L43a51f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4433188u,4433183u);r4=p;pc=t;goto out;}
L43a524:steps+=5;
ST(u32,4,(4u+r6),r3,4433188u);
ST(u32,4,(0u+r6),r7,4433191u);
r0=r6;
{u32 x=LD(u32,4,r4,4433195u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4433196u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4433200u:goto L43a530;
case 4433218u:goto L43a542;
case 4433244u:goto L43a55c;
case 4433252u:goto L43a564;
case 4433256u:goto L43a568;
case 4433261u:goto L43a56d;
case 4433269u:goto L43a575;
case 4433273u:goto L43a579;
case 4433278u:goto L43a57e;
case 4433299u:goto L43a593;
case 4433311u:goto L43a59f;
case 4433319u:goto L43a5a7;
case 4433324u:goto L43a5ac;
case 4433339u:goto L43a5bb;
case 4433344u:goto L43a5c0;
case 4433349u:goto L43a5c5;
default:goto out_flags;}
L43a530:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4433200u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4433201u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4433202u);r4=p;}
r5=LD(u32,4,(28u+r4),4433203u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4433207u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4433210u);r4=p;}
r7=LD(u32,4,(4u+r6),4433211u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a55c;
L43a542:steps+=10;
r3=LD(u32,4,(8u+r6),4433218u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4433230u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4433230u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L43a564;
L43a55c:steps+=3;
r3=LD(u32,4,(32u+r4),4433244u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L43a593;
L43a564:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43a56d;
L43a568:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4433261u,4433256u);r4=p;pc=t;goto out;}
L43a56d:steps+=3;
r3=LD(u32,4,(32u+r4),4433261u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a579;
L43a575:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a57e;
L43a579:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4433278u,4433273u);r4=p;pc=t;goto out;}
L43a57e:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4433287u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4433287u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L43a593:steps+=5;
r1=LD(u32,4,(28u+r4),4433299u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4433303u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4433304u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4433305u);r4=p;}
{u32 t=4436400u,p=r4-4;ST(u32,4,p,4433311u,4433306u);r4=p;pc=t;goto out;}
L43a59f:steps+=3;
r3=LD(u32,4,(4u+r6),4433311u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4433314u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43a5ac;
L43a5a7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4433324u,4433319u);r4=p;pc=t;goto out;}
L43a5ac:steps+=5;
r1=(0u+r7+(r7<<2));
r7=(0u+r3+(r1<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4433330u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4433333u);
if(!(cf|zf))goto L43a5c0;
L43a5bb:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4433339u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43a5c5;
L43a5c0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4433349u,4433344u);r4=p;pc=t;goto out;}
L43a5c5:steps+=9;
r0=LD(u32,4,(24u+r4),4433349u);
ST(u32,4,(4u+r0),r7,4433353u);
{u32 x=LD(u32,4,r4,4433356u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4433357u);
{u32 x=LD(u32,4,r4,4433359u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4433360u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4433361u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4433362u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4433363u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4433376u:goto L43a5e0;
case 4433385u:goto L43a5e9;
case 4433390u:goto L43a5ee;
case 4433394u:goto L43a5f2;
case 4433401u:goto L43a5f9;
case 4433423u:goto L43a60f;
case 4433430u:goto L43a616;
default:goto out_flags;}
L43a5e0:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4433376u);r4=p;}
{u32 x=r6,y=(214748364u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43a5ee;
L43a5e9:steps+=1;
{pc=4437152u;goto out_flags;}
L43a5ee:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43a60f;
L43a5f2:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4433394u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4433401u,4433396u);r4=p;pc=t;goto out;}
L43a5f9:steps+=9;
r1=(0u+r6+(r6<<2));
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,4433407u);
ST(u32,4,(8u+r7),r0,4433410u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r7),r2,4433416u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4433421u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4433422u);r4+=4;goto out;}
L43a60f:steps+=2;
r1=r6;
{u32 t=4446560u,p=r4-4;ST(u32,4,p,4433430u,4433425u);r4=p;pc=t;goto out;}
L43a616:steps+=8;
r1=(0u+r6+(r6<<2));
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,4433436u);
ST(u32,4,(8u+r7),r0,4433439u);
ST(u32,4,(12u+r7),r2,4433442u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4433447u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4433448u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4433456u:goto L43a630;
case 4433464u:goto L43a638;
case 4433477u:goto L43a645;
case 4433486u:goto L43a64e;
case 4433489u:goto L43a651;
default:goto out_flags;}
L43a630:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4433456u);r4=p;}
r0=LD(u32,4,(4u+r6),4433457u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a651;
L43a638:steps+=5;
r1=LD(u32,4,(0u+r4),4433464u);
r2=LD(u32,4,(8u+r6),4433467u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4433470u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4433471u);r4=p;}
{u32 t=4449280u,p=r4-4;ST(u32,4,p,4433477u,4433472u);r4=p;pc=t;goto out;}
L43a645:steps+=3;
r0=LD(u32,4,(4u+r6),4433477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4433480u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4433486u,4433481u);r4=p;pc=t;goto out;}
L43a64e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43a651:steps+=5;
ST(u32,4,(4u+r6),0u,4433489u);
ST(u32,4,(8u+r6),0u,4433496u);
ST(u32,4,(12u+r6),0u,4433503u);
{u32 x=LD(u32,4,r4,4433510u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4433511u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4433520u:goto L43a670;
case 4433542u:goto L43a686;
case 4433592u:goto L43a6b8;
default:goto out_flags;}
L43a670:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4433520u);r4=p;}
ST(u8,1,(0u+r4),0u,4433521u);
r0=LD(u32,4,(0u+r4),4433525u);
r1=LD(u32,4,(0u+r4),4433528u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4433531u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4433532u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4433533u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4433534u);r4=p;}
r1=r6;
{u32 t=4448176u,p=r4-4;ST(u32,4,p,4433542u,4433537u);r4=p;pc=t;goto out;}
L43a686:steps+=4;
r0=(0u+r6+(r6<<2));
r0=(0u+r7+(r0<<2));
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4433551u);r4+=4;goto out;}
L43a6b8:steps+=10;
r1=LD(u32,4,(12u+r1),4433592u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4433602u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4433602u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4433616u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4433632u:goto L43a6e0;
case 4433647u:goto L43a6ef;
case 4433652u:goto L43a6f4;
default:goto out_flags;}
L43a6e0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4433632u);r4=p;}
r3=LD(u32,4,(4u+r7),4433633u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4433636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4433639u);
if((cf|zf))goto L43a6f4;
L43a6ef:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4433652u,4433647u);r4=p;pc=t;goto out;}
L43a6f4:steps+=5;
ST(u32,4,(4u+r6),r3,4433652u);
ST(u32,4,(0u+r6),r7,4433655u);
r0=r6;
{u32 x=LD(u32,4,r4,4433659u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4433660u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4433664u:goto L43a700;
case 4433679u:goto L43a70f;
case 4433684u:goto L43a714;
default:goto out_flags;}
L43a700:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4433664u);r4=p;}
r3=LD(u32,4,(8u+r7),4433665u);
{u32 x=LD(u32,4,(4u+r7),4433668u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4433671u);
if((cf|zf))goto L43a714;
L43a70f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4433684u,4433679u);r4=p;pc=t;goto out;}
L43a714:steps+=5;
ST(u32,4,(4u+r6),r3,4433684u);
ST(u32,4,(0u+r6),r7,4433687u);
r0=r6;
{u32 x=LD(u32,4,r4,4433691u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4433692u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4433696u:goto L43a720;
case 4433714u:goto L43a732;
case 4433742u:goto L43a74e;
case 4433750u:goto L43a756;
case 4433754u:goto L43a75a;
case 4433759u:goto L43a75f;
case 4433767u:goto L43a767;
case 4433771u:goto L43a76b;
case 4433776u:goto L43a770;
case 4433799u:goto L43a787;
case 4433812u:goto L43a794;
case 4433820u:goto L43a79c;
case 4433825u:goto L43a7a1;
case 4433842u:goto L43a7b2;
case 4433847u:goto L43a7b7;
case 4433852u:goto L43a7bc;
default:goto out_flags;}
L43a720:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4433696u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4433697u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4433698u);r4=p;}
r5=LD(u32,4,(28u+r4),4433699u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4433703u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4433704u);r4=p;}
r7=r0;
r6=LD(u32,4,(4u+r7),4433707u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a74e;
L43a732:steps+=11;
r3=LD(u32,4,(8u+r7),4433714u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4433726u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4433726u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L43a756;
L43a74e:steps+=3;
r3=LD(u32,4,(32u+r4),4433742u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L43a787;
L43a756:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43a75f;
L43a75a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4433759u,4433754u);r4=p;pc=t;goto out;}
L43a75f:steps+=3;
r3=LD(u32,4,(32u+r4),4433759u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a76b;
L43a767:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a770;
L43a76b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4433776u,4433771u);r4=p;pc=t;goto out;}
L43a770:steps+=9;
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4433785u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4433785u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L43a787:steps+=5;
r2=LD(u32,4,(28u+r4),4433799u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4433803u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4433804u);r4=p;}
r1=r7;
{u32 t=4437392u,p=r4-4;ST(u32,4,p,4433812u,4433807u);r4=p;pc=t;goto out;}
L43a794:steps+=3;
r3=LD(u32,4,(4u+r7),4433812u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4433815u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43a7a1;
L43a79c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4433825u,4433820u);r4=p;pc=t;goto out;}
L43a7a1:steps+=5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4433833u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4433836u);
if(!(cf|zf))goto L43a7b7;
L43a7b2:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4433842u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43a7bc;
L43a7b7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4433852u,4433847u);r4=p;pc=t;goto out;}
L43a7bc:steps+=9;
r0=LD(u32,4,(24u+r4),4433852u);
ST(u32,4,(0u+r0),r7,4433856u);
{u32 x=LD(u32,4,r4,4433858u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4433859u);
{u32 x=LD(u32,4,r4,4433862u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4433863u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4433864u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4433865u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4433866u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4433872u:goto L43a7d0;
case 4433883u:goto L43a7db;
case 4433888u:goto L43a7e0;
case 4433892u:goto L43a7e4;
case 4433899u:goto L43a7eb;
case 4433904u:goto L43a7f0;
case 4433911u:goto L43a7f7;
default:goto out_flags;}
L43a7d0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4433872u);r4=p;}
r6=r0;
{u32 x=r6,y=(30678337u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43a7e0;
L43a7db:steps+=1;
{pc=4438256u;goto out_flags;}
L43a7e0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43a7f0;
L43a7e4:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4433892u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4433899u,4433894u);r4=p;pc=t;goto out;}
L43a7eb:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L43a7f7;
L43a7f0:steps+=2;
r1=r6;
{u32 t=4446816u,p=r4-4;ST(u32,4,p,4433911u,4433906u);r4=p;pc=t;goto out;}
L43a7f7:steps+=8;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4433919u);
ST(u32,4,(8u+r7),r0,4433922u);
ST(u32,4,(12u+r7),r6,4433925u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4433930u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4433931u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4433936u:goto L43a810;
case 4433944u:goto L43a818;
case 4433952u:goto L43a820;
case 4433957u:goto L43a825;
case 4433967u:goto L43a82f;
case 4433976u:goto L43a838;
case 4433980u:goto L43a83c;
default:goto out_flags;}
L43a810:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4433936u);r4=p;}
r6=LD(u32,4,(4u+r3),4433937u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a83c;
L43a818:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4433944u);r4=p;}
r7=LD(u32,4,(8u+r3),4433945u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a82f;
L43a820:steps+=1;
{u32 t=4419136u,p=r4-4;ST(u32,4,p,4433957u,4433952u);r4=p;pc=t;goto out;}
L43a825:steps+=3;
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4433952u;goto out_flags;}goto L43a820;}
L43a82f:steps+=3;
r0=LD(u32,4,(4u+r3),4433967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4433970u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4433976u,4433971u);r4=p;pc=t;goto out;}
L43a838:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4433979u);r4+=4;r7=x;}
L43a83c:steps+=5;
ST(u32,4,(4u+r3),0u,4433980u);
ST(u32,4,(8u+r3),0u,4433987u);
ST(u32,4,(12u+r3),0u,4433994u);
{u32 x=LD(u32,4,r4,4434001u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4434002u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4434016u:goto L43a860;
case 4434042u:goto L43a87a;
default:goto out_flags;}
L43a860:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4434016u);r4=p;}
r1=LD(u32,4,(8u+r4),4434017u);
ST(u8,1,(0u+r4),0u,4434021u);
r0=LD(u32,4,(0u+r4),4434025u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4434028u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4434029u);r4=p;}
r1=LD(u32,4,(16u+r4),4434030u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4434034u);r4=p;}
r2=r6;
{u32 t=4448352u,p=r4-4;ST(u32,4,p,4434042u,4434037u);r4=p;pc=t;goto out;}
L43a87a:steps+=5;
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4434055u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4434064u:goto L43a890;
case 4434136u:goto L43a8d8;
case 4434158u:goto L43a8ee;
case 4434181u:goto L43a905;
case 4434234u:goto L43a93a;
default:goto out_flags;}
L43a890:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4434064u);r4=p;}
{u32 x=7837608u,p=r4-4;ST(u32,4,p,x,4434066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4434071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4434077u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4434081u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4434088u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4434093u);
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4434099u);r4=p;}
{u32 x=8048616u,p=r4-4;ST(u32,4,p,x,4434101u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4434110u);
ST(u32,4,(32u+r4),0u,4434118u);
ST(u8,1,(16u+r4),0u,4434126u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4434136u,4434131u);r4=p;pc=t;goto out;}
L43a8d8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4434140u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4434145u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4434158u,4434153u);r4=p;pc=t;goto out;}
L43a8ee:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,4434158u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4434167u);r4=p;}
ST(u32,4,(40u+r4),7964384u,4434168u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4434181u,4434176u);r4=p;pc=t;goto out;}
L43a905:steps+=1;
X->fpc=4434181u;X->fault=2;goto fault;
L43a93a:steps+=4;
r0=LD(u32,4,(12u+r0),4434234u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4434242u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4434256u:goto L43a950;
case 4434274u:goto L43a962;
case 4434286u:goto L43a96e;
case 4434290u:goto L43a972;
case 4434294u:goto L43a976;
case 4434299u:goto L43a97b;
case 4434303u:goto L43a97f;
case 4434307u:goto L43a983;
case 4434312u:goto L43a988;
case 4434321u:goto L43a991;
case 4434339u:goto L43a9a3;
case 4434347u:goto L43a9ab;
case 4434352u:goto L43a9b0;
case 4434364u:goto L43a9bc;
case 4434369u:goto L43a9c1;
case 4434374u:goto L43a9c6;
default:goto out_flags;}
L43a950:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4434256u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4434257u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4434258u);r4=p;}
r5=LD(u32,4,(24u+r4),4434259u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4434263u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4434266u);r4=p;}
r7=LD(u32,4,(4u+r6),4434267u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a96e;
L43a962:steps+=5;
r0=LD(u32,4,(8u+r6),4434274u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L43a972;
L43a96e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L43a991;
L43a972:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43a97b;
L43a976:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4434299u,4434294u);r4=p;pc=t;goto out;}
L43a97b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a983;
L43a97f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a988;
L43a983:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4434312u,4434307u);r4=p;pc=t;goto out;}
L43a988:steps+=3;
r3=LD(u32,4,(36u+r4),4434312u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L43a991:steps+=7;
r2=LD(u32,4,(36u+r4),4434321u);
r0=LD(u32,4,(28u+r4),4434325u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4434329u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4434330u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4434331u);r4=p;}
r1=r6;
{u32 t=4438480u,p=r4-4;ST(u32,4,p,4434339u,4434334u);r4=p;pc=t;goto out;}
L43a9a3:steps+=3;
r7=LD(u32,4,(4u+r6),4434339u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4434342u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43a9b0;
L43a9ab:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4434352u,4434347u);r4=p;pc=t;goto out;}
L43a9b0:steps+=4;
ST(u32,4,(36u+r4),r7,4434352u);
r7=(0u+r7+(r3<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4434359u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43a9c1;
L43a9bc:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4434364u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43a9c6;
L43a9c1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4434374u,4434369u);r4=p;pc=t;goto out;}
L43a9c6:steps+=9;
r0=LD(u32,4,(24u+r4),4434374u);
ST(u32,4,(4u+r0),r7,4434378u);
{u32 x=LD(u32,4,r4,4434381u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4434382u);
{u32 x=LD(u32,4,r4,4434384u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4434385u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4434386u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4434387u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4434388u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43a9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4434400u:goto L43a9e0;
case 4434415u:goto L43a9ef;
case 4434421u:goto L43a9f5;
case 4434426u:goto L43a9fa;
case 4434438u:goto L43aa06;
case 4434455u:goto L43aa17;
case 4434464u:goto L43aa20;
case 4434483u:goto L43aa33;
case 4434487u:goto L43aa37;
case 4434494u:goto L43aa3e;
case 4434525u:goto L43aa5d;
case 4434529u:goto L43aa61;
case 4434536u:goto L43aa68;
case 4434554u:goto L43aa7a;
case 4434561u:goto L43aa81;
case 4434592u:goto L43aaa0;
case 4434696u:goto L43ab08;
default:goto out_flags;}
L43a9e0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4434400u);r4=p;}
r5=LD(u32,4,(8u+r4),4434401u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4434405u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4434406u);r4=p;}
r7=LD(u32,4,(20u+r4),4434407u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a9f5;
L43a9ef:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),4434415u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43a9fa;
L43a9f5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4434426u,4434421u);r4=p;pc=t;goto out;}
L43a9fa:steps+=4;
r6=LD(u32,4,(24u+r4),4434426u);
r0=LD(u32,4,(32u+r4),4434430u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43aa3e;
L43aa06:steps+=7;
r1=LD(u32,4,(8u+r3),4434438u);
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r6+(r2<<3));
if(zf)goto L43aa37;
L43aa17:steps+=3;
r2=r6;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L43aa20;
L43aa20:steps+=7;
r5=LD(u32,4,(0u+r0),4434464u);
ST(u32,4,(0u+r2+(r0<<0)),r5,4434466u);
r5=LD(u32,4,(4u+r0),4434469u);
ST(u32,4,(4u+r2+(r0<<0)),r5,4434472u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4434464u;goto out_flags;}goto L43aa20;}
L43aa33:steps+=1;
r5=LD(u32,4,(16u+r4),4434483u);
L43aa37:steps+=2;
ST(u32,4,(8u+r3),r7,4434487u);
r7=LD(u32,4,(20u+r4),4434490u);
L43aa3e:steps+=7;
ST(u32,4,(0u+r5),r7,4434494u);
{u32 x=LD(u32,4,r4,4434497u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,4434498u);
{u32 x=LD(u32,4,r4,4434501u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4434504u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4434505u);r4+=24;goto out;}
L43aa5d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43aa7a;
L43aa61:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4434529u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4434536u,4434531u);r4=p;pc=t;goto out;}
L43aa68:steps+=7;
ST(u32,4,(4u+r7),r0,4434536u);
ST(u32,4,(8u+r7),r0,4434539u);
r0=(0u+r0+(r6<<3));
ST(u32,4,(12u+r7),r0,4434545u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4434553u);r4+=4;goto out;}
L43aa7a:steps+=2;
r1=r6;
{u32 t=4447056u,p=r4-4;ST(u32,4,p,4434561u,4434556u);r4=p;pc=t;goto out;}
L43aa81:steps+=6;
ST(u32,4,(4u+r7),r0,4434561u);
ST(u32,4,(8u+r7),r0,4434564u);
r0=(0u+r0+(r6<<3));
ST(u32,4,(12u+r7),r0,4434570u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4434575u);r4+=4;goto out;}
L43aaa0:steps+=4;
ST(u32,4,(4u+r6),0u,4434592u);
ST(u32,4,(8u+r6),0u,4434599u);
ST(u32,4,(12u+r6),0u,4434606u);
{pc=LD(u32,4,r4,4434613u);r4+=4;goto out;}
L43ab08:steps+=9;
r1=LD(u32,4,(12u+r1),4434696u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4434706u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4434706u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4434718u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43ab20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4434720u:goto L43ab20;
case 4434735u:goto L43ab2f;
case 4434740u:goto L43ab34;
default:goto out_flags;}
L43ab20:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4434720u);r4=p;}
r3=LD(u32,4,(4u+r7),4434721u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4434724u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4434727u);
if((cf|zf))goto L43ab34;
L43ab2f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4434740u,4434735u);r4=p;pc=t;goto out;}
L43ab34:steps+=5;
ST(u32,4,(4u+r6),r3,4434740u);
ST(u32,4,(0u+r6),r7,4434743u);
r0=r6;
{u32 x=LD(u32,4,r4,4434747u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4434748u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43ab40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4434752u:goto L43ab40;
case 4434767u:goto L43ab4f;
case 4434772u:goto L43ab54;
default:goto out_flags;}
L43ab40:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4434752u);r4=p;}
r3=LD(u32,4,(8u+r7),4434753u);
{u32 x=LD(u32,4,(4u+r7),4434756u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4434759u);
if((cf|zf))goto L43ab54;
L43ab4f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4434772u,4434767u);r4=p;pc=t;goto out;}
L43ab54:steps+=5;
ST(u32,4,(4u+r6),r3,4434772u);
ST(u32,4,(0u+r6),r7,4434775u);
r0=r6;
{u32 x=LD(u32,4,r4,4434779u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4434780u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43ab60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4434784u:goto L43ab60;
case 4434802u:goto L43ab72;
case 4434828u:goto L43ab8c;
case 4434836u:goto L43ab94;
case 4434840u:goto L43ab98;
case 4434845u:goto L43ab9d;
case 4434853u:goto L43aba5;
case 4434857u:goto L43aba9;
case 4434862u:goto L43abae;
case 4434883u:goto L43abc3;
case 4434897u:goto L43abd1;
case 4434905u:goto L43abd9;
case 4434910u:goto L43abde;
case 4434928u:goto L43abf0;
case 4434933u:goto L43abf5;
case 4434938u:goto L43abfa;
default:goto out_flags;}
L43ab60:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4434784u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4434785u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4434786u);r4=p;}
r5=LD(u32,4,(28u+r4),4434787u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4434791u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4434794u);r4=p;}
r7=LD(u32,4,(4u+r6),4434795u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43ab8c;
L43ab72:steps+=10;
r3=LD(u32,4,(8u+r6),4434802u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4434814u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4434814u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L43ab94;
L43ab8c:steps+=3;
r3=LD(u32,4,(32u+r4),4434828u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L43abc3;
L43ab94:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43ab9d;
L43ab98:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4434845u,4434840u);r4=p;pc=t;goto out;}
L43ab9d:steps+=3;
r3=LD(u32,4,(32u+r4),4434845u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43aba9;
L43aba5:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43abae;
L43aba9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4434862u,4434857u);r4=p;pc=t;goto out;}
L43abae:steps+=8;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4434871u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4434871u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L43abc3:steps+=6;
r1=LD(u32,4,(28u+r4),4434883u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4434887u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4434888u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4434889u);r4=p;}
r1=r6;
{u32 t=4439312u,p=r4-4;ST(u32,4,p,4434897u,4434892u);r4=p;pc=t;goto out;}
L43abd1:steps+=3;
r3=LD(u32,4,(4u+r6),4434897u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4434900u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43abde;
L43abd9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4434910u,4434905u);r4=p;pc=t;goto out;}
L43abde:steps+=6;
r2=(0u+r7+(r7<<1));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=(0u+r2+(r3<<0));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4434919u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4434922u);
if(!(cf|zf))goto L43abf5;
L43abf0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4434928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43abfa;
L43abf5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4434938u,4434933u);r4=p;pc=t;goto out;}
L43abfa:steps+=9;
r0=LD(u32,4,(24u+r4),4434938u);
ST(u32,4,(4u+r0),r7,4434942u);
{u32 x=LD(u32,4,r4,4434945u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4434946u);
{u32 x=LD(u32,4,r4,4434948u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4434949u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4434950u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4434951u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4434952u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43ac10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4434960u:goto L43ac10;
case 4434975u:goto L43ac1f;
case 4434981u:goto L43ac25;
case 4434986u:goto L43ac2a;
case 4434998u:goto L43ac36;
case 4435006u:goto L43ac3e;
case 4435024u:goto L43ac50;
case 4435030u:goto L43ac56;
case 4435069u:goto L43ac7d;
case 4435073u:goto L43ac81;
case 4435080u:goto L43ac88;
case 4435103u:goto L43ac9f;
case 4435110u:goto L43aca6;
case 4435169u:goto L43ace1;
default:goto out_flags;}
L43ac10:steps+=7;
r0=LD(u32,4,(8u+r4),4434960u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4434966u);r4=p;}
r5=LD(u32,4,(8u+r4),4434967u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4434971u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4434972u);r4=p;}
if(zf)goto L43ac25;
L43ac1f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(28u+r4),4434975u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43ac2a;
L43ac25:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4434986u,4434981u);r4=p;pc=t;goto out;}
L43ac2a:steps+=4;
r6=LD(u32,4,(24u+r4),4434986u);
r7=LD(u32,4,(32u+r4),4434990u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43ac56;
L43ac36:steps+=2;
r0=LD(u32,4,(8u+r3),4434998u);
{u32 t=4446192u,p=r4-4;ST(u32,4,p,4435006u,4435001u);r4=p;pc=t;goto out;}
L43ac3e:steps+=7;
r1=LD(u32,4,(8u+r3),4435006u);
r7=r0;
r0=LD(u32,4,(16u+r4),4435011u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435015u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4435016u);r4=p;}
r0=r7;
{u32 t=4449936u,p=r4-4;ST(u32,4,p,4435024u,4435019u);r4=p;pc=t;goto out;}
L43ac50:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r3),r7,4435027u);
L43ac56:steps+=8;
r2=LD(u32,4,(20u+r4),4435030u);
{u32 x=LD(u32,4,r4,4435034u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,4435035u);
{u32 x=LD(u32,4,r4,4435038u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,4435039u);
r0=r5;
{u32 x=LD(u32,4,r4,4435044u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4435045u);r4+=24;goto out;}
L43ac7d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43ac9f;
L43ac81:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4435073u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4435080u,4435075u);r4=p;pc=t;goto out;}
L43ac88:steps+=9;
r1=(0u+r6+(r6<<1));
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r7),r0,4435091u);
ST(u32,4,(8u+r7),r0,4435094u);
ST(u32,4,(12u+r7),r1,4435097u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4435102u);r4+=4;goto out;}
L43ac9f:steps+=2;
r1=r6;
{u32 t=4447280u,p=r4-4;ST(u32,4,p,4435110u,4435105u);r4=p;pc=t;goto out;}
L43aca6:steps+=8;
r1=(0u+r6+(r6<<1));
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r7),r0,4435118u);
ST(u32,4,(8u+r7),r0,4435121u);
ST(u32,4,(12u+r7),r1,4435124u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4435129u);r4+=4;goto out;}
L43ace1:steps+=5;
ST(u32,4,(4u+r6),0u,4435169u);
ST(u32,4,(8u+r6),0u,4435176u);
ST(u32,4,(12u+r6),0u,4435183u);
{u32 x=LD(u32,4,r4,4435190u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4435191u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43ad00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4435200u:goto L43ad00;
case 4435225u:goto L43ad19;
case 4435288u:goto L43ad58;
default:goto out_flags;}
L43ad00:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4435200u);r4=p;}
r1=LD(u32,4,(8u+r4),4435201u);
ST(u8,1,(0u+r4),0u,4435205u);
r0=LD(u32,4,(0u+r4),4435209u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435212u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4435213u);r4=p;}
r1=LD(u32,4,(16u+r4),4435214u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4435218u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4435219u);r4=p;}
{u32 t=4448768u,p=r4-4;ST(u32,4,p,4435225u,4435220u);r4=p;pc=t;goto out;}
L43ad19:steps+=5;
r0=(0u+r6+(r6<<1));
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4435236u);r4+=8;goto out;}
L43ad58:steps+=10;
r1=LD(u32,4,(12u+r1),4435288u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4435298u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4435298u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4435312u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43ad80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4435328u:goto L43ad80;
case 4435343u:goto L43ad8f;
case 4435348u:goto L43ad94;
default:goto out_flags;}
L43ad80:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4435328u);r4=p;}
r3=LD(u32,4,(4u+r7),4435329u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4435332u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4435335u);
if((cf|zf))goto L43ad94;
L43ad8f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4435348u,4435343u);r4=p;pc=t;goto out;}
L43ad94:steps+=5;
ST(u32,4,(4u+r6),r3,4435348u);
ST(u32,4,(0u+r6),r7,4435351u);
r0=r6;
{u32 x=LD(u32,4,r4,4435355u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4435356u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43ada0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4435360u:goto L43ada0;
case 4435375u:goto L43adaf;
case 4435380u:goto L43adb4;
default:goto out_flags;}
L43ada0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4435360u);r4=p;}
r3=LD(u32,4,(8u+r7),4435361u);
{u32 x=LD(u32,4,(4u+r7),4435364u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4435367u);
if((cf|zf))goto L43adb4;
L43adaf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4435380u,4435375u);r4=p;pc=t;goto out;}
L43adb4:steps+=5;
ST(u32,4,(4u+r6),r3,4435380u);
ST(u32,4,(0u+r6),r7,4435383u);
r0=r6;
{u32 x=LD(u32,4,r4,4435387u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4435388u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43adc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4435392u:goto L43adc0;
case 4435410u:goto L43add2;
case 4435438u:goto L43adee;
case 4435446u:goto L43adf6;
case 4435450u:goto L43adfa;
case 4435455u:goto L43adff;
case 4435463u:goto L43ae07;
case 4435467u:goto L43ae0b;
case 4435472u:goto L43ae10;
case 4435495u:goto L43ae27;
case 4435509u:goto L43ae35;
case 4435517u:goto L43ae3d;
case 4435522u:goto L43ae42;
case 4435539u:goto L43ae53;
case 4435544u:goto L43ae58;
case 4435549u:goto L43ae5d;
default:goto out_flags;}
L43adc0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4435392u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4435393u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4435394u);r4=p;}
r5=LD(u32,4,(28u+r4),4435395u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4435399u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4435400u);r4=p;}
r7=r0;
r6=LD(u32,4,(4u+r7),4435403u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43adee;
L43add2:steps+=11;
r3=LD(u32,4,(8u+r7),4435410u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4435422u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4435422u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L43adf6;
L43adee:steps+=3;
r3=LD(u32,4,(32u+r4),4435438u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L43ae27;
L43adf6:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43adff;
L43adfa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4435455u,4435450u);r4=p;pc=t;goto out;}
L43adff:steps+=3;
r3=LD(u32,4,(32u+r4),4435455u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43ae0b;
L43ae07:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43ae10;
L43ae0b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4435472u,4435467u);r4=p;pc=t;goto out;}
L43ae10:steps+=9;
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4435481u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4435481u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L43ae27:steps+=6;
r1=LD(u32,4,(28u+r4),4435495u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4435499u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4435500u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4435501u);r4=p;}
r1=r7;
{u32 t=4440368u,p=r4-4;ST(u32,4,p,4435509u,4435504u);r4=p;pc=t;goto out;}
L43ae35:steps+=3;
r3=LD(u32,4,(4u+r7),4435509u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4435512u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43ae42;
L43ae3d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4435522u,4435517u);r4=p;pc=t;goto out;}
L43ae42:steps+=5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(188u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4435530u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4435533u);
if(!(cf|zf))goto L43ae58;
L43ae53:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4435539u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43ae5d;
L43ae58:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4435549u,4435544u);r4=p;pc=t;goto out;}
L43ae5d:steps+=9;
r0=LD(u32,4,(24u+r4),4435549u);
ST(u32,4,(0u+r0),r7,4435553u);
{u32 x=LD(u32,4,r4,4435555u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4435556u);
{u32 x=LD(u32,4,r4,4435559u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4435560u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4435561u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4435562u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4435563u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43ae70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4435568u:goto L43ae70;
case 4435585u:goto L43ae81;
case 4435591u:goto L43ae87;
case 4435596u:goto L43ae8c;
case 4435608u:goto L43ae98;
case 4435639u:goto L43aeb7;
case 4435653u:goto L43aec5;
case 4435658u:goto L43aeca;
case 4435668u:goto L43aed4;
case 4435679u:goto L43aedf;
case 4435712u:goto L43af00;
case 4435716u:goto L43af04;
case 4435723u:goto L43af0b;
case 4435728u:goto L43af10;
case 4435735u:goto L43af17;
default:goto out_flags;}
L43ae70:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4435568u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4435569u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4435570u);r4=p;}
r5=LD(u32,4,(16u+r4),4435571u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4435575u);r4=p;}
r6=LD(u32,4,(28u+r4),4435576u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4435582u);r4=p;}
if(zf)goto L43ae87;
L43ae81:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r4),4435585u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43ae8c;
L43ae87:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4435596u,4435591u);r4=p;pc=t;goto out;}
L43ae8c:steps+=4;
r1=LD(u32,4,(44u+r4),4435596u);
r2=LD(u32,4,(36u+r4),4435600u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43aedf;
L43ae98:steps+=11;
r0=LD(u32,4,(8u+r5),4435608u);
ST(u8,1,(24u+r4),0u,4435611u);
r6=LD(u32,4,(24u+r4),4435616u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4435620u);r4=p;}
r6=LD(u32,4,(28u+r4),4435621u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4435625u);r4=p;}
r6=LD(u32,4,(32u+r4),4435626u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4435630u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435631u);r4=p;}
r0=r2;
{u32 t=4449024u,p=r4-4;ST(u32,4,p,4435639u,4435634u);r4=p;pc=t;goto out;}
L43aeb7:steps+=6;
r3=LD(u32,4,(8u+r5),4435639u);
r7=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf)goto L43aed4;
L43aec5:steps+=1;
{u32 t=4414528u,p=r4-4;ST(u32,4,p,4435658u,4435653u);r4=p;pc=t;goto out;}
L43aeca:steps+=3;
{u32 x=r6,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4435653u;goto out_flags;}goto L43aec5;}
L43aed4:steps+=3;
r2=LD(u32,4,(36u+r4),4435668u);
r6=LD(u32,4,(32u+r4),4435672u);
ST(u32,4,(8u+r5),r7,4435676u);
L43aedf:steps+=9;
r0=LD(u32,4,(28u+r4),4435679u);
{u32 x=LD(u32,4,r4,4435683u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4435684u);
{u32 x=LD(u32,4,r4,4435686u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4435687u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r2,4435688u);
{u32 x=LD(u32,4,r4,4435691u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4435692u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4435693u);r4+=28;goto out;}
L43af00:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43af10;
L43af04:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4435716u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4435723u,4435718u);r4=p;pc=t;goto out;}
L43af0b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L43af17;
L43af10:steps+=2;
r1=r6;
{u32 t=4447536u,p=r4-4;ST(u32,4,p,4435735u,4435730u);r4=p;pc=t;goto out;}
L43af17:steps+=8;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(188u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4435743u);
ST(u32,4,(8u+r7),r0,4435746u);
ST(u32,4,(12u+r7),r6,4435749u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4435754u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4435755u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43af30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4435760u:goto L43af30;
case 4435768u:goto L43af38;
case 4435776u:goto L43af40;
case 4435781u:goto L43af45;
case 4435791u:goto L43af4f;
case 4435800u:goto L43af58;
case 4435804u:goto L43af5c;
default:goto out_flags;}
L43af30:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4435760u);r4=p;}
r6=LD(u32,4,(4u+r3),4435761u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43af5c;
L43af38:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4435768u);r4=p;}
r7=LD(u32,4,(8u+r3),4435769u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43af4f;
L43af40:steps+=1;
{u32 t=4414528u,p=r4-4;ST(u32,4,p,4435781u,4435776u);r4=p;pc=t;goto out;}
L43af45:steps+=3;
{u32 x=r6,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4435776u;goto out_flags;}goto L43af40;}
L43af4f:steps+=3;
r0=LD(u32,4,(4u+r3),4435791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435794u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4435800u,4435795u);r4=p;pc=t;goto out;}
L43af58:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4435803u);r4+=4;r7=x;}
L43af5c:steps+=5;
ST(u32,4,(4u+r3),0u,4435804u);
ST(u32,4,(8u+r3),0u,4435811u);
ST(u32,4,(12u+r3),0u,4435818u);
{u32 x=LD(u32,4,r4,4435825u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4435826u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43af80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4435840u:goto L43af80;
case 4435862u:goto L43af96;
default:goto out_flags;}
L43af80:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4435840u);r4=p;}
ST(u8,1,(0u+r4),0u,4435841u);
r0=LD(u32,4,(0u+r4),4435845u);
r1=LD(u32,4,(0u+r4),4435848u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435851u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4435852u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4435853u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4435854u);r4=p;}
r1=r6;
{u32 t=4449120u,p=r4-4;ST(u32,4,p,4435862u,4435857u);r4=p;pc=t;goto out;}
L43af96:steps+=5;
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(188u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4435875u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43afd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4435920u:goto L43afd0;
case 4435935u:goto L43afdf;
case 4435940u:goto L43afe4;
default:goto out_flags;}
L43afd0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4435920u);r4=p;}
r3=LD(u32,4,(4u+r7),4435921u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4435924u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4435927u);
if((cf|zf))goto L43afe4;
L43afdf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4435940u,4435935u);r4=p;pc=t;goto out;}
L43afe4:steps+=5;
ST(u32,4,(4u+r6),r3,4435940u);
ST(u32,4,(0u+r6),r7,4435943u);
r0=r6;
{u32 x=LD(u32,4,r4,4435947u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4435948u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43aff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4435952u:goto L43aff0;
case 4436024u:goto L43b038;
case 4436046u:goto L43b04e;
case 4436069u:goto L43b065;
case 4436100u:goto L43b084;
case 4436105u:goto L43b089;
case 4436138u:goto L43b0aa;
case 4436148u:goto L43b0b4;
case 4436153u:goto L43b0b9;
case 4436157u:goto L43b0bd;
default:goto out_flags;}
L43aff0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4435952u);r4=p;}
{u32 x=7837560u,p=r4-4;ST(u32,4,p,x,4435954u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4435959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435965u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4435969u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4435976u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4435981u);
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4435987u);r4=p;}
{u32 x=8048616u,p=r4-4;ST(u32,4,p,x,4435989u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4435998u);
ST(u32,4,(32u+r4),0u,4436006u);
ST(u8,1,(16u+r4),0u,4436014u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4436024u,4436019u);r4=p;pc=t;goto out;}
L43b038:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436028u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4436033u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4436046u,4436041u);r4=p;pc=t;goto out;}
L43b04e:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,4436046u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4436055u);r4=p;}
ST(u32,4,(40u+r4),7964384u,4436056u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4436069u,4436064u);r4=p;pc=t;goto out;}
L43b065:steps+=1;
X->fpc=4436069u;X->fault=2;goto fault;
L43b084:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4436105u,4436100u);r4=p;pc=t;goto out;}
L43b089:steps+=4;
ST(u32,4,(0u+r7),r6,4436105u);
ST(u32,4,(4u+r7),r3,4436107u);
r0=r7;
{pc=LD(u32,4,r4,4436112u);r4+=4;goto out;}
L43b0aa:steps+=4;
r0=LD(u32,4,(0u+r6),4436138u);
r1=LD(u32,4,(4u+r6),4436140u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4436143u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43b0bd;
L43b0b4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4436153u,4436148u);r4=p;pc=t;goto out;}
L43b0b9:steps+=2;
r0=LD(u32,4,(4u+r6),4436153u);
{pc=LD(u32,4,r4,4436156u);r4+=4;goto out;}
L43b0bd:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,4436159u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43b0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4436160u:goto L43b0c0;
case 4436179u:goto L43b0d3;
case 4436184u:goto L43b0d8;
case 4436197u:goto L43b0e5;
case 4436202u:goto L43b0ea;
case 4436207u:goto L43b0ef;
case 4436234u:goto L43b10a;
case 4436244u:goto L43b114;
case 4436249u:goto L43b119;
case 4436253u:goto L43b11d;
default:goto out_flags;}
L43b0c0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4436160u);r4=p;}
r3=LD(u32,4,(4u+r0),4436161u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4436164u);r4=p;}
r5=LD(u32,4,(12u+r4),4436165u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4436169u);r4=p;}
r6=LD(u32,4,(0u+r0),4436170u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4436174u);r4=p;}
r7=r1;
if(!zf)goto L43b0d8;
L43b0d3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4436184u,4436179u);r4=p;pc=t;goto out;}
L43b0d8:steps+=4;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4436192u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43b0ea;
L43b0e5:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4436197u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43b0ef;
L43b0ea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4436207u,4436202u);r4=p;pc=t;goto out;}
L43b0ef:steps+=8;
ST(u32,4,(4u+r5),r7,4436207u);
{u32 x=LD(u32,4,r4,4436210u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4436211u);
{u32 x=LD(u32,4,r4,4436214u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4436217u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4436218u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4436219u);r4+=8;goto out;}
L43b10a:steps+=4;
r0=LD(u32,4,(0u+r6),4436234u);
r1=LD(u32,4,(4u+r6),4436236u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4436239u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43b11d;
L43b114:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4436249u,4436244u);r4=p;pc=t;goto out;}
L43b119:steps+=2;
r0=LD(u32,4,(4u+r6),4436249u);
{pc=LD(u32,4,r4,4436252u);r4+=4;goto out;}
L43b11d:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,4436255u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43b120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4436256u:goto L43b120;
case 4436272u:goto L43b130;
case 4436277u:goto L43b135;
case 4436294u:goto L43b146;
case 4436299u:goto L43b14b;
case 4436304u:goto L43b150;
default:goto out_flags;}
L43b120:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4436256u);r4=p;}
r5=LD(u32,4,(8u+r4),4436257u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4436261u);r4=p;}
r6=LD(u32,4,(0u+r0),4436262u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4436266u);r4=p;}
r7=LD(u32,4,(4u+r0),4436267u);
if(!zf)goto L43b135;
L43b130:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4436277u,4436272u);r4=p;pc=t;goto out;}
L43b135:steps+=5;
r0=(0u+(r3<<3));
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(0u+r7+(r0<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4436289u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43b14b;
L43b146:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4436294u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43b150;
L43b14b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4436304u,4436299u);r4=p;pc=t;goto out;}
L43b150:steps+=7;
ST(u32,4,(4u+r5),r7,4436304u);
{u32 x=LD(u32,4,r4,4436307u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4436308u);
{u32 x=LD(u32,4,r4,4436311u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4436314u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4436315u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43b160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4436320u:goto L43b160;
case 4436335u:goto L43b16f;
case 4436340u:goto L43b174;
default:goto out_flags;}
L43b160:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4436320u);r4=p;}
r3=LD(u32,4,(4u+r7),4436321u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4436324u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4436327u);
if((cf|zf))goto L43b174;
L43b16f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4436340u,4436335u);r4=p;pc=t;goto out;}
L43b174:steps+=5;
ST(u32,4,(4u+r6),r3,4436340u);
ST(u32,4,(0u+r6),r7,4436343u);
r0=r6;
{u32 x=LD(u32,4,r4,4436347u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4436348u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43b180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4436352u:goto L43b180;
default:goto out_flags;}
L43b180:steps+=2;
r0=214748364u;
{pc=LD(u32,4,r4,4436357u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43b190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4436368u:goto L43b190;
case 4436383u:goto L43b19f;
default:goto out_flags;}
L43b190:steps+=5;
r0=LD(u32,4,(4u+r4),4436368u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436372u);r4=p;}
r0=LD(u32,4,(8u+r4),4436373u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4436377u);r4=p;}
{u32 t=4449280u,p=r4-4;ST(u32,4,p,4436383u,4436378u);r4=p;pc=t;goto out;}
L43b19f:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4436386u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43b1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4436400u:goto L43b1b0;
case 4436457u:goto L43b1e9;
case 4436477u:goto L43b1fd;
case 4436481u:goto L43b201;
case 4436503u:goto L43b217;
case 4436507u:goto L43b21b;
case 4436511u:goto L43b21f;
case 4436533u:goto L43b235;
case 4436545u:goto L43b241;
case 4436550u:goto L43b246;
case 4436554u:goto L43b24a;
case 4436558u:goto L43b24e;
case 4436580u:goto L43b264;
case 4436591u:goto L43b26f;
case 4436606u:goto L43b27e;
case 4436610u:goto L43b282;
case 4436612u:goto L43b284;
case 4436616u:goto L43b288;
case 4436620u:goto L43b28c;
case 4436642u:goto L43b2a2;
case 4436649u:goto L43b2a9;
case 4436656u:goto L43b2b0;
case 4436661u:goto L43b2b5;
case 4436665u:goto L43b2b9;
case 4436672u:goto L43b2c0;
case 4436680u:goto L43b2c8;
case 4436687u:goto L43b2cf;
case 4436690u:goto L43b2d2;
case 4436722u:goto L43b2f2;
case 4436757u:goto L43b315;
case 4436791u:goto L43b337;
case 4436801u:goto L43b341;
case 4436805u:goto L43b345;
case 4436827u:goto L43b35b;
case 4436831u:goto L43b35f;
case 4436846u:goto L43b36e;
case 4436855u:goto L43b377;
case 4436858u:goto L43b37a;
case 4436888u:goto L43b398;
case 4436900u:goto L43b3a4;
case 4436906u:goto L43b3aa;
case 4436918u:goto L43b3b6;
case 4436951u:goto L43b3d7;
case 4436960u:goto L43b3e0;
case 4437003u:goto L43b40b;
case 4437022u:goto L43b41e;
case 4437043u:goto L43b433;
case 4437052u:goto L43b43c;
case 4437066u:goto L43b44a;
case 4437079u:goto L43b457;
case 4437085u:goto L43b45d;
case 4437096u:goto L43b468;
case 4437103u:goto L43b46f;
case 4437115u:goto L43b47b;
case 4437127u:goto L43b487;
case 4437130u:goto L43b48a;
default:goto out_flags;}
L43b1b0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4436400u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4436403u);r4=p;}
{u32 x=7872616u,p=r4-4;ST(u32,4,p,x,4436405u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4436410u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436416u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4436420u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4436421u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4436422u);r4=p;}
r0=LD(u32,4,(8474856u),4436423u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436430u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4436434u);
ST(u32,4,(4294967280u+r5),r4,4436440u);
r6=r1;
r3=LD(u32,4,(8u+r5),4436445u);
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436451u);r4=p;}
{u32 t=4443376u,p=r4-4;ST(u32,4,p,4436457u,4436452u);r4=p;pc=t;goto out;}
L43b1e9:steps+=6;
r1=LD(u32,4,(16u+r6),4436457u);
ST(u32,4,(4294967268u+r5),r1,4436460u);
ST(u32,4,(4294967292u+r5),0u,4436463u);
r1=LD(u32,4,(4u+r3),4436470u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43b201;
L43b1fd:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L43b217;
L43b201:steps+=8;
r2=LD(u32,4,(12u+r3),4436481u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4436491u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4436491u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L43b217:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43b21f;
L43b21b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43b235;
L43b21f:steps+=8;
r2=LD(u32,4,(8u+r3),4436511u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4436521u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4436521u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43b235:steps+=4;
r2=214748364u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43b246;
L43b241:steps+=1;
{u32 t=4437152u,p=r4-4;ST(u32,4,p,4436550u,4436545u);r4=p;pc=t;goto out;}
L43b246:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43b24e;
L43b24a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43b264;
L43b24e:steps+=8;
r2=LD(u32,4,(8u+r3),4436558u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4436568u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4436568u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43b264:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43b3b6;
L43b26f:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=214748364u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43b282;
L43b27e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L43b284;
L43b282:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L43b284:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43b28c;
L43b288:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43b2a2;
L43b28c:steps+=8;
r2=LD(u32,4,(8u+r3),4436620u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4436630u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4436630u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43b2a2:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43b2b5;
L43b2a9:steps+=2;
r1=r3;
{u32 t=4431072u,p=r4-4;ST(u32,4,p,4436656u,4436651u);r4=p;pc=t;goto out;}
L43b2b0:steps+=2;
r7=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L43b2b5:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43b2c8;
L43b2b9:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4436665u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4436672u,4436667u);r4=p;pc=t;goto out;}
L43b2c0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r5),r0,4436675u);
goto L43b2d2;
L43b2c8:steps+=2;
r1=r7;
{u32 t=4446560u,p=r4-4;ST(u32,4,p,4436687u,4436682u);r4=p;pc=t;goto out;}
L43b2cf:steps+=1;
ST(u32,4,(8u+r5),r0,4436687u);
L43b2d2:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4436690u);
r1=LD(u32,4,(4u+r3),4436694u);
ST(u8,1,(4294967272u+r5),0u,4436697u);
r2=LD(u32,4,(4294967272u+r5),4436701u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4436704u);r4=p;}
r2=LD(u32,4,(8u+r5),4436705u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4436708u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436709u);r4=p;}
ST(u32,4,(4294967276u+r5),r0,4436710u);
r0=LD(u32,4,(16u+r5),4436713u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436716u);r4=p;}
{u32 t=4458736u,p=r4-4;ST(u32,4,p,4436722u,4436717u);r4=p;pc=t;goto out;}
L43b2f2:steps+=13;
r2=LD(u32,4,(8u+r5),4436722u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967272u+r5),0u,4436728u);
r1=LD(u32,4,(4294967272u+r5),4436732u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4436735u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4436738u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436742u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4436743u);r4=p;}
r1=1u;
ST(u32,4,(4294967276u+r5),r6,4436749u);
{u32 t=4448176u,p=r4-4;ST(u32,4,p,4436757u,4436752u);r4=p;pc=t;goto out;}
L43b315:steps+=13;
r2=LD(u32,4,(8u+r5),4436757u);
r0=LD(u32,4,(8u+r3),4436760u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967272u+r5),0u,4436766u);
r1=LD(u32,4,(4294967272u+r5),4436770u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4436773u);r4=p;}
r1=LD(u32,4,(16u+r5),4436774u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4436777u);r4=p;}
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4436781u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436782u);r4=p;}
ST(u32,4,(4294967276u+r5),r6,4436783u);
{u32 t=4458736u,p=r4-4;ST(u32,4,p,4436791u,4436786u);r4=p;pc=t;goto out;}
L43b337:steps+=4;
r1=LD(u32,4,(4u+r3),4436791u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43b345;
L43b341:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L43b35b;
L43b345:steps+=8;
r2=LD(u32,4,(8u+r3),4436805u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4436815u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4436815u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L43b35b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43b37a;
L43b35f:steps+=6;
r0=LD(u32,4,(8u+r5),4436831u);
r2=LD(u32,4,(8u+r3),4436834u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436837u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4436838u);r4=p;}
r0=r1;
{u32 t=4449280u,p=r4-4;ST(u32,4,p,4436846u,4436841u);r4=p;pc=t;goto out;}
L43b36e:steps+=3;
r0=LD(u32,4,(4u+r3),4436846u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4436849u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4436855u,4436850u);r4=p;pc=t;goto out;}
L43b377:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43b37a:steps+=9;
r0=LD(u32,4,(8u+r5),4436858u);
r1=(0u+r7+(r7<<2));
r2=(0u+r0+(r1<<2));
r1=(5u+r6+(r6<<2));
ST(u32,4,(12u+r3),r2,4436871u);
r2=(0u+r0+(r1<<2));
ST(u32,4,(8u+r3),r2,4436877u);
ST(u32,4,(4u+r3),r0,4436880u);
goto L43b468;
L43b398:steps+=4;
r6=LD(u32,4,(8u+r5),4436888u);
r1=LD(u32,4,(4294967276u+r5),4436891u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4436894u);r4=p;}
{u32 t=4436368u,p=r4-4;ST(u32,4,p,4436900u,4436895u);r4=p;pc=t;goto out;}
L43b3a4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4436900u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4436906u,4436901u);r4=p;pc=t;goto out;}
L43b3aa:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4436909u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4436911u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4436918u,4436913u);r4=p;pc=t;goto out;}
L43b3b6:steps+=13;
r7=LD(u32,4,(8u+r3),4436918u);
r6=LD(u32,4,(16u+r5),4436921u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4436933u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4436933u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4436948u);r4=p;}
if(!cf)goto L43b43c;
L43b3d7:steps+=3;
r2=(20u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4436954u);r4=p;}
{u32 t=4446416u,p=r4-4;ST(u32,4,p,4436960u,4436955u);r4=p;pc=t;goto out;}
L43b3e0:steps+=14;
ST(u8,1,(4294967292u+r5),3u,4436960u);
r7=LD(u32,4,(8u+r3),4436964u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4436976u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4436976u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967252u+r5);
{u32 t=4433520u,p=r4-4;ST(u32,4,p,4437003u,4436998u);r4=p;pc=t;goto out;}
L43b40b:steps+=5;
ST(u32,4,(4294967292u+r5),0u,4437003u);
{u32 x=LD(u32,4,(8u+r3),4437010u),y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4437010u);}
r3=LD(u32,4,(8u+r3),4437014u);
r7=(4294967276u+r3);
goto L43b45d;
L43b41e:steps+=7;
r2=LD(u32,4,(8u+r5),4437022u);
r0=LD(u32,4,(16u+r5),4437025u);
r1=LD(u32,4,(8u+r2),4437028u);
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4437037u);r4=p;}
{u32 t=4436368u,p=r4-4;ST(u32,4,p,4437043u,4437038u);r4=p;pc=t;goto out;}
L43b433:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4437043u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4437045u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4437052u,4437047u);r4=p;pc=t;goto out;}
L43b43c:steps+=5;
r0=(4294967276u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4437055u);r4=p;}
r2=r7;
ST(u32,4,(8u+r5),r0,4437058u);
{u32 t=4446416u,p=r4-4;ST(u32,4,p,4437066u,4437061u);r4=p;pc=t;goto out;}
L43b44a:steps+=5;
r1=LD(u32,4,(8u+r5),4437066u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4437069u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4437070u);r4=p;}
ST(u32,4,(8u+r3),r0,4437071u);
{u32 t=4446512u,p=r4-4;ST(u32,4,p,4437079u,4437074u);r4=p;pc=t;goto out;}
L43b457:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(20u+r6);
L43b45d:steps+=3;
r1=LD(u32,4,(16u+r5),4437085u);
r0=(4294967252u+r5);
{u32 t=4446464u,p=r4-4;ST(u32,4,p,4437096u,4437091u);r4=p;pc=t;goto out;}
L43b468:steps+=3;
r0=LD(u32,4,(4294967256u+r5),4437096u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43b48a;
L43b46f:steps+=4;
r2=LD(u32,4,(8u+r5),4437103u);
r7=LD(u32,4,(4294967260u+r5),4437106u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4437109u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4437115u,4437110u);r4=p;pc=t;goto out;}
L43b47b:steps+=4;
r0=LD(u32,4,(4294967256u+r5),4437115u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4437121u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4437127u,4437122u);r4=p;pc=t;goto out;}
L43b487:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43b48a:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4437130u);
ST(u32,4,(0u+X->fs),r1,4437133u);
{u32 x=LD(u32,4,r4,4437140u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4437141u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4437142u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4437143u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4437146u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4437147u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43b4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4437152u:goto L43b4a0;
case 4437224u:goto L43b4e8;
case 4437246u:goto L43b4fe;
case 4437269u:goto L43b515;
case 4437327u:goto L43b54f;
default:goto out_flags;}
L43b4a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4437152u);r4=p;}
{u32 x=7837512u,p=r4-4;ST(u32,4,p,x,4437154u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4437159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4437165u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4437169u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4437176u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4437181u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4437187u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4437189u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4437198u);
ST(u32,4,(32u+r4),0u,4437206u);
ST(u8,1,(16u+r4),0u,4437214u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4437224u,4437219u);r4=p;pc=t;goto out;}
L43b4e8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4437228u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4437233u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4437246u,4437241u);r4=p;pc=t;goto out;}
L43b4fe:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4437246u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4437255u);r4=p;}
ST(u32,4,(40u+r4),7964372u,4437256u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4437269u,4437264u);r4=p;pc=t;goto out;}
L43b515:steps+=1;
X->fpc=4437269u;X->fault=2;goto fault;
L43b54f:steps+=1;
{pc=4446560u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43b560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4437344u:goto L43b560;
default:goto out_flags;}
L43b560:steps+=2;
r0=30678337u;
{pc=LD(u32,4,r4,4437349u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43b570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4437360u:goto L43b570;
case 4437367u:goto L43b577;
case 4437372u:goto L43b57c;
case 4437382u:goto L43b586;
default:goto out_flags;}
L43b570:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4437360u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43b586;
L43b577:steps+=1;
{u32 t=4419136u,p=r4-4;ST(u32,4,p,4437372u,4437367u);r4=p;pc=t;goto out;}
L43b57c:steps+=3;
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4437367u;goto out_flags;}goto L43b577;}
L43b586:steps+=2;
{u32 x=LD(u32,4,r4,4437382u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4437383u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43b590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4437392u:goto L43b590;
case 4437463u:goto L43b5d7;
case 4437475u:goto L43b5e3;
case 4437501u:goto L43b5fd;
case 4437505u:goto L43b601;
case 4437509u:goto L43b605;
case 4437533u:goto L43b61d;
case 4437545u:goto L43b629;
case 4437550u:goto L43b62e;
case 4437554u:goto L43b632;
case 4437558u:goto L43b636;
case 4437582u:goto L43b64e;
case 4437593u:goto L43b659;
case 4437608u:goto L43b668;
case 4437626u:goto L43b67a;
case 4437634u:goto L43b682;
case 4437638u:goto L43b686;
case 4437642u:goto L43b68a;
case 4437666u:goto L43b6a2;
case 4437673u:goto L43b6a9;
case 4437680u:goto L43b6b0;
case 4437691u:goto L43b6bb;
case 4437695u:goto L43b6bf;
case 4437702u:goto L43b6c6;
case 4437713u:goto L43b6d1;
case 4437720u:goto L43b6d8;
case 4437726u:goto L43b6de;
case 4437770u:goto L43b70a;
case 4437798u:goto L43b726;
case 4437838u:goto L43b74e;
case 4437848u:goto L43b758;
case 4437852u:goto L43b75c;
case 4437876u:goto L43b774;
case 4437883u:goto L43b77b;
case 4437894u:goto L43b786;
case 4437903u:goto L43b78f;
case 4437906u:goto L43b792;
case 4437948u:goto L43b7bc;
case 4437967u:goto L43b7cf;
case 4437973u:goto L43b7d5;
case 4437985u:goto L43b7e1;
case 4438020u:goto L43b804;
case 4438032u:goto L43b810;
case 4438082u:goto L43b842;
case 4438110u:goto L43b85e;
case 4438138u:goto L43b87a;
case 4438147u:goto L43b883;
case 4438167u:goto L43b897;
case 4438185u:goto L43b8a9;
case 4438196u:goto L43b8b4;
case 4438207u:goto L43b8bf;
case 4438218u:goto L43b8ca;
case 4438242u:goto L43b8e2;
default:goto out_flags;}
L43b590:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4437392u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4437395u);r4=p;}
{u32 x=7837451u,p=r4-4;ST(u32,4,p,x,4437397u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4437402u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4437408u);r4=p;}
{u32 x=r4,y=(172u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4437415u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4437422u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4437425u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4437426u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4437427u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4437428u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4437432u);
ST(u32,4,(4294967280u+r5),r4,4437438u);
r0=(4294967128u+r5);
r3=r1;
r7=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4437451u);r4=p;}
ST(u32,4,(4294967124u+r5),r3,4437452u);
{u32 t=4442528u,p=r4-4;ST(u32,4,p,4437463u,4437458u);r4=p;pc=t;goto out;}
L43b5d7:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r5),r7,4437465u);
r6=LD(u32,4,(4u+r3),4437468u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43b5fd;
L43b5e3:steps+=10;
r1=LD(u32,4,(12u+r3),4437475u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4437485u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4437485u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
L43b5fd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43b605;
L43b601:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43b61d;
L43b605:steps+=9;
r1=LD(u32,4,(8u+r3),4437509u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4437519u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4437519u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43b61d:steps+=4;
r1=30678337u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43b62e;
L43b629:steps+=1;
{u32 t=4438256u,p=r4-4;ST(u32,4,p,4437550u,4437545u);r4=p;pc=t;goto out;}
L43b62e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43b636;
L43b632:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43b64e;
L43b636:steps+=9;
r1=LD(u32,4,(8u+r3),4437558u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4437568u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4437568u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43b64e:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43b7e1;
L43b659:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=30678337u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43b67a;
L43b668:steps+=3;
ST(u32,4,(4294967120u+r5),0u,4437608u);
r7=LD(u32,4,(4294967120u+r5),4437618u);
goto L43b682;
L43b67a:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967120u+r5),r7,4437628u);
L43b682:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43b68a;
L43b686:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43b6a2;
L43b68a:steps+=9;
r1=LD(u32,4,(8u+r3),4437642u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4437652u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4437652u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43b6a2:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43b6bb;
L43b6a9:steps+=2;
r1=r3;
{u32 t=4431360u,p=r4-4;ST(u32,4,p,4437680u,4437675u);r4=p;pc=t;goto out;}
L43b6b0:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967120u+r5),r0,4437683u);
r7=r0;
L43b6bb:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43b6d1;
L43b6bf:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4437695u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4437702u,4437697u);r4=p;pc=t;goto out;}
L43b6c6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967116u+r5),r0,4437705u);
goto L43b6de;
L43b6d1:steps+=2;
r1=r7;
{u32 t=4446816u,p=r4-4;ST(u32,4,p,4437720u,4437715u);r4=p;pc=t;goto out;}
L43b6d8:steps+=1;
ST(u32,4,(4294967116u+r5),r0,4437720u);
L43b6de:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4437726u);
r1=LD(u32,4,(4u+r3),4437730u);
ST(u8,1,(4294967124u+r5),0u,4437733u);
r2=LD(u32,4,(4294967124u+r5),4437740u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4437746u);r4=p;}
r2=LD(u32,4,(4294967124u+r5),4437747u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4437753u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4437754u);r4=p;}
ST(u32,4,(4294967112u+r5),r0,4437755u);
r0=LD(u32,4,(12u+r5),4437761u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4437764u);r4=p;}
{u32 t=4458896u,p=r4-4;ST(u32,4,p,4437770u,4437765u);r4=p;pc=t;goto out;}
L43b70a:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967128u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4437779u);r4=p;}
r6=1u;
r7=r0;
ST(u32,4,(4294967112u+r5),r0,4437787u);
{u32 t=4434016u,p=r4-4;ST(u32,4,p,4437798u,4437793u);r4=p;pc=t;goto out;}
L43b726:steps+=11;
r1=LD(u32,4,(8u+r3),4437798u);
ST(u8,1,(4294967124u+r5),0u,4437801u);
r2=LD(u32,4,(4294967124u+r5),4437808u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4437814u);r4=p;}
r2=LD(u32,4,(4294967124u+r5),4437815u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4437821u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4437822u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4437823u);r4=p;}
r1=LD(u32,4,(12u+r5),4437824u);
ST(u32,4,(4294967112u+r5),r0,4437827u);
{u32 t=4458896u,p=r4-4;ST(u32,4,p,4437838u,4437833u);r4=p;pc=t;goto out;}
L43b74e:steps+=4;
r7=LD(u32,4,(4u+r3),4437838u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43b75c;
L43b758:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43b774;
L43b75c:steps+=9;
r1=LD(u32,4,(8u+r3),4437852u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4437862u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4437862u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43b774:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(1u+r0);
if(zf)goto L43b792;
L43b77b:steps+=3;
r7=LD(u32,4,(8u+r3),4437883u);
r0=LD(u32,4,(4u+r3),4437886u);
{u32 t=4437360u,p=r4-4;ST(u32,4,p,4437894u,4437889u);r4=p;pc=t;goto out;}
L43b786:steps+=3;
r0=LD(u32,4,(4u+r3),4437894u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4437897u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4437903u,4437898u);r4=p;pc=t;goto out;}
L43b78f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43b792:steps+=10;
r0=LD(u32,4,(4294967120u+r5),4437906u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(4294967116u+r5),4437918u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r3),r0,4437934u);
ST(u32,4,(8u+r3),r6,4437937u);
ST(u32,4,(4u+r3),r1,4437940u);
goto L43b8bf;
L43b7bc:steps+=4;
r6=LD(u32,4,(4294967116u+r5),4437948u);
r7=LD(u32,4,(4294967112u+r5),4437954u);
r0=r6;
{u32 t=4437360u,p=r4-4;ST(u32,4,p,4437967u,4437962u);r4=p;pc=t;goto out;}
L43b7cf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4437967u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4437973u,4437968u);r4=p;pc=t;goto out;}
L43b7d5:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4437976u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4437978u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4437985u,4437980u);r4=p;pc=t;goto out;}
L43b7e1:steps+=14;
r6=LD(u32,4,(8u+r3),4437985u);
r7=LD(u32,4,(12u+r5),4437988u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4438000u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4438000u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4438017u);r4=p;}
if(!cf)goto L43b883;
L43b804:steps+=3;
r2=(140u+r7);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4438026u);r4=p;}
{u32 t=4446672u,p=r4-4;ST(u32,4,p,4438032u,4438027u);r4=p;pc=t;goto out;}
L43b810:steps+=16;
ST(u8,1,(4294967292u+r5),3u,4438032u);
r1=LD(u32,4,(8u+r3),4438036u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(8u+r3),4438041u);
r2=(4294967128u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4438050u);r4=p;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4438056u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4438056u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4434016u,p=r4-4;ST(u32,4,p,4438082u,4438077u);r4=p;pc=t;goto out;}
L43b842:steps+=6;
r1=LD(u32,4,(12u+r5),4438082u);
ST(u32,4,(4294967292u+r5),0u,4438085u);
{u32 x=LD(u32,4,(8u+r3),4438092u),y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4438092u);}
r3=LD(u32,4,(8u+r3),4438099u);
{u32 x=r3,y=(4294967156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L43b8b4;
L43b85e:steps+=6;
r1=LD(u32,4,(4294967124u+r5),4438110u);
r7=LD(u32,4,(8u+r1),4438116u);
r0=LD(u32,4,(12u+r5),4438119u);
{u32 x=r7,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4437360u,p=r4-4;ST(u32,4,p,4438138u,4438133u);r4=p;pc=t;goto out;}
L43b87a:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4438138u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4438140u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4438147u,4438142u);r4=p;pc=t;goto out;}
L43b883:steps+=5;
r0=(4294967156u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4438153u);r4=p;}
r2=r6;
ST(u32,4,(4294967124u+r5),r0,4438156u);
{u32 t=4446672u,p=r4-4;ST(u32,4,p,4438167u,4438162u);r4=p;pc=t;goto out;}
L43b897:steps+=6;
r2=LD(u32,4,(4294967124u+r5),4438167u);
ST(u32,4,(8u+r3),r0,4438173u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4438176u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4438177u);r4=p;}
r3=r7;
{u32 t=4446768u,p=r4-4;ST(u32,4,p,4438185u,4438180u);r4=p;pc=t;goto out;}
L43b8a9:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(140u+r7);
r1=r7;
L43b8b4:steps+=2;
r0=(4294967128u+r5);
{u32 t=4446720u,p=r4-4;ST(u32,4,p,4438207u,4438202u);r4=p;pc=t;goto out;}
L43b8bf:steps+=2;
r6=(4294967128u+r5);
{u32 t=4419136u,p=r4-4;ST(u32,4,p,4438218u,4438213u);r4=p;pc=t;goto out;}
L43b8ca:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4438218u);
ST(u32,4,(0u+X->fs),r1,4438221u);
{u32 x=LD(u32,4,r4,4438228u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4438229u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4438230u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4438231u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4438232u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4438242u,4438237u);r4=p;pc=t;goto out;}
L43b8e2:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4438244u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4438245u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43b8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4438256u:goto L43b8f0;
case 4438328u:goto L43b938;
case 4438350u:goto L43b94e;
case 4438373u:goto L43b965;
case 4438431u:goto L43b99f;
default:goto out_flags;}
L43b8f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4438256u);r4=p;}
{u32 x=7837400u,p=r4-4;ST(u32,4,p,x,4438258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4438263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4438269u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4438273u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4438280u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4438285u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4438291u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4438293u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4438302u);
ST(u32,4,(32u+r4),0u,4438310u);
ST(u8,1,(16u+r4),0u,4438318u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4438328u,4438323u);r4=p;pc=t;goto out;}
L43b938:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4438332u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4438337u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4438350u,4438345u);r4=p;pc=t;goto out;}
L43b94e:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4438350u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4438359u);r4=p;}
ST(u32,4,(40u+r4),7964372u,4438360u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4438373u,4438368u);r4=p;pc=t;goto out;}
L43b965:steps+=1;
X->fpc=4438373u;X->fault=2;goto fault;
L43b99f:steps+=1;
{pc=4446816u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43b9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4438448u:goto L43b9b0;
default:goto out_flags;}
L43b9b0:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,4438453u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43b9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4438480u:goto L43b9d0;
case 4438546u:goto L43ba12;
case 4438550u:goto L43ba16;
case 4438560u:goto L43ba20;
case 4438564u:goto L43ba24;
case 4438568u:goto L43ba28;
case 4438576u:goto L43ba30;
case 4438588u:goto L43ba3c;
case 4438593u:goto L43ba41;
case 4438597u:goto L43ba45;
case 4438601u:goto L43ba49;
case 4438609u:goto L43ba51;
case 4438620u:goto L43ba5c;
case 4438635u:goto L43ba6b;
case 4438647u:goto L43ba77;
case 4438652u:goto L43ba7c;
case 4438656u:goto L43ba80;
case 4438660u:goto L43ba84;
case 4438668u:goto L43ba8c;
case 4438675u:goto L43ba93;
case 4438679u:goto L43ba97;
case 4438683u:goto L43ba9b;
case 4438691u:goto L43baa3;
case 4438699u:goto L43baab;
case 4438703u:goto L43baaf;
case 4438710u:goto L43bab6;
case 4438720u:goto L43bac0;
case 4438727u:goto L43bac7;
case 4438732u:goto L43bacc;
case 4438764u:goto L43baec;
case 4438796u:goto L43bb0c;
case 4438827u:goto L43bb2b;
case 4438837u:goto L43bb35;
case 4438841u:goto L43bb39;
case 4438849u:goto L43bb41;
case 4438853u:goto L43bb45;
case 4438859u:goto L43bb4b;
case 4438862u:goto L43bb4e;
case 4438901u:goto L43bb75;
case 4438910u:goto L43bb7e;
case 4438913u:goto L43bb81;
case 4438922u:goto L43bb8a;
case 4438942u:goto L43bb9e;
case 4438952u:goto L43bba8;
case 4438996u:goto L43bbd4;
case 4439011u:goto L43bbe3;
case 4439024u:goto L43bbf0;
case 4439037u:goto L43bbfd;
case 4439040u:goto L43bc00;
case 4439050u:goto L43bc0a;
default:goto out_flags;}
L43b9d0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4438480u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4438483u);r4=p;}
{u32 x=7837360u,p=r4-4;ST(u32,4,p,x,4438485u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4438490u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4438496u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4438500u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4438501u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4438502u);r4=p;}
r0=LD(u32,4,(8474856u),4438503u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4438510u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4438514u);
ST(u32,4,(4294967280u+r5),r4,4438520u);
r0=LD(u32,4,(8u+r5),4438523u);
r7=r1;
r1=LD(u32,4,(0u+r0),4438528u);
r2=LD(u32,4,(4u+r0),4438530u);
r0=LD(u32,4,(4u+r7),4438533u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),r1,4438538u);
ST(u32,4,(4294967264u+r5),r2,4438541u);
if(!zf)goto L43ba16;
L43ba12:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L43ba20;
L43ba16:steps+=4;
r1=LD(u32,4,(12u+r7),4438550u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L43ba20:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43ba28;
L43ba24:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L43ba30;
L43ba28:steps+=3;
r1=LD(u32,4,(8u+r7),4438568u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L43ba30:steps+=4;
r6=536870911u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43ba41;
L43ba3c:steps+=1;
{u32 t=4439072u,p=r4-4;ST(u32,4,p,4438593u,4438588u);r4=p;pc=t;goto out;}
L43ba41:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43ba49;
L43ba45:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L43ba51;
L43ba49:steps+=3;
r1=LD(u32,4,(8u+r7),4438601u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L43ba51:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43bb8a;
L43ba5c:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=536870911u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43ba77;
L43ba6b:steps+=3;
ST(u32,4,(8u+r5),0u,4438635u);
r2=LD(u32,4,(8u+r5),4438642u);
goto L43ba7c;
L43ba77:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r5),r2,4438649u);
L43ba7c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43ba84;
L43ba80:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L43ba8c;
L43ba84:steps+=3;
r1=LD(u32,4,(8u+r7),4438660u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L43ba8c:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43baab;
L43ba93:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43ba9b;
L43ba97:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L43baa3;
L43ba9b:steps+=3;
r1=LD(u32,4,(8u+r7),4438683u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L43baa3:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r5),r1,4438694u);
r2=r1;
L43baab:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43bac0;
L43baaf:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4438703u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4438710u,4438705u);r4=p;pc=t;goto out;}
L43bab6:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967272u+r5),r3,4438715u);
goto L43bacc;
L43bac0:steps+=2;
r1=r2;
{u32 t=4447056u,p=r4-4;ST(u32,4,p,4438727u,4438722u);r4=p;pc=t;goto out;}
L43bac7:steps+=2;
r3=r0;
ST(u32,4,(4294967272u+r5),r0,4438729u);
L43bacc:steps+=10;
ST(u32,4,(4294967292u+r5),0u,4438732u);
r2=LD(u32,4,(8u+r5),4438739u);
r1=LD(u32,4,(4u+r7),4438742u);
ST(u8,1,(4294967268u+r5),0u,4438745u);
r0=LD(u32,4,(4294967268u+r5),4438749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4438752u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4438753u);r4=p;}
r2=LD(u32,4,(16u+r5),4438754u);
r0=r3;
{u32 t=4459056u,p=r4-4;ST(u32,4,p,4438764u,4438759u);r4=p;pc=t;goto out;}
L43baec:steps+=11;
r1=LD(u32,4,(8u+r5),4438764u);
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967268u+r5),0u,4438772u);
r0=LD(u32,4,(4294967268u+r5),4438776u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4438779u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4438780u);r4=p;}
r2=(4294967260u+r5);
r1=1u;
r0=r6;
{u32 t=4448608u,p=r4-4;ST(u32,4,p,4438796u,4438791u);r4=p;pc=t;goto out;}
L43bb0c:steps+=11;
r1=LD(u32,4,(8u+r5),4438796u);
r2=LD(u32,4,(8u+r7),4438799u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967268u+r5),0u,4438805u);
r0=LD(u32,4,(4294967268u+r5),4438809u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4438812u);r4=p;}
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4438816u);r4=p;}
r1=LD(u32,4,(16u+r5),4438817u);
r0=r6;
{u32 t=4459056u,p=r4-4;ST(u32,4,p,4438827u,4438822u);r4=p;pc=t;goto out;}
L43bb2b:steps+=4;
r0=LD(u32,4,(4u+r7),4438827u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43bb39;
L43bb35:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L43bb41;
L43bb39:steps+=3;
r6=LD(u32,4,(8u+r7),4438841u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L43bb41:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43bb4e;
L43bb45:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4438853u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4438859u,4438854u);r4=p;pc=t;goto out;}
L43bb4b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43bb4e:steps+=15;
r2=LD(u32,4,(8u+r5),4438862u);
r0=(0u+r3+(r2<<3));
r1=(8u+r3+(r6<<3));
ST(u32,4,(12u+r7),r0,4438872u);
ST(u32,4,(8u+r7),r1,4438875u);
ST(u32,4,(4u+r7),r3,4438878u);
r1=LD(u32,4,(4294967284u+r5),4438881u);
ST(u32,4,(0u+X->fs),r1,4438884u);
{u32 x=LD(u32,4,r4,4438891u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4438892u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4438893u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4438894u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4438897u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4438898u);r4+=16;goto out;}
L43bb75:steps+=3;
r2=LD(u32,4,(4294967272u+r5),4438901u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4438904u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4438910u,4438905u);r4=p;pc=t;goto out;}
L43bb7e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43bb81:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4438913u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4438915u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4438922u,4438917u);r4=p;pc=t;goto out;}
L43bb8a:steps+=8;
r3=LD(u32,4,(8u+r7),4438922u);
r6=LD(u32,4,(16u+r5),4438925u);
r0=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r3;
if(!cf)goto L43bbe3;
L43bb9e:steps+=4;
r1=(8u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4438945u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4438946u);r4=p;}
{u32 t=4446912u,p=r4-4;ST(u32,4,p,4438952u,4438947u);r4=p;pc=t;goto out;}
L43bba8:steps+=14;
ST(u32,4,(4294967292u+r5),2u,4438952u);
r0=LD(u32,4,(8u+r7),4438959u);
r2=r0;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=1u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(8u+r5),0u,4438976u);
r2=LD(u32,4,(8u+r5),4438980u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4438983u);r4=p;}
r2=LD(u32,4,(8u+r5),4438984u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4438987u);r4=p;}
r2=(4294967260u+r5);
{u32 t=4448608u,p=r4-4;ST(u32,4,p,4438996u,4438991u);r4=p;pc=t;goto out;}
L43bbd4:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r7),4438999u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4438999u);}
r7=LD(u32,4,(8u+r7),4439003u);
r2=(4294967288u+r7);
goto L43bc00;
L43bbe3:steps+=5;
r0=(4294967288u+r3);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4439014u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4439015u);r4=p;}
ST(u32,4,(8u+r5),r0,4439016u);
{u32 t=4446912u,p=r4-4;ST(u32,4,p,4439024u,4439019u);r4=p;pc=t;goto out;}
L43bbf0:steps+=4;
r1=LD(u32,4,(8u+r5),4439024u);
r2=r3;
ST(u32,4,(8u+r7),r0,4439029u);
{u32 t=4446992u,p=r4-4;ST(u32,4,p,4439037u,4439032u);r4=p;pc=t;goto out;}
L43bbfd:steps+=1;
r2=(8u+r6);
L43bc00:steps+=3;
r1=(4294967260u+r5);
r0=r6;
{u32 t=4446960u,p=r4-4;ST(u32,4,p,4439050u,4439045u);r4=p;pc=t;goto out;}
L43bc0a:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4439050u);
ST(u32,4,(0u+X->fs),r1,4439053u);
{u32 x=LD(u32,4,r4,4439060u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4439061u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4439062u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4439063u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4439066u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4439067u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43bc20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4439072u:goto L43bc20;
case 4439150u:goto L43bc6e;
case 4439172u:goto L43bc84;
case 4439195u:goto L43bc9b;
case 4439247u:goto L43bccf;
default:goto out_flags;}
L43bc20:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4439072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4439078u);r4=p;}
{u32 x=7837320u,p=r4-4;ST(u32,4,p,x,4439080u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4439085u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4439091u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4439095u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4439102u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4439107u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4439113u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4439115u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4439124u);
ST(u32,4,(36u+r4),0u,4439132u);
ST(u8,1,(20u+r4),0u,4439140u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4439150u,4439145u);r4=p;pc=t;goto out;}
L43bc6e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4439154u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4439159u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4439172u,4439167u);r4=p;pc=t;goto out;}
L43bc84:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4439172u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4439181u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4439182u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4439195u,4439190u);r4=p;pc=t;goto out;}
L43bc9b:steps+=1;
X->fpc=4439195u;X->fault=2;goto fault;
L43bccf:steps+=1;
{pc=4447056u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43bce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4439264u:goto L43bce0;
default:goto out_flags;}
L43bce0:steps+=2;
r0=89478485u;
{pc=LD(u32,4,r4,4439269u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43bcf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4439280u:goto L43bcf0;
case 4439295u:goto L43bcff;
default:goto out_flags;}
L43bcf0:steps+=5;
r0=LD(u32,4,(4u+r4),4439280u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4439284u);r4=p;}
r0=LD(u32,4,(8u+r4),4439285u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4439289u);r4=p;}
{u32 t=4449936u,p=r4-4;ST(u32,4,p,4439295u,4439290u);r4=p;pc=t;goto out;}
L43bcff:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4439298u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43bd10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4439312u:goto L43bd10;
case 4439426u:goto L43bd82;
case 4439436u:goto L43bd8c;
case 4439440u:goto L43bd90;
case 4439462u:goto L43bda6;
case 4439466u:goto L43bdaa;
case 4439470u:goto L43bdae;
case 4439492u:goto L43bdc4;
case 4439504u:goto L43bdd0;
case 4439509u:goto L43bdd5;
case 4439513u:goto L43bdd9;
case 4439517u:goto L43bddd;
case 4439539u:goto L43bdf3;
case 4439550u:goto L43bdfe;
case 4439565u:goto L43be0d;
case 4439569u:goto L43be11;
case 4439571u:goto L43be13;
case 4439575u:goto L43be17;
case 4439579u:goto L43be1b;
case 4439601u:goto L43be31;
case 4439608u:goto L43be38;
case 4439615u:goto L43be3f;
case 4439620u:goto L43be44;
case 4439624u:goto L43be48;
case 4439630u:goto L43be4e;
case 4439638u:goto L43be56;
case 4439645u:goto L43be5d;
case 4439648u:goto L43be60;
case 4439680u:goto L43be80;
case 4439711u:goto L43be9f;
case 4439745u:goto L43bec1;
case 4439755u:goto L43becb;
case 4439759u:goto L43becf;
case 4439781u:goto L43bee5;
case 4439785u:goto L43bee9;
case 4439800u:goto L43bef8;
case 4439809u:goto L43bf01;
case 4439812u:goto L43bf04;
case 4439846u:goto L43bf26;
case 4439858u:goto L43bf32;
case 4439864u:goto L43bf38;
case 4439876u:goto L43bf44;
case 4439909u:goto L43bf65;
case 4439918u:goto L43bf6e;
case 4439962u:goto L43bf9a;
case 4439991u:goto L43bfb7;
case 4439996u:goto L43bfbc;
case 4440017u:goto L43bfd1;
case 4440026u:goto L43bfda;
case 4440037u:goto L43bfe5;
case 4440050u:goto L43bff2;
case 4440064u:goto L43c000;
case 4440067u:goto L43c003;
case 4440073u:goto L43c009;
case 4440082u:goto L43c012;
case 4440085u:goto L43c015;
case 4440109u:goto L43c02d;
default:goto out_flags;}
L43bd10:steps+=40;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4439312u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4439315u);r4=p;}
{u32 x=7837272u,p=r4-4;ST(u32,4,p,x,4439317u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4439322u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4439328u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4439332u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967272u+r5),r0,4439339u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4439342u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4439343u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4439344u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4439345u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4439349u);
ST(u32,4,(4294967280u+r5),r4,4439355u);
r0=LD(u32,4,(8u+r5),4439358u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4439361u;if(X->exec(X->cpu,4,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4439361u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4439363u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4439365u;if(X->exec(X->cpu,5,67426691579832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4439365u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4439370u;if(X->exec(X->cpu,4,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4439370u;}LOAD_REGS;LOAD_FLAGS;
r3=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4439375u;if(X->exec(X->cpu,5,67426691579836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4439375u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4439378u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4439379u;if(X->exec(X->cpu,4,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4439379u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4439385u;if(X->exec(X->cpu,5,67426691579840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4439385u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4439388u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4439389u;if(X->exec(X->cpu,4,66052302045176ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4439389u;}LOAD_REGS;LOAD_FLAGS;
r1=(4294967244u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=4439395u;if(X->exec(X->cpu,5,67426691579844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4439395u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967220u+r5),r3,4439398u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4439401u;if(X->exec(X->cpu,4,66052302045180ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4439401u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967268u+r5),15u,4439404u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4439411u;if(X->exec(X->cpu,5,67426691579848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4439411u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967264u+r5),r6,4439414u);
ST(u8,1,(4294967248u+r5),0u,4439417u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4439426u,4439421u);r4=p;pc=t;goto out;}
L43bd82:steps+=4;
ST(u32,4,(4294967292u+r5),r6,4439426u);
r1=LD(u32,4,(4u+r3),4439429u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43bd90;
L43bd8c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L43bda6;
L43bd90:steps+=8;
r2=LD(u32,4,(12u+r3),4439440u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4439450u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4439450u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L43bda6:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43bdae;
L43bdaa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43bdc4;
L43bdae:steps+=8;
r2=LD(u32,4,(8u+r3),4439470u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4439480u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4439480u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43bdc4:steps+=4;
r2=89478485u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43bdd5;
L43bdd0:steps+=1;
{u32 t=4440128u,p=r4-4;ST(u32,4,p,4439509u,4439504u);r4=p;pc=t;goto out;}
L43bdd5:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43bddd;
L43bdd9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43bdf3;
L43bddd:steps+=8;
r2=LD(u32,4,(8u+r3),4439517u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4439527u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4439527u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43bdf3:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43bf44;
L43bdfe:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=89478485u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43be11;
L43be0d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L43be13;
L43be11:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L43be13:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43be1b;
L43be17:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43be31;
L43be1b:steps+=8;
r2=LD(u32,4,(8u+r3),4439579u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4439589u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4439589u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43be31:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43be44;
L43be38:steps+=2;
r1=r3;
{u32 t=4432224u,p=r4-4;ST(u32,4,p,4439615u,4439610u);r4=p;pc=t;goto out;}
L43be3f:steps+=2;
r7=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L43be44:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43be56;
L43be48:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4439624u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4439630u,4439625u);r4=p;pc=t;goto out;}
L43be4e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967216u+r5),r0,4439633u);
goto L43be60;
L43be56:steps+=2;
r1=r7;
{u32 t=4447280u,p=r4-4;ST(u32,4,p,4439645u,4439640u);r4=p;pc=t;goto out;}
L43be5d:steps+=1;
ST(u32,4,(4294967216u+r5),r0,4439645u);
L43be60:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4439648u);
r1=LD(u32,4,(4u+r3),4439652u);
ST(u8,1,(4294967220u+r5),0u,4439655u);
r2=LD(u32,4,(4294967220u+r5),4439659u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4439662u);r4=p;}
r2=LD(u32,4,(4294967220u+r5),4439663u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4439666u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4439667u);r4=p;}
ST(u32,4,(4294967212u+r5),r0,4439668u);
r0=LD(u32,4,(16u+r5),4439671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4439674u);r4=p;}
{u32 t=4459088u,p=r4-4;ST(u32,4,p,4439680u,4439675u);r4=p;pc=t;goto out;}
L43be80:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967220u+r5),0u,4439683u);
r1=LD(u32,4,(4294967220u+r5),4439687u);
r2=LD(u32,4,(4294967220u+r5),4439690u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4439693u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4439694u);r4=p;}
r6=r0;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4439697u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4439699u);r4=p;}
r1=(4294967224u+r5);
ST(u32,4,(4294967212u+r5),r6,4439703u);
{u32 t=4448768u,p=r4-4;ST(u32,4,p,4439711u,4439706u);r4=p;pc=t;goto out;}
L43be9f:steps+=13;
r0=LD(u32,4,(8u+r3),4439711u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967220u+r5),0u,4439717u);
r1=LD(u32,4,(4294967220u+r5),4439721u);
r2=LD(u32,4,(4294967220u+r5),4439724u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4439727u);r4=p;}
r1=LD(u32,4,(16u+r5),4439728u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4439731u);r4=p;}
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4439735u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4439736u);r4=p;}
ST(u32,4,(4294967212u+r5),r6,4439737u);
{u32 t=4459088u,p=r4-4;ST(u32,4,p,4439745u,4439740u);r4=p;pc=t;goto out;}
L43bec1:steps+=4;
r1=LD(u32,4,(4u+r3),4439745u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43becf;
L43becb:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L43bee5;
L43becf:steps+=8;
r2=LD(u32,4,(8u+r3),4439759u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4439769u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4439769u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L43bee5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43bf04;
L43bee9:steps+=6;
r0=LD(u32,4,(4294967220u+r5),4439785u);
r2=LD(u32,4,(8u+r3),4439788u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4439791u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4439792u);r4=p;}
r0=r1;
{u32 t=4449936u,p=r4-4;ST(u32,4,p,4439800u,4439795u);r4=p;pc=t;goto out;}
L43bef8:steps+=3;
r0=LD(u32,4,(4u+r3),4439800u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4439803u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4439809u,4439804u);r4=p;pc=t;goto out;}
L43bf01:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43bf04:steps+=11;
r0=LD(u32,4,(4294967216u+r5),4439812u);
r1=(0u+r7+(r7<<1));
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(3u+r6+(r6<<1));
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r3),r1,4439832u);
ST(u32,4,(8u+r3),r2,4439835u);
ST(u32,4,(4u+r3),r0,4439838u);
goto L43c003;
L43bf26:steps+=4;
r6=LD(u32,4,(4294967216u+r5),4439846u);
r1=LD(u32,4,(4294967212u+r5),4439849u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4439852u);r4=p;}
{u32 t=4439280u,p=r4-4;ST(u32,4,p,4439858u,4439853u);r4=p;pc=t;goto out;}
L43bf32:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4439858u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4439864u,4439859u);r4=p;pc=t;goto out;}
L43bf38:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4439867u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4439869u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4439876u,4439871u);r4=p;pc=t;goto out;}
L43bf44:steps+=13;
r7=LD(u32,4,(8u+r3),4439876u);
r6=LD(u32,4,(16u+r5),4439879u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4439891u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4439891u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4439906u);r4=p;}
if(!cf)goto L43bfda;
L43bf65:steps+=3;
r2=(48u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4439912u);r4=p;}
{u32 t=4447168u,p=r4-4;ST(u32,4,p,4439918u,4439913u);r4=p;pc=t;goto out;}
L43bf6e:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4439918u);
r7=LD(u32,4,(8u+r3),4439922u);
r1=(4294967224u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4439928u);r4=p;}
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4439938u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4439938u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4435200u,p=r4-4;ST(u32,4,p,4439962u,4439957u);r4=p;pc=t;goto out;}
L43bf9a:steps+=8;
r0=LD(u32,4,(16u+r5),4439962u);
ST(u32,4,(4294967292u+r5),0u,4439965u);
{u32 x=LD(u32,4,(8u+r3),4439972u),y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4439972u);}
r3=LD(u32,4,(8u+r3),4439976u);
{u32 x=r3,y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4439982u);r4=p;}
r7=(4294967224u+r5);
{u32 t=4450048u,p=r4-4;ST(u32,4,p,4439991u,4439986u);r4=p;pc=t;goto out;}
L43bfb7:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L43c003;
L43bfbc:steps+=7;
r1=LD(u32,4,(4294967220u+r5),4439996u);
r2=LD(u32,4,(16u+r5),4439999u);
r1=LD(u32,4,(8u+r1),4440002u);
{u32 x=r2,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4440011u);r4=p;}
{u32 t=4439280u,p=r4-4;ST(u32,4,p,4440017u,4440012u);r4=p;pc=t;goto out;}
L43bfd1:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4440017u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4440019u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4440026u,4440021u);r4=p;pc=t;goto out;}
L43bfda:steps+=4;
r0=(4294967248u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440029u);r4=p;}
r2=r7;
{u32 t=4447168u,p=r4-4;ST(u32,4,p,4440037u,4440032u);r4=p;pc=t;goto out;}
L43bfe5:steps+=5;
ST(u32,4,(8u+r3),r0,4440037u);
r0=(4294967248u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440043u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4440044u);r4=p;}
{u32 t=4447232u,p=r4-4;ST(u32,4,p,4440050u,4440045u);r4=p;pc=t;goto out;}
L43bff2:steps+=5;
r0=(48u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440053u);r4=p;}
r7=(4294967224u+r5);
r0=r6;
{u32 t=4450048u,p=r4-4;ST(u32,4,p,4440064u,4440059u);r4=p;pc=t;goto out;}
L43c000:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43c003:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),4440067u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43c015;
L43c009:steps+=3;
r1=LD(u32,4,(4294967248u+r5),4440073u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4440076u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4440082u,4440077u);r4=p;pc=t;goto out;}
L43c012:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43c015:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4440085u);
ST(u32,4,(0u+X->fs),r1,4440088u);
{u32 x=LD(u32,4,r4,4440095u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4440096u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4440097u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4440098u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967272u+r5),4440099u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4440109u,4440104u);r4=p;pc=t;goto out;}
L43c02d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4440111u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4440112u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43c040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4440128u:goto L43c040;
case 4440206u:goto L43c08e;
case 4440228u:goto L43c0a4;
case 4440251u:goto L43c0bb;
case 4440303u:goto L43c0ef;
default:goto out_flags;}
L43c040:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4440128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4440134u);r4=p;}
{u32 x=7837224u,p=r4-4;ST(u32,4,p,x,4440136u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4440141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440147u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4440151u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440158u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4440163u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4440169u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4440171u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4440180u);
ST(u32,4,(36u+r4),0u,4440188u);
ST(u8,1,(20u+r4),0u,4440196u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4440206u,4440201u);r4=p;pc=t;goto out;}
L43c08e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440210u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4440215u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4440228u,4440223u);r4=p;pc=t;goto out;}
L43c0a4:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4440228u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4440237u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4440238u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4440251u,4440246u);r4=p;pc=t;goto out;}
L43c0bb:steps+=1;
X->fpc=4440251u;X->fault=2;goto fault;
L43c0ef:steps+=1;
{pc=4447280u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43c100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4440320u:goto L43c100;
default:goto out_flags;}
L43c100:steps+=2;
r0=22845570u;
{pc=LD(u32,4,r4,4440325u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43c110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4440336u:goto L43c110;
case 4440343u:goto L43c117;
case 4440348u:goto L43c11c;
case 4440358u:goto L43c126;
default:goto out_flags;}
L43c110:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4440336u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43c126;
L43c117:steps+=1;
{u32 t=4414528u,p=r4-4;ST(u32,4,p,4440348u,4440343u);r4=p;pc=t;goto out;}
L43c11c:steps+=3;
{u32 x=r6,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4440343u;goto out_flags;}goto L43c117;}
L43c126:steps+=2;
{u32 x=LD(u32,4,r4,4440358u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4440359u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43c130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4440368u:goto L43c130;
case 4440441u:goto L43c179;
case 4440455u:goto L43c187;
case 4440459u:goto L43c18b;
case 4440483u:goto L43c1a3;
case 4440487u:goto L43c1a7;
case 4440491u:goto L43c1ab;
case 4440515u:goto L43c1c3;
case 4440527u:goto L43c1cf;
case 4440532u:goto L43c1d4;
case 4440536u:goto L43c1d8;
case 4440540u:goto L43c1dc;
case 4440564u:goto L43c1f4;
case 4440575u:goto L43c1ff;
case 4440590u:goto L43c20e;
case 4440594u:goto L43c212;
case 4440596u:goto L43c214;
case 4440600u:goto L43c218;
case 4440604u:goto L43c21c;
case 4440628u:goto L43c234;
case 4440635u:goto L43c23b;
case 4440642u:goto L43c242;
case 4440647u:goto L43c247;
case 4440651u:goto L43c24b;
case 4440658u:goto L43c252;
case 4440669u:goto L43c25d;
case 4440676u:goto L43c264;
case 4440682u:goto L43c26a;
case 4440726u:goto L43c296;
case 4440776u:goto L43c2c8;
case 4440825u:goto L43c2f9;
case 4440835u:goto L43c303;
case 4440839u:goto L43c307;
case 4440863u:goto L43c31f;
case 4440876u:goto L43c32c;
case 4440886u:goto L43c336;
case 4440895u:goto L43c33f;
case 4440904u:goto L43c348;
case 4440940u:goto L43c36c;
case 4440959u:goto L43c37f;
case 4440965u:goto L43c385;
case 4440977u:goto L43c391;
case 4441012u:goto L43c3b4;
case 4441024u:goto L43c3c0;
case 4441073u:goto L43c3f1;
case 4441101u:goto L43c40d;
case 4441129u:goto L43c429;
case 4441138u:goto L43c432;
case 4441158u:goto L43c446;
case 4441176u:goto L43c458;
case 4441187u:goto L43c463;
case 4441198u:goto L43c46e;
case 4441209u:goto L43c479;
case 4441233u:goto L43c491;
default:goto out_flags;}
L43c130:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4440368u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4440371u);r4=p;}
{u32 x=7893019u,p=r4-4;ST(u32,4,p,x,4440373u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4440378u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440384u);r4=p;}
{u32 x=r4,y=(216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4440391u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4440398u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4440401u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4440402u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4440403u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440404u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4440408u);
ST(u32,4,(4294967280u+r5),r4,4440414u);
r0=LD(u32,4,(8u+r5),4440417u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440420u);r4=p;}
r0=(4294967080u+r5);
r3=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440429u);r4=p;}
ST(u32,4,(4294967076u+r5),r3,4440430u);
{u32 t=4442912u,p=r4-4;ST(u32,4,p,4440441u,4440436u);r4=p;pc=t;goto out;}
L43c179:steps+=4;
ST(u32,4,(4294967292u+r5),0u,4440441u);
r1=LD(u32,4,(4u+r3),4440448u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43c18b;
L43c187:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L43c1a3;
L43c18b:steps+=9;
r6=LD(u32,4,(12u+r3),4440459u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4440469u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4440469u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L43c1a3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43c1ab;
L43c1a7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43c1c3;
L43c1ab:steps+=9;
r7=LD(u32,4,(8u+r3),4440491u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4440501u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4440501u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43c1c3:steps+=4;
r2=22845570u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43c1d4;
L43c1cf:steps+=1;
{u32 t=4441248u,p=r4-4;ST(u32,4,p,4440532u,4440527u);r4=p;pc=t;goto out;}
L43c1d4:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43c1dc;
L43c1d8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43c1f4;
L43c1dc:steps+=9;
r7=LD(u32,4,(8u+r3),4440540u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4440550u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4440550u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43c1f4:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43c391;
L43c1ff:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=22845570u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43c212;
L43c20e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L43c214;
L43c212:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L43c214:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43c21c;
L43c218:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43c234;
L43c21c:steps+=9;
r7=LD(u32,4,(8u+r3),4440604u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4440614u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4440614u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43c234:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43c247;
L43c23b:steps+=2;
r1=r3;
{u32 t=4432560u,p=r4-4;ST(u32,4,p,4440642u,4440637u);r4=p;pc=t;goto out;}
L43c242:steps+=2;
r6=r0;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L43c247:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43c25d;
L43c24b:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4440651u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4440658u,4440653u);r4=p;pc=t;goto out;}
L43c252:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967072u+r5),r0,4440661u);
goto L43c26a;
L43c25d:steps+=2;
r1=r6;
{u32 t=4447536u,p=r4-4;ST(u32,4,p,4440676u,4440671u);r4=p;pc=t;goto out;}
L43c264:steps+=1;
ST(u32,4,(4294967072u+r5),r0,4440676u);
L43c26a:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4440682u);
r1=LD(u32,4,(4u+r3),4440686u);
ST(u8,1,(4294967076u+r5),0u,4440689u);
r2=LD(u32,4,(4294967076u+r5),4440696u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4440702u);r4=p;}
r2=LD(u32,4,(4294967076u+r5),4440703u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4440709u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440710u);r4=p;}
ST(u32,4,(4294967068u+r5),r0,4440711u);
r0=LD(u32,4,(16u+r5),4440717u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440720u);r4=p;}
{u32 t=4459296u,p=r4-4;ST(u32,4,p,4440726u,4440721u);r4=p;pc=t;goto out;}
L43c296:steps+=13;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967076u+r5),0u,4440729u);
r1=LD(u32,4,(4294967076u+r5),4440736u);
r2=LD(u32,4,(4294967076u+r5),4440742u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4440748u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4440751u);r4=p;}
r0=(4294967080u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440758u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4440759u);r4=p;}
r1=1u;
ST(u32,4,(4294967068u+r5),r7,4440765u);
{u32 t=4449120u,p=r4-4;ST(u32,4,p,4440776u,4440771u);r4=p;pc=t;goto out;}
L43c2c8:steps+=13;
r0=LD(u32,4,(8u+r3),4440776u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967076u+r5),0u,4440782u);
r1=LD(u32,4,(4294967076u+r5),4440789u);
r2=LD(u32,4,(4294967076u+r5),4440795u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4440801u);r4=p;}
r1=LD(u32,4,(16u+r5),4440802u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4440805u);r4=p;}
{u32 x=r7,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4440812u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440813u);r4=p;}
ST(u32,4,(4294967068u+r5),r7,4440814u);
{u32 t=4459296u,p=r4-4;ST(u32,4,p,4440825u,4440820u);r4=p;pc=t;goto out;}
L43c2f9:steps+=4;
r1=LD(u32,4,(4u+r3),4440825u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43c307;
L43c303:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43c31f;
L43c307:steps+=9;
r7=LD(u32,4,(8u+r3),4440839u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4440849u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4440849u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43c31f:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967076u+r5),r0,4440868u);
if(zf)goto L43c348;
L43c32c:steps+=3;
r7=LD(u32,4,(8u+r3),4440876u);
r0=r1;
{u32 t=4440336u,p=r4-4;ST(u32,4,p,4440886u,4440881u);r4=p;pc=t;goto out;}
L43c336:steps+=3;
r0=LD(u32,4,(4u+r3),4440886u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4440889u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4440895u,4440890u);r4=p;pc=t;goto out;}
L43c33f:steps+=2;
r0=LD(u32,4,(4294967076u+r5),4440895u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43c348:steps+=9;
r1=LD(u32,4,(4294967072u+r5),4440904u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(188u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(188u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r3),r6,4440926u);
ST(u32,4,(8u+r3),r0,4440929u);
ST(u32,4,(4u+r3),r1,4440932u);
goto L43c46e;
L43c36c:steps+=4;
r6=LD(u32,4,(4294967072u+r5),4440940u);
r7=LD(u32,4,(4294967068u+r5),4440946u);
r0=r6;
{u32 t=4440336u,p=r4-4;ST(u32,4,p,4440959u,4440954u);r4=p;pc=t;goto out;}
L43c37f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4440959u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4440965u,4440960u);r4=p;pc=t;goto out;}
L43c385:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4440968u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4440970u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4440977u,4440972u);r4=p;pc=t;goto out;}
L43c391:steps+=14;
r6=LD(u32,4,(8u+r3),4440977u);
r7=LD(u32,4,(16u+r5),4440980u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4440992u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4440992u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4441009u);r4=p;}
if(!cf)goto L43c432;
L43c3b4:steps+=3;
r2=(188u+r7);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4441018u);r4=p;}
{u32 t=4447392u,p=r4-4;ST(u32,4,p,4441024u,4441019u);r4=p;pc=t;goto out;}
L43c3c0:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4441024u);
r1=LD(u32,4,(8u+r3),4441028u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(8u+r3),4441033u);
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4441041u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4441041u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967080u+r5);
{u32 t=4435840u,p=r4-4;ST(u32,4,p,4441073u,4441068u);r4=p;pc=t;goto out;}
L43c3f1:steps+=6;
r1=LD(u32,4,(16u+r5),4441073u);
ST(u32,4,(4294967292u+r5),0u,4441076u);
{u32 x=LD(u32,4,(8u+r3),4441083u),y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4441083u);}
r3=LD(u32,4,(8u+r3),4441090u);
{u32 x=r3,y=(4294967108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L43c463;
L43c40d:steps+=6;
r1=LD(u32,4,(4294967076u+r5),4441101u);
r7=LD(u32,4,(8u+r1),4441107u);
r0=LD(u32,4,(16u+r5),4441110u);
{u32 x=r7,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4440336u,p=r4-4;ST(u32,4,p,4441129u,4441124u);r4=p;pc=t;goto out;}
L43c429:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4441129u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4441131u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4441138u,4441133u);r4=p;pc=t;goto out;}
L43c432:steps+=5;
r0=(4294967108u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4441144u);r4=p;}
r2=r6;
ST(u32,4,(4294967076u+r5),r0,4441147u);
{u32 t=4447392u,p=r4-4;ST(u32,4,p,4441158u,4441153u);r4=p;pc=t;goto out;}
L43c446:steps+=6;
r2=LD(u32,4,(4294967076u+r5),4441158u);
ST(u32,4,(8u+r3),r0,4441164u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4441167u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4441168u);r4=p;}
r3=r7;
{u32 t=4447488u,p=r4-4;ST(u32,4,p,4441176u,4441171u);r4=p;pc=t;goto out;}
L43c458:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(188u+r7);
r1=r7;
L43c463:steps+=2;
r0=(4294967080u+r5);
{u32 t=4447440u,p=r4-4;ST(u32,4,p,4441198u,4441193u);r4=p;pc=t;goto out;}
L43c46e:steps+=2;
r6=(4294967080u+r5);
{u32 t=4414528u,p=r4-4;ST(u32,4,p,4441209u,4441204u);r4=p;pc=t;goto out;}
L43c479:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4441209u);
ST(u32,4,(0u+X->fs),r1,4441212u);
{u32 x=LD(u32,4,r4,4441219u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4441220u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4441221u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4441222u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4441223u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4441233u,4441228u);r4=p;pc=t;goto out;}
L43c491:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4441235u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4441236u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43c4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4441248u:goto L43c4a0;
case 4441326u:goto L43c4ee;
case 4441348u:goto L43c504;
case 4441371u:goto L43c51b;
case 4441423u:goto L43c54f;
case 4441456u:goto L43c570;
case 4441468u:goto L43c57c;
case 4441473u:goto L43c581;
case 4441478u:goto L43c586;
case 4441514u:goto L43c5aa;
case 4441519u:goto L43c5af;
case 4441556u:goto L43c5d4;
case 4441561u:goto L43c5d9;
case 4441594u:goto L43c5fa;
case 4441599u:goto L43c5ff;
case 4441636u:goto L43c624;
case 4441641u:goto L43c629;
default:goto out_flags;}
L43c4a0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4441248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4441254u);r4=p;}
{u32 x=7837176u,p=r4-4;ST(u32,4,p,x,4441256u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4441261u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4441267u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4441271u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4441278u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4441283u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4441289u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4441291u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4441300u);
ST(u32,4,(36u+r4),0u,4441308u);
ST(u8,1,(20u+r4),0u,4441316u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4441326u,4441321u);r4=p;pc=t;goto out;}
L43c4ee:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4441330u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4441335u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4441348u,4441343u);r4=p;pc=t;goto out;}
L43c504:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4441348u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4441357u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4441358u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4441371u,4441366u);r4=p;pc=t;goto out;}
L43c51b:steps+=1;
X->fpc=4441371u;X->fault=2;goto fault;
L43c54f:steps+=1;
{pc=4447536u;goto out_flags;}
L43c570:steps+=4;
r0=LD(u32,4,(12u+r4),4441456u);
r7=(0u+r7+(r0<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4441463u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43c581;
L43c57c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4441468u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43c586;
L43c581:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4441478u,4441473u);r4=p;pc=t;goto out;}
L43c586:steps+=6;
ST(u32,4,(4u+r3),r7,4441478u);
{u32 x=LD(u32,4,r4,4441481u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,4441482u);
r0=r3;
{u32 x=LD(u32,4,r4,4441486u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4441487u);r4+=8;goto out;}
L43c5aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4441519u,4441514u);r4=p;pc=t;goto out;}
L43c5af:steps+=4;
r0=LD(u32,4,(4u+r7),4441519u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4441522u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4441528u);r4+=4;goto out;}
L43c5d4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4441561u,4441556u);r4=p;pc=t;goto out;}
L43c5d9:steps+=4;
ST(u32,4,(0u+r7),r6,4441561u);
ST(u32,4,(4u+r7),r3,4441563u);
r0=r7;
{pc=LD(u32,4,r4,4441568u);r4+=4;goto out;}
L43c5fa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4441599u,4441594u);r4=p;pc=t;goto out;}
L43c5ff:steps+=6;
r0=LD(u32,4,(4u+r7),4441599u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4441604u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4441612u);r4+=4;goto out;}
L43c624:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4441641u,4441636u);r4=p;pc=t;goto out;}
L43c629:steps+=4;
ST(u32,4,(0u+r7),r6,4441641u);
ST(u32,4,(4u+r7),r3,4441643u);
r0=r7;
{pc=LD(u32,4,r4,4441648u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43c640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4441664u:goto L43c640;
case 4441680u:goto L43c650;
case 4441685u:goto L43c655;
case 4441696u:goto L43c660;
case 4441701u:goto L43c665;
case 4441706u:goto L43c66a;
case 4441738u:goto L43c68a;
case 4441743u:goto L43c68f;
case 4441796u:goto L43c6c4;
case 4441801u:goto L43c6c9;
case 4441834u:goto L43c6ea;
case 4441857u:goto L43c701;
case 4441862u:goto L43c706;
case 4441867u:goto L43c70b;
case 4441898u:goto L43c72a;
case 4441903u:goto L43c72f;
case 4441946u:goto L43c75a;
case 4441956u:goto L43c764;
case 4441961u:goto L43c769;
case 4441965u:goto L43c76d;
case 4441988u:goto L43c784;
case 4441993u:goto L43c789;
default:goto out_flags;}
L43c640:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4441664u);r4=p;}
r5=LD(u32,4,(8u+r4),4441665u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4441669u);r4=p;}
r6=LD(u32,4,(0u+r0),4441670u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4441674u);r4=p;}
r7=LD(u32,4,(4u+r0),4441675u);
if(!zf)goto L43c655;
L43c650:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4441685u,4441680u);r4=p;pc=t;goto out;}
L43c655:steps+=4;
r0=(0u+r3+(r3<<2));
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4441691u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43c665;
L43c660:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4441696u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43c66a;
L43c665:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4441706u,4441701u);r4=p;pc=t;goto out;}
L43c66a:steps+=7;
ST(u32,4,(4u+r5),r7,4441706u);
{u32 x=LD(u32,4,r4,4441709u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4441710u);
{u32 x=LD(u32,4,r4,4441713u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4441716u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4441717u);r4+=8;goto out;}
L43c68a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4441743u,4441738u);r4=p;pc=t;goto out;}
L43c68f:steps+=9;
r1=LD(u32,4,(4u+r7),4441743u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4441746u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4441754u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4441754u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4441766u);r4+=4;goto out;}
L43c6c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4441801u,4441796u);r4=p;pc=t;goto out;}
L43c6c9:steps+=4;
ST(u32,4,(0u+r7),r6,4441801u);
ST(u32,4,(4u+r7),r3,4441803u);
r0=r7;
{pc=LD(u32,4,r4,4441808u);r4+=4;goto out;}
L43c6ea:steps+=8;
r0=LD(u32,4,(4u+r7),4441834u);
r1=LD(u32,4,(0u+r7),4441837u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4441839u);r4=p;}
r6=LD(u32,4,(8u+r4),4441840u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4441852u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43c706;
L43c701:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4441857u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43c70b;
L43c706:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4441867u,4441862u);r4=p;pc=t;goto out;}
L43c70b:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4441867u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4441867u);}
r0=r7;
{u32 x=LD(u32,4,r4,4441872u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4441873u);r4+=8;goto out;}
L43c72a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4441903u,4441898u);r4=p;pc=t;goto out;}
L43c72f:steps+=10;
r1=LD(u32,4,(4u+r7),4441903u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4441906u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4441914u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4441914u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4441928u);r4+=4;goto out;}
L43c75a:steps+=4;
r0=LD(u32,4,(0u+r6),4441946u);
r1=LD(u32,4,(4u+r6),4441948u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4441951u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43c76d;
L43c764:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4441961u,4441956u);r4=p;pc=t;goto out;}
L43c769:steps+=2;
r0=LD(u32,4,(4u+r6),4441961u);
{pc=LD(u32,4,r4,4441964u);r4+=4;goto out;}
L43c76d:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,4441967u);r4+=4;goto out;}
L43c784:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4441993u,4441988u);r4=p;pc=t;goto out;}
L43c789:steps+=4;
ST(u32,4,(0u+r7),r6,4441993u);
ST(u32,4,(4u+r7),r3,4441995u);
r0=r7;
{pc=LD(u32,4,r4,4442000u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43c7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4442016u:goto L43c7a0;
case 4442032u:goto L43c7b0;
case 4442037u:goto L43c7b5;
case 4442050u:goto L43c7c2;
case 4442055u:goto L43c7c7;
case 4442060u:goto L43c7cc;
case 4442090u:goto L43c7ea;
case 4442095u:goto L43c7ef;
case 4442138u:goto L43c81a;
case 4442143u:goto L43c81f;
case 4442180u:goto L43c844;
case 4442185u:goto L43c849;
default:goto out_flags;}
L43c7a0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4442016u);r4=p;}
r5=LD(u32,4,(8u+r4),4442017u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4442021u);r4=p;}
r6=LD(u32,4,(0u+r0),4442022u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4442026u);r4=p;}
r7=LD(u32,4,(4u+r0),4442027u);
if(!zf)goto L43c7b5;
L43c7b0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4442037u,4442032u);r4=p;pc=t;goto out;}
L43c7b5:steps+=5;
r0=(0u+r3+(r3<<1));
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4442045u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43c7c7;
L43c7c2:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4442050u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43c7cc;
L43c7c7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4442060u,4442055u);r4=p;pc=t;goto out;}
L43c7cc:steps+=7;
ST(u32,4,(4u+r5),r7,4442060u);
{u32 x=LD(u32,4,r4,4442063u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4442064u);
{u32 x=LD(u32,4,r4,4442067u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4442070u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4442071u);r4+=8;goto out;}
L43c7ea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4442095u,4442090u);r4=p;pc=t;goto out;}
L43c7ef:steps+=9;
r1=LD(u32,4,(4u+r7),4442095u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4442098u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4442106u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4442106u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4442118u);r4+=4;goto out;}
L43c81a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4442143u,4442138u);r4=p;pc=t;goto out;}
L43c81f:steps+=6;
r0=LD(u32,4,(4u+r7),4442143u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4442148u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4442156u);r4+=4;goto out;}
L43c844:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4442185u,4442180u);r4=p;pc=t;goto out;}
L43c849:steps+=4;
ST(u32,4,(0u+r7),r6,4442185u);
ST(u32,4,(4u+r7),r3,4442187u);
r0=r7;
{pc=LD(u32,4,r4,4442192u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43c860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4442208u:goto L43c860;
case 4442227u:goto L43c873;
case 4442232u:goto L43c878;
case 4442245u:goto L43c885;
case 4442250u:goto L43c88a;
case 4442255u:goto L43c88f;
case 4442282u:goto L43c8aa;
case 4442287u:goto L43c8af;
case 4442330u:goto L43c8da;
case 4442335u:goto L43c8df;
case 4442372u:goto L43c904;
case 4442377u:goto L43c909;
case 4442410u:goto L43c92a;
case 4442438u:goto L43c946;
case 4442443u:goto L43c94b;
case 4442448u:goto L43c950;
case 4442474u:goto L43c96a;
case 4442484u:goto L43c974;
case 4442489u:goto L43c979;
case 4442493u:goto L43c97d;
default:goto out_flags;}
L43c860:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4442208u);r4=p;}
r3=LD(u32,4,(4u+r0),4442209u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4442212u);r4=p;}
r5=LD(u32,4,(12u+r4),4442213u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4442217u);r4=p;}
r6=LD(u32,4,(0u+r0),4442218u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4442222u);r4=p;}
r7=r1;
if(!zf)goto L43c878;
L43c873:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4442232u,4442227u);r4=p;pc=t;goto out;}
L43c878:steps+=4;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(188u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4442240u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43c88a;
L43c885:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4442245u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43c88f;
L43c88a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4442255u,4442250u);r4=p;pc=t;goto out;}
L43c88f:steps+=8;
ST(u32,4,(4u+r5),r7,4442255u);
{u32 x=LD(u32,4,r4,4442258u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4442259u);
{u32 x=LD(u32,4,r4,4442262u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4442265u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4442266u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4442267u);r4+=8;goto out;}
L43c8aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4442287u,4442282u);r4=p;pc=t;goto out;}
L43c8af:steps+=10;
r1=LD(u32,4,(4u+r7),4442287u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4442290u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4442298u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4442298u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4442312u);r4+=4;goto out;}
L43c8da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4442335u,4442330u);r4=p;pc=t;goto out;}
L43c8df:steps+=6;
r0=LD(u32,4,(4u+r7),4442335u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4442340u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4442348u);r4+=4;goto out;}
L43c904:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4442377u,4442372u);r4=p;pc=t;goto out;}
L43c909:steps+=4;
ST(u32,4,(0u+r7),r6,4442377u);
ST(u32,4,(4u+r7),r3,4442379u);
r0=r7;
{pc=LD(u32,4,r4,4442384u);r4+=4;goto out;}
L43c92a:steps+=11;
r0=LD(u32,4,(4u+r7),4442410u);
r1=LD(u32,4,(0u+r7),4442413u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4442415u);r4=p;}
r6=(0u+(r3<<3));
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4442433u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43c94b;
L43c946:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4442438u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43c950;
L43c94b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4442448u,4442443u);r4=p;pc=t;goto out;}
L43c950:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4442448u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4442448u);}
r0=r7;
{u32 x=LD(u32,4,r4,4442453u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4442454u);r4+=4;goto out;}
L43c96a:steps+=4;
r0=LD(u32,4,(0u+r6),4442474u);
r1=LD(u32,4,(4u+r6),4442476u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4442479u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43c97d;
L43c974:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4442489u,4442484u);r4=p;pc=t;goto out;}
L43c979:steps+=2;
r0=LD(u32,4,(4u+r6),4442489u);
{pc=LD(u32,4,r4,4442492u);r4+=4;goto out;}
L43c97d:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,4442495u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43c9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4442528u:goto L43c9a0;
case 4442592u:goto L43c9e0;
case 4442624u:goto L43ca00;
case 4442657u:goto L43ca21;
default:goto out_flags;}
L43c9a0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4442528u);r4=p;}
{u32 x=7797459u,p=r4-4;ST(u32,4,p,x,4442530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4442535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4442541u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4442542u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4442543u);r4=p;}
r0=LD(u32,4,(8474856u),4442544u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4442551u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4442556u);
r6=LD(u32,4,(28u+r4),4442562u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4442568u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4442570u);r4=p;}
ST(u32,4,(24u+r6),15u,4442571u);
ST(u32,4,(20u+r6),r3,4442578u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4442581u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4442584u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4442592u,4442587u);r4=p;pc=t;goto out;}
L43c9e0:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4442592u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4442597u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4442601u);r4=p;}
r0=(28u+r7);
ST(u32,4,(24u+r1),15u,4442605u);
ST(u32,4,(20u+r1),r3,4442612u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4442615u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4442616u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4442624u,4442619u);r4=p;pc=t;goto out;}
L43ca00:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4442624u);r4=p;}
r1=(56u+r6);
ST(u8,1,(24u+r4),1u,4442629u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4442634u);r4=p;}
r2=(56u+r7);
ST(u32,4,(24u+r1),15u,4442638u);
ST(u32,4,(20u+r1),r3,4442645u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4442648u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4442649u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4442657u,4442652u);r4=p;pc=t;goto out;}
L43ca21:steps+=46;
r0=LD(u32,4,(84u+r7),4442657u);
ST(u32,4,(84u+r6),r0,4442660u);
r1=LD(u32,4,(88u+r7),4442663u);
ST(u32,4,(88u+r6),r1,4442666u);
r2=LD(u32,4,(92u+r7),4442669u);
ST(u32,4,(92u+r6),r2,4442672u);
r0=LD(u32,4,(96u+r7),4442675u);
ST(u32,4,(96u+r6),r0,4442678u);
r1=LD(u32,4,(100u+r7),4442681u);
ST(u32,4,(100u+r6),r1,4442684u);
r2=LD(u32,4,(104u+r7),4442687u);
ST(u32,4,(104u+r6),r2,4442690u);
r0=LD(u32,4,(108u+r7),4442693u);
ST(u32,4,(108u+r6),r0,4442696u);
r1=LD(u32,4,(112u+r7),4442699u);
ST(u32,4,(112u+r6),r1,4442702u);
r2=LD(u32,4,(116u+r7),4442705u);
ST(u32,4,(116u+r6),r2,4442708u);
r0=LD(u32,4,(120u+r7),4442711u);
ST(u32,4,(120u+r6),r0,4442714u);
r1=LD(u32,4,(124u+r7),4442717u);
ST(u32,4,(124u+r6),r1,4442720u);
r2=LD(u32,4,(128u+r7),4442723u);
ST(u32,4,(128u+r6),r2,4442729u);
r0=LD(u8,1,(132u+r7),4442735u);
ST(u8,1,(132u+r6),((r0>>0)&255u),4442742u);
r1=LD(u8,1,(133u+r7),4442748u);
ST(u8,1,(133u+r6),((r1>>0)&255u),4442755u);
r2=LD(u8,1,(134u+r7),4442761u);
ST(u8,1,(134u+r6),((r2>>0)&255u),4442768u);
r0=LD(u8,1,(135u+r7),4442774u);
ST(u8,1,(135u+r6),((r0>>0)&255u),4442781u);
r1=LD(u8,1,(136u+r7),4442787u);
ST(u8,1,(136u+r6),((r1>>0)&255u),4442794u);
r2=LD(u8,1,(137u+r7),4442800u);
ST(u8,1,(137u+r6),((r2>>0)&255u),4442807u);
r0=LD(u8,1,(138u+r7),4442813u);
ST(u8,1,(138u+r6),((r0>>0)&255u),4442820u);
r0=r6;
r1=LD(u32,4,(12u+r4),4442828u);
ST(u32,4,(0u+X->fs),r1,4442832u);
{u32 x=LD(u32,4,r4,4442839u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4442840u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4442841u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4442845u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43cae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4442848u:goto L43cae0;
case 4442906u:goto L43cb1a;
default:goto out_flags;}
L43cae0:steps+=20;
SAVE_REGS;SAVE_FLAGS;*X->eip=4442848u;if(X->exec(X->cpu,4,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4442848u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4442852u;if(X->exec(X->cpu,5,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4442852u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4442854u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4442856u;if(X->exec(X->cpu,4,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4442856u;}LOAD_REGS;LOAD_FLAGS;
r1=(20u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=4442862u;if(X->exec(X->cpu,5,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4442862u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4442865u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4442866u;if(X->exec(X->cpu,4,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4442866u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4442872u;if(X->exec(X->cpu,5,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4442872u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4442875u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4442876u;if(X->exec(X->cpu,4,66052302045176ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4442876u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4442879u;if(X->exec(X->cpu,5,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4442879u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4442882u;if(X->exec(X->cpu,4,66052302045180ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4442882u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4442885u;if(X->exec(X->cpu,5,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4442885u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r1),15u,4442888u);
ST(u32,4,(20u+r1),r2,4442895u);
ST(u8,1,(4u+r1),((r2>>0)&255u),4442898u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4442906u,4442901u);r4=p;pc=t;goto out;}
L43cb1a:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,4442908u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43cb20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4442912u:goto L43cb20;
case 4442965u:goto L43cb55;
case 4442983u:goto L43cb67;
case 4443016u:goto L43cb88;
case 4443032u:goto L43cb98;
case 4443074u:goto L43cbc2;
case 4443103u:goto L43cbdf;
default:goto out_flags;}
L43cb20:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4442912u);r4=p;}
{u32 x=7872580u,p=r4-4;ST(u32,4,p,x,4442914u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4442919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4442925u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4442926u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4442927u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4442928u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4442929u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4442930u);r4=p;}
r0=LD(u32,4,(8474856u),4442931u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4442938u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4442943u);
r5=LD(u32,4,(44u+r4),4442949u);
r6=LD(u32,4,(40u+r4),4442953u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4442957u);r4=p;}
r1=r5;
{u32 t=4443808u,p=r4-4;ST(u32,4,p,4442965u,4442960u);r4=p;pc=t;goto out;}
L43cb55:steps+=6;
r0=(16u+r6);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(16u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4442973u);r4=p;}
ST(u32,4,(36u+r4),r3,4442974u);
{u32 t=4444048u,p=r4-4;ST(u32,4,p,4442983u,4442978u);r4=p;pc=t;goto out;}
L43cb67:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4442983u);r4=p;}
r1=(32u+r6);
ST(u8,1,(36u+r4),1u,4442988u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4442993u);r4=p;}
r2=(32u+r5);
ST(u32,4,(24u+r1),15u,4442997u);
ST(u32,4,(20u+r1),r3,4443004u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4443007u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4443008u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4443016u,4443011u);r4=p;pc=t;goto out;}
L43cb88:steps+=4;
r3=(60u+r5);
r7=(60u+r6);
ST(u8,1,(32u+r4),2u,4443022u);
{u32 t=4443632u,p=r4-4;ST(u32,4,p,4443032u,4443027u);r4=p;pc=t;goto out;}
L43cb98:steps+=14;
ST(u8,1,(32u+r4),3u,4443032u);
r0=LD(u32,4,(76u+r5),4443037u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4443042u);r4=p;}
r1=(80u+r6);
ST(u32,4,(76u+r6),r0,4443047u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4443050u);r4=p;}
r2=(80u+r5);
r7=15u;
ST(u32,4,(24u+r1),r7,4443059u);
ST(u32,4,(20u+r1),r3,4443062u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4443065u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4443066u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4443074u,4443069u);r4=p;pc=t;goto out;}
L43cbc2:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4443074u);r4=p;}
r1=(108u+r6);
ST(u8,1,(36u+r4),4u,4443079u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4443084u);r4=p;}
r0=(108u+r5);
ST(u32,4,(24u+r1),r7,4443088u);
ST(u32,4,(20u+r1),r3,4443091u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4443094u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4443095u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4443103u,4443098u);r4=p;pc=t;goto out;}
L43cbdf:steps+=46;
r1=LD(u32,4,(136u+r5),4443103u);
ST(u32,4,(136u+r6),r1,4443109u);
r2=LD(u32,4,(140u+r5),4443115u);
ST(u32,4,(140u+r6),r2,4443121u);
r0=LD(u32,4,(144u+r5),4443127u);
ST(u32,4,(144u+r6),r0,4443133u);
r1=LD(u32,4,(148u+r5),4443139u);
ST(u32,4,(148u+r6),r1,4443145u);
r2=LD(u32,4,(152u+r5),4443151u);
ST(u32,4,(152u+r6),r2,4443157u);
r0=LD(u32,4,(156u+r5),4443163u);
ST(u32,4,(156u+r6),r0,4443169u);
r1=LD(u32,4,(160u+r5),4443175u);
ST(u32,4,(160u+r6),r1,4443181u);
r2=LD(u32,4,(164u+r5),4443187u);
ST(u32,4,(164u+r6),r2,4443193u);
r0=LD(u32,4,(168u+r5),4443199u);
ST(u32,4,(168u+r6),r0,4443205u);
r1=LD(u32,4,(172u+r5),4443211u);
ST(u32,4,(172u+r6),r1,4443217u);
r2=LD(u32,4,(176u+r5),4443223u);
ST(u32,4,(176u+r6),r2,4443229u);
r0=LD(u8,1,(180u+r5),4443235u);
ST(u8,1,(180u+r6),((r0>>0)&255u),4443242u);
r1=LD(u8,1,(181u+r5),4443248u);
ST(u8,1,(181u+r6),((r1>>0)&255u),4443255u);
r2=LD(u8,1,(182u+r5),4443261u);
ST(u8,1,(182u+r6),((r2>>0)&255u),4443268u);
r0=LD(u8,1,(183u+r5),4443274u);
ST(u8,1,(183u+r6),((r0>>0)&255u),4443281u);
r1=LD(u8,1,(184u+r5),4443287u);
ST(u8,1,(184u+r6),((r1>>0)&255u),4443294u);
r2=LD(u8,1,(185u+r5),4443300u);
ST(u8,1,(185u+r6),((r2>>0)&255u),4443307u);
r0=LD(u8,1,(186u+r5),4443313u);
ST(u8,1,(186u+r6),((r0>>0)&255u),4443320u);
r0=r6;
r1=LD(u32,4,(24u+r4),4443328u);
ST(u32,4,(0u+X->fs),r1,4443332u);
{u32 x=LD(u32,4,r4,4443339u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4443340u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4443341u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4443342u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4443343u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4443347u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43cce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4443360u:goto L43cce0;
default:goto out_flags;}
L43cce0:steps+=2;
ST(u32,4,(0u+r0),0u,4443360u);
{pc=LD(u32,4,r4,4443366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43ccf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4443376u:goto L43ccf0;
case 4443433u:goto L43cd29;
case 4443437u:goto L43cd2d;
case 4443463u:goto L43cd47;
case 4443476u:goto L43cd54;
case 4443484u:goto L43cd5c;
case 4443489u:goto L43cd61;
case 4443493u:goto L43cd65;
case 4443499u:goto L43cd6b;
case 4443504u:goto L43cd70;
case 4443511u:goto L43cd77;
case 4443547u:goto L43cd9b;
case 4443552u:goto L43cda0;
case 4443563u:goto L43cdab;
case 4443568u:goto L43cdb0;
case 4443571u:goto L43cdb3;
case 4443583u:goto L43cdbf;
case 4443586u:goto L43cdc2;
case 4443608u:goto L43cdd8;
case 4443616u:goto L43cde0;
case 4443625u:goto L43cde9;
default:goto out_flags;}
L43ccf0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4443376u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4443379u);r4=p;}
{u32 x=7852576u,p=r4-4;ST(u32,4,p,x,4443381u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4443386u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4443392u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4443396u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4443397u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4443398u);r4=p;}
r0=LD(u32,4,(8474856u),4443399u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4443406u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4443410u);
ST(u32,4,(4294967280u+r5),r4,4443416u);
r7=r1;
r3=LD(u32,4,(8u+r5),4443421u);
r0=LD(u32,4,(4u+r7),4443424u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43cd2d;
L43cd29:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L43cd47;
L43cd2d:steps+=10;
r1=LD(u32,4,(8u+r7),4443437u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4443447u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4443447u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L43cd47:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r3),r1,4443465u);
ST(u32,4,(8u+r3),r1,4443468u);
ST(u32,4,(12u+r3),r1,4443471u);
if(zf)goto L43cdc2;
L43cd54:steps+=2;
{u32 x=r6,y=(153391689u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43cd61;
L43cd5c:steps+=1;
{u32 t=4219936u,p=r4-4;ST(u32,4,p,4443489u,4443484u);r4=p;pc=t;goto out;}
L43cd61:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43cd70;
L43cd65:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4443493u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4443499u,4443494u);r4=p;pc=t;goto out;}
L43cd6b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L43cd77;
L43cd70:steps+=2;
r1=r6;
{u32 t=4231440u,p=r4-4;ST(u32,4,p,4443511u,4443506u);r4=p;pc=t;goto out;}
L43cd77:steps+=10;
r1=(0u+(r6<<3));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r3),r0,4443523u);
ST(u32,4,(8u+r3),r0,4443526u);
ST(u32,4,(12u+r3),r2,4443529u);
ST(u32,4,(4294967292u+r5),0u,4443532u);
r6=LD(u32,4,(8u+r7),4443539u);
{u32 x=LD(u32,4,(4u+r7),4443542u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43cda0;
L43cd9b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4443552u,4443547u);r4=p;pc=t;goto out;}
L43cda0:steps+=4;
r0=LD(u32,4,(4u+r7),4443552u);
{u32 x=r0,y=(LD(u32,4,(8u+r7),4443555u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r0,4443558u);
if((cf|zf))goto L43cdb3;
L43cdab:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4443568u,4443563u);r4=p;pc=t;goto out;}
L43cdb0:steps+=1;
r0=LD(u32,4,(4294967276u+r5),4443568u);
L43cdb3:steps+=6;
r2=LD(u32,4,(4u+r3),4443571u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4443574u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4443575u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4443576u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4443577u);r4=p;}
{u32 t=4447616u,p=r4-4;ST(u32,4,p,4443583u,4443578u);r4=p;pc=t;goto out;}
L43cdbf:steps+=1;
ST(u32,4,(8u+r3),r0,4443583u);
L43cdc2:steps+=10;
r0=r3;
r1=LD(u32,4,(4294967284u+r5),4443588u);
ST(u32,4,(0u+X->fs),r1,4443591u);
{u32 x=LD(u32,4,r4,4443598u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4443599u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4443600u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4443601u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4443604u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4443605u);r4+=8;goto out;}
L43cdd8:steps+=2;
r6=LD(u32,4,(8u+r5),4443608u);
{u32 t=4217056u,p=r4-4;ST(u32,4,p,4443616u,4443611u);r4=p;pc=t;goto out;}
L43cde0:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4443616u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4443618u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4443625u,4443620u);r4=p;pc=t;goto out;}
L43cde9:steps+=1;
X->fpc=4443625u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43cdf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4443632u:goto L43cdf0;
case 4443649u:goto L43ce01;
case 4443653u:goto L43ce05;
case 4443661u:goto L43ce0d;
case 4443674u:goto L43ce1a;
case 4443682u:goto L43ce22;
case 4443687u:goto L43ce27;
case 4443691u:goto L43ce2b;
case 4443697u:goto L43ce31;
case 4443702u:goto L43ce36;
case 4443709u:goto L43ce3d;
case 4443729u:goto L43ce51;
case 4443734u:goto L43ce56;
case 4443746u:goto L43ce62;
case 4443751u:goto L43ce67;
case 4443755u:goto L43ce6b;
case 4443775u:goto L43ce7f;
case 4443784u:goto L43ce88;
case 4443787u:goto L43ce8b;
case 4443790u:goto L43ce8e;
default:goto out_flags;}
L43cdf0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4443632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4443638u);r4=p;}
r0=LD(u32,4,(4u+r3),4443639u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4443646u);r4=p;}
if(!zf)goto L43ce05;
L43ce01:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L43ce0d;
L43ce05:steps+=3;
r6=LD(u32,4,(8u+r3),4443653u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L43ce0d:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,4443663u);
ST(u32,4,(8u+r7),r1,4443666u);
ST(u32,4,(12u+r7),r1,4443669u);
if(zf)goto L43ce8e;
L43ce1a:steps+=2;
{u32 x=r6,y=(1073741823u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43ce27;
L43ce22:steps+=1;
{pc=4333056u;goto out_flags;}
L43ce27:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43ce36;
L43ce2b:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4443691u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4443697u,4443692u);r4=p;pc=t;goto out;}
L43ce31:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L43ce3d;
L43ce36:steps+=2;
r1=r6;
{u32 t=4351936u,p=r4-4;ST(u32,4,p,4443709u,4443704u);r4=p;pc=t;goto out;}
L43ce3d:steps+=7;
ST(u32,4,(4u+r7),r0,4443709u);
ST(u32,4,(8u+r7),r0,4443712u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4443718u);
r6=LD(u32,4,(8u+r3),4443721u);
{u32 x=LD(u32,4,(4u+r3),4443724u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43ce56;
L43ce51:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4443734u,4443729u);r4=p;pc=t;goto out;}
L43ce56:steps+=4;
r2=LD(u32,4,(4u+r3),4443734u);
{u32 x=r2,y=(LD(u32,4,(8u+r3),4443737u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),r2,4443740u);
if((cf|zf))goto L43ce6b;
L43ce62:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4443751u,4443746u);r4=p;pc=t;goto out;}
L43ce67:steps+=1;
r2=LD(u32,4,(4u+r4),4443751u);
L43ce6b:steps+=6;
r1=LD(u32,4,(4u+r7),4443755u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=(0u+(r6<<2));
r6=(0u+r0+(r1<<0));
if(zf)goto L43ce8b;
L43ce7f:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4443775u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4443776u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4443777u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4443778u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4443784u,4443779u);r4=p;pc=t;goto out;}
L43ce88:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43ce8b:steps+=1;
ST(u32,4,(8u+r7),r6,4443787u);
L43ce8e:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,4443792u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4443795u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4443796u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43cea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4443808u:goto L43cea0;
case 4443865u:goto L43ced9;
case 4443869u:goto L43cedd;
case 4443893u:goto L43cef5;
case 4443906u:goto L43cf02;
case 4443911u:goto L43cf07;
case 4443915u:goto L43cf0b;
case 4443930u:goto L43cf1a;
case 4443935u:goto L43cf1f;
case 4443946u:goto L43cf2a;
case 4443951u:goto L43cf2f;
case 4443954u:goto L43cf32;
case 4443976u:goto L43cf48;
case 4443982u:goto L43cf4e;
case 4444004u:goto L43cf64;
case 4444012u:goto L43cf6c;
case 4444021u:goto L43cf75;
default:goto out_flags;}
L43cea0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4443808u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4443811u);r4=p;}
{u32 x=7872496u,p=r4-4;ST(u32,4,p,x,4443813u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4443818u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4443824u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4443828u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4443829u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4443830u);r4=p;}
r0=LD(u32,4,(8474856u),4443831u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4443838u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4443842u);
ST(u32,4,(4294967280u+r5),r4,4443848u);
r3=r1;
r7=LD(u32,4,(8u+r5),4443853u);
r0=LD(u32,4,(4u+r3),4443856u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43cedd;
L43ced9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L43cef5;
L43cedd:steps+=9;
r1=LD(u32,4,(8u+r3),4443869u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4443879u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4443879u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L43cef5:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,4443895u);
ST(u32,4,(8u+r7),r1,4443898u);
ST(u32,4,(12u+r7),r1,4443901u);
if(zf)goto L43cf4e;
L43cf02:steps+=1;
{u32 t=4433376u,p=r4-4;ST(u32,4,p,4443911u,4443906u);r4=p;pc=t;goto out;}
L43cf07:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43cf4e;
L43cf0b:steps+=4;
ST(u32,4,(4294967292u+r5),0u,4443915u);
r6=LD(u32,4,(8u+r3),4443922u);
{u32 x=LD(u32,4,(4u+r3),4443925u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43cf1f;
L43cf1a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4443935u,4443930u);r4=p;pc=t;goto out;}
L43cf1f:steps+=4;
r1=LD(u32,4,(4u+r3),4443935u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),4443938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r1,4443941u);
if((cf|zf))goto L43cf32;
L43cf2a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4443951u,4443946u);r4=p;pc=t;goto out;}
L43cf2f:steps+=1;
r1=LD(u32,4,(4294967276u+r5),4443951u);
L43cf32:steps+=9;
r0=LD(u32,4,(4u+r7),4443954u);
ST(u8,1,(4294967276u+r5),0u,4443957u);
r2=LD(u32,4,(4294967276u+r5),4443961u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4443964u);r4=p;}
r2=LD(u32,4,(8u+r5),4443965u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4443968u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4443969u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4443970u);r4=p;}
{u32 t=4455664u,p=r4-4;ST(u32,4,p,4443976u,4443971u);r4=p;pc=t;goto out;}
L43cf48:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,4443979u);
L43cf4e:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),4443984u);
ST(u32,4,(0u+X->fs),r1,4443987u);
{u32 x=LD(u32,4,r4,4443994u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4443995u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4443996u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4443997u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4444000u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4444001u);r4+=8;goto out;}
L43cf64:steps+=2;
r6=LD(u32,4,(8u+r5),4444004u);
{u32 t=4433456u,p=r4-4;ST(u32,4,p,4444012u,4444007u);r4=p;pc=t;goto out;}
L43cf6c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4444012u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4444014u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4444021u,4444016u);r4=p;pc=t;goto out;}
L43cf75:steps+=1;
X->fpc=4444021u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43cf80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4444032u:goto L43cf80;
default:goto out_flags;}
L43cf80:steps+=2;
r0=214748364u;
{pc=LD(u32,4,r4,4444037u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43cf90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4444048u:goto L43cf90;
case 4444105u:goto L43cfc9;
case 4444109u:goto L43cfcd;
case 4444135u:goto L43cfe7;
case 4444148u:goto L43cff4;
case 4444156u:goto L43cffc;
case 4444161u:goto L43d001;
case 4444165u:goto L43d005;
case 4444171u:goto L43d00b;
case 4444176u:goto L43d010;
case 4444183u:goto L43d017;
case 4444215u:goto L43d037;
case 4444220u:goto L43d03c;
case 4444231u:goto L43d047;
case 4444236u:goto L43d04c;
case 4444239u:goto L43d04f;
case 4444261u:goto L43d065;
case 4444267u:goto L43d06b;
case 4444289u:goto L43d081;
case 4444297u:goto L43d089;
case 4444306u:goto L43d092;
default:goto out_flags;}
L43cf90:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4444048u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4444051u);r4=p;}
{u32 x=7852544u,p=r4-4;ST(u32,4,p,x,4444053u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4444058u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4444064u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4444068u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4444069u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4444070u);r4=p;}
r0=LD(u32,4,(8474856u),4444071u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4444078u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4444082u);
ST(u32,4,(4294967280u+r5),r4,4444088u);
r3=r1;
r7=LD(u32,4,(8u+r5),4444093u);
r0=LD(u32,4,(4u+r3),4444096u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43cfcd;
L43cfc9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L43cfe7;
L43cfcd:steps+=10;
r1=LD(u32,4,(8u+r3),4444109u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4444119u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4444119u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L43cfe7:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,4444137u);
ST(u32,4,(8u+r7),r1,4444140u);
ST(u32,4,(12u+r7),r1,4444143u);
if(zf)goto L43d06b;
L43cff4:steps+=2;
{u32 x=r6,y=(30678337u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43d001;
L43cffc:steps+=1;
{u32 t=4438256u,p=r4-4;ST(u32,4,p,4444161u,4444156u);r4=p;pc=t;goto out;}
L43d001:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43d010;
L43d005:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4444165u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4444171u,4444166u);r4=p;pc=t;goto out;}
L43d00b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L43d017;
L43d010:steps+=2;
r1=r6;
{u32 t=4446816u,p=r4-4;ST(u32,4,p,4444183u,4444178u);r4=p;pc=t;goto out;}
L43d017:steps+=9;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4444191u);
ST(u32,4,(8u+r7),r0,4444194u);
ST(u32,4,(12u+r7),r6,4444197u);
ST(u32,4,(4294967292u+r5),0u,4444200u);
r6=LD(u32,4,(8u+r3),4444207u);
{u32 x=LD(u32,4,(4u+r3),4444210u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43d03c;
L43d037:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4444220u,4444215u);r4=p;pc=t;goto out;}
L43d03c:steps+=4;
r1=LD(u32,4,(4u+r3),4444220u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),4444223u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r1,4444226u);
if((cf|zf))goto L43d04f;
L43d047:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4444236u,4444231u);r4=p;pc=t;goto out;}
L43d04c:steps+=1;
r1=LD(u32,4,(4294967276u+r5),4444236u);
L43d04f:steps+=9;
r0=LD(u32,4,(4u+r7),4444239u);
ST(u8,1,(4294967276u+r5),0u,4444242u);
r2=LD(u32,4,(4294967276u+r5),4444246u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4444249u);r4=p;}
r2=LD(u32,4,(8u+r5),4444250u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4444253u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4444254u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4444255u);r4=p;}
{u32 t=4455856u,p=r4-4;ST(u32,4,p,4444261u,4444256u);r4=p;pc=t;goto out;}
L43d065:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,4444264u);
L43d06b:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),4444269u);
ST(u32,4,(0u+X->fs),r1,4444272u);
{u32 x=LD(u32,4,r4,4444279u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4444280u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4444281u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4444282u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4444285u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4444286u);r4+=8;goto out;}
L43d081:steps+=2;
r3=LD(u32,4,(8u+r5),4444289u);
{u32 t=4433936u,p=r4-4;ST(u32,4,p,4444297u,4444292u);r4=p;pc=t;goto out;}
L43d089:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4444297u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4444299u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4444306u,4444301u);r4=p;pc=t;goto out;}
L43d092:steps+=1;
X->fpc=4444306u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4444320u:goto L43d0a0;
default:goto out_flags;}
L43d0a0:steps+=2;
r0=30678337u;
{pc=LD(u32,4,r4,4444325u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4444336u:goto L43d0b0;
default:goto out_flags;}
L43d0b0:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,4444341u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4444352u:goto L43d0c0;
default:goto out_flags;}
L43d0c0:steps+=2;
r0=89478485u;
{pc=LD(u32,4,r4,4444357u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4444368u:goto L43d0d0;
case 4444394u:goto L43d0ea;
case 4444417u:goto L43d101;
case 4444422u:goto L43d106;
case 4444427u:goto L43d10b;
case 4444458u:goto L43d12a;
case 4444463u:goto L43d12f;
case 4444490u:goto L43d14a;
case 4444495u:goto L43d14f;
case 4444525u:goto L43d16d;
case 4444544u:goto L43d180;
case 4444549u:goto L43d185;
case 4444554u:goto L43d18a;
case 4444596u:goto L43d1b4;
case 4444601u:goto L43d1b9;
case 4444634u:goto L43d1da;
case 4444639u:goto L43d1df;
case 4444692u:goto L43d214;
case 4444697u:goto L43d219;
case 4444730u:goto L43d23a;
case 4444753u:goto L43d251;
case 4444758u:goto L43d256;
case 4444763u:goto L43d25b;
case 4444794u:goto L43d27a;
case 4444799u:goto L43d27f;
case 4444845u:goto L43d2ad;
case 4444863u:goto L43d2bf;
case 4444868u:goto L43d2c4;
case 4444873u:goto L43d2c9;
case 4444900u:goto L43d2e4;
case 4444905u:goto L43d2e9;
case 4444938u:goto L43d30a;
case 4444943u:goto L43d30f;
case 4444986u:goto L43d33a;
case 4444991u:goto L43d33f;
case 4445018u:goto L43d35a;
case 4445041u:goto L43d371;
case 4445046u:goto L43d376;
case 4445051u:goto L43d37b;
case 4445092u:goto L43d3a4;
case 4445097u:goto L43d3a9;
case 4445130u:goto L43d3ca;
case 4445135u:goto L43d3cf;
case 4445178u:goto L43d3fa;
case 4445183u:goto L43d3ff;
case 4445220u:goto L43d424;
case 4445225u:goto L43d429;
case 4445258u:goto L43d44a;
case 4445286u:goto L43d466;
case 4445291u:goto L43d46b;
case 4445296u:goto L43d470;
default:goto out_flags;}
L43d0d0:steps+=2;
r0=22845570u;
{pc=LD(u32,4,r4,4444373u);r4+=4;goto out;}
L43d0ea:steps+=10;
r0=LD(u32,4,(4u+r6),4444394u);
r1=LD(u32,4,(0u+r6),4444397u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4444399u);r4=p;}
r7=LD(u32,4,(8u+r4),4444400u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4444412u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43d106;
L43d101:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4444417u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43d10b;
L43d106:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4444427u,4444422u);r4=p;pc=t;goto out;}
L43d10b:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4444427u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4444427u);}
r0=r6;
{u32 x=LD(u32,4,r4,4444432u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4444433u);r4+=8;goto out;}
L43d12a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4444463u,4444458u);r4=p;pc=t;goto out;}
L43d12f:steps+=4;
r0=LD(u32,4,(4u+r7),4444463u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4444466u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4444472u);r4+=4;goto out;}
L43d14a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4444495u,4444490u);r4=p;pc=t;goto out;}
L43d14f:steps+=6;
r0=LD(u32,4,(4u+r7),4444495u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4444500u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4444508u);r4+=4;goto out;}
L43d16d:steps+=8;
r0=LD(u32,4,(4u+r7),4444525u);
r1=LD(u32,4,(0u+r7),4444528u);
r6=(0u+r6+(r6<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4444539u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43d185;
L43d180:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4444544u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43d18a;
L43d185:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4444554u,4444549u);r4=p;pc=t;goto out;}
L43d18a:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4444554u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4444554u);}
r0=r7;
{u32 x=LD(u32,4,r4,4444559u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4444560u);r4+=4;goto out;}
L43d1b4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4444601u,4444596u);r4=p;pc=t;goto out;}
L43d1b9:steps+=4;
ST(u32,4,(0u+r7),r6,4444601u);
ST(u32,4,(4u+r7),r3,4444603u);
r0=r7;
{pc=LD(u32,4,r4,4444608u);r4+=4;goto out;}
L43d1da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4444639u,4444634u);r4=p;pc=t;goto out;}
L43d1df:steps+=9;
r1=LD(u32,4,(4u+r7),4444639u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4444642u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4444650u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4444650u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4444662u);r4+=4;goto out;}
L43d214:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4444697u,4444692u);r4=p;pc=t;goto out;}
L43d219:steps+=4;
ST(u32,4,(0u+r7),r6,4444697u);
ST(u32,4,(4u+r7),r3,4444699u);
r0=r7;
{pc=LD(u32,4,r4,4444704u);r4+=4;goto out;}
L43d23a:steps+=8;
r0=LD(u32,4,(4u+r7),4444730u);
r1=LD(u32,4,(0u+r7),4444733u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4444735u);r4=p;}
r6=LD(u32,4,(8u+r4),4444736u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4444748u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43d256;
L43d251:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4444753u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43d25b;
L43d256:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4444763u,4444758u);r4=p;pc=t;goto out;}
L43d25b:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4444763u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4444763u);}
r0=r7;
{u32 x=LD(u32,4,r4,4444768u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4444769u);r4+=8;goto out;}
L43d27a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4444799u,4444794u);r4=p;pc=t;goto out;}
L43d27f:steps+=10;
r1=LD(u32,4,(4u+r7),4444799u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4444802u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4444810u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4444810u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4444824u);r4+=4;goto out;}
L43d2ad:steps+=7;
r0=LD(u32,4,(4u+r7),4444845u);
r1=LD(u32,4,(0u+r7),4444848u);
r6=(0u+r6+(r6<<1));
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4444858u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43d2c4;
L43d2bf:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4444863u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43d2c9;
L43d2c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4444873u,4444868u);r4=p;pc=t;goto out;}
L43d2c9:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4444873u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4444873u);}
r0=r7;
{u32 x=LD(u32,4,r4,4444878u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4444879u);r4+=4;goto out;}
L43d2e4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4444905u,4444900u);r4=p;pc=t;goto out;}
L43d2e9:steps+=4;
ST(u32,4,(0u+r7),r6,4444905u);
ST(u32,4,(4u+r7),r3,4444907u);
r0=r7;
{pc=LD(u32,4,r4,4444912u);r4+=4;goto out;}
L43d30a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4444943u,4444938u);r4=p;pc=t;goto out;}
L43d30f:steps+=9;
r1=LD(u32,4,(4u+r7),4444943u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4444946u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4444954u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4444954u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4444966u);r4+=4;goto out;}
L43d33a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4444991u,4444986u);r4=p;pc=t;goto out;}
L43d33f:steps+=6;
r0=LD(u32,4,(4u+r7),4444991u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4444996u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4445004u);r4+=4;goto out;}
L43d35a:steps+=8;
r0=LD(u32,4,(4u+r7),4445018u);
r1=LD(u32,4,(0u+r7),4445021u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4445023u);r4=p;}
r6=LD(u32,4,(8u+r4),4445024u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(188u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4445036u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43d376;
L43d371:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4445041u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43d37b;
L43d376:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4445051u,4445046u);r4=p;pc=t;goto out;}
L43d37b:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4445051u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4445051u);}
r0=r7;
{u32 x=LD(u32,4,r4,4445056u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4445057u);r4+=8;goto out;}
L43d3a4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4445097u,4445092u);r4=p;pc=t;goto out;}
L43d3a9:steps+=4;
ST(u32,4,(0u+r7),r6,4445097u);
ST(u32,4,(4u+r7),r3,4445099u);
r0=r7;
{pc=LD(u32,4,r4,4445104u);r4+=4;goto out;}
L43d3ca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4445135u,4445130u);r4=p;pc=t;goto out;}
L43d3cf:steps+=10;
r1=LD(u32,4,(4u+r7),4445135u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4445138u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4445146u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4445146u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4445160u);r4+=4;goto out;}
L43d3fa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4445183u,4445178u);r4=p;pc=t;goto out;}
L43d3ff:steps+=6;
r0=LD(u32,4,(4u+r7),4445183u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4445188u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4445196u);r4+=4;goto out;}
L43d424:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4445225u,4445220u);r4=p;pc=t;goto out;}
L43d429:steps+=4;
ST(u32,4,(0u+r7),r6,4445225u);
ST(u32,4,(4u+r7),r3,4445227u);
r0=r7;
{pc=LD(u32,4,r4,4445232u);r4+=4;goto out;}
L43d44a:steps+=11;
r0=LD(u32,4,(4u+r7),4445258u);
r1=LD(u32,4,(0u+r7),4445261u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4445263u);r4=p;}
r6=(0u+(r3<<3));
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4445281u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43d46b;
L43d466:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4445286u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43d470;
L43d46b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4445296u,4445291u);r4=p;pc=t;goto out;}
L43d470:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4445296u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4445296u);}
r0=r7;
{u32 x=LD(u32,4,r4,4445301u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4445302u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4445312u:goto L43d480;
default:goto out_flags;}
L43d480:steps+=2;
ST(u32,4,(0u+r0),0u,4445312u);
{pc=LD(u32,4,r4,4445318u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4445328u:goto L43d490;
default:goto out_flags;}
L43d490:steps+=2;
ST(u32,4,(0u+r0),0u,4445328u);
{pc=LD(u32,4,r4,4445334u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4445344u:goto L43d4a0;
default:goto out_flags;}
L43d4a0:steps+=2;
ST(u32,4,(0u+r0),0u,4445344u);
{pc=LD(u32,4,r4,4445350u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4445360u:goto L43d4b0;
default:goto out_flags;}
L43d4b0:steps+=2;
ST(u32,4,(0u+r0),0u,4445360u);
{pc=LD(u32,4,r4,4445366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4445376u:goto L43d4c0;
default:goto out_flags;}
L43d4c0:steps+=2;
ST(u32,4,(0u+r0),0u,4445376u);
{pc=LD(u32,4,r4,4445382u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4445392u:goto L43d4d0;
case 4445407u:goto L43d4df;
case 4445412u:goto L43d4e4;
default:goto out_flags;}
L43d4d0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4445392u);r4=p;}
r3=LD(u32,4,(4u+r7),4445393u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4445396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4445399u);
if((cf|zf))goto L43d4e4;
L43d4df:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4445412u,4445407u);r4=p;pc=t;goto out;}
L43d4e4:steps+=5;
ST(u32,4,(4u+r6),r3,4445412u);
ST(u32,4,(0u+r6),r7,4445415u);
r0=r6;
{u32 x=LD(u32,4,r4,4445419u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4445420u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4445424u:goto L43d4f0;
case 4445439u:goto L43d4ff;
case 4445444u:goto L43d504;
default:goto out_flags;}
L43d4f0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4445424u);r4=p;}
r3=LD(u32,4,(8u+r7),4445425u);
{u32 x=LD(u32,4,(4u+r7),4445428u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4445431u);
if((cf|zf))goto L43d504;
L43d4ff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4445444u,4445439u);r4=p;pc=t;goto out;}
L43d504:steps+=5;
ST(u32,4,(4u+r6),r3,4445444u);
ST(u32,4,(0u+r6),r7,4445447u);
r0=r6;
{u32 x=LD(u32,4,r4,4445451u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4445452u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4445456u:goto L43d510;
case 4445471u:goto L43d51f;
case 4445476u:goto L43d524;
default:goto out_flags;}
L43d510:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4445456u);r4=p;}
r3=LD(u32,4,(4u+r7),4445457u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4445460u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4445463u);
if((cf|zf))goto L43d524;
L43d51f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4445476u,4445471u);r4=p;pc=t;goto out;}
L43d524:steps+=5;
ST(u32,4,(4u+r6),r3,4445476u);
ST(u32,4,(0u+r6),r7,4445479u);
r0=r6;
{u32 x=LD(u32,4,r4,4445483u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4445484u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4445488u:goto L43d530;
case 4445503u:goto L43d53f;
case 4445508u:goto L43d544;
default:goto out_flags;}
L43d530:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4445488u);r4=p;}
r3=LD(u32,4,(8u+r7),4445489u);
{u32 x=LD(u32,4,(4u+r7),4445492u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4445495u);
if((cf|zf))goto L43d544;
L43d53f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4445508u,4445503u);r4=p;pc=t;goto out;}
L43d544:steps+=5;
ST(u32,4,(4u+r6),r3,4445508u);
ST(u32,4,(0u+r6),r7,4445511u);
r0=r6;
{u32 x=LD(u32,4,r4,4445515u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4445516u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4445520u:goto L43d550;
case 4445535u:goto L43d55f;
case 4445540u:goto L43d564;
default:goto out_flags;}
L43d550:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4445520u);r4=p;}
r3=LD(u32,4,(4u+r7),4445521u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4445524u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4445527u);
if((cf|zf))goto L43d564;
L43d55f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4445540u,4445535u);r4=p;pc=t;goto out;}
L43d564:steps+=5;
ST(u32,4,(4u+r6),r3,4445540u);
ST(u32,4,(0u+r6),r7,4445543u);
r0=r6;
{u32 x=LD(u32,4,r4,4445547u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4445548u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4445552u:goto L43d570;
case 4445567u:goto L43d57f;
case 4445572u:goto L43d584;
default:goto out_flags;}
L43d570:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4445552u);r4=p;}
r3=LD(u32,4,(8u+r7),4445553u);
{u32 x=LD(u32,4,(4u+r7),4445556u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4445559u);
if((cf|zf))goto L43d584;
L43d57f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4445572u,4445567u);r4=p;pc=t;goto out;}
L43d584:steps+=5;
ST(u32,4,(4u+r6),r3,4445572u);
ST(u32,4,(0u+r6),r7,4445575u);
r0=r6;
{u32 x=LD(u32,4,r4,4445579u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4445580u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4445584u:goto L43d590;
case 4445599u:goto L43d59f;
case 4445604u:goto L43d5a4;
default:goto out_flags;}
L43d590:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4445584u);r4=p;}
r3=LD(u32,4,(4u+r7),4445585u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4445588u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4445591u);
if((cf|zf))goto L43d5a4;
L43d59f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4445604u,4445599u);r4=p;pc=t;goto out;}
L43d5a4:steps+=5;
ST(u32,4,(4u+r6),r3,4445604u);
ST(u32,4,(0u+r6),r7,4445607u);
r0=r6;
{u32 x=LD(u32,4,r4,4445611u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4445612u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4445616u:goto L43d5b0;
case 4445631u:goto L43d5bf;
case 4445636u:goto L43d5c4;
case 4445658u:goto L43d5da;
case 4445681u:goto L43d5f1;
case 4445686u:goto L43d5f6;
case 4445691u:goto L43d5fb;
case 4445725u:goto L43d61d;
case 4445744u:goto L43d630;
case 4445749u:goto L43d635;
case 4445754u:goto L43d63a;
case 4445789u:goto L43d65d;
case 4445807u:goto L43d66f;
case 4445812u:goto L43d674;
case 4445817u:goto L43d679;
case 4445834u:goto L43d68a;
case 4445857u:goto L43d6a1;
case 4445862u:goto L43d6a6;
case 4445867u:goto L43d6ab;
default:goto out_flags;}
L43d5b0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4445616u);r4=p;}
r3=LD(u32,4,(8u+r7),4445617u);
{u32 x=LD(u32,4,(4u+r7),4445620u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4445623u);
if((cf|zf))goto L43d5c4;
L43d5bf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4445636u,4445631u);r4=p;pc=t;goto out;}
L43d5c4:steps+=5;
ST(u32,4,(4u+r6),r3,4445636u);
ST(u32,4,(0u+r6),r7,4445639u);
r0=r6;
{u32 x=LD(u32,4,r4,4445643u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4445644u);r4+=4;goto out;}
L43d5da:steps+=10;
r0=LD(u32,4,(4u+r6),4445658u);
r1=LD(u32,4,(0u+r6),4445661u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4445663u);r4=p;}
r7=LD(u32,4,(8u+r4),4445664u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4445676u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43d5f6;
L43d5f1:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4445681u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43d5fb;
L43d5f6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4445691u,4445686u);r4=p;pc=t;goto out;}
L43d5fb:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4445691u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4445691u);}
r0=r6;
{u32 x=LD(u32,4,r4,4445696u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4445697u);r4+=8;goto out;}
L43d61d:steps+=8;
r0=LD(u32,4,(4u+r7),4445725u);
r1=LD(u32,4,(0u+r7),4445728u);
r6=(0u+r6+(r6<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4445739u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43d635;
L43d630:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4445744u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43d63a;
L43d635:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4445754u,4445749u);r4=p;pc=t;goto out;}
L43d63a:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4445754u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4445754u);}
r0=r7;
{u32 x=LD(u32,4,r4,4445759u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4445760u);r4+=4;goto out;}
L43d65d:steps+=7;
r0=LD(u32,4,(4u+r7),4445789u);
r1=LD(u32,4,(0u+r7),4445792u);
r6=(0u+r6+(r6<<1));
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4445802u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43d674;
L43d66f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4445807u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43d679;
L43d674:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4445817u,4445812u);r4=p;pc=t;goto out;}
L43d679:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4445817u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4445817u);}
r0=r7;
{u32 x=LD(u32,4,r4,4445822u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4445823u);r4+=4;goto out;}
L43d68a:steps+=8;
r0=LD(u32,4,(4u+r7),4445834u);
r1=LD(u32,4,(0u+r7),4445837u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4445839u);r4=p;}
r6=LD(u32,4,(8u+r4),4445840u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(188u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4445852u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43d6a6;
L43d6a1:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4445857u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43d6ab;
L43d6a6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4445867u,4445862u);r4=p;pc=t;goto out;}
L43d6ab:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4445867u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4445867u);}
r0=r7;
{u32 x=LD(u32,4,r4,4445872u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4445873u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4445888u:goto L43d6c0;
default:goto out_flags;}
L43d6c0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4445888u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r5),4445894u);
ST(u32,4,(4u+r0),r1,4445897u);
r1=LD(u32,4,(12u+r5),4445900u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4445905u);
r4=r5;
{u32 x=LD(u32,4,r4,4445909u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4445910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4445920u:goto L43d6e0;
case 4445967u:goto L43d70f;
case 4445972u:goto L43d714;
case 4446000u:goto L43d730;
default:goto out_flags;}
L43d6e0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4445920u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r5),4445926u);
ST(u32,4,(4u+r0),r1,4445929u);
r1=LD(u32,4,(12u+r5),4445932u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4445937u);
r4=r5;
{u32 x=LD(u32,4,r4,4445941u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4445942u);r4+=4;goto out;}
L43d70f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4445972u,4445967u);r4=p;pc=t;goto out;}
L43d714:steps+=10;
r0=LD(u32,4,(20u+r4),4445972u);
r1=LD(u32,4,(12u+r4),4445976u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=4411072u,p=r4-4;ST(u32,4,p,x,4445984u);r4=p;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4445992u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4445993u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4445994u);r4=p;}
{u32 t=4447888u,p=r4-4;ST(u32,4,p,4446000u,4445995u);r4=p;pc=t;goto out;}
L43d730:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4446003u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4446004u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4446048u:goto L43d760;
case 4446076u:goto L43d77c;
default:goto out_flags;}
L43d760:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446048u);r4=p;}
ST(u8,1,(0u+r4),0u,4446049u);
r0=LD(u32,4,(0u+r4),4446053u);
r1=LD(u32,4,(0u+r4),4446056u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446059u);r4=p;}
r0=LD(u32,4,(12u+r4),4446060u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446064u);r4=p;}
r1=LD(u32,4,(20u+r4),4446065u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4446069u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446070u);r4=p;}
{u32 t=4448176u,p=r4-4;ST(u32,4,p,4446076u,4446071u);r4=p;pc=t;goto out;}
L43d77c:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4446079u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4446080u:goto L43d780;
case 4446107u:goto L43d79b;
case 4446129u:goto L43d7b1;
case 4446148u:goto L43d7c4;
case 4446149u:goto L43d7c5;
default:goto out_flags;}
L43d780:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446080u);r4=p;}
ST(u8,1,(0u+r4),0u,4446081u);
r0=LD(u32,4,(0u+r4),4446085u);
r1=LD(u32,4,(0u+r4),4446088u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446091u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446092u);r4=p;}
r1=LD(u32,4,(20u+r4),4446093u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4446097u);r4=p;}
r2=LD(u32,4,(20u+r4),4446098u);
{u32 t=4448352u,p=r4-4;ST(u32,4,p,4446107u,4446102u);r4=p;pc=t;goto out;}
L43d79b:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4446110u);r4+=4;goto out;}
L43d7b1:steps+=7;
r7=LD(u32,4,(0u+r1),4446129u);
ST(u32,4,(0u+r2+(r1<<0)),r7,4446131u);
r7=LD(u32,4,(4u+r1),4446134u);
ST(u32,4,(4u+r2+(r1<<0)),r7,4446137u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4446129u;goto out_flags;}goto L43d7b1;}
L43d7c4:steps+=1;
{u32 x=LD(u32,4,r4,4446148u);r4+=4;r7=x;}
L43d7c5:steps+=1;
{pc=LD(u32,4,r4,4446149u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4446160u:goto L43d7d0;
case 4446186u:goto L43d7ea;
default:goto out_flags;}
L43d7d0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446160u);r4=p;}
ST(u8,1,(0u+r4),0u,4446161u);
r0=LD(u32,4,(0u+r4),4446165u);
r1=LD(u32,4,(0u+r4),4446168u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446171u);r4=p;}
r0=LD(u32,4,(12u+r4),4446172u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446176u);r4=p;}
r1=LD(u32,4,(20u+r4),4446177u);
{u32 t=4448608u,p=r4-4;ST(u32,4,p,4446186u,4446181u);r4=p;pc=t;goto out;}
L43d7ea:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4446189u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4446192u:goto L43d7f0;
case 4446232u:goto L43d818;
default:goto out_flags;}
L43d7f0:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4446195u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4446200u);
r1=LD(u32,4,(8u+r4),4446204u);
r2=LD(u32,4,(8u+r4),4446208u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4446212u);
r0=LD(u32,4,(4u+r4),4446216u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446220u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446221u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4446222u);r4=p;}
r0=r6;
r1=r7;
{u32 t=4454560u,p=r4-4;ST(u32,4,p,4446232u,4446227u);r4=p;pc=t;goto out;}
L43d818:steps+=14;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4446239u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4446239u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<1));
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4446262u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4446266u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4446272u:goto L43d840;
case 4446300u:goto L43d85c;
default:goto out_flags;}
L43d840:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446272u);r4=p;}
ST(u8,1,(0u+r4),0u,4446273u);
r0=LD(u32,4,(0u+r4),4446277u);
r1=LD(u32,4,(0u+r4),4446280u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446283u);r4=p;}
r0=LD(u32,4,(12u+r4),4446284u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446288u);r4=p;}
r1=LD(u32,4,(20u+r4),4446289u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4446293u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446294u);r4=p;}
{u32 t=4448768u,p=r4-4;ST(u32,4,p,4446300u,4446295u);r4=p;pc=t;goto out;}
L43d85c:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4446303u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4446304u:goto L43d860;
case 4446345u:goto L43d889;
default:goto out_flags;}
L43d860:steps+=13;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(16u+r4),4446307u);
r2=LD(u32,4,(16u+r4),4446311u);
ST(u8,1,(4u+r4),0u,4446315u);
r0=LD(u32,4,(4u+r4),4446320u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446324u);r4=p;}
r0=LD(u32,4,(20u+r4),4446325u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446329u);r4=p;}
r1=LD(u32,4,(20u+r4),4446330u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4446334u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446335u);r4=p;}
r0=LD(u32,4,(36u+r4),4446336u);
{u32 t=4449024u,p=r4-4;ST(u32,4,p,4446345u,4446340u);r4=p;pc=t;goto out;}
L43d889:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4446348u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4446352u:goto L43d890;
case 4446380u:goto L43d8ac;
default:goto out_flags;}
L43d890:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446352u);r4=p;}
ST(u8,1,(0u+r4),0u,4446353u);
r0=LD(u32,4,(0u+r4),4446357u);
r1=LD(u32,4,(0u+r4),4446360u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446363u);r4=p;}
r0=LD(u32,4,(12u+r4),4446364u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446368u);r4=p;}
r1=LD(u32,4,(20u+r4),4446369u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4446373u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446374u);r4=p;}
{u32 t=4449120u,p=r4-4;ST(u32,4,p,4446380u,4446375u);r4=p;pc=t;goto out;}
L43d8ac:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4446383u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4446416u:goto L43d8d0;
case 4446445u:goto L43d8ed;
default:goto out_flags;}
L43d8d0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446416u);r4=p;}
r1=LD(u32,4,(12u+r4),4446417u);
ST(u8,1,(0u+r4),0u,4446421u);
r0=LD(u32,4,(0u+r4),4446425u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446428u);r4=p;}
r0=LD(u32,4,(16u+r4),4446429u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446433u);r4=p;}
r1=LD(u32,4,(16u+r4),4446434u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4446438u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446439u);r4=p;}
{u32 t=4458736u,p=r4-4;ST(u32,4,p,4446445u,4446440u);r4=p;pc=t;goto out;}
L43d8ed:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4446448u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4446464u:goto L43d900;
case 4446475u:goto L43d90b;
case 4446480u:goto L43d910;
case 4446486u:goto L43d916;
case 4446499u:goto L43d923;
default:goto out_flags;}
L43d900:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446464u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4446465u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4446466u);r4=p;}
r6=r1;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(zf)goto L43d923;
L43d90b:steps+=1;
goto L43d910;
L43d910:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4446480u);r4=p;}
{u32 t=4451184u,p=r4-4;ST(u32,4,p,4446486u,4446481u);r4=p;pc=t;goto out;}
L43d916:steps+=5;
r0=LD(u32,4,(16u+r3),4446486u);
ST(u32,4,(16u+r6),r0,4446489u);
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4446480u;goto out_flags;}goto L43d910;}
L43d923:steps+=4;
{u32 x=LD(u32,4,r4,4446499u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4446500u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4446501u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4446502u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4446512u:goto L43d930;
case 4446544u:goto L43d950;
default:goto out_flags;}
L43d930:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446512u);r4=p;}
r1=LD(u32,4,(12u+r4),4446513u);
r2=LD(u32,4,(12u+r4),4446517u);
ST(u8,1,(0u+r4),0u,4446521u);
r0=LD(u32,4,(0u+r4),4446525u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446528u);r4=p;}
r0=LD(u32,4,(16u+r4),4446529u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446533u);r4=p;}
r1=LD(u32,4,(16u+r4),4446534u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4446538u);r4=p;}
{u32 t=4454768u,p=r4-4;ST(u32,4,p,4446544u,4446539u);r4=p;pc=t;goto out;}
L43d950:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4446547u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4446560u:goto L43d960;
case 4446575u:goto L43d96f;
case 4446596u:goto L43d984;
case 4446619u:goto L43d99b;
case 4446632u:goto L43d9a8;
case 4446647u:goto L43d9b7;
case 4446652u:goto L43d9bc;
case 4446662u:goto L43d9c6;
default:goto out_flags;}
L43d960:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4446565u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4446565u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43d99b;
L43d96f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446578u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4446583u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4446596u,4446591u);r4=p;pc=t;goto out;}
L43d984:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4446596u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446605u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4446606u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4446619u,4446614u);r4=p;pc=t;goto out;}
L43d99b:steps+=5;
r2=(0u+r1+(r1<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4446626u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4446632u,4446627u);r4=p;pc=t;goto out;}
L43d9a8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4446638u);r4+=4;goto out;}
L43d9b7:steps+=1;
{u32 t=4419136u,p=r4-4;ST(u32,4,p,4446652u,4446647u);r4=p;pc=t;goto out;}
L43d9bc:steps+=3;
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4446647u;goto out_flags;}goto L43d9b7;}
L43d9c6:steps+=2;
{u32 x=LD(u32,4,r4,4446662u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4446663u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43d9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4446672u:goto L43d9d0;
case 4446701u:goto L43d9ed;
default:goto out_flags;}
L43d9d0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446672u);r4=p;}
r1=LD(u32,4,(12u+r4),4446673u);
ST(u8,1,(0u+r4),0u,4446677u);
r0=LD(u32,4,(0u+r4),4446681u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446684u);r4=p;}
r0=LD(u32,4,(16u+r4),4446685u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446689u);r4=p;}
r1=LD(u32,4,(16u+r4),4446690u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4446694u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446695u);r4=p;}
{u32 t=4458896u,p=r4-4;ST(u32,4,p,4446701u,4446696u);r4=p;pc=t;goto out;}
L43d9ed:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4446704u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43da00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4446720u:goto L43da00;
case 4446730u:goto L43da0a;
case 4446736u:goto L43da10;
case 4446741u:goto L43da15;
case 4446751u:goto L43da1f;
default:goto out_flags;}
L43da00:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4446720u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4446725u);r4=p;}
r7=r0;
if(zf)goto L43da1f;
L43da0a:steps+=1;
r3=(0u+r3);
L43da10:steps+=1;
{u32 t=4450592u,p=r4-4;ST(u32,4,p,4446741u,4446736u);r4=p;pc=t;goto out;}
L43da15:steps+=3;
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4446736u;goto out_flags;}goto L43da10;}
L43da1f:steps+=3;
{u32 x=LD(u32,4,r4,4446751u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4446752u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4446753u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43da30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4446768u:goto L43da30;
case 4446800u:goto L43da50;
default:goto out_flags;}
L43da30:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446768u);r4=p;}
r1=LD(u32,4,(12u+r4),4446769u);
r2=LD(u32,4,(12u+r4),4446773u);
ST(u8,1,(0u+r4),0u,4446777u);
r0=LD(u32,4,(0u+r4),4446781u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446784u);r4=p;}
r0=LD(u32,4,(16u+r4),4446785u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446789u);r4=p;}
r1=LD(u32,4,(16u+r4),4446790u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4446794u);r4=p;}
{u32 t=4454912u,p=r4-4;ST(u32,4,p,4446800u,4446795u);r4=p;pc=t;goto out;}
L43da50:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4446803u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43da60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4446816u:goto L43da60;
case 4446833u:goto L43da71;
case 4446854u:goto L43da86;
case 4446877u:goto L43da9d;
case 4446889u:goto L43daa9;
default:goto out_flags;}
L43da60:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4446821u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4446821u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43da9d;
L43da71:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446836u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4446841u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4446854u,4446849u);r4=p;pc=t;goto out;}
L43da86:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4446854u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446863u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4446864u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4446877u,4446872u);r4=p;pc=t;goto out;}
L43da9d:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446883u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4446889u,4446884u);r4=p;pc=t;goto out;}
L43daa9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4446895u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43dac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4446912u:goto L43dac0;
case 4446939u:goto L43dadb;
default:goto out_flags;}
L43dac0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446912u);r4=p;}
r1=LD(u32,4,(12u+r4),4446913u);
ST(u8,1,(0u+r4),0u,4446917u);
r0=LD(u32,4,(0u+r4),4446921u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4446924u);r4=p;}
r0=LD(u32,4,(16u+r4),4446925u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4446929u);r4=p;}
r1=LD(u32,4,(16u+r4),4446930u);
{u32 t=4459056u,p=r4-4;ST(u32,4,p,4446939u,4446934u);r4=p;pc=t;goto out;}
L43dadb:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4446942u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43daf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4446960u:goto L43daf0;
case 4446964u:goto L43daf4;
case 4446965u:goto L43daf5;
case 4446982u:goto L43db06;
case 4446983u:goto L43db07;
default:goto out_flags;}
L43daf0:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43db07;
L43daf4:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4446964u);r4=p;}
L43daf5:steps+=7;
r6=LD(u32,4,(0u+r1),4446965u);
ST(u32,4,(0u+r0),r6,4446967u);
r6=LD(u32,4,(4u+r1),4446969u);
ST(u32,4,(4u+r0),r6,4446972u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4446965u;goto out_flags;}goto L43daf5;}
L43db06:steps+=1;
{u32 x=LD(u32,4,r4,4446982u);r4+=4;r6=x;}
L43db07:steps+=1;
{pc=LD(u32,4,r4,4446983u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43db10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4446992u:goto L43db10;
case 4447016u:goto L43db28;
case 4447024u:goto L43db30;
case 4447044u:goto L43db44;
default:goto out_flags;}
L43db10:steps+=12;
r0=r1;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4447005u);r4=p;}
r7=r0;
r0=r2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43db44;
L43db28:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(0u+r3);
L43db30:steps+=7;
r7=LD(u32,4,(4294967288u+r1),4447024u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r1<<0)),r7,4447032u);
r7=LD(u32,4,(4u+r1),4447035u);
ST(u32,4,(4u+r2+(r1<<0)),r7,4447038u);
if(!zf){if(steps>=X->end){pc=4447024u;goto out_flags;}goto L43db30;}
L43db44:steps+=2;
{u32 x=LD(u32,4,r4,4447044u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4447045u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43db50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4447056u:goto L43db50;
case 4447071u:goto L43db5f;
case 4447092u:goto L43db74;
case 4447115u:goto L43db8b;
case 4447128u:goto L43db98;
default:goto out_flags;}
L43db50:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4447061u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4447061u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43db8b;
L43db5f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447074u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4447079u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4447092u,4447087u);r4=p;pc=t;goto out;}
L43db74:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4447092u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4447101u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4447102u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4447115u,4447110u);r4=p;pc=t;goto out;}
L43db8b:steps+=3;
r2=(0u+(r1<<3));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4447122u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4447128u,4447123u);r4=p;pc=t;goto out;}
L43db98:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4447134u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43dbc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4447168u:goto L43dbc0;
case 4447197u:goto L43dbdd;
default:goto out_flags;}
L43dbc0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4447168u);r4=p;}
r1=LD(u32,4,(12u+r4),4447169u);
ST(u8,1,(0u+r4),0u,4447173u);
r0=LD(u32,4,(0u+r4),4447177u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447180u);r4=p;}
r0=LD(u32,4,(16u+r4),4447181u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4447185u);r4=p;}
r1=LD(u32,4,(16u+r4),4447186u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4447190u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447191u);r4=p;}
{u32 t=4459088u,p=r4-4;ST(u32,4,p,4447197u,4447192u);r4=p;pc=t;goto out;}
L43dbdd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4447200u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43dc00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4447232u:goto L43dc00;
case 4447264u:goto L43dc20;
default:goto out_flags;}
L43dc00:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4447232u);r4=p;}
r1=LD(u32,4,(12u+r4),4447233u);
r2=LD(u32,4,(12u+r4),4447237u);
ST(u8,1,(0u+r4),0u,4447241u);
r0=LD(u32,4,(0u+r4),4447245u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447248u);r4=p;}
r0=LD(u32,4,(16u+r4),4447249u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4447253u);r4=p;}
r1=LD(u32,4,(16u+r4),4447254u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4447258u);r4=p;}
{u32 t=4455152u,p=r4-4;ST(u32,4,p,4447264u,4447259u);r4=p;pc=t;goto out;}
L43dc20:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4447267u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43dc30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4447280u:goto L43dc30;
case 4447295u:goto L43dc3f;
case 4447316u:goto L43dc54;
case 4447339u:goto L43dc6b;
case 4447351u:goto L43dc77;
case 4447367u:goto L43dc87;
case 4447372u:goto L43dc8c;
case 4447382u:goto L43dc96;
default:goto out_flags;}
L43dc30:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4447285u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4447285u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43dc6b;
L43dc3f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447298u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4447303u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4447316u,4447311u);r4=p;pc=t;goto out;}
L43dc54:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4447316u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4447325u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4447326u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4447339u,4447334u);r4=p;pc=t;goto out;}
L43dc6b:steps+=4;
r2=(0u+r1+(r1<<1));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4447345u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4447351u,4447346u);r4=p;pc=t;goto out;}
L43dc77:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4447357u);r4+=4;goto out;}
L43dc87:steps+=1;
{u32 t=4414528u,p=r4-4;ST(u32,4,p,4447372u,4447367u);r4=p;pc=t;goto out;}
L43dc8c:steps+=3;
{u32 x=r6,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4447367u;goto out_flags;}goto L43dc87;}
L43dc96:steps+=2;
{u32 x=LD(u32,4,r4,4447382u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4447383u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43dca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4447392u:goto L43dca0;
case 4447421u:goto L43dcbd;
default:goto out_flags;}
L43dca0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4447392u);r4=p;}
r1=LD(u32,4,(12u+r4),4447393u);
ST(u8,1,(0u+r4),0u,4447397u);
r0=LD(u32,4,(0u+r4),4447401u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447404u);r4=p;}
r0=LD(u32,4,(16u+r4),4447405u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4447409u);r4=p;}
r1=LD(u32,4,(16u+r4),4447410u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4447414u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447415u);r4=p;}
{u32 t=4459296u,p=r4-4;ST(u32,4,p,4447421u,4447416u);r4=p;pc=t;goto out;}
L43dcbd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4447424u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43dcd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4447440u:goto L43dcd0;
case 4447451u:goto L43dcdb;
case 4447456u:goto L43dce0;
case 4447461u:goto L43dce5;
case 4447471u:goto L43dcef;
default:goto out_flags;}
L43dcd0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4447440u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4447441u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4447446u);r4=p;}
r7=r0;
if(zf)goto L43dcef;
L43dcdb:steps+=1;
goto L43dce0;
L43dce0:steps+=1;
{u32 t=4450864u,p=r4-4;ST(u32,4,p,4447461u,4447456u);r4=p;pc=t;goto out;}
L43dce5:steps+=3;
{u32 x=r6,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4447456u;goto out_flags;}goto L43dce0;}
L43dcef:steps+=4;
{u32 x=LD(u32,4,r4,4447471u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4447472u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4447473u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4447474u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43dd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4447488u:goto L43dd00;
case 4447520u:goto L43dd20;
default:goto out_flags;}
L43dd00:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4447488u);r4=p;}
r1=LD(u32,4,(12u+r4),4447489u);
r2=LD(u32,4,(12u+r4),4447493u);
ST(u8,1,(0u+r4),0u,4447497u);
r0=LD(u32,4,(0u+r4),4447501u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447504u);r4=p;}
r0=LD(u32,4,(16u+r4),4447505u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4447509u);r4=p;}
r1=LD(u32,4,(16u+r4),4447510u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4447514u);r4=p;}
{u32 t=4455296u,p=r4-4;ST(u32,4,p,4447520u,4447515u);r4=p;pc=t;goto out;}
L43dd20:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4447523u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43dd30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4447536u:goto L43dd30;
case 4447553u:goto L43dd41;
case 4447574u:goto L43dd56;
case 4447597u:goto L43dd6d;
case 4447609u:goto L43dd79;
default:goto out_flags;}
L43dd30:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4447541u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4447541u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43dd6d;
L43dd41:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447556u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4447561u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4447574u,4447569u);r4=p;pc=t;goto out;}
L43dd56:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4447574u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4447583u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4447584u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4447597u,4447592u);r4=p;pc=t;goto out;}
L43dd6d:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(188u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4447603u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4447609u,4447604u);r4=p;pc=t;goto out;}
L43dd79:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4447615u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43dd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4447616u:goto L43dd80;
case 4447652u:goto L43dda4;
case 4447702u:goto L43ddd6;
default:goto out_flags;}
L43dd80:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4447616u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4u+r4),0u,4447625u);
r0=LD(u32,4,(4u+r4),4447630u);
r1=LD(u32,4,(4u+r4),4447634u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447638u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4447639u);r4=p;}
r1=LD(u32,4,(20u+r5),4447640u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4447643u);r4=p;}
r2=LD(u32,4,(12u+r5),4447644u);
{u32 t=4455424u,p=r4-4;ST(u32,4,p,4447652u,4447647u);r4=p;pc=t;goto out;}
L43dda4:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4447657u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4447658u);r4+=20;goto out;}
L43ddd6:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4447704u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4447705u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43dde0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4447712u:goto L43dde0;
case 4447741u:goto L43ddfd;
default:goto out_flags;}
L43dde0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4447712u);r4=p;}
r1=LD(u32,4,(16u+r4),4447713u);
ST(u8,1,(0u+r4),0u,4447717u);
r0=LD(u32,4,(0u+r4),4447721u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447724u);r4=p;}
r0=LD(u32,4,(24u+r4),4447725u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4447729u);r4=p;}
r1=LD(u32,4,(20u+r4),4447730u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4447734u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447735u);r4=p;}
{u32 t=4455664u,p=r4-4;ST(u32,4,p,4447741u,4447736u);r4=p;pc=t;goto out;}
L43ddfd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4447744u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43de10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4447760u:goto L43de10;
case 4447789u:goto L43de2d;
default:goto out_flags;}
L43de10:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4447760u);r4=p;}
r1=LD(u32,4,(16u+r4),4447761u);
ST(u8,1,(0u+r4),0u,4447765u);
r0=LD(u32,4,(0u+r4),4447769u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447772u);r4=p;}
r0=LD(u32,4,(24u+r4),4447773u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4447777u);r4=p;}
r1=LD(u32,4,(20u+r4),4447778u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4447782u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447783u);r4=p;}
{u32 t=4455856u,p=r4-4;ST(u32,4,p,4447789u,4447784u);r4=p;pc=t;goto out;}
L43de2d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4447792u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43de40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4447808u:goto L43de40;
default:goto out_flags;}
L43de40:steps+=6;
r1=LD(u32,4,(4u+r4),4447808u);
ST(u32,4,(4u+r0),r1,4447812u);
r1=LD(u32,4,(8u+r4),4447815u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4447821u);
{pc=LD(u32,4,r4,4447823u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43de60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4447840u:goto L43de60;
default:goto out_flags;}
L43de60:steps+=6;
r1=LD(u32,4,(4u+r4),4447840u);
ST(u32,4,(4u+r0),r1,4447844u);
r1=LD(u32,4,(8u+r4),4447847u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4447853u);
{pc=LD(u32,4,r4,4447855u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43de80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4447872u:goto L43de80;
default:goto out_flags;}
L43de80:steps+=2;
r0=LD(u32,4,(4u+r0),4447872u);
{pc=LD(u32,4,r4,4447875u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43de90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4447888u:goto L43de90;
case 4447915u:goto L43deab;
case 4447919u:goto L43deaf;
case 4447927u:goto L43deb7;
case 4447944u:goto L43dec8;
case 4447989u:goto L43def5;
case 4448002u:goto L43df02;
case 4448006u:goto L43df06;
case 4448019u:goto L43df13;
case 4448023u:goto L43df17;
case 4448038u:goto L43df26;
case 4448043u:goto L43df2b;
case 4448055u:goto L43df37;
case 4448058u:goto L43df3a;
case 4448066u:goto L43df42;
case 4448071u:goto L43df47;
case 4448083u:goto L43df53;
case 4448096u:goto L43df60;
case 4448099u:goto L43df63;
case 4448112u:goto L43df70;
default:goto out_flags;}
L43de90:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4447891u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4447892u);r4=p;}
r5=LD(u32,4,(24u+r4),4447893u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4447897u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4447898u);r4=p;}
r7=LD(u32,4,(36u+r4),4447899u);
r0=r7;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L43df26;
L43deab:steps+=1;
r6=LD(u32,4,(40u+r4),4447915u);
L43deaf:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L43df42;
L43deb7:steps+=7;
r0=LD(u32,4,(44u+r4),4447927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447931u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4447932u);r4=p;}
r1=(24u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4447937u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4447938u);r4=p;}
{u32 t=4453728u,p=r4-4;ST(u32,4,p,4447944u,4447939u);r4=p;pc=t;goto out;}
L43dec8:steps+=20;
r3=LD(u32,4,(36u+r4),4447944u);
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r0;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(32u+r4),4447964u);
r2=r7;
r1=r0;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L43df06;
L43def5:steps+=6;
r2=LD(u32,4,(44u+r4),4447989u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4447993u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4447994u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4447995u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4447996u);r4=p;}
{u32 t=4447888u,p=r4-4;ST(u32,4,p,4448002u,4447997u);r4=p;pc=t;goto out;}
L43df02:steps+=2;
r5=r3;
goto L43df17;
L43df06:steps+=6;
r0=LD(u32,4,(44u+r4),4448006u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4448010u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4448011u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4448012u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4448013u);r4=p;}
{u32 t=4447888u,p=r4-4;ST(u32,4,p,4448019u,4448014u);r4=p;pc=t;goto out;}
L43df13:steps+=1;
r7=LD(u32,4,(32u+r4),4448019u);
L43df17:steps+=6;
r0=r7;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4447919u;goto out_flags;}goto L43deaf;}
L43df26:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L43df3a;
L43df2b:steps+=5;
r0=LD(u32,4,(44u+r4),4448043u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4448047u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4448048u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4448049u);r4=p;}
{u32 t=4454304u,p=r4-4;ST(u32,4,p,4448055u,4448050u);r4=p;pc=t;goto out;}
L43df37:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43df3a:steps+=6;
{u32 x=LD(u32,4,r4,4448058u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4448059u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4448060u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4448061u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4448065u);r4+=4;goto out;}
L43df42:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4448038u;goto out_flags;}goto L43df26;}
L43df47:steps+=5;
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L43df63;
L43df53:steps+=5;
r2=LD(u32,4,(44u+r4),4448083u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4448087u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4448088u);r4=p;}
r0=r5;
{u32 t=4457312u,p=r4-4;ST(u32,4,p,4448096u,4448091u);r4=p;pc=t;goto out;}
L43df60:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43df63:steps+=4;
r3=LD(u32,4,(44u+r4),4448099u);
r1=r7;
r0=r5;
{u32 t=4457392u,p=r4-4;ST(u32,4,p,4448112u,4448107u);r4=p;pc=t;goto out;}
L43df70:steps+=6;
{u32 x=LD(u32,4,r4,4448112u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4448113u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4448114u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4448115u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4448119u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43df80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4448128u:goto L43df80;
default:goto out_flags;}
L43df80:steps+=6;
r1=LD(u32,4,(4u+r4),4448128u);
ST(u32,4,(4u+r0),r1,4448132u);
r1=LD(u32,4,(8u+r4),4448135u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4448141u);
{pc=LD(u32,4,r4,4448143u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43dfa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4448160u:goto L43dfa0;
default:goto out_flags;}
L43dfa0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4448160u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4448161u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4448165u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4448166u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43dfb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4448176u:goto L43dfb0;
case 4448232u:goto L43dfe8;
case 4448236u:goto L43dfec;
case 4448250u:goto L43dffa;
case 4448259u:goto L43e003;
case 4448268u:goto L43e00c;
case 4448282u:goto L43e01a;
case 4448292u:goto L43e024;
case 4448297u:goto L43e029;
case 4448304u:goto L43e030;
case 4448313u:goto L43e039;
default:goto out_flags;}
L43dfb0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4448176u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4448179u);r4=p;}
{u32 x=7863377u,p=r4-4;ST(u32,4,p,x,4448181u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4448186u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4448192u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4448196u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4448197u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4448198u);r4=p;}
r0=LD(u32,4,(8474856u),4448199u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4448206u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4448210u);
ST(u32,4,(4294967280u+r5),r4,4448216u);
r7=r1;
r6=LD(u32,4,(8u+r5),4448221u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4448226u);
ST(u32,4,(4294967292u+r5),r3,4448229u);
L43dfe8:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43e039;
L43dfec:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4448236u);
ST(u32,4,(4294967268u+r5),r6,4448239u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4448244u);
if(zf)goto L43e00c;
L43dffa:steps+=3;
r1=LD(u32,4,(12u+r5),4448250u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4448253u);r4=p;}
{u32 t=4443376u,p=r4-4;ST(u32,4,p,4448259u,4448254u);r4=p;pc=t;goto out;}
L43e003:steps+=3;
r0=LD(u32,4,(12u+r5),4448259u);
r1=LD(u32,4,(16u+r0),4448262u);
ST(u32,4,(16u+r6),r1,4448265u);
L43e00c:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4448274u);
ST(u32,4,(8u+r5),r6,4448277u);
{if(steps>=X->end){pc=4448232u;goto out_flags;}goto L43dfe8;}
L43e01a:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4448282u);
r7=LD(u32,4,(8u+r5),4448285u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e030;
L43e024:steps+=1;
{u32 t=4452336u,p=r4-4;ST(u32,4,p,4448297u,4448292u);r4=p;pc=t;goto out;}
L43e029:steps+=3;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4448292u;goto out_flags;}goto L43e024;}
L43e030:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4448306u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4448307u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4448313u,4448308u);r4=p;pc=t;goto out;}
L43e039:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4448313u);
ST(u32,4,(0u+X->fs),r1,4448316u);
{u32 x=LD(u32,4,r4,4448323u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4448324u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4448325u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4448326u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4448329u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4448330u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
