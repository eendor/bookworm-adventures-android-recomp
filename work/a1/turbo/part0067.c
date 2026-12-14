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
u32 a1_f532a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5450288u:goto L532a30;
case 5450366u:goto L532a7e;
case 5450388u:goto L532a94;
case 5450411u:goto L532aab;
case 5450463u:goto L532adf;
default:goto out_flags;}
L532a30:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5450288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5450294u);r4=p;}
{u32 x=7826888u,p=r4-4;ST(u32,4,p,x,5450296u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5450301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5450307u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5450311u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5450318u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5450323u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5450329u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,5450331u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,5450340u);
ST(u32,4,(36u+r4),0u,5450348u);
ST(u8,1,(20u+r4),0u,5450356u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5450366u,5450361u);r4=p;pc=t;goto out;}
L532a7e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5450370u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,5450375u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5450388u,5450383u);r4=p;pc=t;goto out;}
L532a94:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5450388u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5450397u);r4=p;}
ST(u32,4,(44u+r4),7964372u,5450398u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5450411u,5450406u);r4=p;pc=t;goto out;}
L532aab:steps+=1;
X->fpc=5450411u;X->fault=2;goto fault;
L532adf:steps+=1;
{pc=5468320u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5450480u:goto L532af0;
default:goto out_flags;}
L532af0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5450483u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5450496u:goto L532b00;
default:goto out_flags;}
L532b00:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5450499u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5450512u:goto L532b10;
case 5450537u:goto L532b29;
case 5450544u:goto L532b30;
case 5450552u:goto L532b38;
case 5450562u:goto L532b42;
case 5450563u:goto L532b43;
default:goto out_flags;}
L532b10:steps+=8;
r1=LD(u32,4,(4u+r6),5450512u);
r0=LD(u32,4,(0u+r1),5450515u);
ST(u32,4,(0u+r1),r1,5450517u);
r1=LD(u32,4,(4u+r6),5450519u);
ST(u32,4,(4u+r1),r1,5450522u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5450525u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),0u,5450528u);
if(zf)goto L532b43;
L532b29:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5450537u);r4=p;}
r3=(0u+r3);
L532b30:steps+=3;
r7=LD(u32,4,(0u+r0),5450544u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5450546u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5450552u,5450547u);r4=p;pc=t;goto out;}
L532b38:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),5450555u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!zf){if(steps>=X->end){pc=5450544u;goto out_flags;}goto L532b30;}
L532b42:steps+=1;
{u32 x=LD(u32,4,r4,5450562u);r4+=4;r7=x;}
L532b43:steps+=1;
{pc=LD(u32,4,r4,5450563u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5450576u:goto L532b50;
case 5450586u:goto L532b5a;
case 5450590u:goto L532b5e;
case 5450596u:goto L532b64;
case 5450603u:goto L532b6b;
case 5450609u:goto L532b71;
case 5450616u:goto L532b78;
case 5450644u:goto L532b94;
default:goto out_flags;}
L532b50:steps+=2;
r1=1u;
{u32 t=5468416u,p=r4-4;ST(u32,4,p,5450586u,5450581u);r4=p;pc=t;goto out;}
L532b5a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532b64;
L532b5e:steps+=2;
r1=LD(u32,4,(4u+r4),5450590u);
ST(u32,4,(0u+r0),r1,5450594u);
L532b64:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532b71;
L532b6b:steps+=2;
r2=LD(u32,4,(8u+r4),5450603u);
ST(u32,4,(0u+r1),r2,5450607u);
L532b71:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532b94;
L532b78:steps+=10;
r2=LD(u32,4,(0u+r6),5450616u);
ST(u32,4,(0u+r1),r2,5450618u);
r2=LD(u32,4,(4u+r6),5450620u);
ST(u32,4,(4u+r1),r2,5450623u);
r2=LD(u32,4,(8u+r6),5450626u);
ST(u32,4,(8u+r1),r2,5450629u);
r2=LD(u32,4,(12u+r6),5450632u);
ST(u32,4,(12u+r1),r2,5450635u);
r2=LD(u32,4,(16u+r6),5450638u);
ST(u32,4,(16u+r1),r2,5450641u);
L532b94:steps+=1;
{pc=LD(u32,4,r4,5450644u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5450656u:goto L532ba0;
case 5450706u:goto L532bd2;
case 5450743u:goto L532bf7;
case 5450765u:goto L532c0d;
case 5450788u:goto L532c24;
default:goto out_flags;}
L532ba0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5450656u);r4=p;}
{u32 x=7826840u,p=r4-4;ST(u32,4,p,x,5450658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5450663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5450669u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5450673u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5450680u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5450685u);
r0=LD(u32,4,(8u+r1),5450691u);
r2=214748364u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L532c24;
L532bd2:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5450706u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,5450708u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5450717u);
ST(u32,4,(32u+r4),0u,5450725u);
ST(u8,1,(16u+r4),0u,5450733u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5450743u,5450738u);r4=p;pc=t;goto out;}
L532bf7:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5450747u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5450752u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5450765u,5450760u);r4=p;pc=t;goto out;}
L532c0d:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5450765u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5450774u);r4=p;}
ST(u32,4,(40u+r4),7964372u,5450775u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5450788u,5450783u);r4=p;pc=t;goto out;}
L532c24:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5450791u);
r1=LD(u32,4,(72u+r4),5450794u);
ST(u32,4,(0u+X->fs),r1,5450798u);
{u32 x=LD(u32,4,r4,5450805u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5450809u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5450864u:goto L532c70;
case 5450904u:goto L532c98;
default:goto out_flags;}
L532c70:steps+=2;
r1=1u;
{pc=5468416u;goto out_flags;}
L532c98:steps+=1;
{pc=LD(u32,4,r4,5450904u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5450928u:goto L532cb0;
default:goto out_flags;}
L532cb0:steps+=2;
r0=268435455u;
{pc=LD(u32,4,r4,5450933u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5450944u:goto L532cc0;
case 5451022u:goto L532d0e;
case 5451044u:goto L532d24;
case 5451067u:goto L532d3b;
case 5451103u:goto L532d5f;
case 5451139u:goto L532d83;
case 5451149u:goto L532d8d;
case 5451154u:goto L532d92;
case 5451186u:goto L532db2;
case 5451210u:goto L532dca;
case 5451226u:goto L532dda;
case 5451231u:goto L532ddf;
default:goto out_flags;}
L532cc0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5450944u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5450950u);r4=p;}
{u32 x=7826792u,p=r4-4;ST(u32,4,p,x,5450952u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5450957u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5450963u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5450967u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5450974u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5450979u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5450985u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,5450987u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,5450996u);
ST(u32,4,(36u+r4),0u,5451004u);
ST(u8,1,(20u+r4),0u,5451012u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5451022u,5451017u);r4=p;pc=t;goto out;}
L532d0e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5451026u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,5451031u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5451044u,5451039u);r4=p;pc=t;goto out;}
L532d24:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5451044u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5451053u);r4=p;}
ST(u32,4,(44u+r4),7964372u,5451054u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5451067u,5451062u);r4=p;pc=t;goto out;}
L532d3b:steps+=1;
X->fpc=5451067u;X->fault=2;goto fault;
L532d5f:steps+=1;
{pc=5468560u;goto out_flags;}
L532d83:steps+=4;
r2=LD(u32,4,(0u+r6),5451139u);
r0=LD(u32,4,(4u+r6),5451141u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5451144u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532d92;
L532d8d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5451154u,5451149u);r4=p;pc=t;goto out;}
L532d92:steps+=5;
r1=LD(u32,4,(4u+r6),5451154u);
r2=LD(u32,4,(0u+r1),5451157u);
ST(u32,4,(4u+r6),r2,5451159u);
r0=r7;
{pc=LD(u32,4,r4,5451164u);r4+=4;goto out;}
L532db2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5451188u);
{pc=LD(u32,4,r4,5451190u);r4+=4;goto out;}
L532dca:steps+=6;
r0=LD(u32,4,(4u+r6),5451210u);
r0=LD(u32,4,(4u+r0),5451213u);
r1=LD(u32,4,(0u+r6),5451216u);
ST(u32,4,(4u+r6),r0,5451218u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5451221u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532ddf;
L532dda:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5451231u,5451226u);r4=p;pc=t;goto out;}
L532ddf:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5451233u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5451248u:goto L532df0;
case 5451284u:goto L532e14;
case 5451289u:goto L532e19;
case 5451325u:goto L532e3d;
case 5451340u:goto L532e4c;
case 5451345u:goto L532e51;
case 5451350u:goto L532e56;
case 5451370u:goto L532e6a;
case 5451375u:goto L532e6f;
case 5451402u:goto L532e8a;
case 5451407u:goto L532e8f;
default:goto out_flags;}
L532df0:steps+=2;
r0=LD(u32,4,(4u+r0),5451248u);
{pc=LD(u32,4,r4,5451251u);r4+=4;goto out;}
L532e14:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5451289u,5451284u);r4=p;pc=t;goto out;}
L532e19:steps+=4;
ST(u32,4,(0u+r7),r6,5451289u);
ST(u32,4,(4u+r7),r3,5451291u);
r0=r7;
{pc=LD(u32,4,r4,5451296u);r4+=4;goto out;}
L532e3d:steps+=6;
r0=LD(u32,4,(4u+r6),5451325u);
r1=LD(u32,4,(0u+r6),5451328u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5451335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L532e51;
L532e4c:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5451340u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L532e56;
L532e51:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5451350u,5451345u);r4=p;pc=t;goto out;}
L532e56:steps+=4;
{u32 x=LD(u32,4,(4u+r6),5451350u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5451350u);}
r0=r6;
{u32 x=LD(u32,4,r4,5451355u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5451356u);r4+=4;goto out;}
L532e6a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5451375u,5451370u);r4=p;pc=t;goto out;}
L532e6f:steps+=4;
r0=LD(u32,4,(4u+r7),5451375u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5451378u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5451384u);r4+=4;goto out;}
L532e8a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5451407u,5451402u);r4=p;pc=t;goto out;}
L532e8f:steps+=6;
r0=LD(u32,4,(4u+r7),5451407u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5451412u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5451420u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5451424u:goto L532ea0;
case 5451434u:goto L532eaa;
case 5451438u:goto L532eae;
case 5451444u:goto L532eb4;
case 5451451u:goto L532ebb;
case 5451457u:goto L532ec1;
case 5451464u:goto L532ec8;
case 5451474u:goto L532ed2;
default:goto out_flags;}
L532ea0:steps+=2;
r1=1u;
{u32 t=5468656u,p=r4-4;ST(u32,4,p,5451434u,5451429u);r4=p;pc=t;goto out;}
L532eaa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532eb4;
L532eae:steps+=2;
r1=LD(u32,4,(4u+r4),5451438u);
ST(u32,4,(0u+r0),r1,5451442u);
L532eb4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532ec1;
L532ebb:steps+=2;
r2=LD(u32,4,(8u+r4),5451451u);
ST(u32,4,(0u+r1),r2,5451455u);
L532ec1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532ed2;
L532ec8:steps+=4;
r2=LD(u32,4,(0u+r6),5451464u);
ST(u32,4,(0u+r1),r2,5451466u);
r2=LD(u32,4,(4u+r6),5451468u);
ST(u32,4,(4u+r1),r2,5451471u);
L532ed2:steps+=1;
{pc=LD(u32,4,r4,5451474u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5451488u:goto L532ee0;
case 5451538u:goto L532f12;
case 5451575u:goto L532f37;
case 5451597u:goto L532f4d;
case 5451620u:goto L532f64;
default:goto out_flags;}
L532ee0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5451488u);r4=p;}
{u32 x=7826744u,p=r4-4;ST(u32,4,p,x,5451490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5451495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5451501u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5451505u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5451512u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5451517u);
r0=LD(u32,4,(8u+r1),5451523u);
r2=536870911u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L532f64;
L532f12:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5451538u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,5451540u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5451549u);
ST(u32,4,(32u+r4),0u,5451557u);
ST(u8,1,(16u+r4),0u,5451565u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5451575u,5451570u);r4=p;pc=t;goto out;}
L532f37:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5451579u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5451584u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5451597u,5451592u);r4=p;pc=t;goto out;}
L532f4d:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5451597u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5451606u);r4=p;}
ST(u32,4,(40u+r4),7964372u,5451607u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5451620u,5451615u);r4=p;pc=t;goto out;}
L532f64:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5451623u);
r1=LD(u32,4,(72u+r4),5451626u);
ST(u32,4,(0u+X->fs),r1,5451630u);
{u32 x=LD(u32,4,r4,5451637u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5451641u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f532fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5451680u:goto L532fa0;
case 5451704u:goto L532fb8;
case 5451746u:goto L532fe2;
case 5451770u:goto L532ffa;
case 5451780u:goto L533004;
case 5451785u:goto L533009;
case 5451802u:goto L53301a;
case 5451818u:goto L53302a;
case 5451823u:goto L53302f;
default:goto out_flags;}
L532fa0:steps+=2;
r1=1u;
{pc=5468656u;goto out_flags;}
L532fb8:steps+=1;
{pc=LD(u32,4,r4,5451704u);r4+=4;goto out;}
L532fe2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5451748u);
{pc=LD(u32,4,r4,5451750u);r4+=4;goto out;}
L532ffa:steps+=4;
r0=LD(u32,4,(0u+r6),5451770u);
r1=LD(u32,4,(4u+r6),5451772u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5451775u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L533009;
L533004:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5451785u,5451780u);r4=p;pc=t;goto out;}
L533009:steps+=3;
r0=LD(u32,4,(4u+r6),5451785u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5451791u);r4+=4;goto out;}
L53301a:steps+=6;
r0=LD(u32,4,(4u+r6),5451802u);
r0=LD(u32,4,(4u+r0),5451805u);
r1=LD(u32,4,(0u+r6),5451808u);
ST(u32,4,(4u+r6),r0,5451810u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5451813u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53302f;
L53302a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5451823u,5451818u);r4=p;pc=t;goto out;}
L53302f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5451825u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f533040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5451840u:goto L533040;
default:goto out_flags;}
L533040:steps+=2;
r0=LD(u32,4,(4u+r0),5451840u);
{pc=LD(u32,4,r4,5451843u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f533050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5451856u:goto L533050;
case 5451871u:goto L53305f;
case 5451876u:goto L533064;
default:goto out_flags;}
L533050:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5451856u);r4=p;}
r3=LD(u32,4,(4u+r7),5451857u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),5451860u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5451863u);
if((cf|zf))goto L533064;
L53305f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5451876u,5451871u);r4=p;pc=t;goto out;}
L533064:steps+=5;
ST(u32,4,(4u+r6),r3,5451876u);
ST(u32,4,(0u+r6),r7,5451879u);
r0=r6;
{u32 x=LD(u32,4,r4,5451883u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5451884u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f533070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5451888u:goto L533070;
case 5451903u:goto L53307f;
case 5451908u:goto L533084;
default:goto out_flags;}
L533070:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5451888u);r4=p;}
r3=LD(u32,4,(8u+r7),5451889u);
{u32 x=LD(u32,4,(4u+r7),5451892u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5451895u);
if((cf|zf))goto L533084;
L53307f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5451908u,5451903u);r4=p;pc=t;goto out;}
L533084:steps+=5;
ST(u32,4,(4u+r6),r3,5451908u);
ST(u32,4,(0u+r6),r7,5451911u);
r0=r6;
{u32 x=LD(u32,4,r4,5451915u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5451916u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5330a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5451936u:goto L5330a0;
case 5451951u:goto L5330af;
case 5451957u:goto L5330b5;
case 5451962u:goto L5330ba;
case 5451974u:goto L5330c6;
case 5452003u:goto L5330e3;
case 5452013u:goto L5330ed;
default:goto out_flags;}
L5330a0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5451936u);r4=p;}
r3=LD(u32,4,(12u+r4),5451937u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5451943u);r4=p;}
r5=LD(u32,4,(12u+r4),5451944u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5451948u);r4=p;}
if(zf)goto L5330b5;
L5330af:steps+=2;
{u32 x=r3,y=(LD(u32,4,(28u+r4),5451951u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5330ba;
L5330b5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5451962u,5451957u);r4=p;pc=t;goto out;}
L5330ba:steps+=4;
r6=LD(u32,4,(24u+r4),5451962u);
r0=LD(u32,4,(32u+r4),5451966u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5330ed;
L5330c6:steps+=10;
r3=LD(u32,4,(8u+r7),5451974u);
ST(u8,1,(16u+r4),0u,5451977u);
r1=LD(u32,4,(16u+r4),5451982u);
r2=LD(u32,4,(16u+r4),5451986u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5451990u);r4=p;}
r1=LD(u32,4,(20u+r4),5451991u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5451995u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5451996u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5451997u);r4=p;}
{u32 t=5472800u,p=r4-4;ST(u32,4,p,5452003u,5451998u);r4=p;pc=t;goto out;}
L5330e3:steps+=3;
r3=LD(u32,4,(36u+r4),5452003u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,5452010u);
L5330ed:steps+=7;
ST(u32,4,(4u+r5),r6,5452013u);
{u32 x=LD(u32,4,r4,5452016u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r3,5452017u);
r0=r5;
{u32 x=LD(u32,4,r4,5452022u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5452023u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5452024u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f533110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5452048u:goto L533110;
case 5452101u:goto L533145;
case 5452108u:goto L53314c;
case 5452112u:goto L533150;
case 5452134u:goto L533166;
case 5452145u:goto L533171;
case 5452149u:goto L533175;
case 5452153u:goto L533179;
case 5452175u:goto L53318f;
case 5452186u:goto L53319a;
case 5452191u:goto L53319f;
case 5452195u:goto L5331a3;
case 5452199u:goto L5331a7;
case 5452221u:goto L5331bd;
case 5452231u:goto L5331c7;
case 5452246u:goto L5331d6;
case 5452250u:goto L5331da;
case 5452252u:goto L5331dc;
case 5452256u:goto L5331e0;
case 5452260u:goto L5331e4;
case 5452282u:goto L5331fa;
case 5452288u:goto L533200;
case 5452295u:goto L533207;
case 5452300u:goto L53320c;
case 5452304u:goto L533210;
case 5452311u:goto L533217;
case 5452316u:goto L53321c;
case 5452323u:goto L533223;
case 5452361u:goto L533249;
case 5452393u:goto L533269;
case 5452431u:goto L53328f;
case 5452441u:goto L533299;
case 5452463u:goto L5332af;
case 5452472u:goto L5332b8;
case 5452478u:goto L5332be;
case 5452481u:goto L5332c1;
case 5452523u:goto L5332eb;
case 5452532u:goto L5332f4;
case 5452535u:goto L5332f7;
case 5452544u:goto L533300;
case 5452579u:goto L533323;
case 5452594u:goto L533332;
case 5452638u:goto L53335e;
case 5452654u:goto L53336e;
case 5452674u:goto L533382;
case 5452689u:goto L533391;
case 5452700u:goto L53339c;
case 5452708u:goto L5333a4;
default:goto out_flags;}
L533110:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5452048u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5452051u);r4=p;}
{u32 x=7826704u,p=r4-4;ST(u32,4,p,x,5452053u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5452058u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5452064u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5452068u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5452069u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5452070u);r4=p;}
r0=LD(u32,4,(8474856u),5452071u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5452078u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5452082u);
ST(u32,4,(4294967280u+r5),r4,5452088u);
r3=r1;
r0=(4294967176u+r5);
{u32 t=5440704u,p=r4-4;ST(u32,4,p,5452101u,5452096u);r4=p;pc=t;goto out;}
L533145:steps+=3;
r7=LD(u32,4,(4u+r3),5452101u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L533150;
L53314c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L533166;
L533150:steps+=8;
r1=LD(u32,4,(12u+r3),5452112u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5452122u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5452122u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L533166:steps+=3;
r1=LD(u32,4,(8u+r5),5452134u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5333a4;
L533171:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L533179;
L533175:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L53318f;
L533179:steps+=8;
r2=LD(u32,4,(8u+r3),5452153u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5452163u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5452163u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53318f:steps+=4;
r2=51130563u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53319f;
L53319a:steps+=1;
{u32 t=5452736u,p=r4-4;ST(u32,4,p,5452191u,5452186u);r4=p;pc=t;goto out;}
L53319f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5331a7;
L5331a3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5331bd;
L5331a7:steps+=8;
r2=LD(u32,4,(8u+r3),5452199u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5452209u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5452209u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5331bd:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L533300;
L5331c7:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=51130563u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5331da;
L5331d6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5331dc;
L5331da:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5331dc:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5331e4;
L5331e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5331fa;
L5331e4:steps+=8;
r2=LD(u32,4,(8u+r3),5452260u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5452270u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5452270u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5331fa:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53320c;
L533200:steps+=2;
r1=r3;
{u32 t=5436928u,p=r4-4;ST(u32,4,p,5452295u,5452290u);r4=p;pc=t;goto out;}
L533207:steps+=2;
r6=r0;
{u32 x=r6,y=(LD(u32,4,(8u+r5),5452297u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L53320c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L53321c;
L533210:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5452304u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5452311u,5452306u);r4=p;pc=t;goto out;}
L533217:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L533223;
L53321c:steps+=2;
r1=r6;
{u32 t=5468960u,p=r4-4;ST(u32,4,p,5452323u,5452318u);r4=p;pc=t;goto out;}
L533223:steps+=13;
ST(u32,4,(4294967292u+r5),0u,5452323u);
r2=LD(u32,4,(8u+r5),5452330u);
ST(u8,1,(4294967272u+r5),0u,5452333u);
r1=LD(u32,4,(4294967272u+r5),5452337u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5452340u);r4=p;}
r1=LD(u32,4,(16u+r5),5452341u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5452344u);r4=p;}
ST(u32,4,(4294967276u+r5),r0,5452345u);
r0=LD(u32,4,(4u+r3),5452348u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5452351u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5452352u);r4=p;}
r0=LD(u32,4,(4294967276u+r5),5452353u);
{u32 t=5483584u,p=r4-4;ST(u32,4,p,5452361u,5452356u);r4=p;pc=t;goto out;}
L533249:steps+=12;
r1=LD(u32,4,(8u+r5),5452361u);
r7=LD(u32,4,(8u+r5),5452364u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967272u+r5),0u,5452370u);
r2=LD(u32,4,(4294967272u+r5),5452374u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5452377u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5452378u);r4=p;}
ST(u32,4,(4294967268u+r5),r0,5452379u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5452382u);r4=p;}
r2=(4294967176u+r5);
r0=r7;
{u32 t=5474816u,p=r4-4;ST(u32,4,p,5452393u,5452388u);r4=p;pc=t;goto out;}
L533269:steps+=15;
r0=LD(u32,4,(4294967268u+r5),5452393u);
r1=LD(u32,4,(8u+r3),5452396u);
r2=r7;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(8u+r5),0u,5452409u);
r2=LD(u32,4,(8u+r5),5452413u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5452416u);r4=p;}
r2=LD(u32,4,(8u+r5),5452417u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5452420u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5452421u);r4=p;}
r1=LD(u32,4,(16u+r5),5452422u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5452425u);r4=p;}
{u32 t=5483584u,p=r4-4;ST(u32,4,p,5452431u,5452426u);r4=p;pc=t;goto out;}
L53328f:steps+=4;
r0=LD(u32,4,(4u+r3),5452431u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5332af;
L533299:steps+=8;
r1=LD(u32,4,(8u+r3),5452441u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5452451u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5452451u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5332af:steps+=4;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(4u+r3),5452465u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5332c1;
L5332b8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5452472u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5452478u,5452473u);r4=p;pc=t;goto out;}
L5332be:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5332c1:steps+=17;
r0=LD(u32,4,(4294967276u+r5),5452481u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r3),r6,5452494u);
ST(u32,4,(8u+r3),r7,5452497u);
ST(u32,4,(4u+r3),r0,5452500u);
r1=LD(u32,4,(4294967284u+r5),5452503u);
ST(u32,4,(0u+X->fs),r1,5452506u);
{u32 x=LD(u32,4,r4,5452513u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5452514u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5452515u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5452516u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5452519u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5452520u);r4+=16;goto out;}
L5332eb:steps+=3;
r2=LD(u32,4,(4294967276u+r5),5452523u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5452526u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5452532u,5452527u);r4=p;pc=t;goto out;}
L5332f4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5332f7:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5452535u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5452537u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5452544u,5452539u);r4=p;pc=t;goto out;}
L533300:steps+=14;
r7=LD(u32,4,(8u+r3),5452544u);
r6=LD(u32,4,(16u+r5),5452547u);
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5452559u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5452559u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
r0=r1;
if(!cf)goto L53336e;
L533323:steps+=6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(4294967276u+r5),r0,5452582u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5452587u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5452588u);r4=p;}
{u32 t=5468832u,p=r4-4;ST(u32,4,p,5452594u,5452589u);r4=p;pc=t;goto out;}
L533332:steps+=14;
ST(u32,4,(4294967292u+r5),2u,5452594u);
r7=LD(u32,4,(8u+r3),5452601u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(8u+r5),5452608u);
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5452616u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5452616u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967176u+r5);
{u32 t=5462384u,p=r4-4;ST(u32,4,p,5452638u,5452633u);r4=p;pc=t;goto out;}
L53335e:steps+=6;
r0=LD(u32,4,(4294967276u+r5),5452638u);
{u32 x=LD(u32,4,(8u+r3),5452641u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5452641u);}
r2=LD(u32,4,(8u+r3),5452644u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(16u+r5),5452649u);
goto L53339c;
L53336e:steps+=8;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5452661u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5452662u);r4=p;}
ST(u32,4,(4294967276u+r5),r0,5452663u);
ST(u32,4,(8u+r5),r1,5452666u);
{u32 t=5468832u,p=r4-4;ST(u32,4,p,5452674u,5452669u);r4=p;pc=t;goto out;}
L533382:steps+=6;
r2=LD(u32,4,(8u+r5),5452674u);
ST(u32,4,(8u+r3),r0,5452677u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5452680u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5452681u);r4=p;}
r3=r6;
{u32 t=5468912u,p=r4-4;ST(u32,4,p,5452689u,5452684u);r4=p;pc=t;goto out;}
L533391:steps+=4;
r0=LD(u32,4,(4294967276u+r5),5452689u);
r2=(0u+r0+(r6<<0));
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
L53339c:steps+=2;
r3=(4294967176u+r5);
{u32 t=5468880u,p=r4-4;ST(u32,4,p,5452708u,5452703u);r4=p;pc=t;goto out;}
L5333a4:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5452708u);
ST(u32,4,(0u+X->fs),r1,5452711u);
{u32 x=LD(u32,4,r4,5452718u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5452719u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5452720u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5452721u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5452724u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5452725u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5333c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5452736u:goto L5333c0;
case 5452808u:goto L533408;
case 5452830u:goto L53341e;
case 5452853u:goto L533435;
case 5452911u:goto L53346f;
default:goto out_flags;}
L5333c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5452736u);r4=p;}
{u32 x=7826664u,p=r4-4;ST(u32,4,p,x,5452738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5452743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5452749u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5452753u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5452760u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5452765u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5452771u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,5452773u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5452782u);
ST(u32,4,(32u+r4),0u,5452790u);
ST(u8,1,(16u+r4),0u,5452798u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5452808u,5452803u);r4=p;pc=t;goto out;}
L533408:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5452812u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5452817u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5452830u,5452825u);r4=p;pc=t;goto out;}
L53341e:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5452830u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5452839u);r4=p;}
ST(u32,4,(40u+r4),7964372u,5452840u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5452853u,5452848u);r4=p;pc=t;goto out;}
L533435:steps+=1;
X->fpc=5452853u;X->fault=2;goto fault;
L53346f:steps+=1;
{pc=5468960u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f533480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5452928u:goto L533480;
case 5452943u:goto L53348f;
case 5452948u:goto L533494;
default:goto out_flags;}
L533480:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5452928u);r4=p;}
r3=LD(u32,4,(4u+r7),5452929u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),5452932u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5452935u);
if((cf|zf))goto L533494;
L53348f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5452948u,5452943u);r4=p;pc=t;goto out;}
L533494:steps+=5;
ST(u32,4,(4u+r6),r3,5452948u);
ST(u32,4,(0u+r6),r7,5452951u);
r0=r6;
{u32 x=LD(u32,4,r4,5452955u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5452956u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5334a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5452960u:goto L5334a0;
case 5452975u:goto L5334af;
case 5452980u:goto L5334b4;
default:goto out_flags;}
L5334a0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5452960u);r4=p;}
r3=LD(u32,4,(8u+r7),5452961u);
{u32 x=LD(u32,4,(4u+r7),5452964u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5452967u);
if((cf|zf))goto L5334b4;
L5334af:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5452980u,5452975u);r4=p;pc=t;goto out;}
L5334b4:steps+=5;
ST(u32,4,(4u+r6),r3,5452980u);
ST(u32,4,(0u+r6),r7,5452983u);
r0=r6;
{u32 x=LD(u32,4,r4,5452987u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5452988u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5334c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5452992u:goto L5334c0;
default:goto out_flags;}
L5334c0:steps+=2;
r0=76695844u;
{pc=LD(u32,4,r4,5452997u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5334d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5453008u:goto L5334d0;
case 5453023u:goto L5334df;
case 5453029u:goto L5334e5;
case 5453034u:goto L5334ea;
case 5453046u:goto L5334f6;
case 5453074u:goto L533512;
case 5453092u:goto L533524;
case 5453098u:goto L53352a;
default:goto out_flags;}
L5334d0:steps+=7;
r0=LD(u32,4,(8u+r4),5453008u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5453014u);r4=p;}
r5=LD(u32,4,(8u+r4),5453015u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5453019u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5453020u);r4=p;}
if(zf)goto L5334e5;
L5334df:steps+=2;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5453023u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5334ea;
L5334e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5453034u,5453029u);r4=p;pc=t;goto out;}
L5334ea:steps+=4;
r6=LD(u32,4,(24u+r4),5453034u);
r7=LD(u32,4,(32u+r4),5453038u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53352a;
L5334f6:steps+=9;
r0=LD(u32,4,(8u+r3),5453046u);
ST(u8,1,(16u+r4),0u,5453049u);
r1=LD(u32,4,(16u+r4),5453054u);
r2=LD(u32,4,(16u+r4),5453058u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5453062u);r4=p;}
r1=LD(u32,4,(20u+r4),5453063u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5453067u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5453068u);r4=p;}
{u32 t=5473088u,p=r4-4;ST(u32,4,p,5453074u,5453069u);r4=p;pc=t;goto out;}
L533512:steps+=7;
r2=LD(u32,4,(28u+r4),5453074u);
r7=r0;
r0=LD(u32,4,(8u+r3),5453080u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5453083u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5453084u);r4=p;}
r0=r7;
{u32 t=5473184u,p=r4-4;ST(u32,4,p,5453092u,5453087u);r4=p;pc=t;goto out;}
L533524:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r3),r7,5453095u);
L53352a:steps+=8;
r1=LD(u32,4,(20u+r4),5453098u);
{u32 x=LD(u32,4,r4,5453102u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,5453103u);
{u32 x=LD(u32,4,r4,5453106u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5453107u);
r0=r5;
{u32 x=LD(u32,4,r4,5453112u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5453113u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f533540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5453120u:goto L533540;
case 5453135u:goto L53354f;
default:goto out_flags;}
L533540:steps+=5;
r0=LD(u32,4,(4u+r4),5453120u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5453124u);r4=p;}
r0=LD(u32,4,(8u+r4),5453125u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5453129u);r4=p;}
{u32 t=5473184u,p=r4-4;ST(u32,4,p,5453135u,5453130u);r4=p;pc=t;goto out;}
L53354f:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5453138u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f533560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5453152u:goto L533560;
case 5453212u:goto L53359c;
case 5453224u:goto L5335a8;
case 5453248u:goto L5335c0;
case 5453258u:goto L5335ca;
case 5453262u:goto L5335ce;
case 5453266u:goto L5335d2;
case 5453290u:goto L5335ea;
case 5453302u:goto L5335f6;
case 5453307u:goto L5335fb;
case 5453311u:goto L5335ff;
case 5453315u:goto L533603;
case 5453339u:goto L53361b;
case 5453352u:goto L533628;
case 5453367u:goto L533637;
case 5453371u:goto L53363b;
case 5453373u:goto L53363d;
case 5453377u:goto L533641;
case 5453381u:goto L533645;
case 5453405u:goto L53365d;
case 5453414u:goto L533666;
case 5453421u:goto L53366d;
case 5453426u:goto L533672;
case 5453430u:goto L533676;
case 5453437u:goto L53367d;
case 5453445u:goto L533685;
case 5453452u:goto L53368c;
case 5453455u:goto L53368f;
case 5453487u:goto L5336af;
case 5453520u:goto L5336d0;
case 5453566u:goto L5336fe;
case 5453576u:goto L533708;
case 5453600u:goto L533720;
case 5453609u:goto L533729;
case 5453622u:goto L533736;
case 5453631u:goto L53373f;
case 5453634u:goto L533742;
case 5453675u:goto L53376b;
case 5453687u:goto L533777;
case 5453693u:goto L53377d;
case 5453705u:goto L533789;
case 5453753u:goto L5337b9;
case 5453773u:goto L5337cd;
case 5453816u:goto L5337f8;
case 5453846u:goto L533816;
case 5453851u:goto L53381b;
case 5453888u:goto L533840;
case 5453897u:goto L533849;
case 5453923u:goto L533863;
case 5453936u:goto L533870;
case 5453952u:goto L533880;
case 5453955u:goto L533883;
case 5453965u:goto L53388d;
case 5453974u:goto L533896;
case 5453977u:goto L533899;
case 5454000u:goto L5338b0;
case 5454009u:goto L5338b9;
case 5454012u:goto L5338bc;
case 5454036u:goto L5338d4;
default:goto out_flags;}
L533560:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5453152u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5453155u);r4=p;}
{u32 x=7826616u,p=r4-4;ST(u32,4,p,x,5453157u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5453162u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5453168u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5453172u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967272u+r5),r0,5453179u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5453182u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5453183u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5453184u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5453185u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5453189u);
ST(u32,4,(4294967280u+r5),r4,5453195u);
r0=(4294967216u+r5);
r3=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5453203u);r4=p;}
ST(u32,4,(4294967212u+r5),r3,5453204u);
{u32 t=5461232u,p=r4-4;ST(u32,4,p,5453212u,5453207u);r4=p;pc=t;goto out;}
L53359c:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r5),r7,5453214u);
r1=LD(u32,4,(4u+r3),5453217u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5335c0;
L5335a8:steps+=9;
r6=LD(u32,4,(12u+r3),5453224u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5453234u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5453234u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5335c0:steps+=2;
{u32 x=LD(u32,4,(8u+r5),5453248u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L533883;
L5335ca:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5335d2;
L5335ce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5335ea;
L5335d2:steps+=9;
r6=LD(u32,4,(8u+r3),5453266u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5453276u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5453276u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5335ea:steps+=4;
r2=76695844u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(8u+r5),5453297u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5335fb;
L5335f6:steps+=1;
{u32 t=5454048u,p=r4-4;ST(u32,4,p,5453307u,5453302u);r4=p;pc=t;goto out;}
L5335fb:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L533603;
L5335ff:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L53361b;
L533603:steps+=9;
r6=LD(u32,4,(8u+r3),5453315u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5453325u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5453325u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53361b:steps+=4;
r2=LD(u32,4,(8u+r5),5453339u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L533789;
L533628:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=76695844u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53363b;
L533637:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L53363d;
L53363b:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L53363d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L533645;
L533641:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L53365d;
L533645:steps+=9;
r6=LD(u32,4,(8u+r3),5453381u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5453391u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5453391u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53365d:steps+=4;
r1=LD(u32,4,(8u+r5),5453405u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L533672;
L533666:steps+=2;
r1=r3;
{u32 t=5437152u,p=r4-4;ST(u32,4,p,5453421u,5453416u);r4=p;pc=t;goto out;}
L53366d:steps+=2;
r7=r0;
{u32 x=r7,y=(LD(u32,4,(8u+r5),5453423u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L533672:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L533685;
L533676:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5453430u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5453437u,5453432u);r4=p;pc=t;goto out;}
L53367d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967204u+r5),r0,5453440u);
goto L53368f;
L533685:steps+=2;
r1=r7;
{u32 t=5469216u,p=r4-4;ST(u32,4,p,5453452u,5453447u);r4=p;pc=t;goto out;}
L53368c:steps+=1;
ST(u32,4,(4294967204u+r5),r0,5453452u);
L53368f:steps+=12;
ST(u8,1,(4294967292u+r5),1u,5453455u);
r1=LD(u32,4,(4u+r3),5453459u);
ST(u8,1,(4294967212u+r5),0u,5453462u);
r2=LD(u32,4,(4294967212u+r5),5453466u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5453469u);r4=p;}
r2=LD(u32,4,(4294967212u+r5),5453470u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5453473u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5453474u);r4=p;}
ST(u32,4,(4294967208u+r5),r0,5453475u);
r0=LD(u32,4,(16u+r5),5453478u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5453481u);r4=p;}
{u32 t=5483728u,p=r4-4;ST(u32,4,p,5453487u,5453482u);r4=p;pc=t;goto out;}
L5336af:steps+=13;
r6=LD(u32,4,(8u+r5),5453487u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967212u+r5),0u,5453493u);
r1=LD(u32,4,(4294967212u+r5),5453497u);
r2=LD(u32,4,(4294967212u+r5),5453500u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5453503u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5453504u);r4=p;}
r1=(4294967216u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5453508u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5453509u);r4=p;}
r1=r6;
ST(u32,4,(4294967208u+r5),r0,5453512u);
{u32 t=5474992u,p=r4-4;ST(u32,4,p,5453520u,5453515u);r4=p;pc=t;goto out;}
L5336d0:steps+=16;
r0=LD(u32,4,(4294967208u+r5),5453520u);
r1=LD(u32,4,(8u+r3),5453523u);
r2=(0u+(r6<<3));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+r0+(r2<<3));
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967212u+r5),0u,5453541u);
r2=LD(u32,4,(4294967212u+r5),5453545u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5453548u);r4=p;}
r2=LD(u32,4,(4294967212u+r5),5453549u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5453552u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5453553u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5453554u);r4=p;}
r1=LD(u32,4,(16u+r5),5453555u);
ST(u32,4,(4294967208u+r5),r0,5453558u);
{u32 t=5483728u,p=r4-4;ST(u32,4,p,5453566u,5453561u);r4=p;pc=t;goto out;}
L5336fe:steps+=4;
r0=LD(u32,4,(4u+r3),5453566u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L533720;
L533708:steps+=9;
r1=LD(u32,4,(8u+r3),5453576u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5453586u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5453586u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L533720:steps+=4;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(4u+r3),5453602u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L533742;
L533729:steps+=5;
r1=LD(u32,4,(4294967212u+r5),5453609u);
r2=LD(u32,4,(8u+r3),5453612u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5453615u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5453616u);r4=p;}
{u32 t=5473184u,p=r4-4;ST(u32,4,p,5453622u,5453617u);r4=p;pc=t;goto out;}
L533736:steps+=3;
r0=LD(u32,4,(4u+r3),5453622u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5453625u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5453631u,5453626u);r4=p;pc=t;goto out;}
L53373f:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L533742:steps+=11;
r0=LD(u32,4,(4294967204u+r5),5453634u);
r1=(0u+(r7<<3));
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r0+(r1<<3));
r1=(0u+(r6<<3));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r3),r2,5453658u);
r2=(0u+r0+(r1<<3));
ST(u32,4,(8u+r3),r2,5453664u);
ST(u32,4,(4u+r3),r0,5453667u);
goto L533883;
L53376b:steps+=4;
r6=LD(u32,4,(4294967204u+r5),5453675u);
r1=LD(u32,4,(4294967208u+r5),5453678u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5453681u);r4=p;}
{u32 t=5453120u,p=r4-4;ST(u32,4,p,5453687u,5453682u);r4=p;pc=t;goto out;}
L533777:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5453687u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5453693u,5453688u);r4=p;pc=t;goto out;}
L53377d:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5453696u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5453698u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5453705u,5453700u);r4=p;pc=t;goto out;}
L533789:steps+=16;
r7=LD(u32,4,(8u+r3),5453705u);
r6=LD(u32,4,(16u+r5),5453708u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5453720u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5453720u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(8u+r5),5453724u);
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5453739u);r4=p;}
r0=(0u+(r1<<3));
if(!cf)goto L533849;
L5337b9:steps+=8;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r0+(r6<<0));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5453764u);r4=p;}
ST(u32,4,(4294967208u+r5),r0,5453765u);
{u32 t=5469104u,p=r4-4;ST(u32,4,p,5453773u,5453768u);r4=p;pc=t;goto out;}
L5337cd:steps+=15;
ST(u8,1,(4294967292u+r5),3u,5453773u);
r7=LD(u32,4,(8u+r3),5453777u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(8u+r5),5453784u);
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5453792u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5453792u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967216u+r5);
{u32 t=5462752u,p=r4-4;ST(u32,4,p,5453816u,5453811u);r4=p;pc=t;goto out;}
L5337f8:steps+=9;
r0=LD(u32,4,(4294967208u+r5),5453816u);
ST(u32,4,(4294967292u+r5),0u,5453819u);
{u32 x=LD(u32,4,(8u+r3),5453826u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5453826u);}
r3=LD(u32,4,(8u+r3),5453829u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r5),5453834u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5453837u);r4=p;}
r3=(4294967216u+r5);
{u32 t=5473328u,p=r4-4;ST(u32,4,p,5453846u,5453841u);r4=p;pc=t;goto out;}
L533816:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L533883;
L53381b:steps+=13;
r1=LD(u32,4,(8u+r5),5453851u);
r2=LD(u32,4,(4294967212u+r5),5453854u);
r0=(0u+(r1<<3));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r2),5453866u);
r2=LD(u32,4,(16u+r5),5453869u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5453882u);r4=p;}
{u32 t=5453120u,p=r4-4;ST(u32,4,p,5453888u,5453883u);r4=p;pc=t;goto out;}
L533840:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5453888u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5453890u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5453897u,5453892u);r4=p;pc=t;goto out;}
L533849:steps+=11;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5453909u);r4=p;}
r2=r7;
ST(u32,4,(4294967208u+r5),r0,5453912u);
ST(u32,4,(4294967212u+r5),r1,5453915u);
{u32 t=5469104u,p=r4-4;ST(u32,4,p,5453923u,5453918u);r4=p;pc=t;goto out;}
L533863:steps+=5;
ST(u32,4,(8u+r3),r0,5453923u);
r0=LD(u32,4,(4294967212u+r5),5453926u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5453929u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5453930u);r4=p;}
{u32 t=5469168u,p=r4-4;ST(u32,4,p,5453936u,5453931u);r4=p;pc=t;goto out;}
L533870:steps+=6;
r1=LD(u32,4,(4294967208u+r5),5453936u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5453941u);r4=p;}
r3=(4294967216u+r5);
r0=r6;
{u32 t=5473328u,p=r4-4;ST(u32,4,p,5453952u,5453947u);r4=p;pc=t;goto out;}
L533880:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L533883:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(4294967268u+r5),5453960u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L533899;
L53388d:steps+=3;
r2=LD(u32,4,(4294967248u+r5),5453965u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5453968u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5453974u,5453969u);r4=p;pc=t;goto out;}
L533896:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L533899:steps+=5;
{u32 x=LD(u32,4,(4294967240u+r5),5453977u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),15u,5453980u);
ST(u32,4,(4294967264u+r5),0u,5453987u);
ST(u8,1,(4294967248u+r5),0u,5453994u);
if(cf)goto L5338bc;
L5338b0:steps+=3;
r0=LD(u32,4,(4294967220u+r5),5454000u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5454003u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5454009u,5454004u);r4=p;pc=t;goto out;}
L5338b9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5338bc:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5454012u);
ST(u32,4,(0u+X->fs),r1,5454015u);
{u32 x=LD(u32,4,r4,5454022u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5454023u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5454024u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5454025u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967272u+r5),5454026u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5454036u,5454031u);r4=p;pc=t;goto out;}
L5338d4:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5454038u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5454039u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5338e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5454048u:goto L5338e0;
case 5454120u:goto L533928;
case 5454142u:goto L53393e;
case 5454165u:goto L533955;
case 5454223u:goto L53398f;
default:goto out_flags;}
L5338e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5454048u);r4=p;}
{u32 x=7826568u,p=r4-4;ST(u32,4,p,x,5454050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5454055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5454061u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5454065u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5454072u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5454077u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5454083u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,5454085u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5454094u);
ST(u32,4,(32u+r4),0u,5454102u);
ST(u8,1,(16u+r4),0u,5454110u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5454120u,5454115u);r4=p;pc=t;goto out;}
L533928:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5454124u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5454129u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5454142u,5454137u);r4=p;pc=t;goto out;}
L53393e:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5454142u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5454151u);r4=p;}
ST(u32,4,(40u+r4),7964372u,5454152u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5454165u,5454160u);r4=p;pc=t;goto out;}
L533955:steps+=1;
X->fpc=5454165u;X->fault=2;goto fault;
L53398f:steps+=1;
{pc=5469216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5339a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5454240u:goto L5339a0;
case 5454255u:goto L5339af;
case 5454260u:goto L5339b4;
default:goto out_flags;}
L5339a0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5454240u);r4=p;}
r3=LD(u32,4,(4u+r7),5454241u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),5454244u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5454247u);
if((cf|zf))goto L5339b4;
L5339af:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5454260u,5454255u);r4=p;pc=t;goto out;}
L5339b4:steps+=5;
ST(u32,4,(4u+r6),r3,5454260u);
ST(u32,4,(0u+r6),r7,5454263u);
r0=r6;
{u32 x=LD(u32,4,r4,5454267u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5454268u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5339c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5454272u:goto L5339c0;
case 5454287u:goto L5339cf;
case 5454292u:goto L5339d4;
default:goto out_flags;}
L5339c0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5454272u);r4=p;}
r3=LD(u32,4,(8u+r7),5454273u);
{u32 x=LD(u32,4,(4u+r7),5454276u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5454279u);
if((cf|zf))goto L5339d4;
L5339cf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5454292u,5454287u);r4=p;pc=t;goto out;}
L5339d4:steps+=5;
ST(u32,4,(4u+r6),r3,5454292u);
ST(u32,4,(0u+r6),r7,5454295u);
r0=r6;
{u32 x=LD(u32,4,r4,5454299u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5454300u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5339e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5454304u:goto L5339e0;
default:goto out_flags;}
L5339e0:steps+=2;
r0=119304647u;
{pc=LD(u32,4,r4,5454309u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5339f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5454320u:goto L5339f0;
case 5454337u:goto L533a01;
case 5454343u:goto L533a07;
case 5454348u:goto L533a0c;
case 5454360u:goto L533a18;
case 5454368u:goto L533a20;
case 5454386u:goto L533a32;
case 5454396u:goto L533a3c;
default:goto out_flags;}
L5339f0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5454320u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5454321u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5454322u);r4=p;}
r5=LD(u32,4,(16u+r4),5454323u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5454327u);r4=p;}
r6=LD(u32,4,(28u+r4),5454328u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5454334u);r4=p;}
if(zf)goto L533a07;
L533a01:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r4),5454337u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L533a0c;
L533a07:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5454348u,5454343u);r4=p;pc=t;goto out;}
L533a0c:steps+=4;
r7=LD(u32,4,(36u+r4),5454348u);
r3=LD(u32,4,(44u+r4),5454352u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L533a3c;
L533a18:steps+=2;
r0=LD(u32,4,(8u+r5),5454360u);
{u32 t=5469312u,p=r4-4;ST(u32,4,p,5454368u,5454363u);r4=p;pc=t;goto out;}
L533a20:steps+=7;
r1=LD(u32,4,(8u+r5),5454368u);
r6=r0;
r0=LD(u32,4,(24u+r4),5454373u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5454377u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5454378u);r4=p;}
r0=r6;
{u32 t=5473584u,p=r4-4;ST(u32,4,p,5454386u,5454381u);r4=p;pc=t;goto out;}
L533a32:steps+=3;
ST(u32,4,(8u+r5),r6,5454386u);
r6=LD(u32,4,(40u+r4),5454389u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L533a3c:steps+=9;
r0=LD(u32,4,(28u+r4),5454396u);
ST(u32,4,(4u+r0),r7,5454400u);
{u32 x=LD(u32,4,r4,5454403u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5454404u);
{u32 x=LD(u32,4,r4,5454406u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5454407u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5454408u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5454409u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5454410u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f533a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5454416u:goto L533a50;
case 5454431u:goto L533a5f;
default:goto out_flags;}
L533a50:steps+=5;
r0=LD(u32,4,(4u+r4),5454416u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5454420u);r4=p;}
r0=LD(u32,4,(8u+r4),5454421u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5454425u);r4=p;}
{u32 t=5473584u,p=r4-4;ST(u32,4,p,5454431u,5454426u);r4=p;pc=t;goto out;}
L533a5f:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5454434u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f533a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5454448u:goto L533a70;
case 5454505u:goto L533aa9;
case 5454517u:goto L533ab5;
case 5454541u:goto L533acd;
case 5454552u:goto L533ad8;
case 5454556u:goto L533adc;
case 5454560u:goto L533ae0;
case 5454582u:goto L533af6;
case 5454593u:goto L533b01;
case 5454598u:goto L533b06;
case 5454602u:goto L533b0a;
case 5454606u:goto L533b0e;
case 5454628u:goto L533b24;
case 5454638u:goto L533b2e;
case 5454653u:goto L533b3d;
case 5454665u:goto L533b49;
case 5454670u:goto L533b4e;
case 5454674u:goto L533b52;
case 5454678u:goto L533b56;
case 5454700u:goto L533b6c;
case 5454706u:goto L533b72;
case 5454713u:goto L533b79;
case 5454721u:goto L533b81;
case 5454725u:goto L533b85;
case 5454732u:goto L533b8c;
case 5454740u:goto L533b94;
case 5454747u:goto L533b9b;
case 5454750u:goto L533b9e;
case 5454782u:goto L533bbe;
case 5454802u:goto L533bd2;
case 5454830u:goto L533bee;
case 5454840u:goto L533bf8;
case 5454844u:goto L533bfc;
case 5454866u:goto L533c12;
case 5454875u:goto L533c1b;
case 5454890u:goto L533c2a;
case 5454899u:goto L533c33;
case 5454902u:goto L533c36;
case 5454934u:goto L533c56;
case 5454946u:goto L533c62;
case 5454952u:goto L533c68;
case 5454964u:goto L533c74;
case 5454999u:goto L533c97;
case 5455015u:goto L533ca7;
case 5455057u:goto L533cd1;
case 5455081u:goto L533ce9;
case 5455110u:goto L533d06;
case 5455119u:goto L533d0f;
case 5455141u:goto L533d25;
case 5455155u:goto L533d33;
case 5455166u:goto L533d3e;
case 5455174u:goto L533d46;
case 5455177u:goto L533d49;
case 5455185u:goto L533d51;
default:goto out_flags;}
L533a70:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5454448u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5454451u);r4=p;}
{u32 x=7868600u,p=r4-4;ST(u32,4,p,x,5454453u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5454458u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5454464u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5454468u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5454469u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5454470u);r4=p;}
r0=LD(u32,4,(8474856u),5454471u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5454478u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5454482u);
ST(u32,4,(4294967280u+r5),r4,5454488u);
r3=LD(u32,4,(8u+r5),5454491u);
r0=(4294967232u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5454497u);r4=p;}
r7=r1;
{u32 t=5461360u,p=r4-4;ST(u32,4,p,5454505u,5454500u);r4=p;pc=t;goto out;}
L533aa9:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r5),r7,5454507u);
r6=LD(u32,4,(4u+r3),5454510u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L533acd;
L533ab5:steps+=9;
r1=LD(u32,4,(12u+r3),5454517u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5454527u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5454527u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
L533acd:steps+=3;
r1=LD(u32,4,(12u+r5),5454541u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L533d49;
L533ad8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L533ae0;
L533adc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L533af6;
L533ae0:steps+=8;
r2=LD(u32,4,(8u+r3),5454560u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5454570u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5454570u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L533af6:steps+=4;
r2=119304647u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L533b06;
L533b01:steps+=1;
{u32 t=5455216u,p=r4-4;ST(u32,4,p,5454598u,5454593u);r4=p;pc=t;goto out;}
L533b06:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L533b0e;
L533b0a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L533b24;
L533b0e:steps+=8;
r2=LD(u32,4,(8u+r3),5454606u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5454616u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5454616u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L533b24:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L533c74;
L533b2e:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=119304647u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L533b49;
L533b3d:steps+=3;
ST(u32,4,(4294967276u+r5),0u,5454653u);
r7=LD(u32,4,(4294967276u+r5),5454660u);
goto L533b4e;
L533b49:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967276u+r5),r7,5454667u);
L533b4e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L533b56;
L533b52:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L533b6c;
L533b56:steps+=8;
r2=LD(u32,4,(8u+r3),5454678u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5454688u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5454688u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L533b6c:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L533b81;
L533b72:steps+=2;
r1=r3;
{u32 t=5437392u,p=r4-4;ST(u32,4,p,5454713u,5454708u);r4=p;pc=t;goto out;}
L533b79:steps+=3;
{u32 x=r0,y=(LD(u32,4,(12u+r5),5454713u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,5454716u);
r7=r0;
L533b81:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L533b94;
L533b85:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5454725u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5454732u,5454727u);r4=p;pc=t;goto out;}
L533b8c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r5),r0,5454735u);
goto L533b9e;
L533b94:steps+=2;
r1=r7;
{u32 t=5469536u,p=r4-4;ST(u32,4,p,5454747u,5454742u);r4=p;pc=t;goto out;}
L533b9b:steps+=1;
ST(u32,4,(8u+r5),r0,5454747u);
L533b9e:steps+=12;
ST(u8,1,(4294967292u+r5),1u,5454750u);
r1=LD(u32,4,(4u+r3),5454754u);
ST(u8,1,(4294967268u+r5),0u,5454757u);
r2=LD(u32,4,(4294967268u+r5),5454761u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5454764u);r4=p;}
r2=LD(u32,4,(12u+r5),5454765u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5454768u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5454769u);r4=p;}
ST(u32,4,(4294967272u+r5),r0,5454770u);
r0=LD(u32,4,(20u+r5),5454773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5454776u);r4=p;}
{u32 t=5483888u,p=r4-4;ST(u32,4,p,5454782u,5454777u);r4=p;pc=t;goto out;}
L533bbe:steps+=7;
r6=LD(u32,4,(12u+r5),5454782u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967232u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5454791u);r4=p;}
r7=r0;
ST(u32,4,(4294967272u+r5),r0,5454794u);
{u32 t=5463072u,p=r4-4;ST(u32,4,p,5454802u,5454797u);r4=p;pc=t;goto out;}
L533bd2:steps+=11;
r1=LD(u32,4,(8u+r3),5454802u);
ST(u8,1,(4294967268u+r5),0u,5454805u);
r2=LD(u32,4,(4294967268u+r5),5454809u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5454812u);r4=p;}
r2=LD(u32,4,(12u+r5),5454813u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5454816u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5454817u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5454818u);r4=p;}
r1=LD(u32,4,(20u+r5),5454819u);
ST(u32,4,(4294967272u+r5),r0,5454822u);
{u32 t=5483888u,p=r4-4;ST(u32,4,p,5454830u,5454825u);r4=p;pc=t;goto out;}
L533bee:steps+=4;
r6=LD(u32,4,(4u+r3),5454830u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L533bfc;
L533bf8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L533c12;
L533bfc:steps+=8;
r1=LD(u32,4,(8u+r3),5454844u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5454854u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5454854u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L533c12:steps+=4;
r7=LD(u32,4,(12u+r5),5454866u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L533c36;
L533c1b:steps+=6;
r0=LD(u32,4,(12u+r5),5454875u);
r1=LD(u32,4,(8u+r3),5454878u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5454881u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5454882u);r4=p;}
r0=r6;
{u32 t=5473584u,p=r4-4;ST(u32,4,p,5454890u,5454885u);r4=p;pc=t;goto out;}
L533c2a:steps+=3;
r2=LD(u32,4,(4u+r3),5454890u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5454893u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5454899u,5454894u);r4=p;pc=t;goto out;}
L533c33:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L533c36:steps+=10;
r0=LD(u32,4,(4294967276u+r5),5454902u);
r1=(0u+r0+(r0<<3));
r0=LD(u32,4,(8u+r5),5454908u);
r2=(0u+r0+(r1<<2));
r1=(0u+r7+(r7<<3));
ST(u32,4,(12u+r3),r2,5454917u);
r2=(0u+r0+(r1<<2));
ST(u32,4,(8u+r3),r2,5454923u);
ST(u32,4,(4u+r3),r0,5454926u);
goto L533d49;
L533c56:steps+=4;
r6=LD(u32,4,(8u+r5),5454934u);
r1=LD(u32,4,(4294967272u+r5),5454937u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5454940u);r4=p;}
{u32 t=5454416u,p=r4-4;ST(u32,4,p,5454946u,5454941u);r4=p;pc=t;goto out;}
L533c62:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5454946u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5454952u,5454947u);r4=p;pc=t;goto out;}
L533c68:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5454955u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5454957u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5454964u,5454959u);r4=p;pc=t;goto out;}
L533c74:steps+=14;
r7=LD(u32,4,(8u+r3),5454964u);
r6=LD(u32,4,(20u+r5),5454967u);
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5454979u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5454979u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5454993u);r4=p;}
r0=(0u+r1+(r1<<3));
if(!cf)goto L533d0f;
L533c97:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r0+(r6<<0));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5455006u);r4=p;}
ST(u32,4,(4294967272u+r5),r0,5455007u);
{u32 t=5469424u,p=r4-4;ST(u32,4,p,5455015u,5455010u);r4=p;pc=t;goto out;}
L533ca7:steps+=15;
ST(u8,1,(4294967292u+r5),3u,5455015u);
r7=LD(u32,4,(8u+r3),5455019u);
r1=(4294967232u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5455025u);r4=p;}
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r5),5455030u);
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5455038u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5455038u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5463072u,p=r4-4;ST(u32,4,p,5455057u,5455052u);r4=p;pc=t;goto out;}
L533cd1:steps+=8;
r0=LD(u32,4,(4294967272u+r5),5455057u);
ST(u32,4,(4294967292u+r5),0u,5455060u);
{u32 x=LD(u32,4,(8u+r3),5455067u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5455067u);}
r3=LD(u32,4,(8u+r3),5455070u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(20u+r5),5455075u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5455078u);r4=p;}
goto L533d3e;
L533ce9:steps+=11;
r0=LD(u32,4,(12u+r5),5455081u);
r1=LD(u32,4,(8u+r5),5455084u);
r1=LD(u32,4,(8u+r1),5455087u);
r2=LD(u32,4,(20u+r5),5455090u);
r0=(0u+r0+(r0<<3));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455104u);r4=p;}
{u32 t=5454416u,p=r4-4;ST(u32,4,p,5455110u,5455105u);r4=p;pc=t;goto out;}
L533d06:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5455110u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5455112u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5455119u,5455114u);r4=p;pc=t;goto out;}
L533d0f:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5455127u);r4=p;}
r2=r7;
ST(u32,4,(4294967272u+r5),r0,5455130u);
ST(u32,4,(12u+r5),r1,5455133u);
{u32 t=5469424u,p=r4-4;ST(u32,4,p,5455141u,5455136u);r4=p;pc=t;goto out;}
L533d25:steps+=5;
ST(u32,4,(8u+r3),r0,5455141u);
r0=LD(u32,4,(12u+r5),5455144u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455147u);r4=p;}
r3=r6;
{u32 t=5469488u,p=r4-4;ST(u32,4,p,5455155u,5455150u);r4=p;pc=t;goto out;}
L533d33:steps+=5;
r1=LD(u32,4,(4294967272u+r5),5455155u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5455163u);r4=p;}
r0=r6;
L533d3e:steps+=2;
r7=(4294967232u+r5);
{u32 t=5473744u,p=r4-4;ST(u32,4,p,5455174u,5455169u);r4=p;pc=t;goto out;}
L533d46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L533d49:steps+=2;
r6=(4294967232u+r5);
{u32 t=5440528u,p=r4-4;ST(u32,4,p,5455185u,5455180u);r4=p;pc=t;goto out;}
L533d51:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5455185u);
ST(u32,4,(0u+X->fs),r1,5455188u);
{u32 x=LD(u32,4,r4,5455195u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5455196u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5455197u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5455198u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5455201u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5455202u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f533d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5455216u:goto L533d70;
case 5455288u:goto L533db8;
case 5455310u:goto L533dce;
case 5455333u:goto L533de5;
case 5455391u:goto L533e1f;
default:goto out_flags;}
L533d70:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5455216u);r4=p;}
{u32 x=7826520u,p=r4-4;ST(u32,4,p,x,5455218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5455223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455229u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5455233u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455240u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5455245u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5455251u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,5455253u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5455262u);
ST(u32,4,(32u+r4),0u,5455270u);
ST(u8,1,(16u+r4),0u,5455278u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5455288u,5455283u);r4=p;pc=t;goto out;}
L533db8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455292u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5455297u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5455310u,5455305u);r4=p;pc=t;goto out;}
L533dce:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5455310u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5455319u);r4=p;}
ST(u32,4,(40u+r4),7964372u,5455320u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5455333u,5455328u);r4=p;pc=t;goto out;}
L533de5:steps+=1;
X->fpc=5455333u;X->fault=2;goto fault;
L533e1f:steps+=1;
{pc=5469536u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f533e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5455408u:goto L533e30;
case 5455423u:goto L533e3f;
case 5455428u:goto L533e44;
default:goto out_flags;}
L533e30:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5455408u);r4=p;}
r3=LD(u32,4,(4u+r7),5455409u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),5455412u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5455415u);
if((cf|zf))goto L533e44;
L533e3f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5455428u,5455423u);r4=p;pc=t;goto out;}
L533e44:steps+=5;
ST(u32,4,(4u+r6),r3,5455428u);
ST(u32,4,(0u+r6),r7,5455431u);
r0=r6;
{u32 x=LD(u32,4,r4,5455435u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5455436u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f533e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5455440u:goto L533e50;
case 5455455u:goto L533e5f;
case 5455460u:goto L533e64;
default:goto out_flags;}
L533e50:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5455440u);r4=p;}
r3=LD(u32,4,(8u+r7),5455441u);
{u32 x=LD(u32,4,(4u+r7),5455444u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5455447u);
if((cf|zf))goto L533e64;
L533e5f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5455460u,5455455u);r4=p;pc=t;goto out;}
L533e64:steps+=5;
ST(u32,4,(4u+r6),r3,5455460u);
ST(u32,4,(0u+r6),r7,5455463u);
r0=r6;
{u32 x=LD(u32,4,r4,5455467u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5455468u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f533e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5455472u:goto L533e70;
default:goto out_flags;}
L533e70:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,5455477u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f533e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5455488u:goto L533e80;
case 5455503u:goto L533e8f;
case 5455509u:goto L533e95;
case 5455514u:goto L533e9a;
case 5455526u:goto L533ea6;
case 5455548u:goto L533ebc;
case 5455557u:goto L533ec5;
case 5455560u:goto L533ec8;
case 5455567u:goto L533ecf;
default:goto out_flags;}
L533e80:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5455488u);r4=p;}
r5=LD(u32,4,(8u+r4),5455489u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5455493u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5455494u);r4=p;}
r7=LD(u32,4,(20u+r4),5455495u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L533e95;
L533e8f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),5455503u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L533e9a;
L533e95:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5455514u,5455509u);r4=p;pc=t;goto out;}
L533e9a:steps+=4;
r6=LD(u32,4,(24u+r4),5455514u);
r2=LD(u32,4,(32u+r4),5455518u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L533ecf;
L533ea6:steps+=7;
r0=LD(u32,4,(8u+r3),5455526u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
r7=(0u+r1+(r6<<0));
if(((sf^of)|zf))goto L533ec8;
L533ebc:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5455548u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5455549u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5455550u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5455551u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5455557u,5455552u);r4=p;pc=t;goto out;}
L533ec5:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L533ec8:steps+=2;
ST(u32,4,(8u+r3),r7,5455560u);
r7=LD(u32,4,(20u+r4),5455563u);
L533ecf:steps+=7;
ST(u32,4,(0u+r5),r7,5455567u);
{u32 x=LD(u32,4,r4,5455570u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,5455571u);
{u32 x=LD(u32,4,r4,5455574u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5455577u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5455578u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f533ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5455600u:goto L533ef0;
case 5455626u:goto L533f0a;
case 5455630u:goto L533f0e;
case 5455640u:goto L533f18;
case 5455648u:goto L533f20;
case 5455652u:goto L533f24;
case 5455656u:goto L533f28;
case 5455664u:goto L533f30;
case 5455675u:goto L533f3b;
case 5455680u:goto L533f40;
case 5455684u:goto L533f44;
case 5455688u:goto L533f48;
case 5455696u:goto L533f50;
case 5455706u:goto L533f5a;
case 5455721u:goto L533f69;
case 5455735u:goto L533f77;
case 5455741u:goto L533f7d;
case 5455745u:goto L533f81;
case 5455749u:goto L533f85;
case 5455757u:goto L533f8d;
case 5455763u:goto L533f93;
case 5455767u:goto L533f97;
case 5455771u:goto L533f9b;
case 5455779u:goto L533fa3;
case 5455787u:goto L533fab;
case 5455791u:goto L533faf;
case 5455798u:goto L533fb6;
case 5455803u:goto L533fbb;
case 5455810u:goto L533fc2;
case 5455840u:goto L533fe0;
case 5455849u:goto L533fe9;
case 5455852u:goto L533fec;
case 5455856u:goto L533ff0;
case 5455868u:goto L533ffc;
case 5455882u:goto L53400a;
case 5455898u:goto L53401a;
case 5455901u:goto L53401d;
case 5455908u:goto L534024;
case 5455912u:goto L534028;
case 5455920u:goto L534030;
case 5455926u:goto L534036;
case 5455932u:goto L53403c;
case 5455935u:goto L53403f;
case 5455964u:goto L53405c;
case 5455993u:goto L534079;
case 5456005u:goto L534085;
case 5456023u:goto L534097;
case 5456027u:goto L53409b;
case 5456043u:goto L5340ab;
case 5456048u:goto L5340b0;
case 5456057u:goto L5340b9;
case 5456067u:goto L5340c3;
case 5456082u:goto L5340d2;
case 5456096u:goto L5340e0;
case 5456107u:goto L5340eb;
case 5456112u:goto L5340f0;
case 5456125u:goto L5340fd;
default:goto out_flags;}
L533ef0:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5455603u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5455604u);r4=p;}
r5=LD(u32,4,(20u+r4),5455605u);
r3=r1;
r1=LD(u32,4,(0u+r0),5455611u);
r0=LD(u32,4,(4u+r3),5455613u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5455618u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5455619u);r4=p;}
ST(u32,4,(16u+r4),r1,5455620u);
if(!zf)goto L533f0e;
L533f0a:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L533f18;
L533f0e:steps+=4;
r1=LD(u32,4,(12u+r3),5455630u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L533f18:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5340fd;
L533f20:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L533f28;
L533f24:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L533f30;
L533f28:steps+=3;
r1=LD(u32,4,(8u+r3),5455656u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L533f30:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L533f40;
L533f3b:steps+=1;
{u32 t=5456144u,p=r4-4;ST(u32,4,p,5455680u,5455675u);r4=p;pc=t;goto out;}
L533f40:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L533f48;
L533f44:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L533f50;
L533f48:steps+=3;
r1=LD(u32,4,(8u+r3),5455688u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L533f50:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53405c;
L533f5a:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L533f77;
L533f69:steps+=3;
ST(u32,4,(28u+r4),0u,5455721u);
r2=LD(u32,4,(28u+r4),5455729u);
goto L533f7d;
L533f77:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,5455737u);
L533f7d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L533f85;
L533f81:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L533f8d;
L533f85:steps+=3;
r1=LD(u32,4,(8u+r3),5455749u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L533f8d:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L533fab;
L533f93:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L533f9b;
L533f97:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L533fa3;
L533f9b:steps+=3;
r1=LD(u32,4,(8u+r3),5455771u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L533fa3:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,5455781u);
r2=r1;
L533fab:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L533fbb;
L533faf:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5455791u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5455798u,5455793u);r4=p;pc=t;goto out;}
L533fb6:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L533fc2;
L533fbb:steps+=2;
r1=r2;
{u32 t=5469792u,p=r4-4;ST(u32,4,p,5455810u,5455805u);r4=p;pc=t;goto out;}
L533fc2:steps+=9;
r1=LD(u32,4,(4u+r3),5455810u);
r6=r0;
r0=LD(u32,4,(36u+r4),5455815u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r6<<0));
ST(u32,4,(20u+r4),r7,5455834u);
if(zf)goto L533fec;
L533fe0:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455840u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5455841u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455842u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5455843u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5455849u,5455844u);r4=p;pc=t;goto out;}
L533fe9:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L533fec:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L533ffc;
L533ff0:steps+=4;
r0=LD(u32,4,(16u+r4),5455856u);
r1=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5455862u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 5455862u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(20u+r4),5455864u);
L533ffc:steps+=5;
r0=LD(u32,4,(8u+r3),5455868u);
r1=LD(u32,4,(36u+r4),5455871u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(zf)goto L53401d;
L53400a:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455886u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5455887u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455888u);r4=p;}
r2=(0u+r7+(r5<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5455892u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5455898u,5455893u);r4=p;pc=t;goto out;}
L53401a:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53401d:steps+=3;
r1=LD(u32,4,(4u+r3),5455901u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L534028;
L534024:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L534030;
L534028:steps+=3;
r0=LD(u32,4,(8u+r3),5455912u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L534030:steps+=3;
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53403f;
L534036:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5455926u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5455932u,5455927u);r4=p;pc=t;goto out;}
L53403c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53403f:steps+=12;
r0=LD(u32,4,(28u+r4),5455935u);
r1=(0u+r6+(r0<<2));
r2=(0u+r6+(r5<<2));
ST(u32,4,(12u+r3),r1,5455945u);
ST(u32,4,(8u+r3),r2,5455948u);
ST(u32,4,(4u+r3),r6,5455951u);
{u32 x=LD(u32,4,r4,5455954u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5455955u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5455956u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5455957u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5455961u);r4+=16;goto out;}
L53405c:steps+=9;
r7=LD(u32,4,(8u+r3),5455964u);
r6=LD(u32,4,(36u+r4),5455967u);
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+(r5<<2));
ST(u32,4,(28u+r4),r0,5455987u);
if(!cf)goto L5340c3;
L534079:steps+=4;
r1=(0u+r0+(r6<<0));
r0=r7;
r2=r6;
{u32 t=5469680u,p=r4-4;ST(u32,4,p,5456005u,5456000u);r4=p;pc=t;goto out;}
L534085:steps+=7;
r7=LD(u32,4,(8u+r3),5456005u);
r0=LD(u32,4,(16u+r4),5456008u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(zf)goto L53409b;
L534097:steps+=2;
r1=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5456025u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 5456025u;}LOAD_REGS;LOAD_FLAGS;
L53409b:steps+=6;
r1=LD(u32,4,(28u+r4),5456027u);
{u32 x=LD(u32,4,(8u+r3),5456031u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5456031u);}
r3=LD(u32,4,(8u+r3),5456034u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5340fd;
L5340ab:steps+=1;
goto L5340b0;
L5340b0:steps+=4;
ST(u32,4,(0u+r6),r0,5456048u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5456048u;goto out_flags;}goto L5340b0;}
L5340b9:steps+=6;
{u32 x=LD(u32,4,r4,5456057u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5456058u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5456059u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5456060u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5456064u);r4+=16;goto out;}
L5340c3:steps+=6;
r5=r7;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r7;
r0=r7;
r2=r5;
{u32 t=5469680u,p=r4-4;ST(u32,4,p,5456082u,5456077u);r4=p;pc=t;goto out;}
L5340d2:steps+=5;
ST(u32,4,(8u+r3),r0,5456082u);
r1=r7;
r0=r5;
r7=r6;
{u32 t=5469744u,p=r4-4;ST(u32,4,p,5456096u,5456091u);r4=p;pc=t;goto out;}
L5340e0:steps+=4;
r2=LD(u32,4,(28u+r4),5456096u);
r0=(0u+r2+(r6<<0));
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5340fd;
L5340eb:steps+=1;
goto L5340f0;
L5340f0:steps+=5;
r1=LD(u32,4,(16u+r4),5456112u);
ST(u32,4,(0u+r6),r1,5456116u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5456112u;goto out_flags;}goto L5340f0;}
L5340fd:steps+=6;
{u32 x=LD(u32,4,r4,5456125u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5456126u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5456127u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5456128u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5456132u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f534110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5456144u:goto L534110;
case 5456216u:goto L534158;
case 5456238u:goto L53416e;
case 5456261u:goto L534185;
case 5456319u:goto L5341bf;
default:goto out_flags;}
L534110:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5456144u);r4=p;}
{u32 x=7826472u,p=r4-4;ST(u32,4,p,x,5456146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5456151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5456157u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5456161u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5456168u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5456173u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5456179u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,5456181u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5456190u);
ST(u32,4,(32u+r4),0u,5456198u);
ST(u8,1,(16u+r4),0u,5456206u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5456216u,5456211u);r4=p;pc=t;goto out;}
L534158:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5456220u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5456225u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5456238u,5456233u);r4=p;pc=t;goto out;}
L53416e:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5456238u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5456247u);r4=p;}
ST(u32,4,(40u+r4),7964372u,5456248u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5456261u,5456256u);r4=p;pc=t;goto out;}
L534185:steps+=1;
X->fpc=5456261u;X->fault=2;goto fault;
L5341bf:steps+=1;
{pc=5469792u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5341d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5456336u:goto L5341d0;
case 5456351u:goto L5341df;
case 5456356u:goto L5341e4;
default:goto out_flags;}
L5341d0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456336u);r4=p;}
r3=LD(u32,4,(4u+r7),5456337u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),5456340u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5456343u);
if((cf|zf))goto L5341e4;
L5341df:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5456356u,5456351u);r4=p;pc=t;goto out;}
L5341e4:steps+=5;
ST(u32,4,(4u+r6),r3,5456356u);
ST(u32,4,(0u+r6),r7,5456359u);
r0=r6;
{u32 x=LD(u32,4,r4,5456363u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5456364u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5341f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5456368u:goto L5341f0;
case 5456383u:goto L5341ff;
case 5456388u:goto L534204;
default:goto out_flags;}
L5341f0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456368u);r4=p;}
r3=LD(u32,4,(8u+r7),5456369u);
{u32 x=LD(u32,4,(4u+r7),5456372u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5456375u);
if((cf|zf))goto L534204;
L5341ff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5456388u,5456383u);r4=p;pc=t;goto out;}
L534204:steps+=5;
ST(u32,4,(4u+r6),r3,5456388u);
ST(u32,4,(0u+r6),r7,5456391u);
r0=r6;
{u32 x=LD(u32,4,r4,5456395u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5456396u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f534210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5456400u:goto L534210;
default:goto out_flags;}
L534210:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,5456405u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f534220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5456416u:goto L534220;
case 5456431u:goto L53422f;
case 5456437u:goto L534235;
case 5456442u:goto L53423a;
case 5456454u:goto L534246;
case 5456476u:goto L53425c;
case 5456485u:goto L534265;
case 5456488u:goto L534268;
case 5456495u:goto L53426f;
default:goto out_flags;}
L534220:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5456416u);r4=p;}
r5=LD(u32,4,(8u+r4),5456417u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5456421u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5456422u);r4=p;}
r7=LD(u32,4,(20u+r4),5456423u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L534235;
L53422f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),5456431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53423a;
L534235:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5456442u,5456437u);r4=p;pc=t;goto out;}
L53423a:steps+=4;
r6=LD(u32,4,(24u+r4),5456442u);
r2=LD(u32,4,(32u+r4),5456446u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53426f;
L534246:steps+=7;
r0=LD(u32,4,(8u+r3),5456454u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
r7=(0u+r1+(r6<<0));
if(((sf^of)|zf))goto L534268;
L53425c:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5456476u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5456477u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5456478u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5456479u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5456485u,5456480u);r4=p;pc=t;goto out;}
L534265:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L534268:steps+=2;
ST(u32,4,(8u+r3),r7,5456488u);
r7=LD(u32,4,(20u+r4),5456491u);
L53426f:steps+=7;
ST(u32,4,(0u+r5),r7,5456495u);
{u32 x=LD(u32,4,r4,5456498u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,5456499u);
{u32 x=LD(u32,4,r4,5456502u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5456505u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5456506u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f534290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5456528u:goto L534290;
case 5456554u:goto L5342aa;
case 5456558u:goto L5342ae;
case 5456568u:goto L5342b8;
case 5456576u:goto L5342c0;
case 5456580u:goto L5342c4;
case 5456584u:goto L5342c8;
case 5456592u:goto L5342d0;
case 5456603u:goto L5342db;
case 5456608u:goto L5342e0;
case 5456612u:goto L5342e4;
case 5456616u:goto L5342e8;
case 5456624u:goto L5342f0;
case 5456634u:goto L5342fa;
case 5456649u:goto L534309;
case 5456663u:goto L534317;
case 5456669u:goto L53431d;
case 5456673u:goto L534321;
case 5456677u:goto L534325;
case 5456685u:goto L53432d;
case 5456691u:goto L534333;
case 5456695u:goto L534337;
case 5456699u:goto L53433b;
case 5456707u:goto L534343;
case 5456715u:goto L53434b;
case 5456719u:goto L53434f;
case 5456726u:goto L534356;
case 5456731u:goto L53435b;
case 5456738u:goto L534362;
case 5456768u:goto L534380;
case 5456777u:goto L534389;
case 5456780u:goto L53438c;
case 5456784u:goto L534390;
case 5456796u:goto L53439c;
case 5456810u:goto L5343aa;
case 5456826u:goto L5343ba;
case 5456829u:goto L5343bd;
case 5456836u:goto L5343c4;
case 5456840u:goto L5343c8;
case 5456848u:goto L5343d0;
case 5456854u:goto L5343d6;
case 5456860u:goto L5343dc;
case 5456863u:goto L5343df;
case 5456892u:goto L5343fc;
case 5456921u:goto L534419;
case 5456933u:goto L534425;
case 5456951u:goto L534437;
case 5456955u:goto L53443b;
case 5456971u:goto L53444b;
case 5456976u:goto L534450;
case 5456985u:goto L534459;
case 5456995u:goto L534463;
case 5457010u:goto L534472;
case 5457024u:goto L534480;
case 5457035u:goto L53448b;
case 5457040u:goto L534490;
case 5457053u:goto L53449d;
default:goto out_flags;}
L534290:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456531u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5456532u);r4=p;}
r5=LD(u32,4,(20u+r4),5456533u);
r3=r1;
r1=LD(u32,4,(0u+r0),5456539u);
r0=LD(u32,4,(4u+r3),5456541u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5456546u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5456547u);r4=p;}
ST(u32,4,(16u+r4),r1,5456548u);
if(!zf)goto L5342ae;
L5342aa:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L5342b8;
L5342ae:steps+=4;
r1=LD(u32,4,(12u+r3),5456558u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L5342b8:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53449d;
L5342c0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5342c8;
L5342c4:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5342d0;
L5342c8:steps+=3;
r1=LD(u32,4,(8u+r3),5456584u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L5342d0:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5342e0;
L5342db:steps+=1;
{u32 t=5457072u,p=r4-4;ST(u32,4,p,5456608u,5456603u);r4=p;pc=t;goto out;}
L5342e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5342e8;
L5342e4:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5342f0;
L5342e8:steps+=3;
r1=LD(u32,4,(8u+r3),5456616u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L5342f0:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5343fc;
L5342fa:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L534317;
L534309:steps+=3;
ST(u32,4,(28u+r4),0u,5456649u);
r2=LD(u32,4,(28u+r4),5456657u);
goto L53431d;
L534317:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,5456665u);
L53431d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L534325;
L534321:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L53432d;
L534325:steps+=3;
r1=LD(u32,4,(8u+r3),5456677u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L53432d:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53434b;
L534333:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53433b;
L534337:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L534343;
L53433b:steps+=3;
r1=LD(u32,4,(8u+r3),5456699u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L534343:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,5456709u);
r2=r1;
L53434b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L53435b;
L53434f:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5456719u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5456726u,5456721u);r4=p;pc=t;goto out;}
L534356:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L534362;
L53435b:steps+=2;
r1=r2;
{u32 t=5470048u,p=r4-4;ST(u32,4,p,5456738u,5456733u);r4=p;pc=t;goto out;}
L534362:steps+=9;
r1=LD(u32,4,(4u+r3),5456738u);
r6=r0;
r0=LD(u32,4,(36u+r4),5456743u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r6<<0));
ST(u32,4,(20u+r4),r7,5456762u);
if(zf)goto L53438c;
L534380:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5456768u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5456769u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5456770u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5456771u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5456777u,5456772u);r4=p;pc=t;goto out;}
L534389:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53438c:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53439c;
L534390:steps+=4;
r0=LD(u32,4,(16u+r4),5456784u);
r1=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5456790u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 5456790u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(20u+r4),5456792u);
L53439c:steps+=5;
r0=LD(u32,4,(8u+r3),5456796u);
r1=LD(u32,4,(36u+r4),5456799u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(zf)goto L5343bd;
L5343aa:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5456814u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5456815u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5456816u);r4=p;}
r2=(0u+r7+(r5<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5456820u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5456826u,5456821u);r4=p;pc=t;goto out;}
L5343ba:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5343bd:steps+=3;
r1=LD(u32,4,(4u+r3),5456829u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5343c8;
L5343c4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5343d0;
L5343c8:steps+=3;
r0=LD(u32,4,(8u+r3),5456840u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L5343d0:steps+=3;
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5343df;
L5343d6:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5456854u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5456860u,5456855u);r4=p;pc=t;goto out;}
L5343dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5343df:steps+=12;
r0=LD(u32,4,(28u+r4),5456863u);
r1=(0u+r6+(r0<<2));
r2=(0u+r6+(r5<<2));
ST(u32,4,(12u+r3),r1,5456873u);
ST(u32,4,(8u+r3),r2,5456876u);
ST(u32,4,(4u+r3),r6,5456879u);
{u32 x=LD(u32,4,r4,5456882u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5456883u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5456884u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5456885u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5456889u);r4+=16;goto out;}
L5343fc:steps+=9;
r7=LD(u32,4,(8u+r3),5456892u);
r6=LD(u32,4,(36u+r4),5456895u);
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+(r5<<2));
ST(u32,4,(28u+r4),r0,5456915u);
if(!cf)goto L534463;
L534419:steps+=4;
r1=(0u+r0+(r6<<0));
r0=r7;
r2=r6;
{u32 t=5469936u,p=r4-4;ST(u32,4,p,5456933u,5456928u);r4=p;pc=t;goto out;}
L534425:steps+=7;
r7=LD(u32,4,(8u+r3),5456933u);
r0=LD(u32,4,(16u+r4),5456936u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(zf)goto L53443b;
L534437:steps+=2;
r1=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5456953u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 5456953u;}LOAD_REGS;LOAD_FLAGS;
L53443b:steps+=6;
r1=LD(u32,4,(28u+r4),5456955u);
{u32 x=LD(u32,4,(8u+r3),5456959u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5456959u);}
r3=LD(u32,4,(8u+r3),5456962u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53449d;
L53444b:steps+=1;
goto L534450;
L534450:steps+=4;
ST(u32,4,(0u+r6),r0,5456976u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5456976u;goto out_flags;}goto L534450;}
L534459:steps+=6;
{u32 x=LD(u32,4,r4,5456985u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5456986u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5456987u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5456988u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5456992u);r4+=16;goto out;}
L534463:steps+=6;
r5=r7;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r7;
r0=r7;
r2=r5;
{u32 t=5469936u,p=r4-4;ST(u32,4,p,5457010u,5457005u);r4=p;pc=t;goto out;}
L534472:steps+=5;
ST(u32,4,(8u+r3),r0,5457010u);
r1=r7;
r0=r5;
r7=r6;
{u32 t=5470000u,p=r4-4;ST(u32,4,p,5457024u,5457019u);r4=p;pc=t;goto out;}
L534480:steps+=4;
r2=LD(u32,4,(28u+r4),5457024u);
r0=(0u+r2+(r6<<0));
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53449d;
L53448b:steps+=1;
goto L534490;
L534490:steps+=5;
r1=LD(u32,4,(16u+r4),5457040u);
ST(u32,4,(0u+r6),r1,5457044u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5457040u;goto out_flags;}goto L534490;}
L53449d:steps+=6;
{u32 x=LD(u32,4,r4,5457053u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5457054u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5457055u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5457056u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5457060u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5344b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5457072u:goto L5344b0;
case 5457150u:goto L5344fe;
case 5457172u:goto L534514;
case 5457195u:goto L53452b;
case 5457220u:goto L534544;
case 5457234u:goto L534552;
case 5457236u:goto L534554;
case 5457241u:goto L534559;
case 5457243u:goto L53455b;
case 5457247u:goto L53455f;
default:goto out_flags;}
L5344b0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5457072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5457078u);r4=p;}
{u32 x=7826424u,p=r4-4;ST(u32,4,p,x,5457080u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5457085u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457091u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5457095u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457102u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5457107u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5457113u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,5457115u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,5457124u);
ST(u32,4,(36u+r4),0u,5457132u);
ST(u8,1,(20u+r4),0u,5457140u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5457150u,5457145u);r4=p;pc=t;goto out;}
L5344fe:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457154u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,5457159u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5457172u,5457167u);r4=p;pc=t;goto out;}
L534514:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5457172u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5457181u);r4=p;}
ST(u32,4,(44u+r4),7964372u,5457182u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5457195u,5457190u);r4=p;pc=t;goto out;}
L53452b:steps+=1;
X->fpc=5457195u;X->fault=2;goto fault;
L534544:steps+=3;
{u32 x=LD(u8,1,(0u+r0),5457220u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5457220u);}
{u32 x=LD(u32,4,r4,5457222u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5457223u);r4+=4;goto out;}
L534552:steps+=1;
if(!(cf|zf))goto L53455f;
L534554:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5457236u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5457243u,5457238u);r4=p;pc=t;goto out;}
L534559:steps+=1;
{u32 x=LD(u8,1,(0u+r0),5457241u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5457241u);}
L53455b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5457246u);r4+=4;goto out;}
L53455f:steps+=1;
{pc=5470048u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f534570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5457264u:goto L534570;
default:goto out_flags;}
L534570:steps+=2;
r0=97612893u;
{pc=LD(u32,4,r4,5457269u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f534580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5457280u:goto L534580;
case 5457287u:goto L534587;
case 5457293u:goto L53458d;
case 5457300u:goto L534594;
default:goto out_flags;}
L534580:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5457280u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L534594;
L534587:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5457287u);r4=p;}
{u32 t=5411072u,p=r4-4;ST(u32,4,p,5457293u,5457288u);r4=p;pc=t;goto out;}
L53458d:steps+=3;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5457287u;goto out_flags;}goto L534587;}
L534594:steps+=2;
{u32 x=LD(u32,4,r4,5457300u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5457301u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5345a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5457312u:goto L5345a0;
case 5457367u:goto L5345d7;
case 5457379u:goto L5345e3;
case 5457401u:goto L5345f9;
case 5457412u:goto L534604;
case 5457416u:goto L534608;
case 5457420u:goto L53460c;
case 5457442u:goto L534622;
case 5457453u:goto L53462d;
case 5457458u:goto L534632;
case 5457462u:goto L534636;
case 5457466u:goto L53463a;
case 5457488u:goto L534650;
case 5457498u:goto L53465a;
case 5457513u:goto L534669;
case 5457517u:goto L53466d;
case 5457519u:goto L53466f;
case 5457523u:goto L534673;
case 5457527u:goto L534677;
case 5457549u:goto L53468d;
case 5457555u:goto L534693;
case 5457562u:goto L53469a;
case 5457567u:goto L53469f;
case 5457571u:goto L5346a3;
case 5457578u:goto L5346aa;
case 5457586u:goto L5346b2;
case 5457593u:goto L5346b9;
case 5457596u:goto L5346bc;
case 5457628u:goto L5346dc;
case 5457661u:goto L5346fd;
case 5457702u:goto L534726;
case 5457717u:goto L534735;
case 5457739u:goto L53474b;
case 5457748u:goto L534754;
case 5457758u:goto L53475e;
case 5457767u:goto L534767;
case 5457773u:goto L53476d;
case 5457800u:goto L534788;
case 5457813u:goto L534795;
case 5457819u:goto L53479b;
case 5457831u:goto L5347a7;
case 5457865u:goto L5347c9;
case 5457880u:goto L5347d8;
case 5457921u:goto L534801;
case 5457949u:goto L53481d;
case 5457973u:goto L534835;
case 5457982u:goto L53483e;
case 5457987u:goto L534843;
case 5458003u:goto L534853;
case 5458016u:goto L534860;
case 5458028u:goto L53486c;
case 5458033u:goto L534871;
case 5458036u:goto L534874;
case 5458052u:goto L534884;
default:goto out_flags;}
L5345a0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5457312u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5457315u);r4=p;}
{u32 x=7890010u,p=r4-4;ST(u32,4,p,x,5457317u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5457322u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457328u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5457332u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5457333u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5457334u);r4=p;}
r0=LD(u32,4,(8474856u),5457335u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457342u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5457346u);
ST(u32,4,(4294967280u+r5),r4,5457352u);
r3=LD(u32,4,(8u+r5),5457355u);
r0=(4294967228u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457361u);r4=p;}
{u32 t=5461456u,p=r4-4;ST(u32,4,p,5457367u,5457362u);r4=p;pc=t;goto out;}
L5345d7:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967292u+r5),r6,5457369u);
r7=LD(u32,4,(4u+r3),5457372u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5345f9;
L5345e3:steps+=8;
r1=LD(u32,4,(12u+r3),5457379u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5457389u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5457389u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5345f9:steps+=3;
r1=LD(u32,4,(12u+r5),5457401u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L534874;
L534604:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53460c;
L534608:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L534622;
L53460c:steps+=8;
r2=LD(u32,4,(8u+r3),5457420u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5457430u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5457430u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L534622:steps+=4;
r2=97612893u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L534632;
L53462d:steps+=1;
{u32 t=5458080u,p=r4-4;ST(u32,4,p,5457458u,5457453u);r4=p;pc=t;goto out;}
L534632:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53463a;
L534636:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L534650;
L53463a:steps+=8;
r2=LD(u32,4,(8u+r3),5457466u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5457476u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5457476u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L534650:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5347a7;
L53465a:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=97612893u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53466d;
L534669:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L53466f;
L53466d:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L53466f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L534677;
L534673:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L53468d;
L534677:steps+=8;
r2=LD(u32,4,(8u+r3),5457527u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5457537u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5457537u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53468d:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53469f;
L534693:steps+=2;
r1=r3;
{u32 t=5437840u,p=r4-4;ST(u32,4,p,5457562u,5457557u);r4=p;pc=t;goto out;}
L53469a:steps+=2;
r6=r0;
{u32 x=r6,y=(LD(u32,4,(12u+r5),5457564u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L53469f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5346b2;
L5346a3:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5457571u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5457578u,5457573u);r4=p;pc=t;goto out;}
L5346aa:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967276u+r5),r0,5457581u);
goto L5346bc;
L5346b2:steps+=2;
r1=r6;
{u32 t=5470304u,p=r4-4;ST(u32,4,p,5457593u,5457588u);r4=p;pc=t;goto out;}
L5346b9:steps+=1;
ST(u32,4,(4294967276u+r5),r0,5457593u);
L5346bc:steps+=12;
ST(u8,1,(4294967292u+r5),1u,5457596u);
r1=LD(u32,4,(4u+r3),5457600u);
ST(u8,1,(4294967272u+r5),0u,5457603u);
r2=LD(u32,4,(4294967272u+r5),5457607u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5457610u);r4=p;}
r2=LD(u32,4,(12u+r5),5457611u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5457614u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457615u);r4=p;}
ST(u32,4,(8u+r5),r0,5457616u);
r0=LD(u32,4,(20u+r5),5457619u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457622u);r4=p;}
{u32 t=5484112u,p=r4-4;ST(u32,4,p,5457628u,5457623u);r4=p;pc=t;goto out;}
L5346dc:steps+=13;
r2=LD(u32,4,(12u+r5),5457628u);
r7=LD(u32,4,(12u+r5),5457631u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967272u+r5),0u,5457637u);
r1=LD(u32,4,(4294967272u+r5),5457641u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5457644u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5457645u);r4=p;}
r1=(4294967228u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5457649u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457650u);r4=p;}
r1=r7;
ST(u32,4,(8u+r5),r0,5457653u);
{u32 t=5475440u,p=r4-4;ST(u32,4,p,5457661u,5457656u);r4=p;pc=t;goto out;}
L5346fd:steps+=16;
r1=LD(u32,4,(8u+r5),5457661u);
r0=LD(u32,4,(8u+r3),5457664u);
r2=r7;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(12u+r5),0u,5457677u);
r2=LD(u32,4,(12u+r5),5457681u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5457684u);r4=p;}
r2=LD(u32,4,(12u+r5),5457685u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5457688u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5457689u);r4=p;}
ST(u32,4,(8u+r5),r1,5457690u);
r1=LD(u32,4,(20u+r5),5457693u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457696u);r4=p;}
{u32 t=5484112u,p=r4-4;ST(u32,4,p,5457702u,5457697u);r4=p;pc=t;goto out;}
L534726:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,5457704u);
r1=LD(u32,4,(4u+r3),5457707u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53474b;
L534735:steps+=8;
r2=LD(u32,4,(8u+r3),5457717u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5457727u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5457727u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53474b:steps+=4;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r5),r7,5457743u);
if(zf)goto L53476d;
L534754:steps+=3;
r7=LD(u32,4,(8u+r3),5457748u);
r0=r1;
{u32 t=5457280u,p=r4-4;ST(u32,4,p,5457758u,5457753u);r4=p;pc=t;goto out;}
L53475e:steps+=3;
r0=LD(u32,4,(4u+r3),5457758u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457761u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5457767u,5457762u);r4=p;pc=t;goto out;}
L534767:steps+=2;
r7=LD(u32,4,(12u+r5),5457767u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53476d:steps+=9;
r0=LD(u32,4,(4294967276u+r5),5457773u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r3),r6,5457786u);
ST(u32,4,(8u+r3),r7,5457789u);
ST(u32,4,(4u+r3),r0,5457792u);
goto L534874;
L534788:steps+=4;
r6=LD(u32,4,(4294967276u+r5),5457800u);
r7=LD(u32,4,(8u+r5),5457803u);
r0=r6;
{u32 t=5457280u,p=r4-4;ST(u32,4,p,5457813u,5457808u);r4=p;pc=t;goto out;}
L534795:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5457813u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5457819u,5457814u);r4=p;pc=t;goto out;}
L53479b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5457822u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5457824u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5457831u,5457826u);r4=p;pc=t;goto out;}
L5347a7:steps+=14;
r7=LD(u32,4,(8u+r3),5457831u);
r6=LD(u32,4,(20u+r5),5457834u);
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5457846u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5457846u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5457860u);r4=p;}
r0=r1;
if(!cf)goto L53483e;
L5347c9:steps+=5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(0u+r0+(r6<<0));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5457871u);r4=p;}
ST(u32,4,(4294967276u+r5),r0,5457872u);
{u32 t=5470160u,p=r4-4;ST(u32,4,p,5457880u,5457875u);r4=p;pc=t;goto out;}
L5347d8:steps+=14;
ST(u8,1,(4294967292u+r5),3u,5457880u);
r7=LD(u32,4,(8u+r3),5457884u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r5),5457891u);
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5457899u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5457899u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967228u+r5);
{u32 t=5463488u,p=r4-4;ST(u32,4,p,5457921u,5457916u);r4=p;pc=t;goto out;}
L534801:steps+=10;
r0=LD(u32,4,(4294967276u+r5),5457921u);
ST(u32,4,(4294967292u+r5),0u,5457924u);
{u32 x=LD(u32,4,(8u+r3),5457931u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5457931u);}
r3=LD(u32,4,(8u+r3),5457934u);
r2=(4294967228u+r5);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(20u+r5),5457942u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5457945u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5457946u);r4=p;}
goto L53486c;
L53481d:steps+=8;
r0=LD(u32,4,(12u+r5),5457949u);
r1=LD(u32,4,(8u+r5),5457952u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=LD(u32,4,(8u+r1),5457958u);
r2=LD(u32,4,(20u+r5),5457961u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5457280u,p=r4-4;ST(u32,4,p,5457973u,5457968u);r4=p;pc=t;goto out;}
L534835:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5457973u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5457975u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5457982u,5457977u);r4=p;pc=t;goto out;}
L53483e:steps+=2;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=r7;
L534843:steps+=6;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5457989u);r4=p;}
r2=r7;
ST(u32,4,(4294967276u+r5),r0,5457992u);
ST(u32,4,(12u+r5),r1,5457995u);
{u32 t=5470160u,p=r4-4;ST(u32,4,p,5458003u,5457998u);r4=p;pc=t;goto out;}
L534853:steps+=4;
ST(u32,4,(8u+r3),r0,5458003u);
r0=LD(u32,4,(12u+r5),5458006u);
r3=r6;
{u32 t=5470224u,p=r4-4;ST(u32,4,p,5458016u,5458011u);r4=p;pc=t;goto out;}
L534860:steps+=6;
r0=LD(u32,4,(4294967276u+r5),5458016u);
r1=(4294967228u+r5);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5458024u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458025u);r4=p;}
r0=r6;
L53486c:steps+=1;
{u32 t=5474384u,p=r4-4;ST(u32,4,p,5458033u,5458028u);r4=p;pc=t;goto out;}
L534871:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L534874:steps+=4;
r2=(4294967228u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5458039u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,5458040u);
{u32 t=5411072u,p=r4-4;ST(u32,4,p,5458052u,5458047u);r4=p;pc=t;goto out;}
L534884:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5458052u);
ST(u32,4,(0u+X->fs),r1,5458055u);
{u32 x=LD(u32,4,r4,5458062u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5458063u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5458064u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5458065u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5458068u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5458069u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5348a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5458080u:goto L5348a0;
case 5458152u:goto L5348e8;
case 5458174u:goto L5348fe;
case 5458197u:goto L534915;
case 5458255u:goto L53494f;
default:goto out_flags;}
L5348a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5458080u);r4=p;}
{u32 x=7826376u,p=r4-4;ST(u32,4,p,x,5458082u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5458087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458093u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5458097u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458104u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5458109u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5458115u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,5458117u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5458126u);
ST(u32,4,(32u+r4),0u,5458134u);
ST(u8,1,(16u+r4),0u,5458142u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5458152u,5458147u);r4=p;pc=t;goto out;}
L5348e8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458156u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5458161u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5458174u,5458169u);r4=p;pc=t;goto out;}
L5348fe:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5458174u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5458183u);r4=p;}
ST(u32,4,(40u+r4),7964372u,5458184u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5458197u,5458192u);r4=p;pc=t;goto out;}
L534915:steps+=1;
X->fpc=5458197u;X->fault=2;goto fault;
L53494f:steps+=1;
{pc=5470304u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f534960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5458272u:goto L534960;
case 5458325u:goto L534995;
case 5458341u:goto L5349a5;
case 5458346u:goto L5349aa;
case 5458353u:goto L5349b1;
case 5458358u:goto L5349b6;
case 5458370u:goto L5349c2;
case 5458395u:goto L5349db;
case 5458404u:goto L5349e4;
case 5458416u:goto L5349f0;
default:goto out_flags;}
L534960:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5458272u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5458275u);r4=p;}
{u32 x=7826336u,p=r4-4;ST(u32,4,p,x,5458277u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5458282u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458288u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5458292u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5458293u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5458294u);r4=p;}
r0=LD(u32,4,(8474856u),5458295u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458302u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5458306u);
ST(u32,4,(4294967280u+r5),r4,5458312u);
r1=1u;
{u32 t=5470400u,p=r4-4;ST(u32,4,p,5458325u,5458320u);r4=p;pc=t;goto out;}
L534995:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r6,5458329u);
ST(u32,4,(4294967292u+r5),0u,5458332u);
if(zf)goto L5349aa;
L5349a5:steps+=2;
r0=LD(u32,4,(8u+r5),5458341u);
ST(u32,4,(0u+r6),r0,5458344u);
L5349aa:steps+=3;
r0=(4u+r6);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5349b6;
L5349b1:steps+=2;
r1=LD(u32,4,(12u+r5),5458353u);
ST(u32,4,(0u+r0),r1,5458356u);
L5349b6:steps+=4;
r1=LD(u32,4,(16u+r5),5458358u);
r2=(8u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5458364u);r4=p;}
{u32 t=4577280u,p=r4-4;ST(u32,4,p,5458370u,5458365u);r4=p;pc=t;goto out;}
L5349c2:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5458375u);
ST(u32,4,(0u+X->fs),r1,5458378u);
{u32 x=LD(u32,4,r4,5458385u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5458386u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5458387u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5458388u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5458391u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5458392u);r4+=16;goto out;}
L5349db:steps+=3;
r0=LD(u32,4,(4294967276u+r5),5458395u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458398u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5458404u,5458399u);r4=p;pc=t;goto out;}
L5349e4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5458407u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5458409u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5458416u,5458411u);r4=p;pc=t;goto out;}
L5349f0:steps+=1;
X->fpc=5458416u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f534a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5458432u:goto L534a00;
case 5458482u:goto L534a32;
case 5458519u:goto L534a57;
case 5458541u:goto L534a6d;
case 5458564u:goto L534a84;
default:goto out_flags;}
L534a00:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5458432u);r4=p;}
{u32 x=7826296u,p=r4-4;ST(u32,4,p,x,5458434u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5458439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458445u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5458449u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458456u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5458461u);
r0=LD(u32,4,(8u+r1),5458467u);
r2=76695844u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L534a84;
L534a32:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5458482u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,5458484u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5458493u);
ST(u32,4,(32u+r4),0u,5458501u);
ST(u8,1,(16u+r4),0u,5458509u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5458519u,5458514u);r4=p;pc=t;goto out;}
L534a57:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458523u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5458528u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5458541u,5458536u);r4=p;pc=t;goto out;}
L534a6d:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5458541u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5458550u);r4=p;}
ST(u32,4,(40u+r4),7964372u,5458551u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5458564u,5458559u);r4=p;pc=t;goto out;}
L534a84:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5458567u);
r1=LD(u32,4,(72u+r4),5458570u);
ST(u32,4,(0u+X->fs),r1,5458574u);
{u32 x=LD(u32,4,r4,5458581u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5458585u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f534ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5458608u:goto L534ab0;
case 5458632u:goto L534ac8;
default:goto out_flags;}
L534ab0:steps+=2;
r1=1u;
{pc=5470400u;goto out_flags;}
L534ac8:steps+=1;
{pc=LD(u32,4,r4,5458632u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f534ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5458656u:goto L534ae0;
default:goto out_flags;}
L534ae0:steps+=2;
r0=53687091u;
{pc=LD(u32,4,r4,5458661u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f534af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5458672u:goto L534af0;
case 5458732u:goto L534b2c;
case 5458744u:goto L534b38;
case 5458766u:goto L534b4e;
case 5458777u:goto L534b59;
case 5458781u:goto L534b5d;
case 5458785u:goto L534b61;
case 5458807u:goto L534b77;
case 5458818u:goto L534b82;
case 5458823u:goto L534b87;
case 5458827u:goto L534b8b;
case 5458831u:goto L534b8f;
case 5458853u:goto L534ba5;
case 5458863u:goto L534baf;
case 5458878u:goto L534bbe;
case 5458882u:goto L534bc2;
case 5458884u:goto L534bc4;
case 5458888u:goto L534bc8;
case 5458892u:goto L534bcc;
case 5458914u:goto L534be2;
case 5458920u:goto L534be8;
case 5458927u:goto L534bef;
case 5458932u:goto L534bf4;
case 5458936u:goto L534bf8;
case 5458943u:goto L534bff;
case 5458951u:goto L534c07;
case 5458958u:goto L534c0e;
case 5458961u:goto L534c11;
case 5458993u:goto L534c31;
case 5459026u:goto L534c52;
case 5459068u:goto L534c7c;
case 5459083u:goto L534c8b;
case 5459105u:goto L534ca1;
case 5459112u:goto L534ca8;
case 5459127u:goto L534cb7;
case 5459136u:goto L534cc0;
case 5459139u:goto L534cc3;
case 5459175u:goto L534ce7;
case 5459187u:goto L534cf3;
case 5459193u:goto L534cf9;
case 5459205u:goto L534d05;
case 5459244u:goto L534d2c;
case 5459259u:goto L534d3b;
case 5459265u:goto L534d41;
case 5459273u:goto L534d49;
case 5459281u:goto L534d51;
case 5459282u:goto L534d52;
case 5459300u:goto L534d64;
case 5459331u:goto L534d83;
case 5459336u:goto L534d88;
case 5459364u:goto L534da4;
case 5459373u:goto L534dad;
case 5459394u:goto L534dc2;
case 5459408u:goto L534dd0;
case 5459426u:goto L534de2;
case 5459429u:goto L534de5;
case 5459442u:goto L534df2;
case 5459451u:goto L534dfb;
case 5459454u:goto L534dfe;
case 5459480u:goto L534e18;
case 5459504u:goto L534e30;
default:goto out_flags;}
L534af0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5458672u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5458675u);r4=p;}
{u32 x=7846984u,p=r4-4;ST(u32,4,p,x,5458677u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5458682u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458688u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5458692u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967272u+r5),r0,5458699u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5458702u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5458703u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5458704u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458705u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5458709u);
ST(u32,4,(4294967280u+r5),r4,5458715u);
r0=(4294967188u+r5);
r3=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458723u);r4=p;}
ST(u32,4,(4294967184u+r5),r3,5458724u);
{u32 t=5461568u,p=r4-4;ST(u32,4,p,5458732u,5458727u);r4=p;pc=t;goto out;}
L534b2c:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r5),r7,5458734u);
r6=LD(u32,4,(4u+r3),5458737u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L534b4e;
L534b38:steps+=8;
r1=LD(u32,4,(12u+r3),5458744u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5458754u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5458754u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L534b4e:steps+=3;
r1=LD(u32,4,(8u+r5),5458766u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L534de5;
L534b59:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L534b61;
L534b5d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L534b77;
L534b61:steps+=8;
r2=LD(u32,4,(8u+r3),5458785u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5458795u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5458795u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L534b77:steps+=4;
r2=53687091u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L534b87;
L534b82:steps+=1;
{u32 t=5459520u,p=r4-4;ST(u32,4,p,5458823u,5458818u);r4=p;pc=t;goto out;}
L534b87:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L534b8f;
L534b8b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L534ba5;
L534b8f:steps+=8;
r2=LD(u32,4,(8u+r3),5458831u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5458841u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5458841u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L534ba5:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L534d05;
L534baf:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=53687091u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L534bc2;
L534bbe:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L534bc4;
L534bc2:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L534bc4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L534bcc;
L534bc8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L534be2;
L534bcc:steps+=8;
r2=LD(u32,4,(8u+r3),5458892u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5458902u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5458902u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L534be2:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L534bf4;
L534be8:steps+=2;
r1=r3;
{u32 t=5438864u,p=r4-4;ST(u32,4,p,5458927u,5458922u);r4=p;pc=t;goto out;}
L534bef:steps+=2;
r7=r0;
{u32 x=r7,y=(LD(u32,4,(8u+r5),5458929u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L534bf4:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L534c07;
L534bf8:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5458936u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5458943u,5458938u);r4=p;pc=t;goto out;}
L534bff:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967176u+r5),r0,5458946u);
goto L534c11;
L534c07:steps+=2;
r1=r7;
{u32 t=5470608u,p=r4-4;ST(u32,4,p,5458958u,5458953u);r4=p;pc=t;goto out;}
L534c0e:steps+=1;
ST(u32,4,(4294967176u+r5),r0,5458958u);
L534c11:steps+=12;
ST(u8,1,(4294967292u+r5),1u,5458961u);
r1=LD(u32,4,(4u+r3),5458965u);
ST(u8,1,(4294967184u+r5),0u,5458968u);
r2=LD(u32,4,(4294967184u+r5),5458972u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5458975u);r4=p;}
r2=LD(u32,4,(4294967184u+r5),5458976u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5458979u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458980u);r4=p;}
ST(u32,4,(4294967180u+r5),r0,5458981u);
r0=LD(u32,4,(16u+r5),5458984u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458987u);r4=p;}
{u32 t=5478624u,p=r4-4;ST(u32,4,p,5458993u,5458988u);r4=p;pc=t;goto out;}
L534c31:steps+=13;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967184u+r5),0u,5458996u);
r1=LD(u32,4,(4294967184u+r5),5459000u);
r2=LD(u32,4,(4294967184u+r5),5459003u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5459006u);r4=p;}
r1=LD(u32,4,(8u+r5),5459007u);
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5459012u);r4=p;}
r0=(4294967188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459016u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5459017u);r4=p;}
ST(u32,4,(4294967180u+r5),r6,5459018u);
{u32 t=5475600u,p=r4-4;ST(u32,4,p,5459026u,5459021u);r4=p;pc=t;goto out;}
L534c52:steps+=16;
r0=LD(u32,4,(8u+r5),5459026u);
r1=(0u+r0+(r0<<2));
r0=LD(u32,4,(8u+r3),5459032u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967184u+r5),0u,5459043u);
r2=LD(u32,4,(4294967184u+r5),5459047u);
r1=LD(u32,4,(4294967184u+r5),5459050u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5459053u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5459054u);r4=p;}
r1=LD(u32,4,(16u+r5),5459055u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5459058u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459059u);r4=p;}
ST(u32,4,(4294967180u+r5),r6,5459060u);
{u32 t=5478624u,p=r4-4;ST(u32,4,p,5459068u,5459063u);r4=p;pc=t;goto out;}
L534c7c:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,5459070u);
r6=LD(u32,4,(4u+r3),5459073u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L534ca1;
L534c8b:steps+=8;
r1=LD(u32,4,(8u+r3),5459083u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5459093u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5459093u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L534ca1:steps+=3;
{u32 x=LD(u32,4,(8u+r5),5459105u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,5459105u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L534cc3;
L534ca8:steps+=6;
r2=LD(u32,4,(4294967184u+r5),5459112u);
r0=LD(u32,4,(8u+r3),5459115u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5459118u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459119u);r4=p;}
r0=r6;
{u32 t=5472432u,p=r4-4;ST(u32,4,p,5459127u,5459122u);r4=p;pc=t;goto out;}
L534cb7:steps+=3;
r0=LD(u32,4,(4u+r3),5459127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459130u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5459136u,5459131u);r4=p;pc=t;goto out;}
L534cc0:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L534cc3:steps+=12;
r0=LD(u32,4,(4294967176u+r5),5459139u);
r1=(0u+r7+(r7<<2));
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r3),r1,5459150u);
r1=LD(u32,4,(8u+r5),5459153u);
r2=(0u+r1+(r1<<2));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r3),r2,5459164u);
ST(u32,4,(4u+r3),r0,5459167u);
goto L534de5;
L534ce7:steps+=4;
r6=LD(u32,4,(4294967176u+r5),5459175u);
r1=LD(u32,4,(4294967180u+r5),5459178u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5459181u);r4=p;}
{u32 t=5447568u,p=r4-4;ST(u32,4,p,5459187u,5459182u);r4=p;pc=t;goto out;}
L534cf3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5459187u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5459193u,5459188u);r4=p;pc=t;goto out;}
L534cf9:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5459196u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5459198u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5459205u,5459200u);r4=p;pc=t;goto out;}
L534d05:steps+=14;
r7=LD(u32,4,(8u+r3),5459205u);
r6=LD(u32,4,(16u+r5),5459208u);
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5459220u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5459220u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5459234u);r4=p;}
r0=(0u+r1+(r1<<2));
if(!cf)goto L534dad;
L534d2c:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r0+(r6<<0));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5459250u);r4=p;}
ST(u32,4,(4294967180u+r5),r0,5459251u);
{u32 t=5470512u,p=r4-4;ST(u32,4,p,5459259u,5459254u);r4=p;pc=t;goto out;}
L534d3b:steps+=5;
ST(u8,1,(4294967292u+r5),3u,5459259u);
r7=LD(u32,4,(8u+r3),5459263u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(8u+r5),5459270u);
goto L534d49;
L534d41:steps+=2;
{u32 x=LD(u8,1,(2345544655u+r3),5459265u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2345544655u+r3),z,5459265u);}
if(!zf)goto L534d51;
L534d49:steps+=9;
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5459278u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5459278u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967188u+r5);
{u32 t=5463600u,p=r4-4;ST(u32,4,p,5459300u,5459295u);r4=p;pc=t;goto out;}
L534d51:steps+=1;
X->fpc=5459281u;X->fault=2;goto fault;
L534d52:steps+=6;
{u32 x=r0,y=(3921791627u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5459287u;if(X->exec(X->cpu,12,34359738411ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5459287u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967188u+r5);
{u32 t=5463600u,p=r4-4;ST(u32,4,p,5459300u,5459295u);r4=p;pc=t;goto out;}
L534d64:steps+=10;
r0=LD(u32,4,(4294967180u+r5),5459300u);
ST(u32,4,(4294967292u+r5),0u,5459303u);
{u32 x=LD(u32,4,(8u+r3),5459310u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5459310u);}
r3=LD(u32,4,(8u+r3),5459313u);
r2=(4294967188u+r5);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r5),5459321u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5459324u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5459325u);r4=p;}
{u32 t=5474640u,p=r4-4;ST(u32,4,p,5459331u,5459326u);r4=p;pc=t;goto out;}
L534d83:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L534de5;
L534d88:steps+=10;
r0=LD(u32,4,(8u+r5),5459336u);
r1=LD(u32,4,(4294967184u+r5),5459339u);
r1=LD(u32,4,(8u+r1),5459342u);
r2=LD(u32,4,(16u+r5),5459345u);
r0=(0u+r0+(r0<<2));
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459358u);r4=p;}
{u32 t=5447568u,p=r4-4;ST(u32,4,p,5459364u,5459359u);r4=p;pc=t;goto out;}
L534da4:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5459364u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5459366u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5459373u,5459368u);r4=p;pc=t;goto out;}
L534dad:steps+=8;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5459380u);r4=p;}
r2=r7;
ST(u32,4,(4294967180u+r5),r0,5459383u);
ST(u32,4,(4294967184u+r5),r1,5459386u);
{u32 t=5470512u,p=r4-4;ST(u32,4,p,5459394u,5459389u);r4=p;pc=t;goto out;}
L534dc2:steps+=5;
ST(u32,4,(8u+r3),r0,5459394u);
r0=LD(u32,4,(4294967184u+r5),5459397u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459400u);r4=p;}
r3=r6;
{u32 t=5470576u,p=r4-4;ST(u32,4,p,5459408u,5459403u);r4=p;pc=t;goto out;}
L534dd0:steps+=7;
r1=LD(u32,4,(4294967180u+r5),5459408u);
r2=(4294967188u+r5);
r0=(0u+r1+(r6<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5459417u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459418u);r4=p;}
r0=r6;
{u32 t=5474640u,p=r4-4;ST(u32,4,p,5459426u,5459421u);r4=p;pc=t;goto out;}
L534de2:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L534de5:steps+=3;
ST(u32,4,(4294967292u+r5),4294967295u,5459429u);
{u32 x=LD(u32,4,(4294967224u+r5),5459436u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L534dfe;
L534df2:steps+=3;
r0=LD(u32,4,(4294967204u+r5),5459442u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459445u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5459451u,5459446u);r4=p;pc=t;goto out;}
L534dfb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L534dfe:steps+=5;
r6=(4294967188u+r5);
ST(u32,4,(4294967224u+r5),15u,5459457u);
ST(u32,4,(4294967220u+r5),0u,5459464u);
ST(u8,1,(4294967204u+r5),0u,5459471u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,5459480u,5459475u);r4=p;pc=t;goto out;}
L534e18:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5459480u);
ST(u32,4,(0u+X->fs),r1,5459483u);
{u32 x=LD(u32,4,r4,5459490u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5459491u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5459492u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5459493u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967272u+r5),5459494u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5459504u,5459499u);r4=p;pc=t;goto out;}
L534e30:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5459506u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5459507u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f534e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5459520u:goto L534e40;
case 5459525u:goto L534e45;
case 5459598u:goto L534e8e;
case 5459620u:goto L534ea4;
case 5459643u:goto L534ebb;
case 5459679u:goto L534edf;
case 5459714u:goto L534f02;
case 5459738u:goto L534f1a;
case 5459748u:goto L534f24;
case 5459753u:goto L534f29;
default:goto out_flags;}
L534e40:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5459520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5459526u);r4=p;}
{u32 x=7826248u,p=r4-4;ST(u32,4,p,x,5459528u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5459533u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459539u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5459543u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459550u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5459555u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5459561u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,5459563u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,5459572u);
ST(u32,4,(36u+r4),0u,5459580u);
ST(u8,1,(20u+r4),0u,5459588u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5459598u,5459593u);r4=p;pc=t;goto out;}
L534e45:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=5459525u;if(X->exec(X->cpu,9,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5459525u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5459526u);r4=p;}
{u32 x=7826248u,p=r4-4;ST(u32,4,p,x,5459528u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5459533u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459539u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5459543u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459550u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5459555u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5459561u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,5459563u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,5459572u);
ST(u32,4,(36u+r4),0u,5459580u);
ST(u8,1,(20u+r4),0u,5459588u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5459598u,5459593u);r4=p;pc=t;goto out;}
L534e8e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459602u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,5459607u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5459620u,5459615u);r4=p;pc=t;goto out;}
L534ea4:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5459620u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5459629u);r4=p;}
ST(u32,4,(44u+r4),7964372u,5459630u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5459643u,5459638u);r4=p;pc=t;goto out;}
L534ebb:steps+=1;
X->fpc=5459643u;X->fault=2;goto fault;
L534edf:steps+=1;
{pc=5470608u;goto out_flags;}
L534f02:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5459716u);
{pc=LD(u32,4,r4,5459718u);r4+=4;goto out;}
L534f1a:steps+=4;
r0=LD(u32,4,(0u+r6),5459738u);
r1=LD(u32,4,(4u+r6),5459740u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5459743u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L534f29;
L534f24:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5459753u,5459748u);r4=p;pc=t;goto out;}
L534f29:steps+=3;
r0=LD(u32,4,(4u+r6),5459753u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5459759u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f534f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5459760u:goto L534f30;
default:goto out_flags;}
L534f30:steps+=2;
r0=LD(u32,4,(4u+r0),5459760u);
{pc=LD(u32,4,r4,5459763u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f534f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5459776u:goto L534f40;
default:goto out_flags;}
L534f40:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5459779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f534f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5459792u:goto L534f50;
default:goto out_flags;}
L534f50:steps+=2;
r0=48806446u;
{pc=LD(u32,4,r4,5459797u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f534f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5459808u:goto L534f60;
case 5459827u:goto L534f73;
case 5459831u:goto L534f77;
case 5459836u:goto L534f7c;
case 5459844u:goto L534f84;
case 5459855u:goto L534f8f;
case 5459859u:goto L534f93;
case 5459864u:goto L534f98;
case 5459870u:goto L534f9e;
case 5459884u:goto L534fac;
case 5459936u:goto L534fe0;
case 5459940u:goto L534fe4;
case 5459946u:goto L534fea;
case 5459951u:goto L534fef;
case 5459957u:goto L534ff5;
case 5459966u:goto L534ffe;
case 5459979u:goto L53500b;
case 5459989u:goto L535015;
case 5460033u:goto L535041;
case 5460041u:goto L535049;
case 5460080u:goto L535070;
case 5460085u:goto L535075;
case 5460090u:goto L53507a;
case 5460094u:goto L53507e;
case 5460100u:goto L535084;
default:goto out_flags;}
L534f60:steps+=9;
r0=LD(u32,4,(4u+r7),5459808u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5459814u);r4=p;}
r3=LD(u32,4,(24u+r4),5459815u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5459821u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5459822u);r4=p;}
r6=LD(u32,4,(0u+r0),5459823u);
if(zf)goto L534f77;
L534f73:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L534f7c;
L534f77:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5459836u,5459831u);r4=p;pc=t;goto out;}
L534f7c:steps+=3;
r5=LD(u32,4,(36u+r4),5459836u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L534fe0;
L534f84:steps+=4;
r0=LD(u32,4,(40u+r4),5459844u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5459850u);
if(zf)goto L534f93;
L534f8f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L534f98;
L534f93:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5459864u,5459859u);r4=p;pc=t;goto out;}
L534f98:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5459864u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L534fe0;
L534f9e:steps+=5;
r1=LD(u32,4,(4u+r7),5459870u);
r2=LD(u32,4,(4u+r1),5459873u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5459876u);r4=p;}
r1=r7;
{u32 t=5465728u,p=r4-4;ST(u32,4,p,5459884u,5459879u);r4=p;pc=t;goto out;}
L534fac:steps+=17;
r0=LD(u32,4,(4u+r7),5459884u);
ST(u32,4,(4u+r0),r0,5459887u);
r0=LD(u32,4,(4u+r7),5459890u);
ST(u32,4,(8u+r7),0u,5459893u);
ST(u32,4,(0u+r0),r0,5459900u);
r0=LD(u32,4,(4u+r7),5459902u);
ST(u32,4,(8u+r0),r0,5459905u);
r0=LD(u32,4,(4u+r7),5459908u);
r1=LD(u32,4,(0u+r0),5459911u);
r0=LD(u32,4,(28u+r4),5459913u);
ST(u32,4,(4u+r0),r1,5459917u);
ST(u32,4,(0u+r0),r7,5459920u);
{u32 x=LD(u32,4,r4,5459922u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5459923u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5459924u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5459928u);r4+=24;goto out;}
L534fe0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L534fea;
L534fe4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5459940u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L534fef;
L534fea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5459951u,5459946u);r4=p;pc=t;goto out;}
L534fef:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),5459951u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L535015;
L534ff5:steps+=2;
r6=(32u+r4);
{u32 t=5460320u,p=r4-4;ST(u32,4,p,5459966u,5459961u);r4=p;pc=t;goto out;}
L534ffe:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5459966u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5459967u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5459972u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5459973u);r4=p;}
{u32 t=5439504u,p=r4-4;ST(u32,4,p,5459979u,5459974u);r4=p;pc=t;goto out;}
L53500b:steps+=3;
r5=LD(u32,4,(36u+r4),5459979u);
r3=LD(u32,4,(32u+r4),5459983u);
{if(steps>=X->end){pc=5459936u;goto out_flags;}goto L534fe0;}
L535015:steps+=8;
r0=LD(u32,4,(28u+r4),5459989u);
{u32 x=LD(u32,4,r4,5459993u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5459994u);
{u32 x=LD(u32,4,r4,5459997u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5459998u);
{u32 x=LD(u32,4,r4,5460000u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5460004u);r4+=24;goto out;}
L535041:steps+=10;
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(137u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(1082721350u+r3),5460038u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1082721350u+r3),z,5460038u);}
{u32 x=((r3>>8)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(0u+r0),5460047u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5460047u);}
{u32 x=LD(u8,1,(0u+r0),5460049u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5460049u);}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=5460053u;X->fault=2;goto fault;
L535049:steps+=8;
{u32 x=((r0>>0)&255u),y=(137u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r3>>8)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(0u+r0),5460047u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5460047u);}
{u32 x=LD(u8,1,(0u+r0),5460049u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5460049u);}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=5460053u;X->fault=2;goto fault;
L535070:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5460080u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L53507a;
L535075:steps+=2;
r1=LD(u32,4,(8u+r1),5460085u);
goto L53507e;
L53507a:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),5460092u);
L53507e:steps+=2;
{u32 x=LD(u8,1,(101u+r1),5460094u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5460080u;goto out_flags;}goto L535070;}
L535084:steps+=1;
{pc=LD(u32,4,r4,5460100u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5460112u:goto L535090;
case 5460123u:goto L53509b;
case 5460129u:goto L5350a1;
case 5460165u:goto L5350c5;
case 5460175u:goto L5350cf;
case 5460258u:goto L535122;
case 5460282u:goto L53513a;
case 5460292u:goto L535144;
case 5460297u:goto L535149;
default:goto out_flags;}
L535090:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5460112u);r4=p;}
r1=1u;
{u32 t=5471248u,p=r4-4;ST(u32,4,p,5460123u,5460118u);r4=p;pc=t;goto out;}
L53509b:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5350cf;
L5350a1:steps+=11;
r0=LD(u32,4,(8u+r4),5460129u);
r1=LD(u32,4,(12u+r4),5460133u);
r2=LD(u32,4,(16u+r4),5460137u);
ST(u32,4,(0u+r6),r0,5460141u);
ST(u32,4,(8u+r6),r2,5460143u);
ST(u32,4,(4u+r6),r1,5460146u);
r0=LD(u32,4,(0u+r7),5460149u);
ST(u32,4,(12u+r6),r0,5460151u);
r2=(4u+r7);
r0=(16u+r6);
{u32 t=5440704u,p=r4-4;ST(u32,4,p,5460165u,5460160u);r4=p;pc=t;goto out;}
L5350c5:steps+=3;
ST(u8,1,(100u+r6),0u,5460165u);
ST(u8,1,(101u+r6),0u,5460169u);
r0=r6;
L5350cf:steps+=2;
{u32 x=LD(u32,4,r4,5460175u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5460176u);r4+=16;goto out;}
L535122:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5460260u);
{pc=LD(u32,4,r4,5460262u);r4+=4;goto out;}
L53513a:steps+=4;
r0=LD(u32,4,(0u+r6),5460282u);
r1=LD(u32,4,(4u+r6),5460284u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5460287u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L535149;
L535144:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5460297u,5460292u);r4=p;pc=t;goto out;}
L535149:steps+=3;
r0=LD(u32,4,(4u+r6),5460297u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5460303u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5460320u:goto L535160;
case 5460325u:goto L535165;
case 5460330u:goto L53516a;
case 5460339u:goto L535173;
case 5460344u:goto L535178;
case 5460353u:goto L535181;
case 5460361u:goto L535189;
case 5460368u:goto L535190;
case 5460378u:goto L53519a;
case 5460382u:goto L53519e;
case 5460391u:goto L5351a7;
case 5460399u:goto L5351af;
case 5460413u:goto L5351bd;
case 5460452u:goto L5351e4;
case 5460457u:goto L5351e9;
case 5460496u:goto L535210;
case 5460508u:goto L53521c;
case 5460513u:goto L535221;
case 5460518u:goto L535226;
case 5460550u:goto L535246;
case 5460554u:goto L53524a;
case 5460559u:goto L53524f;
case 5460596u:goto L535274;
case 5460601u:goto L535279;
default:goto out_flags;}
L535160:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5460320u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53516a;
L535165:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5460330u,5460325u);r4=p;pc=t;goto out;}
L53516a:steps+=3;
r0=LD(u32,4,(4u+r6),5460330u);
{u32 x=LD(u8,1,(101u+r0),5460333u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L535178;
L535173:steps+=1;
{pc=7556434u;goto out_flags;}
L535178:steps+=3;
r1=LD(u32,4,(8u+r0),5460344u);
{u32 x=LD(u8,1,(101u+r1),5460347u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53519e;
L535181:steps+=3;
r0=LD(u32,4,(0u+r1),5460353u);
{u32 x=LD(u8,1,(101u+r0),5460355u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53519a;
L535189:steps+=1;
r4=(0u+r4);
L535190:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5460370u);
{u32 x=LD(u8,1,(101u+r0),5460372u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5460368u;goto out_flags;}goto L535190;}
L53519a:steps+=2;
ST(u32,4,(4u+r6),r1,5460378u);
{pc=LD(u32,4,r4,5460381u);r4+=4;goto out;}
L53519e:steps+=3;
r0=LD(u32,4,(4u+r0),5460382u);
{u32 x=LD(u8,1,(101u+r0),5460385u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5351bd;
L5351a7:steps+=3;
r1=LD(u32,4,(4u+r6),5460391u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5460394u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5351bd;
L5351af:steps+=5;
ST(u32,4,(4u+r6),r0,5460399u);
r2=r0;
r0=LD(u32,4,(4u+r2),5460404u);
{u32 x=LD(u8,1,(101u+r0),5460407u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5460391u;goto out_flags;}goto L5351a7;}
L5351bd:steps+=2;
ST(u32,4,(4u+r6),r0,5460413u);
{pc=LD(u32,4,r4,5460416u);r4+=4;goto out;}
L5351e4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5460457u,5460452u);r4=p;pc=t;goto out;}
L5351e9:steps+=4;
ST(u32,4,(0u+r7),r6,5460457u);
ST(u32,4,(4u+r7),r3,5460459u);
r0=r7;
{pc=LD(u32,4,r4,5460464u);r4+=4;goto out;}
L535210:steps+=4;
r0=LD(u32,4,(12u+r4),5460496u);
r7=(0u+r7+(r0<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5460503u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L535221;
L53521c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5460508u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L535226;
L535221:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5460518u,5460513u);r4=p;pc=t;goto out;}
L535226:steps+=6;
ST(u32,4,(4u+r3),r7,5460518u);
{u32 x=LD(u32,4,r4,5460521u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,5460522u);
r0=r3;
{u32 x=LD(u32,4,r4,5460526u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5460527u);r4+=8;goto out;}
L535246:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),5460550u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53524f;
L53524a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5460559u,5460554u);r4=p;pc=t;goto out;}
L53524f:steps+=4;
r0=LD(u32,4,(4u+r7),5460559u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5460562u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5460568u);r4+=4;goto out;}
L535274:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5460601u,5460596u);r4=p;pc=t;goto out;}
L535279:steps+=4;
ST(u32,4,(0u+r7),r6,5460601u);
ST(u32,4,(4u+r7),r3,5460603u);
r0=r7;
{pc=LD(u32,4,r4,5460608u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5460624u:goto L535290;
case 5460643u:goto L5352a3;
case 5460648u:goto L5352a8;
case 5460658u:goto L5352b2;
case 5460663u:goto L5352b7;
case 5460668u:goto L5352bc;
case 5460698u:goto L5352da;
case 5460703u:goto L5352df;
case 5460740u:goto L535304;
case 5460745u:goto L535309;
default:goto out_flags;}
L535290:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5460624u);r4=p;}
r3=LD(u32,4,(4u+r0),5460625u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5460628u);r4=p;}
r5=LD(u32,4,(12u+r4),5460629u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5460633u);r4=p;}
r6=LD(u32,4,(0u+r0),5460634u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5460638u);r4=p;}
r7=r1;
if(!zf)goto L5352a8;
L5352a3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5460648u,5460643u);r4=p;pc=t;goto out;}
L5352a8:steps+=4;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),5460653u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5352b7;
L5352b2:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5460658u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5352bc;
L5352b7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5460668u,5460663u);r4=p;pc=t;goto out;}
L5352bc:steps+=8;
ST(u32,4,(4u+r5),r7,5460668u);
{u32 x=LD(u32,4,r4,5460671u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,5460672u);
{u32 x=LD(u32,4,r4,5460675u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5460678u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5460679u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5460680u);r4+=8;goto out;}
L5352da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5460703u,5460698u);r4=p;pc=t;goto out;}
L5352df:steps+=6;
r0=LD(u32,4,(4u+r7),5460703u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5460708u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5460716u);r4+=4;goto out;}
L535304:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5460745u,5460740u);r4=p;pc=t;goto out;}
L535309:steps+=4;
ST(u32,4,(0u+r7),r6,5460745u);
ST(u32,4,(4u+r7),r3,5460747u);
r0=r7;
{pc=LD(u32,4,r4,5460752u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5460768u:goto L535320;
case 5460784u:goto L535330;
case 5460789u:goto L535335;
case 5460801u:goto L535341;
case 5460802u:goto L535342;
case 5460805u:goto L535345;
case 5460807u:goto L535347;
case 5460812u:goto L53534c;
case 5460819u:goto L535353;
case 5460842u:goto L53536a;
case 5460847u:goto L53536f;
default:goto out_flags;}
L535320:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5460768u);r4=p;}
r5=LD(u32,4,(8u+r4),5460769u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5460773u);r4=p;}
r6=LD(u32,4,(0u+r0),5460774u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5460778u);r4=p;}
r7=LD(u32,4,(4u+r0),5460779u);
if(!zf)goto L535335;
L535330:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5460789u,5460784u);r4=p;pc=t;goto out;}
L535335:steps+=5;
r0=(0u+r3+(r3<<2));
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),5460797u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L535347;
goto L535342;
L535341:steps+=4;
{u32 x=r0,y=(1929674299u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(536479464u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(2304705661u+r1),5460811u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2304705661u+r1),z,5460811u);}
if(!zf)goto L535353;
goto L535353;
L535342:steps+=1;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5460802u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L535345:steps+=1;
if(!cf)goto L53534c;
L535347:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5460812u,5460807u);r4=p;pc=t;goto out;}
L53534c:steps+=3;
ST(u32,4,(4u+r5),r7,5460812u);
{u32 x=LD(u32,4,r4,5460815u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,5460816u);
L535353:steps+=4;
{u32 x=LD(u32,4,r4,5460819u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5460822u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5460823u);r4+=8;goto out;}
L53536a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5460847u,5460842u);r4=p;pc=t;goto out;}
L53536f:steps+=6;
r0=LD(u32,4,(4u+r7),5460847u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5460852u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5460860u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5460864u:goto L535380;
case 5460883u:goto L535393;
case 5460888u:goto L535398;
case 5460898u:goto L5353a2;
case 5460903u:goto L5353a7;
case 5460908u:goto L5353ac;
default:goto out_flags;}
L535380:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5460864u);r4=p;}
r3=LD(u32,4,(4u+r0),5460865u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5460868u);r4=p;}
r5=LD(u32,4,(12u+r4),5460869u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5460873u);r4=p;}
r6=LD(u32,4,(0u+r0),5460874u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5460878u);r4=p;}
r7=r1;
if(!zf)goto L535398;
L535393:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5460888u,5460883u);r4=p;pc=t;goto out;}
L535398:steps+=4;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),5460893u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5353a7;
L5353a2:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5460898u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5353ac;
L5353a7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5460908u,5460903u);r4=p;pc=t;goto out;}
L5353ac:steps+=8;
ST(u32,4,(4u+r5),r7,5460908u);
{u32 x=LD(u32,4,r4,5460911u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,5460912u);
{u32 x=LD(u32,4,r4,5460915u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5460918u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5460919u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5460920u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5353c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5460928u:goto L5353c0;
case 5460944u:goto L5353d0;
case 5460949u:goto L5353d5;
case 5460966u:goto L5353e6;
case 5460971u:goto L5353eb;
case 5460976u:goto L5353f0;
default:goto out_flags;}
L5353c0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5460928u);r4=p;}
r5=LD(u32,4,(8u+r4),5460929u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5460933u);r4=p;}
r6=LD(u32,4,(0u+r0),5460934u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5460938u);r4=p;}
r7=LD(u32,4,(4u+r0),5460939u);
if(!zf)goto L5353d5;
L5353d0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5460949u,5460944u);r4=p;pc=t;goto out;}
L5353d5:steps+=5;
r0=(0u+(r3<<3));
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(0u+r7+(r0<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5460961u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5353eb;
L5353e6:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5460966u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5353f0;
L5353eb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5460976u,5460971u);r4=p;pc=t;goto out;}
L5353f0:steps+=7;
ST(u32,4,(4u+r5),r7,5460976u);
{u32 x=LD(u32,4,r4,5460979u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,5460980u);
{u32 x=LD(u32,4,r4,5460983u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5460986u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5460987u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5460992u:goto L535400;
case 5461008u:goto L535410;
case 5461013u:goto L535415;
case 5461024u:goto L535420;
case 5461029u:goto L535425;
case 5461034u:goto L53542a;
case 5461065u:goto L535449;
case 5461067u:goto L53544b;
case 5461072u:goto L535450;
case 5461084u:goto L53545c;
case 5461089u:goto L535461;
case 5461094u:goto L535466;
case 5461136u:goto L535490;
case 5461148u:goto L53549c;
case 5461153u:goto L5354a1;
case 5461158u:goto L5354a6;
default:goto out_flags;}
L535400:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5460992u);r4=p;}
r5=LD(u32,4,(8u+r4),5460993u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5460997u);r4=p;}
r6=LD(u32,4,(0u+r0),5460998u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5461002u);r4=p;}
r7=LD(u32,4,(4u+r0),5461003u);
if(!zf)goto L535415;
L535410:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5461013u,5461008u);r4=p;pc=t;goto out;}
L535415:steps+=4;
r0=(0u+r3+(r3<<3));
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5461019u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L535425;
L535420:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5461024u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53542a;
L535425:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5461034u,5461029u);r4=p;pc=t;goto out;}
L53542a:steps+=7;
ST(u32,4,(4u+r5),r7,5461034u);
{u32 x=LD(u32,4,r4,5461037u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,5461038u);
{u32 x=LD(u32,4,r4,5461041u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5461044u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5461045u);r4+=8;goto out;}
L535449:steps+=1;
if(!zf)goto L535450;
L53544b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5461072u,5461067u);r4=p;pc=t;goto out;}
L535450:steps+=4;
r0=LD(u32,4,(12u+r4),5461072u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5461079u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L535461;
L53545c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5461084u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L535466;
L535461:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5461094u,5461089u);r4=p;pc=t;goto out;}
L535466:steps+=6;
ST(u32,4,(4u+r3),r7,5461094u);
{u32 x=LD(u32,4,r4,5461097u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,5461098u);
r0=r3;
{u32 x=LD(u32,4,r4,5461102u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5461103u);r4+=8;goto out;}
L535490:steps+=4;
r0=LD(u32,4,(12u+r4),5461136u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5461143u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5354a1;
L53549c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5461148u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5354a6;
L5354a1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5461158u,5461153u);r4=p;pc=t;goto out;}
L5354a6:steps+=6;
ST(u32,4,(4u+r3),r7,5461158u);
{u32 x=LD(u32,4,r4,5461161u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,5461162u);
r0=r3;
{u32 x=LD(u32,4,r4,5461166u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5461167u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5354c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5461184u:goto L5354c0;
default:goto out_flags;}
L5354c0:steps+=2;
ST(u32,4,(0u+r0),0u,5461184u);
{pc=LD(u32,4,r4,5461190u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5354d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5461200u:goto L5354d0;
default:goto out_flags;}
L5354d0:steps+=2;
ST(u32,4,(0u+r0),0u,5461200u);
{pc=LD(u32,4,r4,5461206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5354e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5461216u:goto L5354e0;
default:goto out_flags;}
L5354e0:steps+=2;
ST(u32,4,(0u+r0),0u,5461216u);
{pc=LD(u32,4,r4,5461222u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5354f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5461232u:goto L5354f0;
case 5461299u:goto L535533;
case 5461331u:goto L535553;
default:goto out_flags;}
L5354f0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5461232u);r4=p;}
{u32 x=7794888u,p=r4-4;ST(u32,4,p,x,5461234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5461239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5461245u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5461246u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5461247u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5461248u);r4=p;}
r0=LD(u32,4,(8474856u),5461249u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5461256u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5461261u);
r7=r1;
r6=LD(u32,4,(32u+r4),5461269u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5461275u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5461277u);r4=p;}
ST(u32,4,(24u+r6),15u,5461278u);
ST(u32,4,(20u+r6),r3,5461285u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5461288u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),5461291u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5461299u,5461294u);r4=p;pc=t;goto out;}
L535533:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5461299u);r4=p;}
r1=(28u+r6);
ST(u32,4,(28u+r4),r3,5461304u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5461308u);r4=p;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r1),15u,5461312u);
ST(u32,4,(20u+r1),r3,5461319u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5461322u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),5461323u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5461331u,5461326u);r4=p;pc=t;goto out;}
L535553:steps+=9;
r0=r6;
r1=LD(u32,4,(16u+r4),5461333u);
ST(u32,4,(0u+X->fs),r1,5461337u);
{u32 x=LD(u32,4,r4,5461344u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5461345u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5461346u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5461347u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5461351u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5461360u:goto L535570;
case 5461406u:goto L53559e;
case 5461432u:goto L5355b8;
default:goto out_flags;}
L535570:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5461360u);r4=p;}
{u32 x=7846936u,p=r4-4;ST(u32,4,p,x,5461362u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5461367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5461373u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5461374u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5461375u);r4=p;}
r0=LD(u32,4,(8474856u),5461376u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5461383u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5461388u);
r6=LD(u32,4,(28u+r4),5461394u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5461398u);r4=p;}
r1=r7;
{u32 t=5462144u,p=r4-4;ST(u32,4,p,5461406u,5461401u);r4=p;pc=t;goto out;}
L53559e:steps+=7;
ST(u32,4,(20u+r4),0u,5461406u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r7),5461414u)))<<0)&255u);
r2=(20u+r6);
r1=(20u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5461423u);r4=p;}
ST(u8,1,(16u+r6),((r0>>0)&255u),5461424u);
{u32 t=5462432u,p=r4-4;ST(u32,4,p,5461432u,5461427u);r4=p;pc=t;goto out;}
L5355b8:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5461434u);
ST(u32,4,(0u+X->fs),r1,5461438u);
{u32 x=LD(u32,4,r4,5461445u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5461446u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5461450u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5355d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5461456u:goto L5355d0;
case 5461504u:goto L535600;
case 5461525u:goto L535615;
case 5461541u:goto L535625;
default:goto out_flags;}
L5355d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5461456u);r4=p;}
{u32 x=7868563u,p=r4-4;ST(u32,4,p,x,5461458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5461463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5461469u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5461470u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5461471u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5461472u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5461473u);r4=p;}
r0=LD(u32,4,(8474856u),5461474u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5461481u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5461486u);
r7=r1;
r6=LD(u32,4,(36u+r4),5461494u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5461498u);r4=p;}
{u32 t=5462816u,p=r4-4;ST(u32,4,p,5461504u,5461499u);r4=p;pc=t;goto out;}
L535600:steps+=6;
r1=(16u+r7);
r0=(16u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5461510u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5461511u);r4=p;}
ST(u32,4,(36u+r4),0u,5461512u);
{u32 t=5461904u,p=r4-4;ST(u32,4,p,5461525u,5461520u);r4=p;pc=t;goto out;}
L535615:steps+=4;
r3=(28u+r7);
r7=(28u+r6);
ST(u8,1,(28u+r4),1u,5461531u);
{u32 t=5463136u,p=r4-4;ST(u32,4,p,5461541u,5461536u);r4=p;pc=t;goto out;}
L535625:steps+=9;
r0=r6;
r1=LD(u32,4,(20u+r4),5461543u);
ST(u32,4,(0u+X->fs),r1,5461547u);
{u32 x=LD(u32,4,r4,5461554u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5461555u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5461556u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5461557u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5461561u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5461568u:goto L535640;
case 5461618u:goto L535672;
case 5461652u:goto L535694;
default:goto out_flags;}
L535640:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5461568u);r4=p;}
{u32 x=7794840u,p=r4-4;ST(u32,4,p,x,5461570u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5461575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5461581u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5461582u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5461583u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5461584u);r4=p;}
r0=LD(u32,4,(8474856u),5461585u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5461592u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5461597u);
r6=r1;
r3=LD(u32,4,(32u+r4),5461605u);
r2=r6;
r0=r3;
{u32 t=5276768u,p=r4-4;ST(u32,4,p,5461618u,5461613u);r4=p;pc=t;goto out;}
L535672:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5461620u);
r1=(12u+r3);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5461627u);r4=p;}
ST(u32,4,(20u+r1),r0,5461629u);
ST(u32,4,(24u+r1),15u,5461632u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5461639u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),5461640u);
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5461646u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5461652u,5461647u);r4=p;pc=t;goto out;}
L535694:steps+=15;
r1=LD(u32,4,(40u+r6),5461652u);
ST(u32,4,(40u+r3),r1,5461655u);
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(44u+r3);
r1=9u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5461669u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5461669u;}LOAD_REGS;LOAD_FLAGS;
r0=r3;
r1=LD(u32,4,(16u+r4),5461673u);
ST(u32,4,(0u+X->fs),r1,5461677u);
{u32 x=LD(u32,4,r4,5461684u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5461685u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5461686u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5461687u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5461691u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5356c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5461696u:goto L5356c0;
default:goto out_flags;}
L5356c0:steps+=2;
ST(u32,4,(0u+r0),0u,5461696u);
{pc=LD(u32,4,r4,5461702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5356d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5461712u:goto L5356d0;
default:goto out_flags;}
L5356d0:steps+=2;
ST(u32,4,(0u+r0),0u,5461712u);
{pc=LD(u32,4,r4,5461718u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5356f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5461744u:goto L5356f0;
case 5461784u:goto L535718;
default:goto out_flags;}
L5356f0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,5461749u);r4+=4;goto out;}
L535718:steps+=1;
{pc=LD(u32,4,r4,5461784u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5461792u:goto L535720;
default:goto out_flags;}
L535720:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,5461797u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5461808u:goto L535730;
case 5461872u:goto L535770;
default:goto out_flags;}
L535730:steps+=2;
r0=214748364u;
{pc=LD(u32,4,r4,5461813u);r4+=4;goto out;}
L535770:steps+=1;
{pc=LD(u32,4,r4,5461872u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5461888u:goto L535780;
default:goto out_flags;}
L535780:steps+=2;
r0=268435455u;
{pc=LD(u32,4,r4,5461893u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5461904u:goto L535790;
case 5461953u:goto L5357c1;
case 5462001u:goto L5357f1;
case 5462023u:goto L535807;
case 5462031u:goto L53580f;
case 5462040u:goto L535818;
case 5462058u:goto L53582a;
case 5462063u:goto L53582f;
default:goto out_flags;}
L535790:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5461904u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5461907u);r4=p;}
{u32 x=7846896u,p=r4-4;ST(u32,4,p,x,5461909u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5461914u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5461920u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5461921u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5461922u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5461923u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5461924u);r4=p;}
r0=LD(u32,4,(8474856u),5461925u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5461932u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5461936u);
ST(u32,4,(4294967280u+r5),r4,5461942u);
r6=LD(u32,4,(8u+r5),5461945u);
{u32 t=4955968u,p=r4-4;ST(u32,4,p,5461953u,5461948u);r4=p;pc=t;goto out;}
L5357c1:steps+=13;
r3=LD(u32,4,(12u+r5),5461953u);
ST(u32,4,(4u+r6),r0,5461956u);
ST(u8,1,(45u+r0),1u,5461959u);
r0=LD(u32,4,(4u+r6),5461963u);
ST(u32,4,(4u+r0),r0,5461966u);
r0=LD(u32,4,(4u+r6),5461969u);
ST(u32,4,(0u+r0),r0,5461972u);
r0=LD(u32,4,(4u+r6),5461974u);
ST(u32,4,(8u+r0),r0,5461977u);
r0=r6;
ST(u32,4,(8u+r6),0u,5461982u);
ST(u32,4,(4294967292u+r5),0u,5461989u);
{u32 t=5465344u,p=r4-4;ST(u32,4,p,5462001u,5461996u);r4=p;pc=t;goto out;}
L5357f1:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5462003u);
ST(u32,4,(0u+X->fs),r1,5462006u);
{u32 x=LD(u32,4,r4,5462013u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5462014u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5462015u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5462016u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5462019u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5462020u);r4+=12;goto out;}
L535807:steps+=2;
r0=LD(u32,4,(8u+r5),5462023u);
{u32 t=4952624u,p=r4-4;ST(u32,4,p,5462031u,5462026u);r4=p;pc=t;goto out;}
L53580f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5462031u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5462033u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5462040u,5462035u);r4=p;pc=t;goto out;}
L535818:steps+=1;
X->fpc=5462040u;X->fault=2;goto fault;
L53582a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5462063u,5462058u);r4=p;pc=t;goto out;}
L53582f:steps+=6;
r0=LD(u32,4,(4u+r7),5462063u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5462068u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5462076u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5462080u:goto L535840;
default:goto out_flags;}
L535840:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5462083u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5462096u:goto L535850;
case 5462142u:goto L53587e;
default:goto out_flags;}
L535850:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,5462101u);r4+=4;goto out;}
L53587e:steps+=1;
{pc=LD(u32,4,r4,5462142u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5462144u:goto L535880;
case 5462201u:goto L5358b9;
case 5462205u:goto L5358bd;
case 5462227u:goto L5358d3;
case 5462240u:goto L5358e0;
case 5462245u:goto L5358e5;
case 5462249u:goto L5358e9;
case 5462260u:goto L5358f4;
case 5462265u:goto L5358f9;
case 5462276u:goto L535904;
case 5462281u:goto L535909;
case 5462284u:goto L53590c;
case 5462306u:goto L535922;
case 5462312u:goto L535928;
case 5462334u:goto L53593e;
case 5462342u:goto L535946;
case 5462351u:goto L53594f;
case 5462360u:goto L535958;
default:goto out_flags;}
L535880:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5462144u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5462147u);r4=p;}
{u32 x=7846864u,p=r4-4;ST(u32,4,p,x,5462149u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5462154u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5462160u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5462164u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5462165u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5462166u);r4=p;}
r0=LD(u32,4,(8474856u),5462167u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5462174u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5462178u);
ST(u32,4,(4294967280u+r5),r4,5462184u);
r6=r1;
r7=LD(u32,4,(8u+r5),5462189u);
r0=LD(u32,4,(4u+r6),5462192u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5358bd;
L5358b9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5358d3;
L5358bd:steps+=8;
r1=LD(u32,4,(8u+r6),5462205u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5462215u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5462215u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5358d3:steps+=5;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r3,5462229u);
ST(u32,4,(8u+r7),r3,5462232u);
ST(u32,4,(12u+r7),r3,5462235u);
if(zf)goto L535928;
L5358e0:steps+=1;
{u32 t=5444160u,p=r4-4;ST(u32,4,p,5462245u,5462240u);r4=p;pc=t;goto out;}
L5358e5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L535928;
L5358e9:steps+=4;
ST(u32,4,(4294967292u+r5),r3,5462249u);
r3=LD(u32,4,(8u+r6),5462252u);
{u32 x=LD(u32,4,(4u+r6),5462255u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5358f9;
L5358f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5462265u,5462260u);r4=p;pc=t;goto out;}
L5358f9:steps+=4;
r1=LD(u32,4,(4u+r6),5462265u);
{u32 x=r1,y=(LD(u32,4,(8u+r6),5462268u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r1,5462271u);
if((cf|zf))goto L53590c;
L535904:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5462281u,5462276u);r4=p;pc=t;goto out;}
L535909:steps+=1;
r1=LD(u32,4,(4294967276u+r5),5462281u);
L53590c:steps+=9;
r0=LD(u32,4,(4u+r7),5462284u);
ST(u8,1,(4294967276u+r5),0u,5462287u);
r2=LD(u32,4,(4294967276u+r5),5462291u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5462294u);r4=p;}
r2=LD(u32,4,(8u+r5),5462295u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5462298u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5462299u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5462300u);r4=p;}
{u32 t=5480272u,p=r4-4;ST(u32,4,p,5462306u,5462301u);r4=p;pc=t;goto out;}
L535922:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,5462309u);
L535928:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),5462314u);
ST(u32,4,(0u+X->fs),r1,5462317u);
{u32 x=LD(u32,4,r4,5462324u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5462325u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5462326u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5462327u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5462330u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5462331u);r4+=8;goto out;}
L53593e:steps+=2;
r6=LD(u32,4,(8u+r5),5462334u);
{u32 t=5444240u,p=r4-4;ST(u32,4,p,5462342u,5462337u);r4=p;pc=t;goto out;}
L535946:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5462342u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5462344u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5462351u,5462346u);r4=p;pc=t;goto out;}
L53594f:steps+=1;
X->fpc=5462351u;X->fault=2;goto fault;
L535958:steps+=9;
r1=LD(u32,4,(12u+r1),5462360u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5462370u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5462370u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5462382u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5462384u:goto L535970;
case 5462405u:goto L535985;
default:goto out_flags;}
L535970:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5462384u);r4=p;}
ST(u8,1,(0u+r4),0u,5462385u);
r0=LD(u32,4,(0u+r4),5462389u);
r1=LD(u32,4,(0u+r4),5462392u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5462395u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5462396u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5462397u);r4=p;}
r0=r6;
{u32 t=5474816u,p=r4-4;ST(u32,4,p,5462405u,5462400u);r4=p;pc=t;goto out;}
L535985:steps+=5;
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5462415u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5359a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5462432u:goto L5359a0;
case 5462489u:goto L5359d9;
case 5462493u:goto L5359dd;
case 5462519u:goto L5359f7;
case 5462532u:goto L535a04;
case 5462540u:goto L535a0c;
case 5462545u:goto L535a11;
case 5462549u:goto L535a15;
case 5462555u:goto L535a1b;
case 5462560u:goto L535a20;
case 5462567u:goto L535a27;
case 5462603u:goto L535a4b;
case 5462608u:goto L535a50;
case 5462619u:goto L535a5b;
case 5462624u:goto L535a60;
case 5462627u:goto L535a63;
case 5462649u:goto L535a79;
case 5462655u:goto L535a7f;
case 5462677u:goto L535a95;
case 5462685u:goto L535a9d;
case 5462694u:goto L535aa6;
case 5462712u:goto L535ab8;
default:goto out_flags;}
L5359a0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5462432u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5462435u);r4=p;}
{u32 x=7846832u,p=r4-4;ST(u32,4,p,x,5462437u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5462442u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5462448u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5462452u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5462453u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5462454u);r4=p;}
r0=LD(u32,4,(8474856u),5462455u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5462462u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5462466u);
ST(u32,4,(4294967280u+r5),r4,5462472u);
r3=r1;
r7=LD(u32,4,(8u+r5),5462477u);
r0=LD(u32,4,(4u+r3),5462480u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5359dd;
L5359d9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5359f7;
L5359dd:steps+=10;
r1=LD(u32,4,(8u+r3),5462493u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5462503u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5462503u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5359f7:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,5462521u);
ST(u32,4,(8u+r7),r1,5462524u);
ST(u32,4,(12u+r7),r1,5462527u);
if(zf)goto L535a7f;
L535a04:steps+=2;
{u32 x=r6,y=(76695844u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L535a11;
L535a0c:steps+=1;
{u32 t=5454048u,p=r4-4;ST(u32,4,p,5462545u,5462540u);r4=p;pc=t;goto out;}
L535a11:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L535a20;
L535a15:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5462549u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5462555u,5462550u);r4=p;pc=t;goto out;}
L535a1b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L535a27;
L535a20:steps+=2;
r1=r6;
{u32 t=5469216u,p=r4-4;ST(u32,4,p,5462567u,5462562u);r4=p;pc=t;goto out;}
L535a27:steps+=10;
r1=(0u+(r6<<3));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r0+(r1<<3));
ST(u32,4,(4u+r7),r0,5462579u);
ST(u32,4,(8u+r7),r0,5462582u);
ST(u32,4,(12u+r7),r2,5462585u);
ST(u32,4,(4294967292u+r5),0u,5462588u);
r6=LD(u32,4,(8u+r3),5462595u);
{u32 x=LD(u32,4,(4u+r3),5462598u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L535a50;
L535a4b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5462608u,5462603u);r4=p;pc=t;goto out;}
L535a50:steps+=4;
r1=LD(u32,4,(4u+r3),5462608u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5462611u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r1,5462614u);
if((cf|zf))goto L535a63;
L535a5b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5462624u,5462619u);r4=p;pc=t;goto out;}
L535a60:steps+=1;
r1=LD(u32,4,(4294967276u+r5),5462624u);
L535a63:steps+=9;
r0=LD(u32,4,(4u+r7),5462627u);
ST(u8,1,(4294967276u+r5),0u,5462630u);
r2=LD(u32,4,(4294967276u+r5),5462634u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5462637u);r4=p;}
r2=LD(u32,4,(8u+r5),5462638u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5462641u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5462642u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5462643u);r4=p;}
{u32 t=5480448u,p=r4-4;ST(u32,4,p,5462649u,5462644u);r4=p;pc=t;goto out;}
L535a79:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,5462652u);
L535a7f:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),5462657u);
ST(u32,4,(0u+X->fs),r1,5462660u);
{u32 x=LD(u32,4,r4,5462667u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5462668u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5462669u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5462670u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5462673u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5462674u);r4+=8;goto out;}
L535a95:steps+=2;
r6=LD(u32,4,(8u+r5),5462677u);
{u32 t=5444752u,p=r4-4;ST(u32,4,p,5462685u,5462680u);r4=p;pc=t;goto out;}
L535a9d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5462685u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5462687u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5462694u,5462689u);r4=p;pc=t;goto out;}
L535aa6:steps+=1;
X->fpc=5462694u;X->fault=2;goto fault;
L535ab8:steps+=10;
r1=LD(u32,4,(12u+r1),5462712u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5462722u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5462722u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5462736u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5462752u:goto L535ae0;
case 5462774u:goto L535af6;
default:goto out_flags;}
L535ae0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5462752u);r4=p;}
ST(u8,1,(0u+r4),0u,5462753u);
r0=LD(u32,4,(0u+r4),5462757u);
r1=LD(u32,4,(0u+r4),5462760u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5462763u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5462764u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5462765u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5462766u);r4=p;}
r1=r6;
{u32 t=5474992u,p=r4-4;ST(u32,4,p,5462774u,5462769u);r4=p;pc=t;goto out;}
L535af6:steps+=5;
r0=(0u+(r6<<3));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r7+(r0<<3));
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5462789u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5462800u:goto L535b10;
default:goto out_flags;}
L535b10:steps+=2;
r0=76695844u;
{pc=LD(u32,4,r4,5462805u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5462816u:goto L535b20;
case 5462873u:goto L535b59;
case 5462877u:goto L535b5d;
case 5462901u:goto L535b75;
case 5462914u:goto L535b82;
case 5462919u:goto L535b87;
case 5462923u:goto L535b8b;
case 5462938u:goto L535b9a;
case 5462943u:goto L535b9f;
case 5462954u:goto L535baa;
case 5462959u:goto L535baf;
case 5462962u:goto L535bb2;
case 5462984u:goto L535bc8;
case 5462990u:goto L535bce;
case 5463012u:goto L535be4;
case 5463020u:goto L535bec;
case 5463029u:goto L535bf5;
case 5463048u:goto L535c08;
default:goto out_flags;}
L535b20:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5462816u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5462819u);r4=p;}
{u32 x=7868512u,p=r4-4;ST(u32,4,p,x,5462821u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5462826u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5462832u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5462836u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5462837u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5462838u);r4=p;}
r0=LD(u32,4,(8474856u),5462839u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5462846u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5462850u);
ST(u32,4,(4294967280u+r5),r4,5462856u);
r3=r1;
r7=LD(u32,4,(8u+r5),5462861u);
r0=LD(u32,4,(4u+r3),5462864u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L535b5d;
L535b59:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L535b75;
L535b5d:steps+=9;
r1=LD(u32,4,(8u+r3),5462877u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5462887u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5462887u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L535b75:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,5462903u);
ST(u32,4,(8u+r7),r1,5462906u);
ST(u32,4,(12u+r7),r1,5462909u);
if(zf)goto L535bce;
L535b82:steps+=1;
{u32 t=5445152u,p=r4-4;ST(u32,4,p,5462919u,5462914u);r4=p;pc=t;goto out;}
L535b87:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L535bce;
L535b8b:steps+=4;
ST(u32,4,(4294967292u+r5),0u,5462923u);
r6=LD(u32,4,(8u+r3),5462930u);
{u32 x=LD(u32,4,(4u+r3),5462933u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L535b9f;
L535b9a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5462943u,5462938u);r4=p;pc=t;goto out;}
L535b9f:steps+=4;
r1=LD(u32,4,(4u+r3),5462943u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5462946u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r1,5462949u);
if((cf|zf))goto L535bb2;
L535baa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5462959u,5462954u);r4=p;pc=t;goto out;}
L535baf:steps+=1;
r1=LD(u32,4,(4294967276u+r5),5462959u);
L535bb2:steps+=9;
r0=LD(u32,4,(4u+r7),5462962u);
ST(u8,1,(4294967276u+r5),0u,5462965u);
r2=LD(u32,4,(4294967276u+r5),5462969u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5462972u);r4=p;}
r2=LD(u32,4,(8u+r5),5462973u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5462976u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5462977u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5462978u);r4=p;}
{u32 t=5480640u,p=r4-4;ST(u32,4,p,5462984u,5462979u);r4=p;pc=t;goto out;}
L535bc8:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,5462987u);
L535bce:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),5462992u);
ST(u32,4,(0u+X->fs),r1,5462995u);
{u32 x=LD(u32,4,r4,5463002u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5463003u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5463004u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5463005u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5463008u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5463009u);r4+=8;goto out;}
L535be4:steps+=2;
r6=LD(u32,4,(8u+r5),5463012u);
{u32 t=5445232u,p=r4-4;ST(u32,4,p,5463020u,5463015u);r4=p;pc=t;goto out;}
L535bec:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5463020u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5463022u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5463029u,5463024u);r4=p;pc=t;goto out;}
L535bf5:steps+=1;
X->fpc=5463029u;X->fault=2;goto fault;
L535c08:steps+=9;
r1=LD(u32,4,(12u+r1),5463048u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5463058u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5463058u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5463070u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5463072u:goto L535c20;
case 5463102u:goto L535c3e;
default:goto out_flags;}
L535c20:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r4),5463075u);
ST(u8,1,(4u+r4),0u,5463079u);
r0=LD(u32,4,(4u+r4),5463084u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5463088u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5463089u);r4=p;}
r1=LD(u32,4,(20u+r4),5463090u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5463094u);r4=p;}
r2=r6;
{u32 t=5475200u,p=r4-4;ST(u32,4,p,5463102u,5463097u);r4=p;pc=t;goto out;}
L535c3e:steps+=4;
r2=(0u+r6+(r6<<3));
r0=(0u+r7+(r2<<2));
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5463111u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5463120u:goto L535c50;
default:goto out_flags;}
L535c50:steps+=2;
r0=119304647u;
{pc=LD(u32,4,r4,5463125u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5463136u:goto L535c60;
case 5463148u:goto L535c6c;
case 5463152u:goto L535c70;
case 5463160u:goto L535c78;
case 5463173u:goto L535c85;
case 5463181u:goto L535c8d;
case 5463186u:goto L535c92;
case 5463190u:goto L535c96;
case 5463196u:goto L535c9c;
case 5463201u:goto L535ca1;
case 5463208u:goto L535ca8;
case 5463228u:goto L535cbc;
case 5463233u:goto L535cc1;
case 5463241u:goto L535cc9;
case 5463246u:goto L535cce;
case 5463266u:goto L535ce2;
case 5463275u:goto L535ceb;
case 5463278u:goto L535cee;
case 5463281u:goto L535cf1;
case 5463306u:goto L535d0a;
case 5463342u:goto L535d2e;
default:goto out_flags;}
L535c60:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5463136u);r4=p;}
r0=LD(u32,4,(4u+r3),5463137u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5463144u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5463145u);r4=p;}
if(!zf)goto L535c70;
L535c6c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L535c78;
L535c70:steps+=3;
r6=LD(u32,4,(8u+r3),5463152u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L535c78:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,5463162u);
ST(u32,4,(8u+r7),r1,5463165u);
ST(u32,4,(12u+r7),r1,5463168u);
if(zf)goto L535cf1;
L535c85:steps+=2;
{u32 x=r6,y=(1073741823u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L535c92;
L535c8d:steps+=1;
{pc=5456144u;goto out_flags;}
L535c92:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L535ca1;
L535c96:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5463190u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5463196u,5463191u);r4=p;pc=t;goto out;}
L535c9c:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L535ca8;
L535ca1:steps+=2;
r1=r6;
{u32 t=5469792u,p=r4-4;ST(u32,4,p,5463208u,5463203u);r4=p;pc=t;goto out;}
L535ca8:steps+=7;
ST(u32,4,(4u+r7),r0,5463208u);
ST(u32,4,(8u+r7),r0,5463211u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,5463217u);
r6=LD(u32,4,(8u+r3),5463220u);
{u32 x=LD(u32,4,(4u+r3),5463223u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L535cc1;
L535cbc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5463233u,5463228u);r4=p;pc=t;goto out;}
L535cc1:steps+=3;
r5=LD(u32,4,(4u+r3),5463233u);
{u32 x=r5,y=(LD(u32,4,(8u+r3),5463236u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L535cce;
L535cc9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5463246u,5463241u);r4=p;pc=t;goto out;}
L535cce:steps+=6;
r1=LD(u32,4,(4u+r7),5463246u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=(0u+(r6<<2));
r6=(0u+r0+(r1<<0));
if(zf)goto L535cee;
L535ce2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5463266u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5463267u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5463268u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5463269u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5463275u,5463270u);r4=p;pc=t;goto out;}
L535ceb:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535cee:steps+=1;
ST(u32,4,(8u+r7),r6,5463278u);
L535cf1:steps+=5;
{u32 x=LD(u32,4,r4,5463281u);r4+=4;r6=x;}
r0=r7;
{u32 x=LD(u32,4,r4,5463284u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5463285u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5463286u);r4+=4;goto out;}
L535d0a:steps+=4;
r0=LD(u32,4,(12u+r0),5463306u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5463314u);r4+=4;goto out;}
L535d2e:steps+=2;
r0=(0u+r6+(r2<<2));
{pc=LD(u32,4,r4,5463345u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5463360u:goto L535d40;
case 5463386u:goto L535d5a;
case 5463422u:goto L535d7e;
default:goto out_flags;}
L535d40:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,5463365u);r4+=4;goto out;}
L535d5a:steps+=4;
r0=LD(u32,4,(12u+r0),5463386u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5463394u);r4+=4;goto out;}
L535d7e:steps+=2;
r0=(0u+r6+(r2<<2));
{pc=LD(u32,4,r4,5463425u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5463440u:goto L535d90;
case 5463464u:goto L535da8;
default:goto out_flags;}
L535d90:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,5463445u);r4+=4;goto out;}
L535da8:steps+=9;
r1=LD(u32,4,(12u+r1),5463464u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5463474u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5463474u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5463486u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5463488u:goto L535dc0;
case 5463510u:goto L535dd6;
default:goto out_flags;}
L535dc0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5463488u);r4=p;}
ST(u8,1,(0u+r4),0u,5463489u);
r0=LD(u32,4,(0u+r4),5463493u);
r1=LD(u32,4,(0u+r4),5463496u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5463499u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5463500u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5463501u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5463502u);r4=p;}
r1=r6;
{u32 t=5475440u,p=r4-4;ST(u32,4,p,5463510u,5463505u);r4=p;pc=t;goto out;}
L535dd6:steps+=5;
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5463520u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5463536u:goto L535df0;
default:goto out_flags;}
L535df0:steps+=2;
r0=97612893u;
{pc=LD(u32,4,r4,5463541u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5463552u:goto L535e00;
default:goto out_flags;}
L535e00:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5463555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5463568u:goto L535e10;
default:goto out_flags;}
L535e10:steps+=2;
r0=76695844u;
{pc=LD(u32,4,r4,5463573u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5463600u:goto L535e30;
case 5463622u:goto L535e46;
default:goto out_flags;}
L535e30:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5463600u);r4=p;}
ST(u8,1,(0u+r4),0u,5463601u);
r0=LD(u32,4,(0u+r4),5463605u);
r1=LD(u32,4,(0u+r4),5463608u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5463611u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5463612u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5463613u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5463614u);r4=p;}
r1=r6;
{u32 t=5475600u,p=r4-4;ST(u32,4,p,5463622u,5463617u);r4=p;pc=t;goto out;}
L535e46:steps+=5;
r0=(0u+r6+(r6<<2));
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5463633u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5463648u:goto L535e60;
default:goto out_flags;}
L535e60:steps+=2;
r0=53687091u;
{pc=LD(u32,4,r4,5463653u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5463712u:goto L535ea0;
case 5463722u:goto L535eaa;
case 5463726u:goto L535eae;
case 5463732u:goto L535eb4;
case 5463739u:goto L535ebb;
case 5463745u:goto L535ec1;
case 5463752u:goto L535ec8;
case 5463758u:goto L535ece;
default:goto out_flags;}
L535ea0:steps+=2;
r1=1u;
{u32 t=5471248u,p=r4-4;ST(u32,4,p,5463722u,5463717u);r4=p;pc=t;goto out;}
L535eaa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L535eb4;
L535eae:steps+=1;
ST(u32,4,(0u+r0),0u,5463726u);
L535eb4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L535ec1;
L535ebb:steps+=1;
ST(u32,4,(0u+r1),0u,5463739u);
L535ec1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L535ece;
L535ec8:steps+=1;
ST(u32,4,(0u+r1),0u,5463752u);
L535ece:steps+=3;
ST(u8,1,(100u+r0),1u,5463758u);
ST(u8,1,(101u+r0),0u,5463762u);
{pc=LD(u32,4,r4,5463766u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5463792u:goto L535ef0;
default:goto out_flags;}
L535ef0:steps+=2;
r0=48806446u;
{pc=LD(u32,4,r4,5463797u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5463808u:goto L535f00;
default:goto out_flags;}
L535f00:steps+=2;
r1=1u;
{pc=5471248u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f535f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5463856u:goto L535f30;
case 5463861u:goto L535f35;
case 5463866u:goto L535f3a;
case 5463875u:goto L535f43;
case 5463887u:goto L535f4f;
case 5463892u:goto L535f54;
case 5463900u:goto L535f5c;
case 5463909u:goto L535f65;
case 5463920u:goto L535f70;
case 5463924u:goto L535f74;
case 5463933u:goto L535f7d;
case 5463936u:goto L535f80;
case 5463943u:goto L535f87;
case 5463957u:goto L535f95;
case 5463966u:goto L535f9e;
case 5463971u:goto L535fa3;
case 5463974u:goto L535fa6;
case 5463994u:goto L535fba;
case 5464017u:goto L535fd1;
case 5464022u:goto L535fd6;
case 5464027u:goto L535fdb;
case 5464068u:goto L536004;
case 5464073u:goto L536009;
case 5464106u:goto L53602a;
case 5464111u:goto L53602f;
case 5464138u:goto L53604a;
case 5464143u:goto L53604f;
case 5464170u:goto L53606a;
case 5464190u:goto L53607e;
case 5464195u:goto L536083;
case 5464200u:goto L536088;
case 5464244u:goto L5360b4;
case 5464249u:goto L5360b9;
case 5464282u:goto L5360da;
case 5464287u:goto L5360df;
case 5464317u:goto L5360fd;
case 5464335u:goto L53610f;
case 5464340u:goto L536114;
case 5464345u:goto L536119;
case 5464372u:goto L536134;
case 5464377u:goto L536139;
case 5464410u:goto L53615a;
case 5464415u:goto L53615f;
case 5464452u:goto L536184;
case 5464457u:goto L536189;
case 5464490u:goto L5361aa;
case 5464510u:goto L5361be;
case 5464515u:goto L5361c3;
case 5464520u:goto L5361c8;
case 5464554u:goto L5361ea;
case 5464559u:goto L5361ef;
case 5464596u:goto L536214;
case 5464601u:goto L536219;
case 5464634u:goto L53623a;
case 5464662u:goto L536256;
case 5464667u:goto L53625b;
case 5464672u:goto L536260;
case 5464698u:goto L53627a;
case 5464703u:goto L53627f;
case 5464740u:goto L5362a4;
case 5464745u:goto L5362a9;
case 5464781u:goto L5362cd;
case 5464800u:goto L5362e0;
case 5464805u:goto L5362e5;
case 5464810u:goto L5362ea;
case 5464842u:goto L53630a;
case 5464847u:goto L53630f;
case 5464884u:goto L536334;
case 5464889u:goto L536339;
case 5464922u:goto L53635a;
case 5464943u:goto L53636f;
case 5464948u:goto L536374;
case 5464953u:goto L536379;
case 5464986u:goto L53639a;
case 5464991u:goto L53639f;
case 5465028u:goto L5363c4;
case 5465033u:goto L5363c9;
case 5465066u:goto L5363ea;
case 5465087u:goto L5363ff;
case 5465092u:goto L536404;
case 5465097u:goto L536409;
case 5465130u:goto L53642a;
case 5465135u:goto L53642f;
default:goto out_flags;}
L535f30:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5463856u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L535f3a;
L535f35:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5463866u,5463861u);r4=p;pc=t;goto out;}
L535f3a:steps+=3;
r0=LD(u32,4,(4u+r6),5463866u);
{u32 x=LD(u8,1,(101u+r0),5463869u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L535f54;
L535f43:steps+=4;
r0=LD(u32,4,(8u+r0),5463875u);
ST(u32,4,(4u+r6),r0,5463878u);
{u32 x=LD(u8,1,(101u+r0),5463881u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L535fa6;
L535f4f:steps+=1;
{pc=7556434u;goto out_flags;}
L535f54:steps+=3;
r1=LD(u32,4,(0u+r0),5463892u);
{u32 x=LD(u8,1,(101u+r1),5463894u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L535f74;
L535f5c:steps+=3;
r0=LD(u32,4,(8u+r1),5463900u);
{u32 x=LD(u8,1,(101u+r0),5463903u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L535f70;
L535f65:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5463911u);
{u32 x=LD(u8,1,(101u+r0),5463914u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5463909u;goto out_flags;}goto L535f65;}
L535f70:steps+=2;
ST(u32,4,(4u+r6),r1,5463920u);
{pc=LD(u32,4,r4,5463923u);r4+=4;goto out;}
L535f74:steps+=3;
r0=LD(u32,4,(4u+r0),5463924u);
{u32 x=LD(u8,1,(101u+r0),5463927u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L535f95;
L535f7d:steps+=1;
r1=(0u+r1);
L535f80:steps+=3;
r1=LD(u32,4,(4u+r6),5463936u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5463939u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L535f95;
L535f87:steps+=5;
ST(u32,4,(4u+r6),r0,5463943u);
r2=r0;
r0=LD(u32,4,(4u+r2),5463948u);
{u32 x=LD(u8,1,(101u+r0),5463951u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5463936u;goto out_flags;}goto L535f80;}
L535f95:steps+=3;
r1=LD(u32,4,(4u+r6),5463957u);
{u32 x=LD(u8,1,(101u+r1),5463960u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L535fa3;
L535f9e:steps+=1;
{pc=7556434u;goto out_flags;}
L535fa3:steps+=1;
ST(u32,4,(4u+r6),r0,5463971u);
L535fa6:steps+=1;
{pc=LD(u32,4,r4,5463974u);r4+=4;goto out;}
L535fba:steps+=10;
r0=LD(u32,4,(4u+r6),5463994u);
r1=LD(u32,4,(0u+r6),5463997u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5463999u);r4=p;}
r7=LD(u32,4,(8u+r4),5464000u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5464012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L535fd6;
L535fd1:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5464017u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L535fdb;
L535fd6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5464027u,5464022u);r4=p;pc=t;goto out;}
L535fdb:steps+=4;
{u32 x=LD(u32,4,(4u+r6),5464027u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5464027u);}
r0=r6;
{u32 x=LD(u32,4,r4,5464032u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5464033u);r4+=8;goto out;}
L536004:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5464073u,5464068u);r4=p;pc=t;goto out;}
L536009:steps+=4;
ST(u32,4,(0u+r7),r6,5464073u);
ST(u32,4,(4u+r7),r3,5464075u);
r0=r7;
{pc=LD(u32,4,r4,5464080u);r4+=4;goto out;}
L53602a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5464111u,5464106u);r4=p;pc=t;goto out;}
L53602f:steps+=4;
r0=LD(u32,4,(4u+r7),5464111u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5464114u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5464120u);r4+=4;goto out;}
L53604a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5464143u,5464138u);r4=p;pc=t;goto out;}
L53604f:steps+=6;
r0=LD(u32,4,(4u+r7),5464143u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5464148u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5464156u);r4+=4;goto out;}
L53606a:steps+=8;
r0=LD(u32,4,(4u+r7),5464170u);
r1=LD(u32,4,(0u+r7),5464173u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5464175u);r4=p;}
r6=LD(u32,4,(8u+r4),5464176u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5464185u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L536083;
L53607e:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5464190u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L536088;
L536083:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5464200u,5464195u);r4=p;pc=t;goto out;}
L536088:steps+=4;
{u32 x=LD(u32,4,(4u+r7),5464200u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5464200u);}
r0=r7;
{u32 x=LD(u32,4,r4,5464205u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5464206u);r4+=8;goto out;}
L5360b4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5464249u,5464244u);r4=p;pc=t;goto out;}
L5360b9:steps+=4;
ST(u32,4,(0u+r7),r6,5464249u);
ST(u32,4,(4u+r7),r3,5464251u);
r0=r7;
{pc=LD(u32,4,r4,5464256u);r4+=4;goto out;}
L5360da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5464287u,5464282u);r4=p;pc=t;goto out;}
L5360df:steps+=6;
r0=LD(u32,4,(4u+r7),5464287u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5464292u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5464300u);r4+=4;goto out;}
L5360fd:steps+=7;
r0=LD(u32,4,(4u+r7),5464317u);
r1=LD(u32,4,(0u+r7),5464320u);
r6=(0u+r6+(r6<<2));
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5464330u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L536114;
L53610f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5464335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L536119;
L536114:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5464345u,5464340u);r4=p;pc=t;goto out;}
L536119:steps+=4;
{u32 x=LD(u32,4,(4u+r7),5464345u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5464345u);}
r0=r7;
{u32 x=LD(u32,4,r4,5464350u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5464351u);r4+=4;goto out;}
L536134:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5464377u,5464372u);r4=p;pc=t;goto out;}
L536139:steps+=4;
ST(u32,4,(0u+r7),r6,5464377u);
ST(u32,4,(4u+r7),r3,5464379u);
r0=r7;
{pc=LD(u32,4,r4,5464384u);r4+=4;goto out;}
L53615a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5464415u,5464410u);r4=p;pc=t;goto out;}
L53615f:steps+=6;
r0=LD(u32,4,(4u+r7),5464415u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5464420u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5464428u);r4+=4;goto out;}
L536184:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5464457u,5464452u);r4=p;pc=t;goto out;}
L536189:steps+=4;
ST(u32,4,(0u+r7),r6,5464457u);
ST(u32,4,(4u+r7),r3,5464459u);
r0=r7;
{pc=LD(u32,4,r4,5464464u);r4+=4;goto out;}
L5361aa:steps+=8;
r0=LD(u32,4,(4u+r7),5464490u);
r1=LD(u32,4,(0u+r7),5464493u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5464495u);r4=p;}
r6=LD(u32,4,(8u+r4),5464496u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5464505u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5361c3;
L5361be:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5464510u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5361c8;
L5361c3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5464520u,5464515u);r4=p;pc=t;goto out;}
L5361c8:steps+=4;
{u32 x=LD(u32,4,(4u+r7),5464520u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5464520u);}
r0=r7;
{u32 x=LD(u32,4,r4,5464525u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5464526u);r4+=8;goto out;}
L5361ea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5464559u,5464554u);r4=p;pc=t;goto out;}
L5361ef:steps+=6;
r0=LD(u32,4,(4u+r7),5464559u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5464564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5464572u);r4+=4;goto out;}
L536214:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5464601u,5464596u);r4=p;pc=t;goto out;}
L536219:steps+=4;
ST(u32,4,(0u+r7),r6,5464601u);
ST(u32,4,(4u+r7),r3,5464603u);
r0=r7;
{pc=LD(u32,4,r4,5464608u);r4+=4;goto out;}
L53623a:steps+=11;
r0=LD(u32,4,(4u+r7),5464634u);
r1=LD(u32,4,(0u+r7),5464637u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5464639u);r4=p;}
r6=(0u+(r3<<3));
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5464657u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L53625b;
L536256:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5464662u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L536260;
L53625b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5464672u,5464667u);r4=p;pc=t;goto out;}
L536260:steps+=4;
{u32 x=LD(u32,4,(4u+r7),5464672u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5464672u);}
r0=r7;
{u32 x=LD(u32,4,r4,5464677u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5464678u);r4+=4;goto out;}
L53627a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5464703u,5464698u);r4=p;pc=t;goto out;}
L53627f:steps+=6;
r0=LD(u32,4,(4u+r7),5464703u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5464708u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5464716u);r4+=4;goto out;}
L5362a4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5464745u,5464740u);r4=p;pc=t;goto out;}
L5362a9:steps+=4;
ST(u32,4,(0u+r7),r6,5464745u);
ST(u32,4,(4u+r7),r3,5464747u);
r0=r7;
{pc=LD(u32,4,r4,5464752u);r4+=4;goto out;}
L5362cd:steps+=8;
r0=LD(u32,4,(4u+r7),5464781u);
r1=LD(u32,4,(0u+r7),5464784u);
r6=(0u+r6+(r6<<3));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5464795u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5362e5;
L5362e0:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5464800u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5362ea;
L5362e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5464810u,5464805u);r4=p;pc=t;goto out;}
L5362ea:steps+=4;
{u32 x=LD(u32,4,(4u+r7),5464810u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5464810u);}
r0=r7;
{u32 x=LD(u32,4,r4,5464815u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5464816u);r4+=4;goto out;}
L53630a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5464847u,5464842u);r4=p;pc=t;goto out;}
L53630f:steps+=6;
r0=LD(u32,4,(4u+r7),5464847u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5464852u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5464860u);r4+=4;goto out;}
L536334:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5464889u,5464884u);r4=p;pc=t;goto out;}
L536339:steps+=4;
ST(u32,4,(0u+r7),r6,5464889u);
ST(u32,4,(4u+r7),r3,5464891u);
r0=r7;
{pc=LD(u32,4,r4,5464896u);r4+=4;goto out;}
L53635a:steps+=9;
r0=LD(u32,4,(4u+r6),5464922u);
r1=LD(u32,4,(0u+r6),5464925u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5464927u);r4=p;}
r7=LD(u32,4,(8u+r4),5464928u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5464938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L536374;
L53636f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5464943u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L536379;
L536374:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5464953u,5464948u);r4=p;pc=t;goto out;}
L536379:steps+=4;
{u32 x=LD(u32,4,(4u+r6),5464953u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5464953u);}
r0=r6;
{u32 x=LD(u32,4,r4,5464958u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5464959u);r4+=8;goto out;}
L53639a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5464991u,5464986u);r4=p;pc=t;goto out;}
L53639f:steps+=6;
r0=LD(u32,4,(4u+r7),5464991u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5464996u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5465004u);r4+=4;goto out;}
L5363c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5465033u,5465028u);r4=p;pc=t;goto out;}
L5363c9:steps+=4;
ST(u32,4,(0u+r7),r6,5465033u);
ST(u32,4,(4u+r7),r3,5465035u);
r0=r7;
{pc=LD(u32,4,r4,5465040u);r4+=4;goto out;}
L5363ea:steps+=9;
r0=LD(u32,4,(4u+r6),5465066u);
r1=LD(u32,4,(0u+r6),5465069u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5465071u);r4=p;}
r7=LD(u32,4,(8u+r4),5465072u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5465082u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L536404;
L5363ff:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5465087u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L536409;
L536404:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5465097u,5465092u);r4=p;pc=t;goto out;}
L536409:steps+=4;
{u32 x=LD(u32,4,(4u+r6),5465097u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5465097u);}
r0=r6;
{u32 x=LD(u32,4,r4,5465102u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5465103u);r4+=8;goto out;}
L53642a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5465135u,5465130u);r4=p;pc=t;goto out;}
L53642f:steps+=6;
r0=LD(u32,4,(4u+r7),5465135u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5465140u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5465148u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5465200u:goto L536470;
default:goto out_flags;}
L536470:steps+=2;
ST(u32,4,(0u+r0),0u,5465200u);
{pc=LD(u32,4,r4,5465206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5465216u:goto L536480;
default:goto out_flags;}
L536480:steps+=2;
ST(u32,4,(0u+r0),0u,5465216u);
{pc=LD(u32,4,r4,5465222u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5465232u:goto L536490;
default:goto out_flags;}
L536490:steps+=2;
ST(u32,4,(0u+r0),0u,5465232u);
{pc=LD(u32,4,r4,5465238u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5364c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5465280u:goto L5364c0;
default:goto out_flags;}
L5364c0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,5465285u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5364d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5465296u:goto L5364d0;
default:goto out_flags;}
L5364d0:steps+=2;
r0=214748364u;
{pc=LD(u32,4,r4,5465301u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5465344u:goto L536500;
case 5465368u:goto L536518;
case 5465389u:goto L53652d;
case 5465397u:goto L536535;
case 5465407u:goto L53653f;
case 5465424u:goto L536550;
case 5465435u:goto L53655b;
case 5465441u:goto L536561;
default:goto out_flags;}
L536500:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5465344u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r3),5465347u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5465350u);r4=p;}
r7=LD(u32,4,(4u+r6),5465351u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),5465357u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5465359u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5465360u);r4=p;}
r1=r6;
{u32 t=5466832u,p=r4-4;ST(u32,4,p,5465368u,5465363u);r4=p;pc=t;goto out;}
L536518:steps+=7;
ST(u32,4,(4u+r7),r0,5465368u);
r1=LD(u32,4,(8u+r3),5465371u);
r2=LD(u32,4,(4u+r6),5465374u);
ST(u32,4,(8u+r6),r1,5465377u);
r0=LD(u32,4,(4u+r2),5465380u);
{u32 x=LD(u8,1,(45u+r0),5465383u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L536561;
L53652d:steps+=3;
r1=LD(u32,4,(0u+r0),5465389u);
{u32 x=LD(u8,1,(45u+r1),5465391u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53653f;
L536535:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5465399u);
{u32 x=LD(u8,1,(45u+r1),5465401u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5465397u;goto out_flags;}goto L536535;}
L53653f:steps+=6;
ST(u32,4,(0u+r2),r0,5465407u);
r6=LD(u32,4,(4u+r6),5465409u);
r1=LD(u32,4,(4u+r6),5465412u);
r0=LD(u32,4,(8u+r1),5465415u);
{u32 x=LD(u8,1,(45u+r0),5465418u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53655b;
L536550:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5465426u);
{u32 x=LD(u8,1,(45u+r0),5465429u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5465424u;goto out_flags;}goto L536550;}
L53655b:steps+=4;
{u32 x=LD(u32,4,r4,5465435u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r1,5465436u);
{u32 x=LD(u32,4,r4,5465439u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5465440u);r4+=4;goto out;}
L536561:steps+=6;
ST(u32,4,(0u+r2),r2,5465441u);
r6=LD(u32,4,(4u+r6),5465443u);
{u32 x=LD(u32,4,r4,5465446u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r6,5465447u);
{u32 x=LD(u32,4,r4,5465450u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5465451u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5465456u:goto L536570;
default:goto out_flags;}
L536570:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,5465461u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5465472u:goto L536580;
case 5465487u:goto L53658f;
case 5465492u:goto L536594;
default:goto out_flags;}
L536580:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5465472u);r4=p;}
r3=LD(u32,4,(4u+r7),5465473u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),5465476u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5465479u);
if((cf|zf))goto L536594;
L53658f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5465492u,5465487u);r4=p;pc=t;goto out;}
L536594:steps+=5;
ST(u32,4,(4u+r6),r3,5465492u);
ST(u32,4,(0u+r6),r7,5465495u);
r0=r6;
{u32 x=LD(u32,4,r4,5465499u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5465500u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5365a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5465504u:goto L5365a0;
case 5465519u:goto L5365af;
case 5465524u:goto L5365b4;
default:goto out_flags;}
L5365a0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5465504u);r4=p;}
r3=LD(u32,4,(8u+r7),5465505u);
{u32 x=LD(u32,4,(4u+r7),5465508u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5465511u);
if((cf|zf))goto L5365b4;
L5365af:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5465524u,5465519u);r4=p;pc=t;goto out;}
L5365b4:steps+=5;
ST(u32,4,(4u+r6),r3,5465524u);
ST(u32,4,(0u+r6),r7,5465527u);
r0=r6;
{u32 x=LD(u32,4,r4,5465531u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5465532u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5365c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5465536u:goto L5365c0;
case 5465551u:goto L5365cf;
case 5465556u:goto L5365d4;
default:goto out_flags;}
L5365c0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5465536u);r4=p;}
r3=LD(u32,4,(4u+r7),5465537u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),5465540u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5465543u);
if((cf|zf))goto L5365d4;
L5365cf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5465556u,5465551u);r4=p;pc=t;goto out;}
L5365d4:steps+=5;
ST(u32,4,(4u+r6),r3,5465556u);
ST(u32,4,(0u+r6),r7,5465559u);
r0=r6;
{u32 x=LD(u32,4,r4,5465563u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5465564u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5365e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5465568u:goto L5365e0;
case 5465583u:goto L5365ef;
case 5465588u:goto L5365f4;
default:goto out_flags;}
L5365e0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5465568u);r4=p;}
r3=LD(u32,4,(8u+r7),5465569u);
{u32 x=LD(u32,4,(4u+r7),5465572u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5465575u);
if((cf|zf))goto L5365f4;
L5365ef:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5465588u,5465583u);r4=p;pc=t;goto out;}
L5365f4:steps+=5;
ST(u32,4,(4u+r6),r3,5465588u);
ST(u32,4,(0u+r6),r7,5465591u);
r0=r6;
{u32 x=LD(u32,4,r4,5465595u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5465596u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5465600u:goto L536600;
case 5465615u:goto L53660f;
case 5465620u:goto L536614;
default:goto out_flags;}
L536600:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5465600u);r4=p;}
r3=LD(u32,4,(4u+r7),5465601u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),5465604u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5465607u);
if((cf|zf))goto L536614;
L53660f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5465620u,5465615u);r4=p;pc=t;goto out;}
L536614:steps+=5;
ST(u32,4,(4u+r6),r3,5465620u);
ST(u32,4,(0u+r6),r7,5465623u);
r0=r6;
{u32 x=LD(u32,4,r4,5465627u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5465628u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5465632u:goto L536620;
case 5465647u:goto L53662f;
case 5465652u:goto L536634;
default:goto out_flags;}
L536620:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5465632u);r4=p;}
r3=LD(u32,4,(8u+r7),5465633u);
{u32 x=LD(u32,4,(4u+r7),5465636u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5465639u);
if((cf|zf))goto L536634;
L53662f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5465652u,5465647u);r4=p;pc=t;goto out;}
L536634:steps+=5;
ST(u32,4,(4u+r6),r3,5465652u);
ST(u32,4,(0u+r6),r7,5465655u);
r0=r6;
{u32 x=LD(u32,4,r4,5465659u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5465660u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5465664u:goto L536640;
case 5465679u:goto L53664f;
case 5465684u:goto L536654;
default:goto out_flags;}
L536640:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5465664u);r4=p;}
r3=LD(u32,4,(4u+r7),5465665u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),5465668u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5465671u);
if((cf|zf))goto L536654;
L53664f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5465684u,5465679u);r4=p;pc=t;goto out;}
L536654:steps+=5;
ST(u32,4,(4u+r6),r3,5465684u);
ST(u32,4,(0u+r6),r7,5465687u);
r0=r6;
{u32 x=LD(u32,4,r4,5465691u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5465692u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5465696u:goto L536660;
case 5465711u:goto L53666f;
case 5465716u:goto L536674;
default:goto out_flags;}
L536660:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5465696u);r4=p;}
r3=LD(u32,4,(8u+r7),5465697u);
{u32 x=LD(u32,4,(4u+r7),5465700u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5465703u);
if((cf|zf))goto L536674;
L53666f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5465716u,5465711u);r4=p;pc=t;goto out;}
L536674:steps+=5;
ST(u32,4,(4u+r6),r3,5465716u);
ST(u32,4,(0u+r6),r7,5465719u);
r0=r6;
{u32 x=LD(u32,4,r4,5465723u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5465724u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5465728u:goto L536680;
case 5465745u:goto L536691;
case 5465756u:goto L53669c;
case 5465764u:goto L5366a4;
case 5465775u:goto L5366af;
case 5465816u:goto L5366d8;
case 5465834u:goto L5366ea;
case 5465857u:goto L536701;
case 5465862u:goto L536706;
case 5465867u:goto L53670b;
case 5465898u:goto L53672a;
case 5465903u:goto L53672f;
case 5465930u:goto L53674a;
case 5465950u:goto L53675e;
case 5465955u:goto L536763;
case 5465960u:goto L536768;
case 5465997u:goto L53678d;
case 5466015u:goto L53679f;
case 5466020u:goto L5367a4;
case 5466025u:goto L5367a9;
case 5466052u:goto L5367c4;
case 5466057u:goto L5367c9;
case 5466090u:goto L5367ea;
case 5466110u:goto L5367fe;
case 5466115u:goto L536803;
case 5466120u:goto L536808;
case 5466154u:goto L53682a;
case 5466159u:goto L53682f;
case 5466196u:goto L536854;
case 5466201u:goto L536859;
case 5466234u:goto L53687a;
case 5466262u:goto L536896;
case 5466267u:goto L53689b;
case 5466272u:goto L5368a0;
case 5466298u:goto L5368ba;
case 5466303u:goto L5368bf;
case 5466340u:goto L5368e4;
case 5466345u:goto L5368e9;
case 5466381u:goto L53690d;
case 5466400u:goto L536920;
case 5466405u:goto L536925;
case 5466410u:goto L53692a;
case 5466442u:goto L53694a;
case 5466447u:goto L53694f;
case 5466484u:goto L536974;
case 5466489u:goto L536979;
case 5466522u:goto L53699a;
case 5466543u:goto L5369af;
case 5466546u:goto L5369b2;
case 5466548u:goto L5369b4;
case 5466553u:goto L5369b9;
case 5466586u:goto L5369da;
case 5466591u:goto L5369df;
case 5466628u:goto L536a04;
case 5466633u:goto L536a09;
case 5466666u:goto L536a2a;
case 5466687u:goto L536a3f;
case 5466692u:goto L536a44;
case 5466697u:goto L536a49;
case 5466730u:goto L536a6a;
case 5466735u:goto L536a6f;
default:goto out_flags;}
L536680:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5465728u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5465729u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5465730u);r4=p;}
r7=LD(u32,4,(16u+r4),5465731u);
{u32 x=LD(u8,1,(101u+r7),5465735u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L5366af;
L536691:steps+=4;
r0=LD(u32,4,(8u+r6),5465745u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5465748u);r4=p;}
r1=r3;
{u32 t=5465728u,p=r4-4;ST(u32,4,p,5465756u,5465751u);r4=p;pc=t;goto out;}
L53669c:steps+=3;
r6=LD(u32,4,(0u+r6),5465756u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5465758u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5465764u,5465759u);r4=p;pc=t;goto out;}
L5366a4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(101u+r6),5465767u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5465745u;goto out_flags;}goto L536691;}
L5366af:steps+=4;
{u32 x=LD(u32,4,r4,5465775u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5465776u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5465777u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5465778u);r4+=8;goto out;}
L5366d8:steps+=1;
{pc=LD(u32,4,r4,5465816u);r4+=4;goto out;}
L5366ea:steps+=10;
r0=LD(u32,4,(4u+r6),5465834u);
r1=LD(u32,4,(0u+r6),5465837u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5465839u);r4=p;}
r7=LD(u32,4,(8u+r4),5465840u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5465852u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L536706;
L536701:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5465857u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53670b;
L536706:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5465867u,5465862u);r4=p;pc=t;goto out;}
L53670b:steps+=4;
{u32 x=LD(u32,4,(4u+r6),5465867u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5465867u);}
r0=r6;
{u32 x=LD(u32,4,r4,5465872u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5465873u);r4+=8;goto out;}
L53672a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5465903u,5465898u);r4=p;pc=t;goto out;}
L53672f:steps+=6;
r0=LD(u32,4,(4u+r7),5465903u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5465908u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5465916u);r4+=4;goto out;}
L53674a:steps+=8;
r0=LD(u32,4,(4u+r7),5465930u);
r1=LD(u32,4,(0u+r7),5465933u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5465935u);r4=p;}
r6=LD(u32,4,(8u+r4),5465936u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5465945u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L536763;
L53675e:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5465950u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L536768;
L536763:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5465960u,5465955u);r4=p;pc=t;goto out;}
L536768:steps+=4;
{u32 x=LD(u32,4,(4u+r7),5465960u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5465960u);}
r0=r7;
{u32 x=LD(u32,4,r4,5465965u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5465966u);r4+=8;goto out;}
L53678d:steps+=7;
r0=LD(u32,4,(4u+r7),5465997u);
r1=LD(u32,4,(0u+r7),5466000u);
r6=(0u+r6+(r6<<2));
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5466010u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5367a4;
L53679f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5466015u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5367a9;
L5367a4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5466025u,5466020u);r4=p;pc=t;goto out;}
L5367a9:steps+=4;
{u32 x=LD(u32,4,(4u+r7),5466025u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5466025u);}
r0=r7;
{u32 x=LD(u32,4,r4,5466030u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5466031u);r4+=4;goto out;}
L5367c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5466057u,5466052u);r4=p;pc=t;goto out;}
L5367c9:steps+=4;
ST(u32,4,(0u+r7),r6,5466057u);
ST(u32,4,(4u+r7),r3,5466059u);
r0=r7;
{pc=LD(u32,4,r4,5466064u);r4+=4;goto out;}
L5367ea:steps+=8;
r0=LD(u32,4,(4u+r7),5466090u);
r1=LD(u32,4,(0u+r7),5466093u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5466095u);r4=p;}
r6=LD(u32,4,(8u+r4),5466096u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5466105u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L536803;
L5367fe:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5466110u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L536808;
L536803:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5466120u,5466115u);r4=p;pc=t;goto out;}
L536808:steps+=4;
{u32 x=LD(u32,4,(4u+r7),5466120u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5466120u);}
r0=r7;
{u32 x=LD(u32,4,r4,5466125u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5466126u);r4+=8;goto out;}
L53682a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5466159u,5466154u);r4=p;pc=t;goto out;}
L53682f:steps+=6;
r0=LD(u32,4,(4u+r7),5466159u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5466164u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5466172u);r4+=4;goto out;}
L536854:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5466201u,5466196u);r4=p;pc=t;goto out;}
L536859:steps+=4;
ST(u32,4,(0u+r7),r6,5466201u);
ST(u32,4,(4u+r7),r3,5466203u);
r0=r7;
{pc=LD(u32,4,r4,5466208u);r4+=4;goto out;}
L53687a:steps+=11;
r0=LD(u32,4,(4u+r7),5466234u);
r1=LD(u32,4,(0u+r7),5466237u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5466239u);r4=p;}
r6=(0u+(r3<<3));
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5466257u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L53689b;
L536896:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5466262u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5368a0;
L53689b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5466272u,5466267u);r4=p;pc=t;goto out;}
L5368a0:steps+=4;
{u32 x=LD(u32,4,(4u+r7),5466272u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5466272u);}
r0=r7;
{u32 x=LD(u32,4,r4,5466277u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5466278u);r4+=4;goto out;}
L5368ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5466303u,5466298u);r4=p;pc=t;goto out;}
L5368bf:steps+=6;
r0=LD(u32,4,(4u+r7),5466303u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5466308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5466316u);r4+=4;goto out;}
L5368e4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5466345u,5466340u);r4=p;pc=t;goto out;}
L5368e9:steps+=4;
ST(u32,4,(0u+r7),r6,5466345u);
ST(u32,4,(4u+r7),r3,5466347u);
r0=r7;
{pc=LD(u32,4,r4,5466352u);r4+=4;goto out;}
L53690d:steps+=8;
r0=LD(u32,4,(4u+r7),5466381u);
r1=LD(u32,4,(0u+r7),5466384u);
r6=(0u+r6+(r6<<3));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5466395u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L536925;
L536920:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5466400u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53692a;
L536925:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5466410u,5466405u);r4=p;pc=t;goto out;}
L53692a:steps+=4;
{u32 x=LD(u32,4,(4u+r7),5466410u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,5466410u);}
r0=r7;
{u32 x=LD(u32,4,r4,5466415u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5466416u);r4+=4;goto out;}
L53694a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5466447u,5466442u);r4=p;pc=t;goto out;}
L53694f:steps+=6;
r0=LD(u32,4,(4u+r7),5466447u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5466452u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5466460u);r4+=4;goto out;}
L536974:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5466489u,5466484u);r4=p;pc=t;goto out;}
L536979:steps+=4;
ST(u32,4,(0u+r7),r6,5466489u);
ST(u32,4,(4u+r7),r3,5466491u);
r0=r7;
{pc=LD(u32,4,r4,5466496u);r4+=4;goto out;}
L53699a:steps+=9;
r0=LD(u32,4,(4u+r6),5466522u);
r1=LD(u32,4,(0u+r6),5466525u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5466527u);r4=p;}
r7=LD(u32,4,(8u+r4),5466528u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5466538u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5369b4;
L5369af:steps+=1;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5466543u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L5369b2:steps+=1;
if(!cf)goto L5369b9;
L5369b4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5466553u,5466548u);r4=p;pc=t;goto out;}
L5369b9:steps+=4;
{u32 x=LD(u32,4,(4u+r6),5466553u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5466553u);}
r0=r6;
{u32 x=LD(u32,4,r4,5466558u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5466559u);r4+=8;goto out;}
L5369da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5466591u,5466586u);r4=p;pc=t;goto out;}
L5369df:steps+=6;
r0=LD(u32,4,(4u+r7),5466591u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5466596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5466604u);r4+=4;goto out;}
L536a04:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5466633u,5466628u);r4=p;pc=t;goto out;}
L536a09:steps+=4;
ST(u32,4,(0u+r7),r6,5466633u);
ST(u32,4,(4u+r7),r3,5466635u);
r0=r7;
{pc=LD(u32,4,r4,5466640u);r4+=4;goto out;}
L536a2a:steps+=9;
r0=LD(u32,4,(4u+r6),5466666u);
r1=LD(u32,4,(0u+r6),5466669u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5466671u);r4=p;}
r7=LD(u32,4,(8u+r4),5466672u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5466682u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L536a44;
L536a3f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5466687u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L536a49;
L536a44:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5466697u,5466692u);r4=p;pc=t;goto out;}
L536a49:steps+=4;
{u32 x=LD(u32,4,(4u+r6),5466697u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5466697u);}
r0=r6;
{u32 x=LD(u32,4,r4,5466702u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5466703u);r4+=8;goto out;}
L536a6a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5466735u,5466730u);r4=p;pc=t;goto out;}
L536a6f:steps+=6;
r0=LD(u32,4,(4u+r7),5466735u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5466740u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5466748u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5466752u:goto L536a80;
default:goto out_flags;}
L536a80:steps+=2;
ST(u32,4,(0u+r0),0u,5466752u);
{pc=LD(u32,4,r4,5466758u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5466768u:goto L536a90;
default:goto out_flags;}
L536a90:steps+=2;
ST(u32,4,(0u+r0),0u,5466768u);
{pc=LD(u32,4,r4,5466774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5466784u:goto L536aa0;
default:goto out_flags;}
L536aa0:steps+=2;
ST(u32,4,(0u+r0),0u,5466784u);
{pc=LD(u32,4,r4,5466790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5466800u:goto L536ab0;
default:goto out_flags;}
L536ab0:steps+=2;
ST(u32,4,(0u+r0),0u,5466800u);
{pc=LD(u32,4,r4,5466806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5466816u:goto L536ac0;
default:goto out_flags;}
L536ac0:steps+=2;
ST(u32,4,(0u+r0),0u,5466816u);
{pc=LD(u32,4,r4,5466822u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5466832u:goto L536ad0;
case 5466895u:goto L536b0f;
case 5466915u:goto L536b23;
case 5466926u:goto L536b2e;
case 5466929u:goto L536b31;
case 5466947u:goto L536b43;
case 5466961u:goto L536b51;
case 5466964u:goto L536b54;
case 5466987u:goto L536b6b;
case 5466999u:goto L536b77;
case 5467008u:goto L536b80;
default:goto out_flags;}
L536ad0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5466832u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5466835u);r4=p;}
{u32 x=7803424u,p=r4-4;ST(u32,4,p,x,5466837u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5466842u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5466848u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5466852u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5466853u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5466854u);r4=p;}
r0=LD(u32,4,(8474856u),5466855u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5466862u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5466866u);
ST(u32,4,(4294967280u+r5),r4,5466872u);
r3=r1;
ST(u32,4,(4294967272u+r5),r3,5466877u);
r7=LD(u32,4,(8u+r5),5466880u);
{u32 x=LD(u8,1,(45u+r7),5466883u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),5466887u);
ST(u32,4,(4294967276u+r5),r0,5466890u);
if(!zf)goto L536b54;
L536b0f:steps+=9;
r1=LD(u8,1,(44u+r7),5466895u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5466899u);r4=p;}
r1=LD(u32,4,(12u+r5),5466900u);
r2=(12u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5466906u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5466907u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5466908u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5466909u);r4=p;}
{u32 t=4223680u,p=r4-4;ST(u32,4,p,5466915u,5466910u);r4=p;pc=t;goto out;}
L536b23:steps+=4;
r2=LD(u32,4,(4294967276u+r5),5466915u);
{u32 x=LD(u8,1,(45u+r2),5466918u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L536b31;
L536b2e:steps+=1;
ST(u32,4,(4294967276u+r5),r6,5466926u);
L536b31:steps+=6;
ST(u32,4,(4294967292u+r5),0u,5466929u);
r0=LD(u32,4,(0u+r7),5466936u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5466938u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5466939u);r4=p;}
r1=r3;
{u32 t=5466832u,p=r4-4;ST(u32,4,p,5466947u,5466942u);r4=p;pc=t;goto out;}
L536b43:steps+=6;
ST(u32,4,(0u+r6),r0,5466947u);
r1=LD(u32,4,(8u+r7),5466949u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5466952u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5466953u);r4=p;}
r1=r3;
{u32 t=5466832u,p=r4-4;ST(u32,4,p,5466961u,5466956u);r4=p;pc=t;goto out;}
L536b51:steps+=1;
ST(u32,4,(8u+r6),r0,5466961u);
L536b54:steps+=10;
r0=LD(u32,4,(4294967276u+r5),5466964u);
r1=LD(u32,4,(4294967284u+r5),5466967u);
ST(u32,4,(0u+X->fs),r1,5466970u);
{u32 x=LD(u32,4,r4,5466977u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5466978u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5466979u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5466980u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5466983u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5466984u);r4+=12;goto out;}
L536b6b:steps+=4;
r2=LD(u32,4,(4294967276u+r5),5466987u);
r1=LD(u32,4,(4294967272u+r5),5466990u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5466993u);r4=p;}
{u32 t=4957264u,p=r4-4;ST(u32,4,p,5466999u,5466994u);r4=p;pc=t;goto out;}
L536b77:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5466999u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5467001u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5467008u,5467003u);r4=p;pc=t;goto out;}
L536b80:steps+=1;
X->fpc=5467008u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5467040u:goto L536ba0;
case 5467057u:goto L536bb1;
case 5467061u:goto L536bb5;
case 5467068u:goto L536bbc;
case 5467072u:goto L536bc0;
case 5467076u:goto L536bc4;
case 5467081u:goto L536bc9;
case 5467122u:goto L536bf2;
case 5467127u:goto L536bf7;
default:goto out_flags;}
L536ba0:steps+=7;
r1=LD(u32,4,(16u+r4),5467040u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5467044u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5467045u);r4=p;}
r6=LD(u32,4,(16u+r4),5467046u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5467050u);r4=p;}
r7=LD(u32,4,(16u+r4),5467051u);
r0=r7;
L536bb1:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L536bc0;
L536bb5:steps+=3;
r5=LD(u32,4,(8u+r6),5467061u);
{u32 x=r5,y=(LD(u32,4,(0u+r2),5467064u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L536bc0;
L536bbc:steps+=2;
r6=LD(u32,4,(0u+r6),5467068u);
{if(steps>=X->end){pc=5467057u;goto out_flags;}goto L536bb1;}
L536bc0:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L536bc9;
L536bc4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5467081u,5467076u);r4=p;pc=t;goto out;}
L536bc9:steps+=7;
ST(u32,4,(0u+r3),r7,5467081u);
{u32 x=LD(u32,4,r4,5467083u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,5467084u);
{u32 x=LD(u32,4,r4,5467087u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,5467090u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5467091u);r4+=4;goto out;}
L536bf2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5467127u,5467122u);r4=p;pc=t;goto out;}
L536bf7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r6),5467129u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5467132u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{pc=LD(u32,4,r4,5467136u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5467152u:goto L536c10;
case 5467169u:goto L536c21;
case 5467173u:goto L536c25;
case 5467180u:goto L536c2c;
case 5467184u:goto L536c30;
case 5467188u:goto L536c34;
case 5467193u:goto L536c39;
default:goto out_flags;}
L536c10:steps+=7;
r1=LD(u32,4,(16u+r4),5467152u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5467156u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5467157u);r4=p;}
r6=LD(u32,4,(16u+r4),5467158u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5467162u);r4=p;}
r7=LD(u32,4,(16u+r4),5467163u);
r0=r7;
L536c21:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L536c30;
L536c25:steps+=3;
r5=LD(u32,4,(8u+r6),5467173u);
{u32 x=r5,y=(LD(u32,4,(0u+r2),5467176u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L536c30;
L536c2c:steps+=2;
r6=LD(u32,4,(0u+r6),5467180u);
{if(steps>=X->end){pc=5467169u;goto out_flags;}goto L536c21;}
L536c30:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L536c39;
L536c34:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5467193u,5467188u);r4=p;pc=t;goto out;}
L536c39:steps+=7;
ST(u32,4,(0u+r3),r7,5467193u);
{u32 x=LD(u32,4,r4,5467195u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,5467196u);
{u32 x=LD(u32,4,r4,5467199u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,5467202u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5467203u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5467280u:goto L536c90;
case 5467296u:goto L536ca0;
case 5467299u:goto L536ca3;
case 5467332u:goto L536cc4;
case 5467333u:goto L536cc5;
default:goto out_flags;}
L536c90:steps+=7;
r0=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L536cc5;
L536ca0:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5467298u);r4=p;}
L536ca3:steps+=11;
r7=LD(u32,4,(0u+r1),5467299u);
ST(u32,4,(0u+r2+(r1<<0)),r7,5467301u);
r7=LD(u32,4,(4u+r1),5467304u);
ST(u32,4,(4u+r2+(r1<<0)),r7,5467307u);
r7=LD(u32,4,(8u+r1),5467311u);
ST(u32,4,(8u+r2+(r1<<0)),r7,5467314u);
r7=LD(u32,4,(12u+r1),5467318u);
ST(u32,4,(12u+r2+(r1<<0)),r7,5467321u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5467299u;goto out_flags;}goto L536ca3;}
L536cc4:steps+=1;
{u32 x=LD(u32,4,r4,5467332u);r4+=4;r7=x;}
L536cc5:steps+=1;
{pc=LD(u32,4,r4,5467333u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5467344u:goto L536cd0;
case 5467371u:goto L536ceb;
default:goto out_flags;}
L536cd0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5467344u);r4=p;}
r1=LD(u32,4,(12u+r4),5467345u);
ST(u8,1,(0u+r4),0u,5467349u);
r0=LD(u32,4,(0u+r4),5467353u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5467356u);r4=p;}
r0=LD(u32,4,(16u+r4),5467357u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5467361u);r4=p;}
r1=LD(u32,4,(16u+r4),5467362u);
{u32 t=5478432u,p=r4-4;ST(u32,4,p,5467371u,5467366u);r4=p;pc=t;goto out;}
L536ceb:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5467374u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5467456u:goto L536d40;
case 5467496u:goto L536d68;
default:goto out_flags;}
L536d40:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5467459u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),5467464u);
r1=LD(u32,4,(8u+r4),5467468u);
r2=LD(u32,4,(8u+r4),5467472u);
ST(u8,1,(4u+r4),((r0>>0)&255u),5467476u);
r0=LD(u32,4,(4u+r4),5467480u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5467484u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5467485u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5467486u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5467487u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5467488u);r4=p;}
r0=r3;
{u32 t=5478544u,p=r4-4;ST(u32,4,p,5467496u,5467491u);r4=p;pc=t;goto out;}
L536d68:steps+=14;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5467503u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5467503u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5467526u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5467530u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5467536u:goto L536d90;
case 5467565u:goto L536dad;
default:goto out_flags;}
L536d90:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5467536u);r4=p;}
r1=LD(u32,4,(12u+r4),5467537u);
ST(u8,1,(0u+r4),0u,5467541u);
r0=LD(u32,4,(0u+r4),5467545u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5467548u);r4=p;}
r0=LD(u32,4,(16u+r4),5467549u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5467553u);r4=p;}
r1=LD(u32,4,(16u+r4),5467554u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5467558u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5467559u);r4=p;}
{u32 t=5478624u,p=r4-4;ST(u32,4,p,5467565u,5467560u);r4=p;pc=t;goto out;}
L536dad:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5467568u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5467600u:goto L536dd0;
case 5467626u:goto L536dea;
default:goto out_flags;}
L536dd0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5467600u);r4=p;}
ST(u8,1,(0u+r4),0u,5467601u);
r0=LD(u32,4,(0u+r4),5467605u);
r1=LD(u32,4,(0u+r4),5467608u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5467611u);r4=p;}
r0=LD(u32,4,(12u+r4),5467612u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5467616u);r4=p;}
r1=LD(u32,4,(20u+r4),5467617u);
{u32 t=5472064u,p=r4-4;ST(u32,4,p,5467626u,5467621u);r4=p;pc=t;goto out;}
L536dea:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5467629u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5467648u:goto L536e00;
case 5467675u:goto L536e1b;
default:goto out_flags;}
L536e00:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5467648u);r4=p;}
r1=LD(u32,4,(12u+r4),5467649u);
ST(u8,1,(0u+r4),0u,5467653u);
r0=LD(u32,4,(0u+r4),5467657u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5467660u);r4=p;}
r0=LD(u32,4,(16u+r4),5467661u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5467665u);r4=p;}
r1=LD(u32,4,(16u+r4),5467666u);
{u32 t=5478432u,p=r4-4;ST(u32,4,p,5467675u,5467670u);r4=p;pc=t;goto out;}
L536e1b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5467678u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5467696u:goto L536e30;
case 5467700u:goto L536e34;
case 5467701u:goto L536e35;
case 5467730u:goto L536e52;
case 5467731u:goto L536e53;
default:goto out_flags;}
L536e30:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L536e53;
L536e34:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5467700u);r4=p;}
L536e35:steps+=11;
r6=LD(u32,4,(0u+r1),5467701u);
ST(u32,4,(0u+r0),r6,5467703u);
r6=LD(u32,4,(4u+r1),5467705u);
ST(u32,4,(4u+r0),r6,5467708u);
r6=LD(u32,4,(8u+r1),5467711u);
ST(u32,4,(8u+r0),r6,5467714u);
r6=LD(u32,4,(12u+r1),5467717u);
ST(u32,4,(12u+r0),r6,5467720u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5467701u;goto out_flags;}goto L536e35;}
L536e52:steps+=1;
{u32 x=LD(u32,4,r4,5467730u);r4+=4;r6=x;}
L536e53:steps+=1;
{pc=LD(u32,4,r4,5467731u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5467744u:goto L536e60;
case 5467776u:goto L536e80;
default:goto out_flags;}
L536e60:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5467744u);r4=p;}
r1=LD(u32,4,(12u+r4),5467745u);
r2=LD(u32,4,(12u+r4),5467749u);
ST(u8,1,(0u+r4),0u,5467753u);
r0=LD(u32,4,(0u+r4),5467757u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5467760u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5467761u);r4=p;}
r1=LD(u32,4,(16u+r4),5467762u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5467766u);r4=p;}
r2=LD(u32,4,(24u+r4),5467767u);
{u32 t=5478816u,p=r4-4;ST(u32,4,p,5467776u,5467771u);r4=p;pc=t;goto out;}
L536e80:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5467779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5467792u:goto L536e90;
case 5467818u:goto L536eaa;
default:goto out_flags;}
L536e90:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5467792u);r4=p;}
ST(u8,1,(0u+r4),0u,5467793u);
r0=LD(u32,4,(0u+r4),5467797u);
r1=LD(u32,4,(0u+r4),5467800u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5467803u);r4=p;}
r0=LD(u32,4,(12u+r4),5467804u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5467808u);r4=p;}
r1=LD(u32,4,(20u+r4),5467809u);
{u32 t=5472256u,p=r4-4;ST(u32,4,p,5467818u,5467813u);r4=p;pc=t;goto out;}
L536eaa:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5467821u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5467840u:goto L536ec0;
case 5467879u:goto L536ee7;
default:goto out_flags;}
L536ec0:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5467843u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),5467848u);
r1=LD(u32,4,(8u+r4),5467852u);
r2=LD(u32,4,(8u+r4),5467856u);
ST(u8,1,(4u+r4),((r0>>0)&255u),5467860u);
r0=LD(u32,4,(4u+r4),5467864u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5467868u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5467869u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5467870u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5467871u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5467872u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5467873u);r4=p;}
{u32 t=5478896u,p=r4-4;ST(u32,4,p,5467879u,5467874u);r4=p;pc=t;goto out;}
L536ee7:steps+=13;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5467886u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5467886u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5467906u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5467910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f536f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5468000u:goto L536f60;
case 5468015u:goto L536f6f;
case 5468036u:goto L536f84;
case 5468059u:goto L536f9b;
case 5468072u:goto L536fa8;
case 5468088u:goto L536fb8;
case 5468129u:goto L536fe1;
case 5468148u:goto L536ff4;
case 5468149u:goto L536ff5;
default:goto out_flags;}
L536f60:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5468005u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5468005u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L536f9b;
L536f6f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5468018u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5468023u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5468036u,5468031u);r4=p;pc=t;goto out;}
L536f84:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5468036u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468045u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5468046u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5468059u,5468054u);r4=p;pc=t;goto out;}
L536f9b:steps+=5;
r2=(0u+r1+(r1<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5468066u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5468072u,5468067u);r4=p;pc=t;goto out;}
L536fa8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5468078u);r4+=4;goto out;}
L536fb8:steps+=1;
{pc=LD(u32,4,r4,5468088u);r4+=4;goto out;}
L536fe1:steps+=7;
r7=LD(u32,4,(0u+r1),5468129u);
ST(u32,4,(0u+r2+(r1<<0)),r7,5468131u);
r7=LD(u32,4,(4u+r1),5468134u);
ST(u32,4,(4u+r2+(r1<<0)),r7,5468137u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5468129u;goto out_flags;}goto L536fe1;}
L536ff4:steps+=1;
{u32 x=LD(u32,4,r4,5468148u);r4+=4;r7=x;}
L536ff5:steps+=1;
{pc=LD(u32,4,r4,5468149u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5468176u:goto L537010;
case 5468203u:goto L53702b;
default:goto out_flags;}
L537010:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468176u);r4=p;}
r1=LD(u32,4,(12u+r4),5468177u);
ST(u8,1,(0u+r4),0u,5468181u);
r0=LD(u32,4,(0u+r4),5468185u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5468188u);r4=p;}
r0=LD(u32,4,(16u+r4),5468189u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468193u);r4=p;}
r1=LD(u32,4,(16u+r4),5468194u);
{u32 t=5483552u,p=r4-4;ST(u32,4,p,5468203u,5468198u);r4=p;pc=t;goto out;}
L53702b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5468206u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5468224u:goto L537040;
case 5468228u:goto L537044;
case 5468229u:goto L537045;
case 5468246u:goto L537056;
case 5468247u:goto L537057;
default:goto out_flags;}
L537040:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537057;
L537044:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5468228u);r4=p;}
L537045:steps+=7;
r6=LD(u32,4,(0u+r1),5468229u);
ST(u32,4,(0u+r0),r6,5468231u);
r6=LD(u32,4,(4u+r1),5468233u);
ST(u32,4,(4u+r0),r6,5468236u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5468229u;goto out_flags;}goto L537045;}
L537056:steps+=1;
{u32 x=LD(u32,4,r4,5468246u);r4+=4;r6=x;}
L537057:steps+=1;
{pc=LD(u32,4,r4,5468247u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5468256u:goto L537060;
case 5468280u:goto L537078;
case 5468288u:goto L537080;
case 5468308u:goto L537094;
default:goto out_flags;}
L537060:steps+=12;
r0=r1;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5468269u);r4=p;}
r7=r0;
r0=r2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537094;
L537078:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(0u+r3);
L537080:steps+=7;
r7=LD(u32,4,(4294967288u+r1),5468288u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r1<<0)),r7,5468296u);
r7=LD(u32,4,(4u+r1),5468299u);
ST(u32,4,(4u+r2+(r1<<0)),r7,5468302u);
if(!zf){if(steps>=X->end){pc=5468288u;goto out_flags;}goto L537080;}
L537094:steps+=2;
{u32 x=LD(u32,4,r4,5468308u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5468309u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5370a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5468320u:goto L5370a0;
case 5468335u:goto L5370af;
case 5468356u:goto L5370c4;
case 5468379u:goto L5370db;
case 5468392u:goto L5370e8;
default:goto out_flags;}
L5370a0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5468325u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5468325u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5370db;
L5370af:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5468338u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5468343u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5468356u,5468351u);r4=p;pc=t;goto out;}
L5370c4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5468356u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468365u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5468366u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5468379u,5468374u);r4=p;pc=t;goto out;}
L5370db:steps+=3;
r2=(0u+(r1<<3));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5468386u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5468392u,5468387u);r4=p;pc=t;goto out;}
L5370e8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5468398u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5468416u:goto L537100;
case 5468431u:goto L53710f;
case 5468452u:goto L537124;
case 5468475u:goto L53713b;
case 5468494u:goto L53714e;
case 5468536u:goto L537178;
default:goto out_flags;}
L537100:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5468421u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5468421u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53713b;
L53710f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5468434u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5468439u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5468452u,5468447u);r4=p;pc=t;goto out;}
L537124:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5468452u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468461u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5468462u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5468475u,5468470u);r4=p;pc=t;goto out;}
L53713b:steps+=6;
r2=(0u+(r1<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5468488u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5468494u,5468489u);r4=p;pc=t;goto out;}
L53714e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5468500u);r4+=4;goto out;}
L537178:steps+=1;
{pc=LD(u32,4,r4,5468536u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5468560u:goto L537190;
case 5468575u:goto L53719f;
case 5468596u:goto L5371b4;
case 5468619u:goto L5371cb;
case 5468628u:goto L5371d4;
default:goto out_flags;}
L537190:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5468565u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5468565u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5371cb;
L53719f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5468578u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5468583u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5468596u,5468591u);r4=p;pc=t;goto out;}
L5371b4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5468596u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468605u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5468606u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5468619u,5468614u);r4=p;pc=t;goto out;}
L5371cb:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468622u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5468628u,5468623u);r4=p;pc=t;goto out;}
L5371d4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5468634u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5371f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5468656u:goto L5371f0;
case 5468671u:goto L5371ff;
case 5468692u:goto L537214;
case 5468715u:goto L53722b;
case 5468724u:goto L537234;
case 5468744u:goto L537248;
default:goto out_flags;}
L5371f0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5468661u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5468661u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53722b;
L5371ff:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5468674u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5468679u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5468692u,5468687u);r4=p;pc=t;goto out;}
L537214:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5468692u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468701u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5468702u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5468715u,5468710u);r4=p;pc=t;goto out;}
L53722b:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468718u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5468724u,5468719u);r4=p;pc=t;goto out;}
L537234:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5468730u);r4+=4;goto out;}
L537248:steps+=1;
{pc=LD(u32,4,r4,5468744u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
