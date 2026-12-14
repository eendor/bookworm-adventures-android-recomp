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
u32 a2_f5ee0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6217952u:goto L5ee0e0;
case 6217959u:goto L5ee0e7;
case 6217965u:goto L5ee0ed;
case 6217968u:goto L5ee0f0;
case 6217975u:goto L5ee0f7;
case 6217981u:goto L5ee0fd;
case 6217984u:goto L5ee100;
default:goto out_flags;}
L5ee0e0:steps+=3;
r0=LD(u32,4,(32u+r6),6217952u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ee0f0;
L5ee0e7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6217959u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6217965u,6217960u);r4=p;pc=t;goto out;}
L5ee0ed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ee0f0:steps+=3;
r0=LD(u32,4,(8u+r6),6217968u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ee100;
L5ee0f7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6217975u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6217981u,6217976u);r4=p;pc=t;goto out;}
L5ee0fd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ee100:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6217986u);
ST(u32,4,(4u+r6),r0,6217988u);
ST(u32,4,(8u+r6),r0,6217991u);
ST(u32,4,(12u+r6),r0,6217994u);
ST(u32,4,(16u+r6),r0,6217997u);
ST(u32,4,(20u+r6),r0,6218000u);
ST(u32,4,(24u+r6),r0,6218003u);
ST(u32,4,(28u+r6),r0,6218006u);
ST(u32,4,(32u+r6),r0,6218009u);
{pc=LD(u32,4,r4,6218012u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ee120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6218016u:goto L5ee120;
case 6218024u:goto L5ee128;
case 6218030u:goto L5ee12e;
default:goto out_flags;}
L5ee120:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6218016u);r4=p;}
r6=r0;
{u32 t=6217952u,p=r4-4;ST(u32,4,p,6218024u,6218019u);r4=p;pc=t;goto out;}
L5ee128:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6218024u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6218030u,6218025u);r4=p;pc=t;goto out;}
L5ee12e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6218033u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6218034u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ee140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6218048u:goto L5ee140;
case 6218055u:goto L5ee147;
case 6218061u:goto L5ee14d;
case 6218064u:goto L5ee150;
case 6218071u:goto L5ee157;
case 6218077u:goto L5ee15d;
case 6218080u:goto L5ee160;
case 6218087u:goto L5ee167;
case 6218093u:goto L5ee16d;
case 6218096u:goto L5ee170;
case 6218103u:goto L5ee177;
case 6218109u:goto L5ee17d;
case 6218112u:goto L5ee180;
case 6218119u:goto L5ee187;
case 6218125u:goto L5ee18d;
case 6218128u:goto L5ee190;
case 6218138u:goto L5ee19a;
default:goto out_flags;}
L5ee140:steps+=3;
r0=LD(u32,4,(16u+r6),6218048u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ee150;
L5ee147:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6218055u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6218061u,6218056u);r4=p;pc=t;goto out;}
L5ee14d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ee150:steps+=3;
r0=LD(u32,4,(20u+r6),6218064u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ee160;
L5ee157:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6218071u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6218077u,6218072u);r4=p;pc=t;goto out;}
L5ee15d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ee160:steps+=3;
r0=LD(u32,4,(24u+r6),6218080u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ee170;
L5ee167:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6218087u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6218093u,6218088u);r4=p;pc=t;goto out;}
L5ee16d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ee170:steps+=3;
r0=LD(u32,4,(28u+r6),6218096u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ee180;
L5ee177:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6218103u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6218109u,6218104u);r4=p;pc=t;goto out;}
L5ee17d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ee180:steps+=3;
r0=LD(u32,4,(32u+r6),6218112u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ee190;
L5ee187:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6218119u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6218125u,6218120u);r4=p;pc=t;goto out;}
L5ee18d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ee190:steps+=4;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,6218128u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6218130u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6218132u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6218138u,6218133u);r4=p;pc=t;goto out;}
L5ee19a:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6218141u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ee1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6218144u:goto L5ee1a0;
default:goto out_flags;}
L5ee1a0:steps+=33;
SAVE_REGS;SAVE_FLAGS;*X->eip=6218144u;if(X->exec(X->cpu,34,347892350976ull,17179869200ull,0ull)){X->fault=3;*X->steps=steps;return 6218144u;}LOAD_REGS;LOAD_FLAGS;
r0=r1;
r2=r1;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r2=r0;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(252645135u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r1;
r0=(0u+(r1<<2));
{u32 k=(2u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(858993459u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(0u+r2+(r2<<0));
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1431655765u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6218236u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ee200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6218240u:goto L5ee200;
default:goto out_flags;}
L5ee200:steps+=14;
r0=LD(u32,4,(4u+r4),6218240u);
r1=LD(u32,4,(0u+r0),6218244u);
r2=LD(u32,4,(8u+r4),6218246u);
r1=LD(u32,4,(0u+r1),6218250u);
r0=LD(u32,4,(0u+r2),6218252u);
r2=LD(u32,4,(0u+r0),6218254u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6218270u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ee220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6218272u:goto L5ee220;
case 6218307u:goto L5ee243;
case 6218317u:goto L5ee24d;
case 6218320u:goto L5ee250;
case 6218325u:goto L5ee255;
case 6218328u:goto L5ee258;
case 6218336u:goto L5ee260;
case 6218375u:goto L5ee287;
case 6218396u:goto L5ee29c;
case 6218408u:goto L5ee2a8;
case 6218413u:goto L5ee2ad;
case 6218432u:goto L5ee2c0;
case 6218436u:goto L5ee2c4;
case 6218440u:goto L5ee2c8;
case 6218451u:goto L5ee2d3;
case 6218461u:goto L5ee2dd;
case 6218484u:goto L5ee2f4;
case 6218487u:goto L5ee2f7;
case 6218501u:goto L5ee305;
case 6218512u:goto L5ee310;
case 6218524u:goto L5ee31c;
case 6218536u:goto L5ee328;
case 6218544u:goto L5ee330;
case 6218569u:goto L5ee349;
case 6218573u:goto L5ee34d;
case 6218592u:goto L5ee360;
case 6218595u:goto L5ee363;
case 6218615u:goto L5ee377;
case 6218618u:goto L5ee37a;
case 6218627u:goto L5ee383;
case 6218642u:goto L5ee392;
case 6218654u:goto L5ee39e;
case 6218669u:goto L5ee3ad;
case 6218678u:goto L5ee3b6;
case 6218693u:goto L5ee3c5;
case 6218701u:goto L5ee3cd;
case 6218707u:goto L5ee3d3;
case 6218723u:goto L5ee3e3;
case 6218735u:goto L5ee3ef;
case 6218756u:goto L5ee404;
case 6218764u:goto L5ee40c;
case 6218772u:goto L5ee414;
case 6218783u:goto L5ee41f;
case 6218790u:goto L5ee426;
case 6218800u:goto L5ee430;
case 6218803u:goto L5ee433;
case 6218824u:goto L5ee448;
case 6218844u:goto L5ee45c;
case 6218848u:goto L5ee460;
case 6218862u:goto L5ee46e;
case 6218865u:goto L5ee471;
case 6218873u:goto L5ee479;
case 6218884u:goto L5ee484;
case 6218905u:goto L5ee499;
case 6218908u:goto L5ee49c;
case 6218953u:goto L5ee4c9;
case 6218961u:goto L5ee4d1;
case 6218966u:goto L5ee4d6;
case 6219002u:goto L5ee4fa;
case 6219022u:goto L5ee50e;
case 6219041u:goto L5ee521;
case 6219051u:goto L5ee52b;
case 6219058u:goto L5ee532;
case 6219062u:goto L5ee536;
case 6219075u:goto L5ee543;
case 6219078u:goto L5ee546;
case 6219085u:goto L5ee54d;
case 6219091u:goto L5ee553;
case 6219100u:goto L5ee55c;
case 6219116u:goto L5ee56c;
case 6219119u:goto L5ee56f;
case 6219134u:goto L5ee57e;
case 6219139u:goto L5ee583;
case 6219147u:goto L5ee58b;
case 6219152u:goto L5ee590;
case 6219167u:goto L5ee59f;
case 6219185u:goto L5ee5b1;
case 6219203u:goto L5ee5c3;
default:goto out_flags;}
L5ee220:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6218272u);r4=p;}
r5=r4;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6218278u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6218285u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6218288u);r4=p;}
r3=LD(u32,4,(8u+r5),6218289u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6218292u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6218293u);r4=p;}
{u32 x=52u,p=r4-4;ST(u32,4,p,x,6218294u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6218300u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6218301u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6218307u,6218302u);r4=p;pc=t;goto out;}
L5ee243:steps+=4;
r0=LD(u32,4,(4u+r3),6218307u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ee260;
L5ee24d:steps+=1;
r1=LD(u32,4,(8u+r3),6218317u);
L5ee250:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6218320u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ee258;
L5ee255:steps+=1;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5ee258:steps+=3;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6218320u;goto out_flags;}goto L5ee250;}
L5ee260:steps+=15;
r0=LD(u32,4,(4u+r3),6218336u);
ST(u32,4,(4u+r6),r0,6218339u);
ST(u32,4,(8u+r6),r7,6218342u);
r1=LD(u32,4,(0u+r3),6218345u);
ST(u32,4,(0u+r6),r1,6218347u);
r2=LD(u32,4,(16u+r3),6218349u);
ST(u32,4,(44u+r6),r2,6218352u);
r0=LD(u32,4,(20u+r3),6218355u);
ST(u32,4,(48u+r6),r0,6218358u);
r1=LD(u32,4,(4u+r3),6218361u);
r2=LD(u32,4,(8u+r3),6218364u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6218367u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6218368u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6218369u);r4=p;}
{u32 t=6216528u,p=r4-4;ST(u32,4,p,6218375u,6218370u);r4=p;pc=t;goto out;}
L5ee287:steps+=5;
ST(u32,4,(4294967288u+r5),r0,6218375u);
r0=(0u+(r7<<2));
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967276u+r5),r0,6218388u);
{u32 t=6995696u,p=r4-4;ST(u32,4,p,6218396u,6218391u);r4=p;pc=t;goto out;}
L5ee29c:steps+=5;
r1=LD(u32,4,(4294967288u+r5),6218396u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r4;
ST(u32,4,(4294967280u+r5),r0,6218403u);
if(!zf)goto L5ee2c4;
L5ee2a8:steps+=1;
{u32 t=6218048u,p=r4-4;ST(u32,4,p,6218413u,6218408u);r4=p;pc=t;goto out;}
L5ee2ad:steps+=8;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(4294967256u+r5);
{u32 x=LD(u32,4,r4,6218419u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6218420u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6218421u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),6218422u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6218432u,6218427u);r4=p;pc=t;goto out;}
L5ee2c0:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6218434u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6218435u);r4+=4;goto out;}
L5ee2c4:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ee2f7;
L5ee2c8:steps+=4;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967284u+r5),r1,6218442u);
ST(u32,4,(4294967272u+r5),r0,6218445u);
ST(u32,4,(4294967268u+r5),r7,6218448u);
L5ee2d3:steps+=3;
r0=LD(u32,4,(4294967284u+r5),6218451u);
r1=LD(u32,4,(0u+r0),6218454u);
{u32 t=6218144u,p=r4-4;ST(u32,4,p,6218461u,6218456u);r4=p;pc=t;goto out;}
L5ee2dd:steps+=8;
r1=LD(u32,4,(4294967284u+r5),6218461u);
r2=LD(u32,4,(4294967272u+r5),6218464u);
ST(u32,4,(0u+r1),r0,6218467u);
ST(u32,4,(0u+r2+(r1<<0)),r1,6218469u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967268u+r5),6218475u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6218475u);}
ST(u32,4,(4294967284u+r5),r1,6218479u);
if(!zf){if(steps>=X->end){pc=6218451u;goto out_flags;}goto L5ee2d3;}
L5ee2f4:steps+=1;
r0=LD(u32,4,(4294967280u+r5),6218484u);
L5ee2f7:steps+=5;
{u32 x=6218240u,p=r4-4;ST(u32,4,p,x,6218487u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6218492u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6218494u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6218495u);r4=p;}
{u32 t=6908688u,p=r4-4;ST(u32,4,p,6218501u,6218496u);r4=p;pc=t;goto out;}
L5ee305:steps+=3;
r0=LD(u32,4,(4294967276u+r5),6218501u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6995696u,p=r4-4;ST(u32,4,p,6218512u,6218507u);r4=p;pc=t;goto out;}
L5ee310:steps+=4;
r0=LD(u32,4,(4294967276u+r5),6218512u);
ST(u32,4,(4294967284u+r5),r4,6218515u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6218518u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6218524u,6218519u);r4=p;pc=t;goto out;}
L5ee31c:steps+=5;
ST(u32,4,(20u+r6),r0,6218524u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ee37a;
L5ee328:steps+=1;
goto L5ee330;
L5ee330:steps+=9;
r1=LD(u32,4,(4294967280u+r5),6218544u);
r2=LD(u32,4,(0u+r1+(r0<<2)),6218547u);
{u32 x=r2,y=(LD(u32,4,(4294967288u+r5),6218550u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4294967284u+r5),6218553u);
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(0u+r1+(r2<<2)),r0,6218559u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6218544u;goto out_flags;}goto L5ee330;}
L5ee349:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ee37a;
L5ee34d:steps+=6;
r0=r1;
r1=LD(u32,4,(4294967288u+r5),6218575u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967272u+r5),r1,6218580u);
ST(u32,4,(4294967280u+r5),r7,6218583u);
goto L5ee363;
L5ee360:steps+=1;
r1=LD(u32,4,(4294967272u+r5),6218592u);
L5ee363:steps+=7;
r2=LD(u32,4,(0u+r0),6218595u);
r1=LD(u32,4,(0u+r1+(r0<<0)),6218597u);
r3=LD(u32,4,(20u+r6),6218600u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967280u+r5),6218606u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6218606u);}
ST(u32,4,(0u+r3+(r2<<2)),r1,6218610u);
if(!zf){if(steps>=X->end){pc=6218592u;goto out_flags;}goto L5ee360;}
L5ee377:steps+=1;
r3=LD(u32,4,(8u+r5),6218615u);
L5ee37a:steps+=3;
r2=LD(u32,4,(4294967288u+r5),6218618u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6218621u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6218627u,6218622u);r4=p;pc=t;goto out;}
L5ee383:steps+=7;
r1=LD(u32,4,(4294967284u+r5),6218627u);
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6218633u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6218634u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6218635u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6218636u);r4=p;}
{u32 t=6217024u,p=r4-4;ST(u32,4,p,6218642u,6218637u);r4=p;pc=t;goto out;}
L5ee392:steps+=4;
r2=LD(u32,4,(4294967276u+r5),6218642u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6218645u);r4=p;}
ST(u32,4,(16u+r6),r0,6218646u);
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6218654u,6218649u);r4=p;pc=t;goto out;}
L5ee39e:steps+=6;
ST(u32,4,(24u+r6),r0,6218654u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4u+r3),6218664u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ee3cd;
L5ee3ad:steps+=3;
r2=LD(u32,4,(8u+r3),6218669u);
{u32 x=LD(u32,4,(0u+r2+(r0<<2)),6218672u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ee3c5;
L5ee3b6:steps+=5;
r2=LD(u32,4,(4294967284u+r5),6218678u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6218681u);
r7=LD(u32,4,(24u+r6),6218684u);
ST(u32,4,(0u+r7+(r2<<2)),r0,6218687u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5ee3c5:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r3),6218696u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6218669u;goto out_flags;}goto L5ee3ad;}
L5ee3cd:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6218701u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6218707u,6218702u);r4=p;pc=t;goto out;}
L5ee3d3:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r6),r0,6218712u);
{u32 x=LD(u32,4,(4u+r3),6218715u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r1,6218718u);
if(((sf^of)|zf))goto L5ee40c;
L5ee3e3:steps+=4;
r0=LD(u32,4,(8u+r3),6218723u);
{u32 x=LD(u32,4,(0u+r0+(r1<<2)),6218726u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r1<<2));
if(((sf^of)|zf))goto L5ee404;
L5ee3ef:steps+=7;
r7=LD(u32,4,(4294967288u+r5),6218735u);
r2=LD(u32,4,(4294967284u+r5),6218738u);
r2=LD(u32,4,(0u+r2+(r7<<2)),6218741u);
r7=LD(u32,4,(28u+r6),6218744u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6218747u)))<<0)&255u);
{u32 x=LD(u32,4,(4294967288u+r5),6218749u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6218749u);}
ST(u8,1,(0u+r2+(r7<<0)),((r0>>0)&255u),6218753u);
L5ee404:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(4u+r3),6218759u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6218723u;goto out_flags;}goto L5ee3e3;}
L5ee40c:steps+=2;
r1=LD(u32,4,(8u+r6),6218764u);
{u32 t=6283632u,p=r4-4;ST(u32,4,p,6218772u,6218767u);r4=p;pc=t;goto out;}
L5ee414:steps+=4;
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r6),r0,6218778u);
if(!(sf^of))goto L5ee426;
L5ee41f:steps+=1;
ST(u32,4,(36u+r6),5u,6218783u);
L5ee426:steps+=3;
r0=8u;
{u32 x=LD(u32,4,(36u+r6),6218795u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ee433;
L5ee430:steps+=1;
ST(u32,4,(36u+r6),r0,6218800u);
L5ee433:steps+=7;
r1=LD(u32,4,(36u+r6),6218803u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6218813u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6218815u);r4=p;}
ST(u32,4,(4294967280u+r5),r0,6218816u);
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6218824u,6218819u);r4=p;pc=t;goto out;}
L5ee448:steps+=8;
r3=LD(u32,4,(4294967288u+r5),6218824u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r6),r0,6218836u);
ST(u32,4,(40u+r6),r7,6218839u);
if(((sf^of)|zf))goto L5ee4d6;
L5ee45c:steps+=1;
r4=(0u+r4);
L5ee460:steps+=5;
r1=LD(u32,4,(28u+r6),6218848u);
r0=(0u+r1+(r7<<0));
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0),6218854u));
{u32 x=LD(u32,4,(40u+r6),6218857u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ee471;
L5ee46e:steps+=1;
ST(u32,4,(40u+r6),r1,6218862u);
L5ee471:steps+=3;
r3=(u32)(i32)(i8)(LD(u8,1,(0u+r0),6218865u));
{u32 x=r3,y=(LD(u32,4,(36u+r6),6218868u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5ee4c9;
L5ee479:steps+=3;
r2=LD(u32,4,(20u+r6),6218873u);
r1=LD(u32,4,(0u+r2+(r7<<2)),6218876u);
{u32 t=6218144u,p=r4-4;ST(u32,4,p,6218884u,6218879u);r4=p;pc=t;goto out;}
L5ee484:steps+=8;
r1=LD(u32,4,(36u+r6),6218884u);
ST(u32,4,(4294967272u+r5),r0,6218887u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ee4c9;
L5ee499:steps+=1;
r0=(1u+r7);
L5ee49c:steps+=16;
r1=LD(u32,4,(28u+r6),6218908u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r1<<0)),6218911u)))<<0)&255u);
r3=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(32u+r6),6218918u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(LD(u32,4,(4294967272u+r5),6218924u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r1+(r3<<2)),r0,6218927u);
r1=LD(u32,4,(28u+r6),6218930u);
r3=LD(u8,1,(0u+r7+(r1<<0)),6218933u);
r1=LD(u32,4,(36u+r6),6218937u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6218908u;goto out_flags;}goto L5ee49c;}
L5ee4c9:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(4294967288u+r5),6218956u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6218848u;goto out_flags;}goto L5ee460;}
L5ee4d1:steps+=2;
r3=LD(u32,4,(4294967288u+r5),6218961u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5ee4d6:steps+=10;
r1=31u;
{u32 x=r1,y=(LD(u32,4,(36u+r6),6218971u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=4294967294u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(4294967280u+r5),6218981u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r2,6218984u);
ST(u32,4,(4294967288u+r5),r2,6218987u);
ST(u32,4,(4294967272u+r5),r0,6218990u);
ST(u32,4,(4294967276u+r5),r2,6218993u);
if(((sf^of)|zf))goto L5ee5b1;
L5ee4fa:steps+=6;
r7=LD(u32,4,(4294967276u+r5),6219002u);
r1=32u;
{u32 x=r1,y=(LD(u32,4,(36u+r6),6219010u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r7;
{u32 t=6218144u,p=r4-4;ST(u32,4,p,6219022u,6219017u);r4=p;pc=t;goto out;}
L5ee50e:steps+=5;
r2=LD(u32,4,(32u+r6),6219022u);
{u32 x=LD(u32,4,(0u+r2+(r0<<2)),6219025u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
ST(u32,4,(4294967268u+r5),r0,6219032u);
if(!zf)goto L5ee59f;
L5ee521:steps+=4;
r2=LD(u32,4,(4294967284u+r5),6219041u);
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ee546;
L5ee52b:steps+=2;
r1=LD(u32,4,(20u+r6),6219051u);
r1=(4u+r1+(r2<<2));
L5ee532:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6219058u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5ee543;
L5ee536:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6219058u;goto out_flags;}goto L5ee532;}
L5ee543:steps+=1;
ST(u32,4,(4294967284u+r5),r2,6219075u);
L5ee546:steps+=3;
r0=LD(u32,4,(4294967288u+r5),6219078u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ee56f;
L5ee54d:steps+=2;
r2=LD(u32,4,(20u+r6),6219085u);
r0=(0u+r2+(r0<<2));
L5ee553:steps+=4;
r1=LD(u32,4,(0u+r0),6219091u);
{u32 x=r1,y=(LD(u32,4,(4294967272u+r5),6219093u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5ee56c;
L5ee55c:steps+=6;
r1=LD(u32,4,(4294967288u+r5),6219100u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r1,6219111u);
if((sf^of)){if(steps>=X->end){pc=6219091u;goto out_flags;}goto L5ee553;}
L5ee56c:steps+=1;
r2=LD(u32,4,(4294967284u+r5),6219116u);
L5ee56f:steps+=5;
r1=r3;
{u32 x=r1,y=(LD(u32,4,(4294967288u+r5),6219121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(32767u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if((cf|zf))goto L5ee583;
L5ee57e:steps+=1;
r0=32767u;
L5ee583:steps+=2;
{u32 x=r1,y=(32767u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ee590;
L5ee58b:steps+=1;
r1=32767u;
L5ee590:steps+=5;
r2=LD(u32,4,(4294967268u+r5),6219152u);
{u32 x=r0,y=(4294901760u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r2),r0,6219165u);
L5ee59f:steps+=5;
r0=LD(u32,4,(4294967276u+r5),6219167u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967280u+r5),6219173u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r0,6219176u);
if((sf^of)){if(steps>=X->end){pc=6219002u;goto out_flags;}goto L5ee4fa;}
L5ee5b1:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(4294967256u+r5);
{u32 x=LD(u32,4,r4,6219190u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6219191u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6219192u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),6219193u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6219203u,6219198u);r4=p;pc=t;goto out;}
L5ee5c3:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6219205u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6219206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ee5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6219216u:goto L5ee5d0;
case 6219249u:goto L5ee5f1;
case 6219260u:goto L5ee5fc;
case 6219271u:goto L5ee607;
case 6219281u:goto L5ee611;
case 6219293u:goto L5ee61d;
case 6219305u:goto L5ee629;
case 6219315u:goto L5ee633;
case 6219320u:goto L5ee638;
case 6219329u:goto L5ee641;
case 6219339u:goto L5ee64b;
case 6219357u:goto L5ee65d;
case 6219374u:goto L5ee66e;
case 6219376u:goto L5ee670;
case 6219386u:goto L5ee67a;
case 6219391u:goto L5ee67f;
case 6219400u:goto L5ee688;
case 6219406u:goto L5ee68e;
case 6219408u:goto L5ee690;
case 6219413u:goto L5ee695;
case 6219429u:goto L5ee6a5;
case 6219437u:goto L5ee6ad;
case 6219442u:goto L5ee6b2;
case 6219455u:goto L5ee6bf;
case 6219471u:goto L5ee6cf;
case 6219477u:goto L5ee6d5;
case 6219482u:goto L5ee6da;
case 6219488u:goto L5ee6e0;
case 6219498u:goto L5ee6ea;
case 6219502u:goto L5ee6ee;
case 6219512u:goto L5ee6f8;
case 6219521u:goto L5ee701;
case 6219532u:goto L5ee70c;
case 6219542u:goto L5ee716;
case 6219550u:goto L5ee71e;
case 6219552u:goto L5ee720;
case 6219557u:goto L5ee725;
case 6219567u:goto L5ee72f;
case 6219576u:goto L5ee738;
case 6219593u:goto L5ee749;
case 6219603u:goto L5ee753;
case 6219614u:goto L5ee75e;
case 6219626u:goto L5ee76a;
case 6219636u:goto L5ee774;
case 6219649u:goto L5ee781;
case 6219662u:goto L5ee78e;
case 6219678u:goto L5ee79e;
case 6219691u:goto L5ee7ab;
case 6219696u:goto L5ee7b0;
case 6219704u:goto L5ee7b8;
case 6219711u:goto L5ee7bf;
case 6219713u:goto L5ee7c1;
case 6219730u:goto L5ee7d2;
case 6219742u:goto L5ee7de;
case 6219744u:goto L5ee7e0;
case 6219752u:goto L5ee7e8;
case 6219765u:goto L5ee7f5;
case 6219767u:goto L5ee7f7;
case 6219769u:goto L5ee7f9;
case 6219783u:goto L5ee807;
case 6219790u:goto L5ee80e;
case 6219798u:goto L5ee816;
default:goto out_flags;}
L5ee5d0:steps+=17;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6219216u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6219217u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6219218u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6219219u);r4=p;}
r6=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),r0,6219224u);
ST(u32,4,(4u+r7),r0,6219226u);
ST(u32,4,(8u+r7),r0,6219229u);
ST(u32,4,(12u+r7),r0,6219232u);
ST(u32,4,(16u+r7),r0,6219235u);
ST(u32,4,(20u+r7),r0,6219238u);
ST(u32,4,(24u+r7),r0,6219241u);
ST(u32,4,(28u+r7),r0,6219244u);
ST(u32,4,(32u+r7),r0,6219247u);
r0=24u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6219260u,6219255u);r4=p;pc=t;goto out;}
L5ee5f1:steps+=2;
{u32 x=LD(u8,1,(24u+r0),6219249u),y=(((r3>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(24u+r0),z,6219249u);}
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6219260u,6219255u);r4=p;pc=t;goto out;}
L5ee5fc:steps+=2;
{u32 x=r0,y=(5653314u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ee807;
L5ee607:steps+=2;
r0=16u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6219281u,6219276u);r4=p;pc=t;goto out;}
L5ee611:steps+=3;
ST(u32,4,(0u+r7),r0,6219281u);
r0=24u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6219293u,6219288u);r4=p;pc=t;goto out;}
L5ee61d:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r0,6219296u);
if(zf)goto L5ee807;
L5ee629:steps+=2;
r0=1u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6219315u,6219310u);r4=p;pc=t;goto out;}
L5ee633:steps+=2;
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5ee6b2;
L5ee638:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L5ee80e;
L5ee641:steps+=2;
r0=5u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6219339u,6219334u);r4=p;pc=t;goto out;}
L5ee64b:steps+=7;
r5=r0;
r0=LD(u32,4,(4u+r7),6219341u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6219348u);r4=p;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6219357u,6219352u);r4=p;pc=t;goto out;}
L5ee65d:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4u+r7),6219362u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r7),r0,6219365u);
if(((sf^of)|zf))goto L5ee749;
L5ee66e:steps+=1;
r7=r7;
L5ee670:steps+=3;
r1=LD(u32,4,(4u+r7),6219376u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6283632u,p=r4-4;ST(u32,4,p,6219386u,6219381u);r4=p;pc=t;goto out;}
L5ee67a:steps+=1;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6219391u,6219386u);r4=p;pc=t;goto out;}
L5ee67f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ee807;
L5ee688:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ee6a5;
L5ee68e:steps+=1;
r7=r7;
L5ee690:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),6219408u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ee6a5;
L5ee695:steps+=6;
r2=LD(u32,4,(8u+r7),6219413u);
ST(u32,4,(0u+r2+(r3<<2)),r5,6219416u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6219408u;goto out_flags;}goto L5ee690;}
L5ee6a5:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r7),6219432u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6219376u;goto out_flags;}goto L5ee670;}
L5ee6ad:steps+=1;
goto L5ee749;
L5ee6b2:steps+=5;
r0=LD(u32,4,(4u+r7),6219442u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6219449u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6219455u,6219450u);r4=p;pc=t;goto out;}
L5ee6bf:steps+=4;
ST(u32,4,(8u+r7),r0,6219455u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6219471u,6219466u);r4=p;pc=t;goto out;}
L5ee6cf:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ee720;
L5ee6d5:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6219477u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ee749;
L5ee6da:steps+=1;
r3=(0u+r3);
L5ee6e0:steps+=2;
r0=1u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6219498u,6219493u);r4=p;pc=t;goto out;}
L5ee6ea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ee70c;
L5ee6ee:steps+=2;
r0=5u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6219512u,6219507u);r4=p;pc=t;goto out;}
L5ee6f8:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ee807;
L5ee701:steps+=4;
r1=LD(u32,4,(8u+r7),6219521u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1+(r3<<2)),r0,6219527u);
goto L5ee716;
L5ee70c:steps+=2;
r2=LD(u32,4,(8u+r7),6219532u);
ST(u32,4,(0u+r2+(r3<<2)),0u,6219535u);
L5ee716:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r7),6219545u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6219488u;goto out_flags;}goto L5ee6e0;}
L5ee71e:steps+=1;
goto L5ee749;
L5ee720:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6219552u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ee749;
L5ee725:steps+=2;
r0=5u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6219567u,6219562u);r4=p;pc=t;goto out;}
L5ee72f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ee807;
L5ee738:steps+=6;
r1=LD(u32,4,(8u+r7),6219576u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1+(r3<<2)),r0,6219582u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r7),6219588u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6219557u;goto out_flags;}goto L5ee725;}
L5ee749:steps+=2;
r0=4u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6219603u,6219598u);r4=p;pc=t;goto out;}
L5ee753:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r7),r0,6219605u);
if(zf)goto L5ee816;
L5ee75e:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5ee807;
L5ee76a:steps+=2;
r0=32u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6219636u,6219631u);r4=p;pc=t;goto out;}
L5ee774:steps+=3;
ST(u32,4,(16u+r7),r0,6219636u);
r0=32u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6219649u,6219644u);r4=p;pc=t;goto out;}
L5ee781:steps+=3;
ST(u32,4,(20u+r7),r0,6219649u);
r0=4u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6219662u,6219657u);r4=p;pc=t;goto out;}
L5ee78e:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r7),r0,6219665u);
r0=1u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6219678u,6219673u);r4=p;pc=t;goto out;}
L5ee79e:steps+=5;
ST(u32,4,(28u+r7),r0,6219678u);
r0=LD(u32,4,(12u+r7),6219681u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5ee7b8;
L5ee7ab:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L5ee7c1;
L5ee7b0:steps+=3;
r3=LD(u32,4,(4u+r7),6219696u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(0u+r7),6219699u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
goto L5ee7c1;
L5ee7b8:steps+=2;
r0=r7;
{u32 t=6216912u,p=r4-4;ST(u32,4,p,6219711u,6219706u);r4=p;pc=t;goto out;}
L5ee7bf:steps+=1;
r3=r0;
L5ee7c1:steps+=4;
r0=(0u+(r3<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6219720u);r4=p;}
ST(u32,4,(16u+r4),r0,6219721u);
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6219730u,6219725u);r4=p;pc=t;goto out;}
L5ee7d2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r7),r0,6219737u);
if(((sf^of)|zf))goto L5ee7f7;
L5ee7de:steps+=1;
r7=r7;
L5ee7e0:steps+=2;
r0=LD(u32,4,(24u+r7),6219744u);
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6219752u,6219747u);r4=p;pc=t;goto out;}
L5ee7e8:steps+=5;
r2=LD(u32,4,(32u+r7),6219752u);
ST(u32,4,(0u+r2+(r5<<2)),r0,6219755u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6219744u;goto out_flags;}goto L5ee7e0;}
L5ee7f5:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L5ee7f7:steps+=1;
if(zf)goto L5ee816;
L5ee7f9:steps+=4;
r0=LD(u32,4,(32u+r7),6219769u);
r1=LD(u32,4,(12u+r4),6219772u);
{u32 x=LD(u32,4,(4294967292u+r0+(r1<<0)),6219776u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ee816;
L5ee807:steps+=2;
r6=r7;
{u32 t=6217952u,p=r4-4;ST(u32,4,p,6219790u,6219785u);r4=p;pc=t;goto out;}
L5ee80e:steps+=6;
{u32 x=LD(u32,4,r4,6219790u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6219791u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6219795u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6219796u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6219797u);r4+=4;goto out;}
L5ee816:steps+=6;
{u32 x=LD(u32,4,r4,6219798u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6219799u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6219802u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6219803u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6219804u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ee820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6219808u:goto L5ee820;
case 6219834u:goto L5ee83a;
case 6219838u:goto L5ee83e;
case 6219848u:goto L5ee848;
case 6219872u:goto L5ee860;
case 6219887u:goto L5ee86f;
case 6219896u:goto L5ee878;
case 6219901u:goto L5ee87d;
case 6219914u:goto L5ee88a;
case 6219918u:goto L5ee88e;
case 6219920u:goto L5ee890;
case 6219925u:goto L5ee895;
case 6219937u:goto L5ee8a1;
case 6219941u:goto L5ee8a5;
case 6219943u:goto L5ee8a7;
case 6219947u:goto L5ee8ab;
case 6219954u:goto L5ee8b2;
case 6219963u:goto L5ee8bb;
case 6219974u:goto L5ee8c6;
case 6220012u:goto L5ee8ec;
case 6220016u:goto L5ee8f0;
case 6220033u:goto L5ee901;
case 6220038u:goto L5ee906;
case 6220046u:goto L5ee90e;
case 6220053u:goto L5ee915;
default:goto out_flags;}
L5ee820:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6219808u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6219809u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6219810u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6219811u);r4=p;}
r6=LD(u32,4,(24u+r4),6219812u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6219816u);r4=p;}
r7=LD(u32,4,(24u+r4),6219817u);
r0=LD(u32,4,(36u+r7),6219821u);
r5=LD(u32,4,(40u+r7),6219824u);
r1=r6;
{u32 t=6215088u,p=r4-4;ST(u32,4,p,6219834u,6219829u);r4=p;pc=t;goto out;}
L5ee83a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5ee878;
L5ee83e:steps+=4;
r1=LD(u32,4,(32u+r7),6219838u);
r3=LD(u32,4,(0u+r1+(r0<<2)),6219841u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L5ee860;
L5ee848:steps+=7;
r7=LD(u32,4,(8u+r7),6219848u);
r6=r3;
{u32 k=(15u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r3,y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L5ee87d;
L5ee860:steps+=4;
r2=LD(u32,4,(28u+r7),6219872u);
r0=(u32)(i32)(i8)(LD(u8,1,(4294967295u+r2+(r3<<0)),6219875u));
r1=r6;
{u32 t=6215584u,p=r4-4;ST(u32,4,p,6219887u,6219882u);r4=p;pc=t;goto out;}
L5ee86f:steps+=7;
{u32 x=LD(u32,4,r4,6219887u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6219888u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6219889u);r4+=4;r5=x;}
r0=(4294967295u+r3);
{u32 x=LD(u32,4,r4,6219893u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6219894u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6219895u);r4+=4;goto out;}
L5ee878:steps+=2;
r7=LD(u32,4,(8u+r7),6219896u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5ee87d:steps+=4;
r3=LD(u32,4,(28u+r4),6219901u);
r0=r5;
r1=r3;
{u32 t=6215088u,p=r4-4;ST(u32,4,p,6219914u,6219909u);r4=p;pc=t;goto out;}
L5ee88a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ee8ab;
L5ee88e:steps+=1;
r7=r7;
L5ee890:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ee8a7;
L5ee895:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=r5;
r1=r3;
{u32 t=6215088u,p=r4-4;ST(u32,4,p,6219937u,6219932u);r4=p;pc=t;goto out;}
L5ee8a1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6219920u;goto out_flags;}goto L5ee890;}
L5ee8a5:steps+=1;
goto L5ee8ab;
L5ee8a7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5ee915;
L5ee8ab:steps+=2;
r1=r0;
{u32 t=6218144u,p=r4-4;ST(u32,4,p,6219954u,6219949u);r4=p;pc=t;goto out;}
L5ee8b2:steps+=4;
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ee8f0;
L5ee8bb:steps+=3;
r1=LD(u32,4,(24u+r4),6219963u);
r1=LD(u32,4,(20u+r1),6219967u);
ST(u32,4,(16u+r4),r1,6219970u);
L5ee8c6:steps+=16;
r3=LD(u32,4,(16u+r4),6219974u);
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=(0u+r2+(r6<<0));
{u32 x=r0,y=(LD(u32,4,(0u+r3+(r1<<2)),6219983u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=(4294967295u+r1);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6219974u;goto out_flags;}goto L5ee8c6;}
L5ee8ec:steps+=1;
r3=LD(u32,4,(28u+r4),6220012u);
L5ee8f0:steps+=6;
r2=LD(u32,4,(24u+r4),6220016u);
r0=LD(u32,4,(28u+r2),6220020u);
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r6<<0)),6220023u));
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(!((sf^of)|zf))goto L5ee90e;
L5ee901:steps+=1;
{u32 t=6215584u,p=r4-4;ST(u32,4,p,6220038u,6220033u);r4=p;pc=t;goto out;}
L5ee906:steps+=7;
{u32 x=LD(u32,4,r4,6220038u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6220041u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6220042u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6220043u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6220044u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6220045u);r4+=4;goto out;}
L5ee90e:steps+=2;
r0=r5;
{u32 t=6215584u,p=r4-4;ST(u32,4,p,6220053u,6220048u);r4=p;pc=t;goto out;}
L5ee915:steps+=7;
{u32 x=LD(u32,4,r4,6220053u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6220054u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6220055u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6220059u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6220060u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6220061u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ee920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6220064u:goto L5ee920;
case 6220071u:goto L5ee927;
case 6220078u:goto L5ee92e;
case 6220084u:goto L5ee934;
default:goto out_flags;}
L5ee920:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6220064u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6220065u);r4=p;}
{u32 t=6219808u,p=r4-4;ST(u32,4,p,6220071u,6220066u);r4=p;pc=t;goto out;}
L5ee927:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5ee934;
L5ee92e:steps+=2;
r1=LD(u32,4,(24u+r6),6220078u);
r0=LD(u32,4,(0u+r1+(r0<<2)),6220081u);
L5ee934:steps+=1;
{pc=LD(u32,4,r4,6220084u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ee940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6220096u:goto L5ee940;
case 6220140u:goto L5ee96c;
case 6220150u:goto L5ee976;
case 6220177u:goto L5ee991;
case 6220181u:goto L5ee995;
case 6220192u:goto L5ee9a0;
case 6220202u:goto L5ee9aa;
case 6220216u:goto L5ee9b8;
case 6220245u:goto L5ee9d5;
case 6220261u:goto L5ee9e5;
case 6220267u:goto L5ee9eb;
case 6220273u:goto L5ee9f1;
case 6220303u:goto L5eea0f;
case 6220331u:goto L5eea2b;
case 6220336u:goto L5eea30;
case 6220355u:goto L5eea43;
case 6220359u:goto L5eea47;
case 6220363u:goto L5eea4b;
case 6220371u:goto L5eea53;
case 6220381u:goto L5eea5d;
case 6220395u:goto L5eea6b;
case 6220424u:goto L5eea88;
case 6220427u:goto L5eea8b;
case 6220439u:goto L5eea97;
case 6220445u:goto L5eea9d;
case 6220451u:goto L5eeaa3;
case 6220461u:goto L5eeaad;
case 6220491u:goto L5eeacb;
case 6220494u:goto L5eeace;
case 6220517u:goto L5eeae5;
case 6220535u:goto L5eeaf7;
default:goto out_flags;}
L5ee940:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6220096u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6220102u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6220109u);
r0=LD(u32,4,(20u+r5),6220112u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6220115u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6220116u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6220118u);r4=p;}
r7=LD(u32,4,(8u+r5),6220119u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6220122u;if(X->exec(X->cpu,21,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6220122u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
r3=(0u+(r6<<2));
r0=r3;
{u32 t=6995696u,p=r4-4;ST(u32,4,p,6220140u,6220135u);r4=p;pc=t;goto out;}
L5ee96c:steps+=3;
r0=r3;
ST(u32,4,(4294967284u+r5),r4,6220142u);
{u32 t=6995696u,p=r4-4;ST(u32,4,p,6220150u,6220145u);r4=p;pc=t;goto out;}
L5ee976:steps+=7;
r1=LD(u32,4,(24u+r5),6220150u);
{u32 x=r1,y=(LD(u32,4,(12u+r7),6220153u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r4;
ST(u32,4,(4294967276u+r5),r3,6220158u);
ST(u32,4,(4294967280u+r5),r1,6220161u);
ST(u32,4,(4294967288u+r5),0u,6220164u);
if(sf)goto L5eea47;
L5ee991:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ee9d5;
L5ee995:steps+=4;
r0=LD(u32,4,(4294967284u+r5),6220181u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967284u+r5),r0,6220186u);
r1=(0u+r1);
L5ee9a0:steps+=4;
r0=LD(u32,4,(16u+r5),6220192u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6220195u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6220196u);r4=p;}
{u32 t=6219808u,p=r4-4;ST(u32,4,p,6220202u,6220197u);r4=p;pc=t;goto out;}
L5ee9aa:steps+=5;
r1=LD(u32,4,(4294967284u+r5),6220202u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1+(r3<<0)),r0,6220211u);
if(zf)goto L5eea30;
L5ee9b8:steps+=11;
r2=LD(u32,4,(0u+r7),6220216u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(16u+r7),6220221u);
r1=(0u+r0+(r2<<2));
r0=LD(u32,4,(4294967288u+r5),6220227u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r1,6220233u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,6220240u);
if((sf^of)){if(steps>=X->end){pc=6220192u;goto out_flags;}goto L5ee9a0;}
L5ee9d5:steps+=3;
{u32 x=LD(u32,4,(0u+r7),6220245u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),0u,6220248u);
if(((sf^of)|zf))goto L5eeae5;
L5ee9e5:steps+=2;
r2=LD(u32,4,(12u+r5),6220261u);
ST(u32,4,(4294967284u+r5),r2,6220264u);
L5ee9eb:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eea0f;
L5ee9f1:steps+=11;
r1=LD(u32,4,(4294967276u+r5),6220273u);
r1=LD(u32,4,(0u+r1+(r0<<2)),6220276u);
r3=LD(u32,4,(4294967288u+r5),6220279u);
r3=LD(u32,4,(0u+r1+(r3<<2)),6220282u);
r1=LD(u32,4,(4294967280u+r5),6220285u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(4294967292u+r2),6220296u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r2),z,6220296u);}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6220273u;goto out_flags;}goto L5ee9f1;}
L5eea0f:steps+=9;
r1=LD(u32,4,(4294967288u+r5),6220303u);
r2=LD(u32,4,(4294967284u+r5),6220306u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+(r6<<2));
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r7),6220321u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r1,6220323u);
ST(u32,4,(4294967284u+r5),r2,6220326u);
if((sf^of)){if(steps>=X->end){pc=6220267u;goto out_flags;}goto L5ee9eb;}
L5eea2b:steps+=1;
goto L5eeae5;
L5eea30:steps+=8;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(4294967260u+r5);
{u32 x=LD(u32,4,r4,6220342u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6220343u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6220344u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),6220345u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6220355u,6220350u);r4=p;pc=t;goto out;}
L5eea43:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6220357u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6220358u);r4+=4;goto out;}
L5eea47:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eea8b;
L5eea4b:steps+=3;
r0=LD(u32,4,(4294967284u+r5),6220363u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967284u+r5),r0,6220368u);
L5eea53:steps+=4;
r2=LD(u32,4,(16u+r5),6220371u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6220374u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6220375u);r4=p;}
{u32 t=6219808u,p=r4-4;ST(u32,4,p,6220381u,6220376u);r4=p;pc=t;goto out;}
L5eea5d:steps+=5;
r1=LD(u32,4,(4294967284u+r5),6220381u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r3+(r1<<0)),r0,6220390u);
if(zf){if(steps>=X->end){pc=6220336u;goto out_flags;}goto L5eea30;}
L5eea6b:steps+=11;
r2=LD(u32,4,(0u+r7),6220395u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(16u+r7),6220400u);
r1=(0u+r0+(r2<<2));
r0=LD(u32,4,(4294967288u+r5),6220406u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r1,6220412u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,6220419u);
if((sf^of)){if(steps>=X->end){pc=6220371u;goto out_flags;}goto L5eea53;}
L5eea88:steps+=1;
r1=LD(u32,4,(4294967280u+r5),6220424u);
L5eea8b:steps+=3;
{u32 x=LD(u32,4,(0u+r7),6220427u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),0u,6220430u);
if(((sf^of)|zf))goto L5eeae5;
L5eea97:steps+=2;
r2=LD(u32,4,(12u+r5),6220439u);
ST(u32,4,(4294967284u+r5),r2,6220442u);
L5eea9d:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eeace;
L5eeaa3:steps+=4;
r0=r1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967272u+r5),r0,6220455u);
r0=LD(u32,4,(4294967284u+r5),6220458u);
L5eeaad:steps+=11;
r1=LD(u32,4,(4294967276u+r5),6220461u);
r1=LD(u32,4,(0u+r1+(r2<<2)),6220464u);
r3=LD(u32,4,(4294967288u+r5),6220467u);
r3=LD(u32,4,(0u+r1+(r3<<2)),6220470u);
r1=LD(u32,4,(4294967272u+r5),6220473u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967292u+r0),6220484u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r0),z,6220484u);}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6220461u;goto out_flags;}goto L5eeaad;}
L5eeacb:steps+=1;
r1=LD(u32,4,(4294967280u+r5),6220491u);
L5eeace:steps+=7;
r2=LD(u32,4,(4294967288u+r5),6220494u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+(r6<<2));
{u32 x=LD(u32,4,(4294967284u+r5),6220507u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6220507u);}
{u32 x=r2,y=(LD(u32,4,(0u+r7),6220510u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r2,6220512u);
if((sf^of)){if(steps>=X->end){pc=6220445u;goto out_flags;}goto L5eea9d;}
L5eeae5:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(4294967260u+r5);
{u32 x=LD(u32,4,r4,6220522u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6220523u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6220524u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),6220525u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6220535u,6220530u);r4=p;pc=t;goto out;}
L5eeaf7:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6220537u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6220538u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eeb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6220544u:goto L5eeb00;
case 6220565u:goto L5eeb15;
case 6220577u:goto L5eeb21;
case 6220581u:goto L5eeb25;
case 6220592u:goto L5eeb30;
case 6220600u:goto L5eeb38;
case 6220619u:goto L5eeb4b;
case 6220624u:goto L5eeb50;
case 6220647u:goto L5eeb67;
case 6220653u:goto L5eeb6d;
case 6220660u:goto L5eeb74;
case 6220668u:goto L5eeb7c;
case 6220676u:goto L5eeb84;
case 6220688u:goto L5eeb90;
case 6220692u:goto L5eeb94;
case 6220703u:goto L5eeb9f;
case 6220711u:goto L5eeba7;
case 6220730u:goto L5eebba;
case 6220740u:goto L5eebc4;
case 6220744u:goto L5eebc8;
case 6220763u:goto L5eebdb;
case 6220769u:goto L5eebe1;
default:goto out_flags;}
L5eeb00:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6220544u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6220545u);r4=p;}
r5=LD(u32,4,(28u+r4),6220546u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6220550u);r4=p;}
r6=LD(u32,4,(16u+r4),6220551u);
{u32 x=r5,y=(LD(u32,4,(12u+r6),6220555u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6220558u);r4=p;}
ST(u32,4,(36u+r4),r5,6220559u);
if(sf)goto L5eeb7c;
L5eeb15:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(32u+r4),6220567u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eebe1;
L5eeb21:steps+=1;
r3=LD(u32,4,(24u+r4),6220577u);
L5eeb25:steps+=4;
r0=LD(u32,4,(28u+r4),6220581u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6220585u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6220586u);r4=p;}
{u32 t=6219808u,p=r4-4;ST(u32,4,p,6220592u,6220587u);r4=p;pc=t;goto out;}
L5eeb30:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eeb74;
L5eeb38:steps+=8;
r1=LD(u32,4,(0u+r6),6220600u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(16u+r6),6220607u);
r2=(0u+r0+(r2<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eeb67;
L5eeb4b:steps+=1;
goto L5eeb50;
L5eeb50:steps+=8;
r5=LD(u32,4,(0u+r2+(r0<<2)),6220624u);
r1=LD(u32,4,(36u+r4),6220627u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967292u+r3+(r7<<2)),6220639u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r3+(r7<<2)),z,6220639u);}
{u32 x=r0,y=(LD(u32,4,(0u+r6),6220643u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6220624u;goto out_flags;}goto L5eeb50;}
L5eeb67:steps+=2;
{u32 x=r7,y=(LD(u32,4,(32u+r4),6220647u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6220581u;goto out_flags;}goto L5eeb25;}
L5eeb6d:steps+=6;
{u32 x=LD(u32,4,r4,6220653u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6220654u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6220655u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6220658u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6220659u);r4+=4;goto out;}
L5eeb74:steps+=6;
{u32 x=LD(u32,4,r4,6220660u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6220661u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6220662u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6220666u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6220667u);r4+=4;goto out;}
L5eeb7c:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(32u+r4),6220670u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eebe1;
L5eeb84:steps+=2;
r3=LD(u32,4,(24u+r4),6220676u);
goto L5eeb94;
L5eeb90:steps+=1;
r5=LD(u32,4,(36u+r4),6220688u);
L5eeb94:steps+=4;
r1=LD(u32,4,(28u+r4),6220692u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6220696u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6220697u);r4=p;}
{u32 t=6219808u,p=r4-4;ST(u32,4,p,6220703u,6220698u);r4=p;pc=t;goto out;}
L5eeb9f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6220660u;goto out_flags;}goto L5eeb74;}
L5eeba7:steps+=8;
r1=LD(u32,4,(0u+r6),6220711u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(16u+r6),6220718u);
r2=(0u+r0+(r2<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eebdb;
L5eebba:steps+=4;
r1=r5;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,6220734u);
goto L5eebc8;
L5eebc4:steps+=1;
r1=LD(u32,4,(20u+r4),6220740u);
L5eebc8:steps+=7;
r5=LD(u32,4,(0u+r2+(r0<<2)),6220744u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967292u+r3+(r7<<2)),6220755u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r3+(r7<<2)),z,6220755u);}
{u32 x=r0,y=(LD(u32,4,(0u+r6),6220759u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6220740u;goto out_flags;}goto L5eebc4;}
L5eebdb:steps+=2;
{u32 x=r7,y=(LD(u32,4,(32u+r4),6220763u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6220688u;goto out_flags;}goto L5eeb90;}
L5eebe1:steps+=6;
{u32 x=LD(u32,4,r4,6220769u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6220770u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6220771u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6220774u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6220775u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eebf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6220784u:goto L5eebf0;
case 6220806u:goto L5eec06;
case 6220816u:goto L5eec10;
case 6220827u:goto L5eec1b;
case 6220835u:goto L5eec23;
case 6220854u:goto L5eec36;
case 6220879u:goto L5eec4f;
case 6220883u:goto L5eec53;
case 6220887u:goto L5eec57;
case 6220894u:goto L5eec5e;
case 6220902u:goto L5eec66;
case 6220908u:goto L5eec6c;
case 6220912u:goto L5eec70;
case 6220923u:goto L5eec7b;
case 6220931u:goto L5eec83;
case 6220950u:goto L5eec96;
case 6220960u:goto L5eeca0;
case 6220983u:goto L5eecb7;
case 6220991u:goto L5eecbf;
case 6220995u:goto L5eecc3;
default:goto out_flags;}
L5eebf0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6220784u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6220785u);r4=p;}
r3=4294967272u;
{u32 x=r3,y=(LD(u32,4,(12u+r6),6220791u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6220794u);r4=p;}
r5=LD(u32,4,(24u+r4),6220795u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6220799u);r4=p;}
ST(u32,4,(12u+r4),r3,6220800u);
if(sf)goto L5eec66;
L5eec06:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eecc3;
L5eec10:steps+=4;
r0=LD(u32,4,(24u+r4),6220816u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6220820u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6220821u);r4=p;}
{u32 t=6219808u,p=r4-4;ST(u32,4,p,6220827u,6220822u);r4=p;pc=t;goto out;}
L5eec1b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eec5e;
L5eec23:steps+=8;
r1=LD(u32,4,(0u+r6),6220835u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(16u+r6),6220842u);
r2=(0u+r0+(r2<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eec53;
L5eec36:steps+=9;
r5=LD(u32,4,(0u+r2+(r0<<2)),6220854u);
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=LD(u32,4,(20u+r4),6220861u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r1+(r7<<2)),r5,6220871u);
{u32 x=r0,y=(LD(u32,4,(0u+r6),6220875u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6220854u;goto out_flags;}goto L5eec36;}
L5eec4f:steps+=1;
r5=LD(u32,4,(28u+r4),6220879u);
L5eec53:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6220816u;goto out_flags;}goto L5eec10;}
L5eec57:steps+=6;
{u32 x=LD(u32,4,r4,6220887u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6220888u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6220891u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6220892u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6220893u);r4+=4;goto out;}
L5eec5e:steps+=6;
{u32 x=LD(u32,4,r4,6220894u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6220895u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6220899u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6220900u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6220901u);r4+=4;goto out;}
L5eec66:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eecc3;
L5eec6c:steps+=1;
r4=(0u+r4);
L5eec70:steps+=4;
r2=LD(u32,4,(24u+r4),6220912u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6220916u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6220917u);r4=p;}
{u32 t=6219808u,p=r4-4;ST(u32,4,p,6220923u,6220918u);r4=p;pc=t;goto out;}
L5eec7b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6220894u;goto out_flags;}goto L5eec5e;}
L5eec83:steps+=8;
r1=LD(u32,4,(0u+r6),6220931u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(16u+r6),6220938u);
r2=(0u+r0+(r2<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eecbf;
L5eec96:steps+=3;
r1=r3;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=(0u+r3);
L5eeca0:steps+=8;
r3=LD(u32,4,(0u+r2+(r0<<2)),6220960u);
r5=LD(u32,4,(20u+r4),6220963u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r5+(r7<<2)),r3,6220975u);
{u32 x=r0,y=(LD(u32,4,(0u+r6),6220979u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6220960u;goto out_flags;}goto L5eeca0;}
L5eecb7:steps+=2;
r5=LD(u32,4,(28u+r4),6220983u);
r3=LD(u32,4,(12u+r4),6220987u);
L5eecbf:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6220912u;goto out_flags;}goto L5eec70;}
L5eecc3:steps+=6;
{u32 x=LD(u32,4,r4,6220995u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6220996u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6220999u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6221000u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6221001u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eecd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6221008u:goto L5eecd0;
case 6221041u:goto L5eecf1;
case 6221055u:goto L5eecff;
case 6221056u:goto L5eed00;
case 6221067u:goto L5eed0b;
case 6221075u:goto L5eed13;
case 6221095u:goto L5eed27;
case 6221104u:goto L5eed30;
case 6221134u:goto L5eed4e;
case 6221139u:goto L5eed53;
case 6221151u:goto L5eed5f;
case 6221157u:goto L5eed65;
case 6221167u:goto L5eed6f;
case 6221178u:goto L5eed7a;
case 6221188u:goto L5eed84;
case 6221199u:goto L5eed8f;
case 6221207u:goto L5eed97;
case 6221231u:goto L5eedaf;
case 6221248u:goto L5eedc0;
case 6221252u:goto L5eedc4;
case 6221282u:goto L5eede2;
case 6221287u:goto L5eede7;
case 6221295u:goto L5eedef;
case 6221299u:goto L5eedf3;
case 6221305u:goto L5eedf9;
default:goto out_flags;}
L5eecd0:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6221011u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6221012u);r4=p;}
r5=LD(u32,4,(24u+r4),6221013u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6221017u);r4=p;}
r3=4294967288u;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(12u+r5),6221025u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6221028u);r4=p;}
r7=r1;
ST(u32,4,(16u+r4),r3,6221031u);
if(sf)goto L5eed7a;
L5eecf1:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6221045u);
if(!(sf^of))goto L5eedf9;
L5eecff:steps+=1;

L5eed00:steps+=4;
r0=LD(u32,4,(44u+r4),6221056u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6221060u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6221061u);r4=p;}
{u32 t=6219808u,p=r4-4;ST(u32,4,p,6221067u,6221062u);r4=p;pc=t;goto out;}
L5eed0b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eed6f;
L5eed13:steps+=8;
r1=LD(u32,4,(0u+r5),6221075u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(16u+r5),6221083u);
r3=(0u+r0+(r2<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eed5f;
L5eed27:steps+=1;
goto L5eed30;
L5eed30:steps+=10;
r1=LD(u32,4,(36u+r4),6221104u);
r0=LD(u32,4,(0u+r1+(r6<<2)),6221108u);
r5=LD(u32,4,(0u+r3+(r2<<2)),6221111u);
r1=LD(u32,4,(16u+r4),6221114u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r0=(0u+r0+(r7<<2));
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r0),6221126u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6221126u);}
{u32 x=r6,y=(LD(u32,4,(40u+r4),6221128u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eed53;
L5eed4e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5eed53:steps+=4;
r5=LD(u32,4,(32u+r4),6221139u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(0u+r5),6221146u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6221104u;goto out_flags;}goto L5eed30;}
L5eed5f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r4),6221151u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6221056u;goto out_flags;}goto L5eed00;}
L5eed65:steps+=7;
{u32 x=LD(u32,4,r4,6221157u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6221158u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6221159u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6221162u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6221166u);r4+=4;goto out;}
L5eed6f:steps+=7;
{u32 x=LD(u32,4,r4,6221167u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6221168u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6221169u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6221173u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6221177u);r4+=4;goto out;}
L5eed7a:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6221182u);
if(!(sf^of))goto L5eedf9;
L5eed84:steps+=4;
r1=LD(u32,4,(44u+r4),6221188u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6221192u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6221193u);r4=p;}
{u32 t=6219808u,p=r4-4;ST(u32,4,p,6221199u,6221194u);r4=p;pc=t;goto out;}
L5eed8f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6221167u;goto out_flags;}goto L5eed6f;}
L5eed97:steps+=9;
r1=LD(u32,4,(0u+r5),6221207u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(16u+r5),6221215u);
r2=(0u+r0+(r2<<2));
ST(u32,4,(20u+r4),r2,6221221u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eedf3;
L5eedaf:steps+=4;
r1=r3;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r1,6221235u);
goto L5eedc4;
L5eedc0:steps+=1;
r1=LD(u32,4,(32u+r4),6221248u);
L5eedc4:steps+=10;
r3=LD(u32,4,(20u+r4),6221252u);
r3=LD(u32,4,(0u+r3+(r2<<2)),6221256u);
r0=LD(u32,4,(36u+r4),6221259u);
r0=LD(u32,4,(0u+r0+(r6<<2)),6221263u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=(0u+r0+(r7<<2));
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r0),6221274u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6221274u);}
{u32 x=r6,y=(LD(u32,4,(40u+r4),6221276u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eede7;
L5eede2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5eede7:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(0u+r5),6221290u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6221248u;goto out_flags;}goto L5eedc0;}
L5eedef:steps+=1;
r3=LD(u32,4,(16u+r4),6221295u);
L5eedf3:steps+=2;
{u32 x=r7,y=(LD(u32,4,(24u+r4),6221299u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6221188u;goto out_flags;}goto L5eed84;}
L5eedf9:steps+=7;
{u32 x=LD(u32,4,r4,6221305u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6221306u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6221307u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6221310u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6221314u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eee10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6221328u:goto L5eee10;
case 6221335u:goto L5eee17;
case 6221337u:goto L5eee19;
case 6221347u:goto L5eee23;
case 6221361u:goto L5eee31;
case 6221367u:goto L5eee37;
case 6221373u:goto L5eee3d;
case 6221379u:goto L5eee43;
case 6221385u:goto L5eee49;
case 6221391u:goto L5eee4f;
case 6221398u:goto L5eee56;
case 6221405u:goto L5eee5d;
case 6221412u:goto L5eee64;
case 6221415u:goto L5eee67;
case 6221421u:goto L5eee6d;
case 6221427u:goto L5eee73;
default:goto out_flags;}
L5eee10:steps+=2;
{u32 x=r0,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5eee4f;
L5eee17:steps+=1;
if(zf)goto L5eee49;
L5eee19:steps+=3;
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(224u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5eee64;
L5eee23:steps+=2;
r0=LD(u8,1,(6221456u+r0),6221347u);
{pc=LD(u32,4,(6221436u+(r0<<2)),6221354u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5eee31:steps+=2;
r0=7261856u;
{pc=LD(u32,4,r4,6221366u);r4+=4;goto out;}
L5eee37:steps+=2;
r0=7261984u;
{pc=LD(u32,4,r4,6221372u);r4+=4;goto out;}
L5eee3d:steps+=2;
r0=7262240u;
{pc=LD(u32,4,r4,6221378u);r4+=4;goto out;}
L5eee43:steps+=2;
r0=7262752u;
{pc=LD(u32,4,r4,6221384u);r4+=4;goto out;}
L5eee49:steps+=2;
r0=7263776u;
{pc=LD(u32,4,r4,6221390u);r4+=4;goto out;}
L5eee4f:steps+=2;
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eee73;
L5eee56:steps+=2;
{u32 x=r0,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eee6d;
L5eee5d:steps+=2;
{u32 x=r0,y=(4096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5eee67;
L5eee64:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6221414u);r4+=4;goto out;}
L5eee67:steps+=2;
r0=7278112u;
{pc=LD(u32,4,r4,6221420u);r4+=4;goto out;}
L5eee6d:steps+=2;
r0=7269920u;
{pc=LD(u32,4,r4,6221426u);r4+=4;goto out;}
L5eee73:steps+=2;
r0=7265824u;
{pc=LD(u32,4,r4,6221432u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eef80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6221696u:goto L5eef80;
case 6221840u:goto L5ef010;
case 6221852u:goto L5ef01c;
case 6221856u:goto L5ef020;
case 6221872u:goto L5ef030;
case 6221905u:goto L5ef051;
case 6221909u:goto L5ef055;
case 6221915u:goto L5ef05b;
case 6221927u:goto L5ef067;
case 6221962u:goto L5ef08a;
case 6221970u:goto L5ef092;
case 6221983u:goto L5ef09f;
default:goto out_flags;}
L5eef80:steps+=60;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(0u+r1),6221699u);
r1=LD(u32,4,(4u+r1),6221701u);
ST(u32,4,(8u+r4),r2,6221704u);
r2=LD(u32,4,(36u+r4),6221708u);
r2=LD(u32,4,(0u+r0+(r2<<2)),6221712u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6221715u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6221716u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6221717u);r4=p;}
ST(u32,4,(12u+r4),r2,6221718u);
ST(u32,4,(24u+r4),r1,6221722u);
r1=LD(u32,4,(44u+r4),6221726u);
r6=LD(u32,4,(0u+r0+(r1<<2)),6221730u);
r1=LD(u32,4,(52u+r4),6221733u);
r1=LD(u32,4,(0u+r0+(r1<<2)),6221737u);
r0=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6221748u);r4=p;}
r7=r0;
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=r7;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(52u+r4),r0,6221787u);
r0=LD(u32,4,(16u+r4),6221791u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=LD(u32,4,(52u+r4),6221800u);
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(1u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=(0u+r2+(r6<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6221830u);
ST(u32,4,(52u+r4),r0,6221834u);
if(((sf^of)|zf))goto L5ef01c;
L5ef010:steps+=5;
r7=LD(u32,4,(44u+r4),6221840u);
r1=r3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6221848u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6221848u;}LOAD_REGS;LOAD_FLAGS;
r7=r3;
L5ef01c:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ef055;
L5ef020:steps+=3;
r1=LD(u32,4,(48u+r4),6221856u);
r1=LD(u32,4,(24u+r4+(r1<<2)),6221860u);
goto L5ef030;
L5ef030:steps+=11;
r2=LD(u32,4,(44u+r4),6221872u);
r0=LD(u32,4,(0u+r2+(r7<<2)),6221876u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6221879u;if(X->exec(X->cpu,2,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6221879u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r0,6221881u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(44u+r4),6221888u);
ST(u32,4,(0u+r2+(r7<<2)),r0,6221892u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6221872u;goto out_flags;}goto L5ef030;}
L5ef051:steps+=1;
r2=LD(u32,4,(20u+r4),6221905u);
L5ef055:steps+=2;
{u32 x=r6,y=(LD(u32,4,(52u+r4),6221909u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ef08a;
L5ef05b:steps+=3;
r0=LD(u32,4,(56u+r4),6221915u);
r1=LD(u32,4,(24u+r4+(r0<<2)),6221919u);
r1=(4294967292u+r1+(r2<<2));
L5ef067:steps+=11;
r2=LD(u32,4,(44u+r4),6221927u);
r0=LD(u32,4,(0u+r2+(r6<<2)),6221931u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6221934u;if(X->exec(X->cpu,2,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6221934u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r0,6221936u);
r0=(0u+r2+(r2<<0));
r2=LD(u32,4,(44u+r4),6221943u);
ST(u32,4,(0u+r2+(r6<<2)),r0,6221947u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(LD(u32,4,(52u+r4),6221956u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6221927u;goto out_flags;}goto L5ef067;}
L5ef08a:steps+=3;
r1=LD(u32,4,(16u+r4),6221962u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ef09f;
L5ef092:steps+=5;
r0=LD(u32,4,(44u+r4),6221970u);
r7=(0u+r0+(r6<<2));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6221981u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6221981u;}LOAD_REGS;LOAD_FLAGS;
L5ef09f:steps+=6;
{u32 x=LD(u32,4,r4,6221983u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6221984u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6221985u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6221986u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6221990u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ef0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6222000u:goto L5ef0b0;
case 6222015u:goto L5ef0bf;
default:goto out_flags;}
L5ef0b0:steps+=5;
r0=LD(u32,4,(12u+r4),6222000u);
r1=LD(u32,4,(8u+r4),6222004u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6222008u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6222009u);r4=p;}
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6222015u,6222010u);r4=p;pc=t;goto out;}
L5ef0bf:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6222018u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ef0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6222032u:goto L5ef0d0;
case 6222042u:goto L5ef0da;
default:goto out_flags;}
L5ef0d0:steps+=3;
r0=LD(u32,4,(8u+r4),6222032u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6222036u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6222042u,6222037u);r4=p;pc=t;goto out;}
L5ef0da:steps+=2;
{u32 x=LD(u32,4,r4,6222042u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6222043u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ef0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6222048u:goto L5ef0e0;
case 6222052u:goto L5ef0e4;
case 6222057u:goto L5ef0e9;
case 6222064u:goto L5ef0f0;
case 6222069u:goto L5ef0f5;
case 6222082u:goto L5ef102;
case 6222085u:goto L5ef105;
case 6222090u:goto L5ef10a;
case 6222100u:goto L5ef114;
case 6222136u:goto L5ef138;
case 6222144u:goto L5ef140;
case 6222153u:goto L5ef149;
default:goto out_flags;}
L5ef0e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ef0e9;
L5ef0e4:steps+=2;
r1=LD(u32,4,(60u+r6),6222052u);
ST(u32,4,(0u+r0),r1,6222055u);
L5ef0e9:steps+=3;
r0=LD(u32,4,(0u+r6),6222057u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ef0f5;
L5ef0f0:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ef105;
L5ef0f5:steps+=6;
r2=LD(u32,4,(12u+r6),6222069u);
r0=LD(u32,4,(40u+r7),6222072u);
r1=LD(u32,4,(36u+r7),6222075u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6222078u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6222079u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6222082u,6222080u);r4=p;pc=t;goto out;}
L5ef102:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ef105:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6222085u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ef114;
L5ef10a:steps+=3;
r1=LD(u32,4,(4u+r6),6222090u);
r0=r7;
{u32 t=6291904u,p=r4-4;ST(u32,4,p,6222100u,6222095u);r4=p;pc=t;goto out;}
L5ef114:steps+=9;
r0=LD(u32,4,(40u+r6),6222100u);
ST(u32,4,(52u+r6),r0,6222103u);
ST(u32,4,(48u+r6),r0,6222106u);
r0=LD(u32,4,(56u+r6),6222109u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,6222114u);
ST(u32,4,(28u+r6),0u,6222120u);
ST(u32,4,(32u+r6),0u,6222127u);
if(zf)goto L5ef149;
L5ef138:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6222136u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6222138u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6222140u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6222144u,6222142u);r4=p;pc=t;goto out;}
L5ef140:steps+=3;
ST(u32,4,(60u+r6),r0,6222144u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r7),r0,6222150u);
L5ef149:steps+=1;
{pc=LD(u32,4,r4,6222153u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ef150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6222160u:goto L5ef150;
case 6222177u:goto L5ef161;
case 6222186u:goto L5ef16a;
case 6222202u:goto L5ef17a;
case 6222212u:goto L5ef184;
case 6222222u:goto L5ef18e;
case 6222225u:goto L5ef191;
case 6222230u:goto L5ef196;
case 6222242u:goto L5ef1a2;
case 6222252u:goto L5ef1ac;
case 6222265u:goto L5ef1b9;
case 6222275u:goto L5ef1c3;
case 6222283u:goto L5ef1cb;
case 6222308u:goto L5ef1e4;
default:goto out_flags;}
L5ef150:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6222160u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6222161u);r4=p;}
r7=r0;
r0=LD(u32,4,(40u+r7),6222164u);
r1=LD(u32,4,(32u+r7),6222167u);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6222170u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6222172u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6222174u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6222177u,6222175u);r4=p;pc=t;goto out;}
L5ef161:steps+=4;
r6=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ef191;
L5ef16a:steps+=6;
r2=LD(u32,4,(40u+r7),6222186u);
r0=LD(u32,4,(32u+r7),6222189u);
{u32 x=1440u,p=r4-4;ST(u32,4,p,x,6222192u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6222197u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6222199u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6222202u,6222200u);r4=p;pc=t;goto out;}
L5ef17a:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r6),r0,6222207u);
if(!zf)goto L5ef196;
L5ef184:steps+=5;
r1=LD(u32,4,(40u+r7),6222212u);
r2=LD(u32,4,(36u+r7),6222215u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6222218u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6222219u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6222222u,6222220u);r4=p;pc=t;goto out;}
L5ef18e:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ef191:steps+=4;
{u32 x=LD(u32,4,r4,6222225u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6222228u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6222229u);r4+=4;goto out;}
L5ef196:steps+=6;
r0=LD(u32,4,(40u+r7),6222230u);
r1=LD(u32,4,(32u+r7),6222233u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6222236u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6222237u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6222239u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6222242u,6222240u);r4=p;pc=t;goto out;}
L5ef1a2:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r6),r0,6222247u);
if(!zf)goto L5ef1cb;
L5ef1ac:steps+=6;
r2=LD(u32,4,(36u+r6),6222252u);
r0=LD(u32,4,(40u+r7),6222255u);
r1=LD(u32,4,(36u+r7),6222258u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6222261u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6222262u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6222265u,6222263u);r4=p;pc=t;goto out;}
L5ef1b9:steps+=5;
r2=LD(u32,4,(40u+r7),6222265u);
r0=LD(u32,4,(36u+r7),6222268u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6222271u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6222272u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6222275u,6222273u);r4=p;pc=t;goto out;}
L5ef1c3:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6222278u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6222281u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6222282u);r4+=4;goto out;}
L5ef1cb:steps+=7;
r1=LD(u32,4,(12u+r4),6222283u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r6),r0,6222289u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r6),r1,6222294u);
ST(u32,4,(0u+r6),0u,6222297u);
{u32 t=6222048u,p=r4-4;ST(u32,4,p,6222308u,6222303u);r4=p;pc=t;goto out;}
L5ef1e4:steps+=4;
{u32 x=LD(u32,4,r4,6222308u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6222311u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6222312u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ef1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6222320u:goto L5ef1f0;
case 6222370u:goto L5ef222;
case 6222385u:goto L5ef231;
case 6222396u:goto L5ef23c;
case 6222403u:goto L5ef243;
case 6222405u:goto L5ef245;
case 6222412u:goto L5ef24c;
case 6222422u:goto L5ef256;
case 6222428u:goto L5ef25c;
case 6222443u:goto L5ef26b;
case 6222464u:goto L5ef280;
case 6222468u:goto L5ef284;
case 6222475u:goto L5ef28b;
case 6222480u:goto L5ef290;
case 6222491u:goto L5ef29b;
case 6222532u:goto L5ef2c4;
case 6222556u:goto L5ef2dc;
case 6222563u:goto L5ef2e3;
case 6222593u:goto L5ef301;
case 6222615u:goto L5ef317;
case 6222645u:goto L5ef335;
case 6222659u:goto L5ef343;
case 6222678u:goto L5ef356;
case 6222699u:goto L5ef36b;
case 6222704u:goto L5ef370;
case 6222715u:goto L5ef37b;
case 6222756u:goto L5ef3a4;
case 6222777u:goto L5ef3b9;
case 6222792u:goto L5ef3c8;
case 6222804u:goto L5ef3d4;
case 6222821u:goto L5ef3e5;
case 6222832u:goto L5ef3f0;
case 6222840u:goto L5ef3f8;
case 6222849u:goto L5ef401;
case 6222859u:goto L5ef40b;
case 6222865u:goto L5ef411;
case 6222876u:goto L5ef41c;
case 6222884u:goto L5ef424;
case 6222888u:goto L5ef428;
case 6222905u:goto L5ef439;
case 6222926u:goto L5ef44e;
case 6222939u:goto L5ef45b;
case 6222952u:goto L5ef468;
case 6222961u:goto L5ef471;
case 6222968u:goto L5ef478;
case 6222974u:goto L5ef47e;
case 6222983u:goto L5ef487;
case 6222988u:goto L5ef48c;
case 6222992u:goto L5ef490;
case 6223000u:goto L5ef498;
case 6223023u:goto L5ef4af;
case 6223029u:goto L5ef4b5;
case 6223037u:goto L5ef4bd;
case 6223041u:goto L5ef4c1;
case 6223057u:goto L5ef4d1;
case 6223091u:goto L5ef4f3;
case 6223108u:goto L5ef504;
case 6223113u:goto L5ef509;
case 6223124u:goto L5ef514;
case 6223165u:goto L5ef53d;
case 6223187u:goto L5ef553;
case 6223202u:goto L5ef562;
case 6223221u:goto L5ef575;
case 6223235u:goto L5ef583;
case 6223260u:goto L5ef59c;
case 6223274u:goto L5ef5aa;
case 6223279u:goto L5ef5af;
case 6223290u:goto L5ef5ba;
case 6223331u:goto L5ef5e3;
case 6223382u:goto L5ef616;
case 6223392u:goto L5ef620;
case 6223395u:goto L5ef623;
case 6223423u:goto L5ef63f;
case 6223452u:goto L5ef65c;
case 6223465u:goto L5ef669;
case 6223482u:goto L5ef67a;
case 6223512u:goto L5ef698;
case 6223520u:goto L5ef6a0;
case 6223524u:goto L5ef6a4;
case 6223531u:goto L5ef6ab;
case 6223542u:goto L5ef6b6;
case 6223585u:goto L5ef6e1;
case 6223620u:goto L5ef704;
case 6223646u:goto L5ef71e;
case 6223651u:goto L5ef723;
case 6223661u:goto L5ef72d;
case 6223668u:goto L5ef734;
case 6223705u:goto L5ef759;
case 6223712u:goto L5ef760;
case 6223723u:goto L5ef76b;
case 6223765u:goto L5ef795;
case 6223840u:goto L5ef7e0;
case 6223847u:goto L5ef7e7;
case 6223856u:goto L5ef7f0;
case 6223865u:goto L5ef7f9;
case 6223872u:goto L5ef800;
case 6223888u:goto L5ef810;
case 6223891u:goto L5ef813;
case 6223921u:goto L5ef831;
case 6224003u:goto L5ef883;
case 6224018u:goto L5ef892;
case 6224029u:goto L5ef89d;
case 6224056u:goto L5ef8b8;
case 6224067u:goto L5ef8c3;
case 6224080u:goto L5ef8d0;
case 6224127u:goto L5ef8ff;
case 6224139u:goto L5ef90b;
case 6224157u:goto L5ef91d;
case 6224194u:goto L5ef942;
case 6224201u:goto L5ef949;
case 6224206u:goto L5ef94e;
case 6224220u:goto L5ef95c;
case 6224226u:goto L5ef962;
case 6224230u:goto L5ef966;
case 6224241u:goto L5ef971;
case 6224246u:goto L5ef976;
case 6224263u:goto L5ef987;
case 6224289u:goto L5ef9a1;
case 6224300u:goto L5ef9ac;
case 6224307u:goto L5ef9b3;
case 6224340u:goto L5ef9d4;
case 6224367u:goto L5ef9ef;
case 6224380u:goto L5ef9fc;
case 6224420u:goto L5efa24;
case 6224431u:goto L5efa2f;
case 6224474u:goto L5efa5a;
case 6224485u:goto L5efa65;
case 6224507u:goto L5efa7b;
case 6224547u:goto L5efaa3;
case 6224558u:goto L5efaae;
case 6224576u:goto L5efac0;
case 6224589u:goto L5efacd;
case 6224597u:goto L5efad5;
case 6224603u:goto L5efadb;
case 6224646u:goto L5efb06;
case 6224657u:goto L5efb11;
case 6224670u:goto L5efb1e;
case 6224723u:goto L5efb53;
case 6224734u:goto L5efb5e;
case 6224739u:goto L5efb63;
case 6224745u:goto L5efb69;
case 6224778u:goto L5efb8a;
case 6224822u:goto L5efbb6;
case 6224833u:goto L5efbc1;
case 6224839u:goto L5efbc7;
case 6224850u:goto L5efbd2;
case 6224856u:goto L5efbd8;
case 6224873u:goto L5efbe9;
case 6224888u:goto L5efbf8;
case 6224911u:goto L5efc0f;
case 6224917u:goto L5efc15;
case 6224957u:goto L5efc3d;
default:goto out_flags;}
L5ef1f0:steps+=19;
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6222323u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6222324u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6222325u);r4=p;}
r6=r1;
r1=LD(u32,4,(52u+r6),6222328u);
r5=LD(u32,4,(28u+r6),6222331u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6222334u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6222337u);
r3=LD(u32,4,(0u+r7),6222340u);
ST(u32,4,(24u+r4),r1,6222342u);
r1=LD(u32,4,(48u+r6),6222346u);
{u32 x=LD(u32,4,(24u+r4),6222349u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6222353u);
r0=LD(u32,4,(32u+r6),6222357u);
ST(u32,4,(36u+r4),r3,6222360u);
ST(u32,4,(20u+r4),r0,6222364u);
if(!cf)goto L5ef231;
L5ef222:steps+=5;
{u32 x=r1,y=(LD(u32,4,(24u+r4),6222370u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r1;
ST(u32,4,(32u+r4),r1,6222379u);
goto L5ef23c;
L5ef231:steps+=3;
r2=LD(u32,4,(44u+r6),6222385u);
{u32 x=r2,y=(LD(u32,4,(24u+r4),6222388u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r2,6222392u);
L5ef23c:steps+=3;
r1=LD(u32,4,(0u+r6),6222396u);
{u32 x=r1,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ef284;
L5ef243:steps+=1;
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6222403u);r4=p;}
L5ef245:steps+=2;
r2=LD(u32,4,(24u+r4),6222405u);
ST(u32,4,(32u+r6),r2,6222409u);
L5ef24c:steps+=3;
r0=LD(u32,4,(32u+r4),6222412u);
ST(u32,4,(28u+r6),r5,6222416u);
ST(u32,4,(4u+r7),r0,6222419u);
L5ef256:steps+=3;
r1=r3;
{u32 x=r1,y=(LD(u32,4,(0u+r7),6222424u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r3,6222426u);
L5ef25c:steps+=4;
r2=LD(u32,4,(28u+r4),6222428u);
{u32 x=LD(u32,4,(8u+r7),6222432u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6222432u);}
ST(u32,4,(52u+r6),r2,6222435u);
{u32 t=6289920u,p=r4-4;ST(u32,4,p,6222443u,6222438u);r4=p;pc=t;goto out;}
L5ef26b:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6222446u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6222447u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6222448u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6222449u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6222453u);r4+=4;goto out;}
L5ef280:steps+=1;
r2=LD(u32,4,(32u+r4),6222464u);
L5ef284:steps+=1;
{pc=LD(u32,4,(6224968u+(r1<<2)),6222468u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5ef28b:steps+=2;
{u32 x=r5,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ef2c4;
L5ef290:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6222480u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ef976;
L5ef29b:steps+=12;
r2=LD(u8,1,(0u+r3),6222491u);
{u32 x=LD(u32,4,(28u+r4),6222494u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6222494u);}
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(84u+r4),0u,6222509u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6222522u);
ST(u32,4,(36u+r4),r3,6222526u);
if(cf){if(steps>=X->end){pc=6222480u;goto out_flags;}goto L5ef290;}
L5ef2c4:steps+=8;
r1=r0;
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r1;
{u32 x=r2,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r6),r2,6222547u);
if(!(cf|zf))goto L5ef966;
L5ef2dc:steps+=1;
{pc=LD(u32,4,(6225008u+(r1<<2)),6222556u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5ef2e3:steps+=9;
{u32 x=r5,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r5;
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r6),1u,6222578u);
ST(u32,4,(20u+r4),r0,6222584u);
goto L5ef966;
L5ef301:steps+=6;
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6222597u);r4=p;}
r2=(56u+r4);
r1=(60u+r4);
r0=(64u+r4);
{u32 t=6289888u,p=r4-4;ST(u32,4,p,6222615u,6222610u);r4=p;pc=t;goto out;}
L5ef317:steps+=11;
r1=LD(u32,4,(52u+r4),6222615u);
r2=LD(u32,4,(56u+r4),6222619u);
r0=LD(u32,4,(60u+r4),6222623u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6222630u);r4=p;}
r1=LD(u32,4,(64u+r4),6222631u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6222635u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6222636u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6222637u);r4=p;}
r0=r7;
{u32 t=6290160u,p=r4-4;ST(u32,4,p,6222645u,6222640u);r4=p;pc=t;goto out;}
L5ef335:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r0,6222650u);
if(zf)goto L5ef9ac;
L5ef343:steps+=4;
{u32 k=(3u)&31;if(k){u32 x=LD(u32,4,(20u+r4),6222659u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6222659u);}}
{u32 x=r5,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r6),6u,6222667u);
goto L5ef962;
L5ef356:steps+=5;
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r0,6222681u);
{u32 x=r5,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r6),3u,6222688u);
goto L5ef966;
L5ef36b:steps+=2;
{u32 x=r5,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ef3a4;
L5ef370:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6222704u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ef9d4;
L5ef37b:steps+=12;
r2=LD(u8,1,(0u+r3),6222715u);
{u32 x=LD(u32,4,(28u+r4),6222718u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6222718u);}
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(84u+r4),0u,6222733u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6222746u);
ST(u32,4,(36u+r4),r3,6222750u);
if(cf){if(steps>=X->end){pc=6222704u;goto out_flags;}goto L5ef370;}
L5ef3a4:steps+=6;
r1=r0;
r0=~(r0);
{u32 x=r1,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ef9ef;
L5ef3b9:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r1,6222783u);
ST(u32,4,(20u+r4),r0,6222786u);
if(zf)goto L5ef3d4;
L5ef3c8:steps+=3;
r1=2u;
ST(u32,4,(0u+r6),r1,6222797u);
goto L5ef966;
L5ef3d4:steps+=6;
r1=LD(u32,4,(24u+r6),6222804u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,6222814u);
goto L5ef966;
L5ef3e5:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6222821u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5efa2f;
L5ef3f0:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ef498;
L5ef3f8:steps+=3;
r2=LD(u32,4,(44u+r6),6222840u);
{u32 x=LD(u32,4,(24u+r4),6222843u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ef428;
L5ef401:steps+=4;
r0=LD(u32,4,(48u+r6),6222849u);
r1=LD(u32,4,(40u+r6),6222852u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ef428;
L5ef40b:steps+=2;
ST(u32,4,(24u+r4),r1,6222859u);
if(!cf)goto L5ef41c;
L5ef411:steps+=4;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6222870u);
goto L5ef424;
L5ef41c:steps+=3;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
ST(u32,4,(32u+r4),r2,6222880u);
L5ef424:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ef498;
L5ef428:steps+=5;
r1=LD(u32,4,(84u+r4),6222888u);
r0=LD(u32,4,(24u+r4),6222892u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6222896u);r4=p;}
ST(u32,4,(52u+r6),r0,6222897u);
{u32 t=6289920u,p=r4-4;ST(u32,4,p,6222905u,6222900u);r4=p;pc=t;goto out;}
L5ef439:steps+=7;
r1=LD(u32,4,(48u+r6),6222905u);
ST(u32,4,(88u+r4),r0,6222908u);
r0=LD(u32,4,(52u+r6),6222912u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6222920u);
if(!cf)goto L5ef45b;
L5ef44e:steps+=5;
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r2,6222933u);
goto L5ef468;
L5ef45b:steps+=4;
r0=LD(u32,4,(44u+r6),6222939u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),6222942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6222946u);
r2=r0;
L5ef468:steps+=3;
r0=LD(u32,4,(44u+r6),6222952u);
{u32 x=LD(u32,4,(24u+r4),6222955u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ef490;
L5ef471:steps+=3;
r0=LD(u32,4,(40u+r6),6222961u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ef490;
L5ef478:steps+=2;
ST(u32,4,(24u+r4),r0,6222968u);
if(!cf)goto L5ef487;
L5ef47e:steps+=4;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r1;
goto L5ef48c;
L5ef487:steps+=2;
r2=LD(u32,4,(44u+r6),6222983u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5ef48c:steps+=1;
ST(u32,4,(32u+r4),r2,6222988u);
L5ef490:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5efa65;
L5ef498:steps+=6;
r0=LD(u32,4,(4u+r6),6223000u);
r1=LD(u32,4,(28u+r4),6223003u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),0u,6223009u);
ST(u32,4,(40u+r4),r0,6223017u);
if((cf|zf))goto L5ef4b5;
L5ef4af:steps+=2;
r0=r1;
ST(u32,4,(40u+r4),r1,6223025u);
L5ef4b5:steps+=3;
r1=LD(u32,4,(32u+r4),6223029u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ef4c1;
L5ef4bd:steps+=1;
ST(u32,4,(40u+r4),r1,6223037u);
L5ef4c1:steps+=6;
r2=LD(u32,4,(40u+r4),6223041u);
r0=LD(u32,4,(24u+r4),6223045u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6223049u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6223050u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6223051u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6223057u,6223052u);r4=p;pc=t;goto out;}
L5ef4d1:steps+=9;
r0=LD(u32,4,(52u+r4),6223057u);
{u32 x=LD(u32,4,(40u+r4),6223061u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6223061u);}
{u32 x=LD(u32,4,(36u+r4),6223065u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6223065u);}
{u32 x=LD(u32,4,(44u+r4),6223069u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6223069u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4u+r6),6223078u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6223078u);}
ST(u32,4,(36u+r4),r3,6223081u);
if(!zf)goto L5ef962;
L5ef4f3:steps+=6;
r1=LD(u32,4,(24u+r6),6223091u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,6223101u);
goto L5ef962;
L5ef504:steps+=2;
{u32 x=r5,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ef53d;
L5ef509:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6223113u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5efa2f;
L5ef514:steps+=12;
r2=LD(u8,1,(0u+r3),6223124u);
{u32 x=LD(u32,4,(28u+r4),6223127u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6223127u);}
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(84u+r4),0u,6223142u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6223155u);
ST(u32,4,(36u+r4),r3,6223159u);
if(cf){if(steps>=X->end){pc=6223113u;goto out_flags;}goto L5ef509;}
L5ef53d:steps+=6;
{u32 x=r0,y=(16383u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(29u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r0,6223178u);
if(!(cf|zf))goto L5efaae;
L5ef553:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(29u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5efaae;
L5ef562:steps+=7;
r2=LD(u32,4,(32u+r7),6223202u);
r0=(258u+r0+(r1<<0));
r1=LD(u32,4,(40u+r7),6223212u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6223215u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6223217u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6223218u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6223221u,6223219u);r4=p;pc=t;goto out;}
L5ef575:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r0,6223226u);
if(zf)goto L5efa7b;
L5ef583:steps+=5;
{u32 k=(14u)&31;if(k){u32 x=LD(u32,4,(20u+r4),6223235u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6223235u);}}
r0=LD(u32,4,(20u+r4),6223240u);
{u32 x=r5,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(8u+r6),0u,6223247u);
ST(u32,4,(0u+r6),4u,6223254u);
L5ef59c:steps+=5;
r1=LD(u32,4,(4u+r6),6223260u);
{u32 k=(10u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r6),6223269u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ef616;
L5ef5aa:steps+=2;
{u32 x=r5,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ef5e3;
L5ef5af:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6223279u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5efa2f;
L5ef5ba:steps+=12;
r2=LD(u8,1,(0u+r3),6223290u);
{u32 x=LD(u32,4,(28u+r4),6223293u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6223293u);}
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(84u+r4),0u,6223308u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6223321u);
ST(u32,4,(36u+r4),r3,6223325u);
if(cf){if(steps>=X->end){pc=6223279u;goto out_flags;}goto L5ef5af;}
L5ef5e3:steps+=15;
r1=LD(u32,4,(8u+r6),6223331u);
r2=LD(u32,4,(7261760u+(r1<<2)),6223334u);
r1=LD(u32,4,(12u+r6),6223341u);
{u32 x=r0,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1+(r2<<2)),r0,6223347u);
{u32 x=LD(u32,4,(8u+r6),6223350u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6223350u);}
r2=LD(u32,4,(4u+r6),6223354u);
r0=LD(u32,4,(20u+r4),6223357u);
{u32 k=(10u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(8u+r6),6223373u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6223376u);
if(cf){if(steps>=X->end){pc=6223274u;goto out_flags;}goto L5ef5aa;}
L5ef616:steps+=3;
r1=19u;
{u32 x=LD(u32,4,(8u+r6),6223387u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ef63f;
L5ef620:steps+=1;
r0=(4294967278u+r1);
L5ef623:steps+=7;
r2=LD(u32,4,(8u+r6),6223395u);
r2=LD(u32,4,(7261760u+(r2<<2)),6223398u);
r3=LD(u32,4,(12u+r6),6223405u);
ST(u32,4,(0u+r3+(r2<<2)),0u,6223408u);
{u32 x=LD(u32,4,(8u+r6),6223415u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6223415u);}
{u32 x=LD(u32,4,(8u+r6),6223418u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6223395u;goto out_flags;}goto L5ef623;}
L5ef63f:steps+=11;
r1=LD(u32,4,(36u+r6),6223423u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6223426u);r4=p;}
r2=(20u+r6);
r0=(16u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6223433u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6223434u);r4=p;}
ST(u32,4,(0u+r0),7u,6223435u);
r0=LD(u32,4,(12u+r6),6223441u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6223444u);r4=p;}
r3=r7;
{u32 t=6289344u,p=r4-4;ST(u32,4,p,6223452u,6223447u);r4=p;pc=t;goto out;}
L5ef65c:steps+=4;
r3=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5efac0;
L5ef669:steps+=4;
r3=LD(u32,4,(36u+r4),6223465u);
ST(u32,4,(8u+r6),r0,6223469u);
r0=LD(u32,4,(20u+r4),6223472u);
ST(u32,4,(0u+r6),5u,6223476u);
L5ef67a:steps+=8;
r1=LD(u32,4,(4u+r6),6223482u);
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(258u+r2+(r1<<0));
{u32 x=LD(u32,4,(8u+r6),6223503u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ef831;
L5ef698:steps+=1;
goto L5ef6a4;
L5ef6a0:steps+=1;
r0=LD(u32,4,(20u+r4),6223520u);
L5ef6a4:steps+=3;
r1=LD(u32,4,(16u+r6),6223524u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ef6e1;
L5ef6ab:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6223531u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ef976;
L5ef6b6:steps+=13;
r2=LD(u8,1,(0u+r3),6223542u);
{u32 x=LD(u32,4,(28u+r4),6223545u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6223545u);}
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(16u+r6),6223554u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),0u,6223567u);
ST(u32,4,(20u+r4),r0,6223575u);
ST(u32,4,(36u+r4),r3,6223579u);
if(cf){if(steps>=X->end){pc=6223531u;goto out_flags;}goto L5ef6ab;}
L5ef6e1:steps+=10;
r1=LD(u32,4,(7725872u+(r1<<2)),6223585u);
r2=LD(u32,4,(20u+r6),6223592u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r2+(r1<<3));
r1=LD(u8,1,(1u+r2),6223600u);
r2=LD(u32,4,(4u+r2),6223604u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,6223610u);
ST(u32,4,(68u+r4),r2,6223614u);
if(!cf)goto L5ef71e;
L5ef704:steps+=8;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(12u+r6),6223624u);
ST(u32,4,(20u+r4),r0,6223627u);
r0=LD(u32,4,(8u+r6),6223631u);
ST(u32,4,(0u+r1+(r0<<2)),r2,6223634u);
{u32 x=LD(u32,4,(8u+r6),6223637u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6223637u);}
goto L5ef813;
L5ef71e:steps+=2;
{u32 x=r2,y=(18u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ef72d;
L5ef723:steps+=2;
ST(u32,4,(44u+r4),7u,6223651u);
goto L5ef734;
L5ef72d:steps+=2;
r1=(4294967282u+r2);
ST(u32,4,(44u+r4),r1,6223664u);
L5ef734:steps+=11;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(18u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(44u+r4),6223673u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r1=(3u+(r1<<3));
ST(u32,4,(32u+r4),r1,6223687u);
r1=LD(u32,4,(40u+r4),6223691u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r1,6223699u);
if(!cf)goto L5ef795;
L5ef759:steps+=1;
r4=(0u+r4);
L5ef760:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6223712u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5efa2f;
L5ef76b:steps+=12;
r2=LD(u8,1,(0u+r3),6223723u);
{u32 x=LD(u32,4,(28u+r4),6223726u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6223726u);}
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(84u+r4),0u,6223741u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(LD(u32,4,(64u+r4),6223751u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6223755u);
ST(u32,4,(36u+r4),r3,6223759u);
if(cf){if(steps>=X->end){pc=6223712u;goto out_flags;}goto L5ef760;}
L5ef795:steps+=22;
r1=LD(u32,4,(40u+r4),6223765u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(44u+r4),6223771u);
r2=LD(u32,4,(7725872u+(r1<<2)),6223775u);
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(32u+r4),6223784u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6223784u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r0,6223790u);
r0=LD(u32,4,(40u+r4),6223794u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(4u+r6),6223800u);
r2=r0;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(258u+r2+(r0<<0));
r2=LD(u32,4,(32u+r4),6223821u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(8u+r6),6223827u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5efb11;
L5ef7e0:steps+=2;
{u32 x=LD(u32,4,(68u+r4),6223840u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ef7f9;
L5ef7e7:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5efb11;
L5ef7f0:steps+=3;
r0=LD(u32,4,(12u+r6),6223856u);
r0=LD(u32,4,(4294967292u+r0+(r1<<2)),6223859u);
goto L5ef800;
L5ef7f9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5ef800;
L5ef800:steps+=5;
r2=LD(u32,4,(12u+r6),6223872u);
ST(u32,4,(0u+r2+(r1<<2)),r0,6223875u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(32u+r4),6223881u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6223881u);}
if(!zf){if(steps>=X->end){pc=6223872u;goto out_flags;}goto L5ef800;}
L5ef810:steps+=1;
ST(u32,4,(8u+r6),r1,6223888u);
L5ef813:steps+=8;
r0=LD(u32,4,(4u+r6),6223891u);
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(258u+r1+(r0<<0));
{u32 x=LD(u32,4,(8u+r6),6223912u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6223520u;goto out_flags;}goto L5ef6a0;}
L5ef831:steps+=26;
r1=LD(u32,4,(36u+r6),6223921u);
r0=LD(u32,4,(4u+r6),6223924u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6223927u);r4=p;}
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6223932u);r4=p;}
r1=(84u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6223937u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6223942u);r4=p;}
r2=LD(u32,4,(12u+r6),6223943u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6223950u);r4=p;}
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6223959u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6223966u);r4=p;}
{u32 x=r0,y=(257u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6223972u);r4=p;}
r3=r7;
ST(u32,4,(20u+r6),0u,6223975u);
ST(u32,4,(72u+r4),9u,6223982u);
ST(u32,4,(76u+r4),6u,6223990u);
{u32 t=6289504u,p=r4-4;ST(u32,4,p,6224003u,6223998u);r4=p;pc=t;goto out;}
L5ef883:steps+=7;
r2=LD(u32,4,(12u+r6),6224003u);
r1=LD(u32,4,(36u+r7),6224006u);
r3=r0;
r0=LD(u32,4,(40u+r7),6224011u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6224014u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6224015u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6224018u,6224016u);r4=p;pc=t;goto out;}
L5ef892:steps+=3;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5efb5e;
L5ef89d:steps+=10;
r2=LD(u32,4,(72u+r4),6224029u);
r0=LD(u32,4,(76u+r4),6224033u);
r1=LD(u32,4,(44u+r4),6224037u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6224041u);r4=p;}
r2=LD(u32,4,(44u+r4),6224042u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6224046u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6224047u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6224048u);r4=p;}
r0=r7;
{u32 t=6290160u,p=r4-4;ST(u32,4,p,6224056u,6224051u);r4=p;pc=t;goto out;}
L5ef8b8:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5efb8a;
L5ef8c3:steps+=3;
r3=LD(u32,4,(36u+r4),6224067u);
ST(u32,4,(4u+r6),r0,6224071u);
ST(u32,4,(0u+r6),6u,6224074u);
L5ef8d0:steps+=16;
r0=LD(u32,4,(20u+r4),6224080u);
r1=LD(u32,4,(28u+r4),6224084u);
ST(u32,4,(32u+r6),r0,6224088u);
r0=LD(u32,4,(24u+r4),6224091u);
ST(u32,4,(28u+r6),r5,6224095u);
ST(u32,4,(4u+r7),r1,6224098u);
r1=LD(u32,4,(84u+r4),6224101u);
r2=r3;
{u32 x=r2,y=(LD(u32,4,(0u+r7),6224107u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r3,6224109u);
{u32 x=LD(u32,4,(8u+r7),6224111u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6224111u);}
ST(u32,4,(52u+r6),r0,6224114u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6224117u);r4=p;}
r0=r7;
r1=r6;
{u32 t=6290224u,p=r4-4;ST(u32,4,p,6224127u,6224122u);r4=p;pc=t;goto out;}
L5ef8ff:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5efbc1;
L5ef90b:steps+=4;
r1=LD(u32,4,(4u+r6),6224139u);
r0=r7;
ST(u32,4,(84u+r4),0u,6224144u);
{u32 t=6291904u,p=r4-4;ST(u32,4,p,6224157u,6224152u);r4=p;pc=t;goto out;}
L5ef91d:steps+=12;
r0=LD(u32,4,(32u+r6),6224157u);
r1=LD(u32,4,(52u+r6),6224160u);
r3=LD(u32,4,(0u+r7),6224163u);
r2=LD(u32,4,(4u+r7),6224165u);
r5=LD(u32,4,(28u+r6),6224168u);
ST(u32,4,(20u+r4),r0,6224171u);
r0=LD(u32,4,(48u+r6),6224175u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,6224180u);
ST(u32,4,(28u+r4),r2,6224184u);
ST(u32,4,(24u+r4),r1,6224188u);
if(!cf)goto L5ef949;
L5ef942:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5ef94e;
L5ef949:steps+=2;
r0=LD(u32,4,(44u+r6),6224201u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5ef94e:steps+=3;
{u32 x=LD(u32,4,(24u+r6),6224206u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6224210u);
if(!zf)goto L5efbd2;
L5ef95c:steps+=1;
ST(u32,4,(0u+r6),0u,6224220u);
L5ef962:steps+=1;
r0=LD(u32,4,(20u+r4),6224226u);
L5ef966:steps+=3;
r1=LD(u32,4,(0u+r6),6224230u);
{u32 x=r1,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6222464u;goto out_flags;}goto L5ef280;}
L5ef971:steps+=1;
{if(steps>=X->end){pc=6222403u;goto out_flags;}goto L5ef243;}
L5ef976:steps+=4;
r1=LD(u32,4,(20u+r4),6224246u);
ST(u32,4,(32u+r6),r1,6224250u);
ST(u32,4,(28u+r6),r5,6224253u);
ST(u32,4,(4u+r7),0u,6224256u);
L5ef987:steps+=9;
r1=LD(u32,4,(84u+r4),6224263u);
r0=LD(u32,4,(24u+r4),6224267u);
r2=r3;
{u32 x=r2,y=(LD(u32,4,(0u+r7),6224273u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r3,6224275u);
{u32 x=LD(u32,4,(8u+r7),6224277u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6224277u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6224280u);r4=p;}
ST(u32,4,(52u+r6),r0,6224281u);
{u32 t=6289920u,p=r4-4;ST(u32,4,p,6224289u,6224284u);r4=p;pc=t;goto out;}
L5ef9a1:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6224292u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6224293u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6224294u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6224295u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6224299u);r4+=4;goto out;}
L5ef9ac:steps+=2;
{u32 x=4294967292u,p=r4-4;ST(u32,4,p,x,6224300u);r4=p;}
{if(steps>=X->end){pc=6222405u;goto out_flags;}goto L5ef245;}
L5ef9b3:steps+=8;
r0=LD(u32,4,(20u+r4),6224307u);
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(0u+r6),9u,6224314u);
ST(u32,4,(24u+r7),7399740u,6224320u);
ST(u32,4,(32u+r6),r0,6224327u);
{u32 x=r5,y=(4294967293u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=4294967293u,p=r4-4;ST(u32,4,p,x,6224333u);r4=p;}
{if(steps>=X->end){pc=6222412u;goto out_flags;}goto L5ef24c;}
L5ef9d4:steps+=7;
r0=LD(u32,4,(20u+r4),6224340u);
ST(u32,4,(32u+r6),r0,6224344u);
r0=LD(u32,4,(84u+r4),6224347u);
ST(u32,4,(28u+r6),r5,6224351u);
ST(u32,4,(4u+r7),0u,6224354u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6224361u);r4=p;}
{if(steps>=X->end){pc=6222422u;goto out_flags;}goto L5ef256;}
L5ef9ef:steps+=2;
ST(u32,4,(0u+r6),9u,6224367u);
ST(u32,4,(24u+r7),7399760u,6224373u);
L5ef9fc:steps+=13;
r1=LD(u32,4,(20u+r4),6224380u);
r2=LD(u32,4,(28u+r4),6224384u);
ST(u32,4,(32u+r6),r1,6224388u);
r1=LD(u32,4,(24u+r4),6224391u);
ST(u32,4,(28u+r6),r5,6224395u);
r0=r3;
{u32 x=r0,y=(LD(u32,4,(0u+r7),6224400u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r2,6224402u);
{u32 x=LD(u32,4,(8u+r7),6224405u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6224405u);}
ST(u32,4,(0u+r7),r3,6224408u);
{u32 x=4294967293u,p=r4-4;ST(u32,4,p,x,6224410u);r4=p;}
ST(u32,4,(52u+r6),r1,6224412u);
{u32 t=6289920u,p=r4-4;ST(u32,4,p,6224420u,6224415u);r4=p;pc=t;goto out;}
L5efa24:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6224423u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6224424u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6224425u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6224426u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6224430u);r4+=4;goto out;}
L5efa2f:steps+=13;
r2=LD(u32,4,(20u+r4),6224431u);
r1=LD(u32,4,(24u+r4),6224435u);
ST(u32,4,(32u+r6),r2,6224439u);
r2=LD(u32,4,(84u+r4),6224442u);
ST(u32,4,(28u+r6),r5,6224446u);
r0=r3;
{u32 x=r0,y=(LD(u32,4,(0u+r7),6224451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),0u,6224453u);
{u32 x=LD(u32,4,(8u+r7),6224460u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6224460u);}
ST(u32,4,(0u+r7),r3,6224463u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6224465u);r4=p;}
ST(u32,4,(52u+r6),r1,6224466u);
{u32 t=6289920u,p=r4-4;ST(u32,4,p,6224474u,6224469u);r4=p;pc=t;goto out;}
L5efa5a:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6224477u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6224478u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6224479u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6224480u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6224484u);r4+=4;goto out;}
L5efa65:steps+=6;
r0=LD(u32,4,(20u+r4),6224485u);
r1=LD(u32,4,(28u+r4),6224489u);
ST(u32,4,(32u+r6),r0,6224493u);
ST(u32,4,(28u+r6),r5,6224496u);
ST(u32,4,(4u+r7),r1,6224499u);
{if(steps>=X->end){pc=6224263u;goto out_flags;}goto L5ef987;}
L5efa7b:steps+=13;
r0=LD(u32,4,(20u+r4),6224507u);
r1=LD(u32,4,(28u+r4),6224511u);
ST(u32,4,(32u+r6),r0,6224515u);
r0=LD(u32,4,(24u+r4),6224518u);
ST(u32,4,(28u+r6),r5,6224522u);
r2=r3;
{u32 x=r2,y=(LD(u32,4,(0u+r7),6224527u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r7),r1,6224529u);
{u32 x=LD(u32,4,(8u+r7),6224532u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6224532u);}
ST(u32,4,(0u+r7),r3,6224535u);
{u32 x=4294967292u,p=r4-4;ST(u32,4,p,x,6224537u);r4=p;}
ST(u32,4,(52u+r6),r0,6224539u);
{u32 t=6289920u,p=r4-4;ST(u32,4,p,6224547u,6224542u);r4=p;pc=t;goto out;}
L5efaa3:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6224550u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6224551u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6224552u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6224553u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6224557u);r4+=4;goto out;}
L5efaae:steps+=3;
ST(u32,4,(0u+r6),9u,6224558u);
ST(u32,4,(24u+r7),7399792u,6224564u);
{if(steps>=X->end){pc=6224380u;goto out_flags;}goto L5ef9fc;}
L5efac0:steps+=6;
r0=LD(u32,4,(12u+r6),6224576u);
r1=LD(u32,4,(40u+r7),6224579u);
r2=LD(u32,4,(36u+r7),6224582u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6224585u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6224586u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6224589u,6224587u);r4=p;pc=t;goto out;}
L5efacd:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5efadb;
L5efad5:steps+=1;
ST(u32,4,(0u+r6),9u,6224597u);
L5efadb:steps+=14;
r0=LD(u32,4,(20u+r4),6224603u);
r1=LD(u32,4,(28u+r4),6224607u);
ST(u32,4,(32u+r6),r0,6224611u);
r0=LD(u32,4,(36u+r4),6224614u);
ST(u32,4,(28u+r6),r5,6224618u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(0u+r7),6224623u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r0,6224625u);
r0=LD(u32,4,(24u+r4),6224627u);
{u32 x=LD(u32,4,(8u+r7),6224631u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6224631u);}
ST(u32,4,(4u+r7),r1,6224634u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6224637u);r4=p;}
ST(u32,4,(52u+r6),r0,6224638u);
{u32 t=6289920u,p=r4-4;ST(u32,4,p,6224646u,6224641u);r4=p;pc=t;goto out;}
L5efb06:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6224649u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6224650u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6224651u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6224652u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6224656u);r4+=4;goto out;}
L5efb11:steps+=6;
r0=LD(u32,4,(12u+r6),6224657u);
r1=LD(u32,4,(40u+r7),6224660u);
r2=LD(u32,4,(36u+r7),6224663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6224666u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6224667u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6224670u,6224668u);r4=p;pc=t;goto out;}
L5efb1e:steps+=15;
r0=LD(u32,4,(28u+r4),6224670u);
r1=LD(u32,4,(36u+r4),6224674u);
ST(u32,4,(0u+r6),9u,6224678u);
ST(u32,4,(24u+r7),7399828u,6224684u);
ST(u32,4,(32u+r6),r0,6224691u);
r0=LD(u32,4,(32u+r4),6224694u);
ST(u32,4,(28u+r6),r5,6224698u);
r2=r3;
{u32 x=r2,y=(LD(u32,4,(0u+r7),6224703u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r7),r1,6224705u);
{u32 x=LD(u32,4,(8u+r7),6224708u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6224708u);}
ST(u32,4,(0u+r7),r3,6224711u);
{u32 x=4294967293u,p=r4-4;ST(u32,4,p,x,6224713u);r4=p;}
ST(u32,4,(52u+r6),r0,6224715u);
{u32 t=6289920u,p=r4-4;ST(u32,4,p,6224723u,6224718u);r4=p;pc=t;goto out;}
L5efb53:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6224726u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6224727u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6224728u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6224729u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6224733u);r4+=4;goto out;}
L5efb5e:steps+=2;
{u32 x=r3,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5efb69;
L5efb63:steps+=1;
ST(u32,4,(0u+r6),9u,6224739u);
L5efb69:steps+=11;
r1=LD(u32,4,(20u+r4),6224745u);
r0=LD(u32,4,(36u+r4),6224749u);
r2=LD(u32,4,(28u+r4),6224753u);
ST(u32,4,(32u+r6),r1,6224757u);
ST(u32,4,(28u+r6),r5,6224760u);
r1=r0;
{u32 x=r1,y=(LD(u32,4,(0u+r7),6224765u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r7),r2,6224767u);
ST(u32,4,(0u+r7),r0,6224770u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6224772u);r4=p;}
{if(steps>=X->end){pc=6222428u;goto out_flags;}goto L5ef25c;}
L5efb8a:steps+=14;
r0=LD(u32,4,(20u+r4),6224778u);
r1=LD(u32,4,(28u+r4),6224782u);
ST(u32,4,(32u+r6),r0,6224786u);
r0=LD(u32,4,(36u+r4),6224789u);
ST(u32,4,(28u+r6),r5,6224793u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(0u+r7),6224798u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r0,6224800u);
r0=LD(u32,4,(24u+r4),6224802u);
{u32 x=LD(u32,4,(8u+r7),6224806u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6224806u);}
ST(u32,4,(4u+r7),r1,6224809u);
{u32 x=4294967292u,p=r4-4;ST(u32,4,p,x,6224812u);r4=p;}
ST(u32,4,(52u+r6),r0,6224814u);
{u32 t=6289920u,p=r4-4;ST(u32,4,p,6224822u,6224817u);r4=p;pc=t;goto out;}
L5efbb6:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6224825u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6224826u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6224827u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6224828u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6224832u);r4+=4;goto out;}
L5efbc1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6224833u);r4=p;}
{u32 t=6289920u,p=r4-4;ST(u32,4,p,6224839u,6224834u);r4=p;pc=t;goto out;}
L5efbc7:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6224842u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6224843u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6224844u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6224845u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6224849u);r4+=4;goto out;}
L5efbd2:steps+=1;
ST(u32,4,(0u+r6),7u,6224850u);
L5efbd8:steps+=5;
r2=LD(u32,4,(84u+r4),6224856u);
r1=LD(u32,4,(24u+r4),6224860u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6224864u);r4=p;}
ST(u32,4,(52u+r6),r1,6224865u);
{u32 t=6289920u,p=r4-4;ST(u32,4,p,6224873u,6224868u);r4=p;pc=t;goto out;}
L5efbe9:steps+=5;
r1=LD(u32,4,(52u+r6),6224873u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r6),6224879u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,6224882u);
if(zf)goto L5efc0f;
L5efbf8:steps+=7;
r1=LD(u32,4,(20u+r4),6224888u);
r2=LD(u32,4,(28u+r4),6224892u);
ST(u32,4,(32u+r6),r1,6224896u);
ST(u32,4,(28u+r6),r5,6224899u);
ST(u32,4,(4u+r7),r2,6224902u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6224905u);r4=p;}
{if(steps>=X->end){pc=6222422u;goto out_flags;}goto L5ef256;}
L5efc0f:steps+=1;
ST(u32,4,(0u+r6),8u,6224911u);
L5efc15:steps+=13;
r0=LD(u32,4,(20u+r4),6224917u);
r1=LD(u32,4,(28u+r4),6224921u);
ST(u32,4,(32u+r6),r0,6224925u);
r0=LD(u32,4,(24u+r4),6224928u);
ST(u32,4,(28u+r6),r5,6224932u);
r2=r3;
{u32 x=r2,y=(LD(u32,4,(0u+r7),6224937u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r7),r1,6224939u);
{u32 x=LD(u32,4,(8u+r7),6224942u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6224942u);}
ST(u32,4,(0u+r7),r3,6224945u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6224947u);r4=p;}
ST(u32,4,(52u+r6),r0,6224949u);
{u32 t=6289920u,p=r4-4;ST(u32,4,p,6224957u,6224952u);r4=p;pc=t;goto out;}
L5efc3d:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6224960u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6224961u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6224962u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6224963u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6224967u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5efc80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6225024u:goto L5efc80;
case 6225037u:goto L5efc8d;
case 6225050u:goto L5efc9a;
case 6225063u:goto L5efca7;
case 6225073u:goto L5efcb1;
default:goto out_flags;}
L5efc80:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6225024u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6225025u);r4=p;}
r7=r0;
r6=r1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6222048u,p=r4-4;ST(u32,4,p,6225037u,6225032u);r4=p;pc=t;goto out;}
L5efc8d:steps+=6;
r0=LD(u32,4,(40u+r6),6225037u);
r1=LD(u32,4,(40u+r7),6225040u);
r2=LD(u32,4,(36u+r7),6225043u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6225046u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6225047u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6225050u,6225048u);r4=p;pc=t;goto out;}
L5efc9a:steps+=6;
r0=LD(u32,4,(36u+r6),6225050u);
r1=LD(u32,4,(40u+r7),6225053u);
r2=LD(u32,4,(36u+r7),6225056u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6225059u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6225060u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6225063u,6225061u);r4=p;pc=t;goto out;}
L5efca7:steps+=5;
r0=LD(u32,4,(40u+r7),6225063u);
r1=LD(u32,4,(36u+r7),6225066u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6225069u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6225070u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6225073u,6225071u);r4=p;pc=t;goto out;}
L5efcb1:steps+=5;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6225076u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6225079u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6225080u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5efcc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6225088u:goto L5efcc0;
case 6225108u:goto L5efcd4;
case 6225114u:goto L5efcda;
case 6225127u:goto L5efce7;
case 6225136u:goto L5efcf0;
case 6225146u:goto L5efcfa;
case 6225151u:goto L5efcff;
case 6225162u:goto L5efd0a;
case 6225184u:goto L5efd20;
case 6225323u:goto L5efdab;
case 6225327u:goto L5efdaf;
case 6225328u:goto L5efdb0;
case 6225343u:goto L5efdbf;
case 6225387u:goto L5efdeb;
case 6225388u:goto L5efdec;
default:goto out_flags;}
L5efcc0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6225088u);r4=p;}
r6=LD(u32,4,(12u+r4),6225089u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6225093u);r4=p;}
r7=LD(u32,4,(12u+r4),6225094u);
r1=((r7>>0)&65535u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5efcda;
L5efcd4:steps+=4;
{u32 x=LD(u32,4,r4,6225108u);r4+=4;r7=x;}
r0=(1u+r6);
{u32 x=LD(u32,4,r4,6225112u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6225113u);r4+=4;goto out;}
L5efcda:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6225114u);r4=p;}
r3=LD(u32,4,(24u+r4),6225115u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5efdec;
L5efce7:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6225127u);r4=p;}
goto L5efcf0;
L5efcf0:steps+=3;
{u32 x=r3,y=(5552u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(cf)goto L5efcff;
L5efcfa:steps+=1;
r0=5552u;
L5efcff:steps+=3;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5efdab;
L5efd0a:steps+=7;
r2=r0;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r5=r2;
{u32 y=r5,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(4u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5efd20;
L5efd20:steps+=51;
r5=LD(u8,1,(0u+r6),6225184u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(1u+r6),6225189u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(2u+r6),6225197u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(3u+r6),6225205u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(4u+r6),6225213u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(5u+r6),6225221u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(6u+r6),6225229u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(7u+r6),6225237u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(8u+r6),6225245u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(9u+r6),6225253u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(10u+r6),6225261u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(11u+r6),6225269u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(12u+r6),6225277u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(13u+r6),6225285u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(14u+r6),6225293u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(15u+r6),6225301u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6225184u;goto out_flags;}goto L5efd20;}
L5efdab:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5efdbf;
L5efdaf:steps+=1;

L5efdb0:steps+=6;
r2=LD(u8,1,(0u+r6),6225328u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6225328u;goto out_flags;}goto L5efdb0;}
L5efdbf:steps+=12;
r0=2147975281u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6225348u;if(X->exec(X->cpu,0,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6225348u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(15u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(4294901775u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2147975281u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6225366u;if(X->exec(X->cpu,0,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6225366u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(15u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(4294901775u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6225136u;goto out_flags;}goto L5efcf0;}
L5efdeb:steps+=1;
{u32 x=LD(u32,4,r4,6225387u);r4+=4;r5=x;}
L5efdec:steps+=7;
r0=r7;
{u32 x=LD(u32,4,r4,6225390u);r4+=4;r3=x;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,6225394u);r4+=4;r7=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6225397u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6225398u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5efe00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6225408u:goto L5efe00;
case 6225427u:goto L5efe13;
case 6225456u:goto L5efe30;
case 6225472u:goto L5efe40;
case 6225476u:goto L5efe44;
case 6225483u:goto L5efe4b;
default:goto out_flags;}
L5efe00:steps+=4;
r1=LD(u32,4,(4u+r4),6225408u);
{u32 x=LD(u8,1,(176u+r1),6225412u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(320u+r1),6225419u);
if(!zf)goto L5efe4b;
L5efe13:steps+=7;
r2=LD(u32,4,(8u+r4),6225427u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r0),0u,6225433u);
ST(u32,4,(12u+r0),0u,6225440u);
ST(u8,1,(16u+r0),0u,6225447u);
ST(u32,4,(20u+r0),r2,6225451u);
if(zf)goto L5efe44;
L5efe30:steps+=6;
r0=LD(u32,4,(0u+r1),6225456u);
ST(u32,4,(20u+r0),4u,6225458u);
r2=LD(u32,4,(0u+r1),6225465u);
r0=LD(u32,4,(0u+r2),6225467u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6225469u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6225472u,6225470u);r4=p;pc=t;goto out;}
L5efe40:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6225475u);r4+=4;goto out;}
L5efe44:steps+=1;
ST(u32,4,(4u+r0),6225488u,6225476u);
L5efe4b:steps+=1;
{pc=LD(u32,4,r4,6225483u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5efe50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6225488u:goto L5efe50;
case 6225515u:goto L5efe6b;
case 6225524u:goto L5efe74;
case 6225530u:goto L5efe7a;
case 6225560u:goto L5efe98;
case 6225567u:goto L5efe9f;
case 6225569u:goto L5efea1;
case 6225585u:goto L5efeb1;
case 6225592u:goto L5efeb8;
case 6225598u:goto L5efebe;
case 6225605u:goto L5efec5;
case 6225627u:goto L5efedb;
case 6225632u:goto L5efee0;
case 6225638u:goto L5efee6;
case 6225645u:goto L5efeed;
case 6225647u:goto L5efeef;
default:goto out_flags;}
L5efe50:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6225488u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6225489u);r4=p;}
r7=LD(u32,4,(12u+r4),6225490u);
r6=LD(u32,4,(320u+r7),6225494u);
r0=LD(u32,4,(8u+r6),6225500u);
{u32 x=r0,y=(LD(u32,4,(224u+r7),6225503u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5efeef;
L5efe6b:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6225515u);r4=p;}
r3=LD(u32,4,(24u+r4),6225516u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6225520u);r4=p;}
r5=(12u+r6);
L5efe74:steps+=2;
{u32 x=LD(u32,4,(0u+r5),6225524u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5efe9f;
L5efe7a:steps+=13;
r0=LD(u32,4,(32u+r4),6225530u);
r1=LD(u32,4,(324u+r7),6225534u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6225540u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6225542u);r4=p;}
r2=(24u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6225546u);r4=p;}
r2=LD(u32,4,(36u+r4),6225547u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6225551u);r4=p;}
r0=LD(u32,4,(4u+r1),6225552u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6225555u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6225556u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6225557u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6225560u,6225558u);r4=p;pc=t;goto out;}
L5efe98:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r5),6225563u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L5efe9f:steps+=1;
if(!zf)goto L5efeed;
L5efea1:steps+=6;
r1=LD(u32,4,(328u+r7),6225569u);
r0=LD(u32,4,(4u+r1),6225575u);
r2=(24u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6225581u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6225582u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6225585u,6225583u);r4=p;pc=t;goto out;}
L5efeb1:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5efee0;
L5efeb8:steps+=2;
{u32 x=LD(u8,1,(16u+r6),6225592u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5efec5;
L5efebe:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6225598u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6225598u);}
ST(u8,1,(16u+r6),0u,6225601u);
L5efec5:steps+=5;
{u32 x=LD(u32,4,(8u+r6),6225605u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6225605u);}
ST(u32,4,(0u+r5),0u,6225609u);
r1=LD(u32,4,(8u+r6),6225616u);
{u32 x=r1,y=(LD(u32,4,(224u+r7),6225619u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6225524u;goto out_flags;}goto L5efe74;}
L5efedb:steps+=5;
{u32 x=LD(u32,4,r4,6225627u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6225628u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6225629u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6225630u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6225631u);r4+=4;goto out;}
L5efee0:steps+=2;
{u32 x=LD(u8,1,(16u+r6),6225632u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5efeed;
L5efee6:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6225638u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6225638u);}
ST(u8,1,(16u+r6),1u,6225641u);
L5efeed:steps+=2;
{u32 x=LD(u32,4,r4,6225645u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6225646u);r4+=4;r3=x;}
L5efeef:steps+=3;
{u32 x=LD(u32,4,r4,6225647u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6225648u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6225649u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eff00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6225664u:goto L5eff00;
case 6225676u:goto L5eff0c;
case 6225700u:goto L5eff24;
case 6225711u:goto L5eff2f;
case 6225719u:goto L5eff37;
case 6225749u:goto L5eff55;
case 6225768u:goto L5eff68;
case 6225770u:goto L5eff6a;
case 6225771u:goto L5eff6b;
default:goto out_flags;}
L5eff00:steps+=6;
r0=LD(u32,4,(4u+r6),6225664u);
r1=LD(u32,4,(0u+r0),6225667u);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6225669u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6225671u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6225673u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6225676u,6225674u);r4=p;pc=t;goto out;}
L5eff0c:steps+=5;
ST(u32,4,(320u+r6),r0,6225676u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r0),6225408u,6225685u);
{u32 x=LD(u8,1,(176u+r6),6225691u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5eff6b;
L5eff24:steps+=5;
r1=LD(u32,4,(68u+r6),6225700u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6225703u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(60u+r6),6225706u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eff6a;
L5eff2f:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6225711u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6225712u);r4=p;}
r7=(28u+r1);
r3=(24u+r0);
L5eff37:steps+=15;
r0=LD(u32,4,(4294967280u+r7),6225719u);
r1=LD(u32,4,(0u+r7),6225722u);
r2=LD(u32,4,(4u+r6),6225724u);
r2=LD(u32,4,(8u+r2),6225727u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6225738u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6225743u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6225744u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6225746u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6225749u,6225747u);r4=p;pc=t;goto out;}
L5eff55:steps+=7;
ST(u32,4,(0u+r3),r0,6225749u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(60u+r6),6225763u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6225719u;goto out_flags;}goto L5eff37;}
L5eff68:steps+=2;
{u32 x=LD(u32,4,r4,6225768u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6225769u);r4+=4;r3=x;}
L5eff6a:steps+=1;
{u32 x=LD(u32,4,r4,6225770u);r4+=4;r5=x;}
L5eff6b:steps+=1;
{pc=LD(u32,4,r4,6225771u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5eff70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6225776u:goto L5eff70;
case 6225782u:goto L5eff76;
case 6225788u:goto L5eff7c;
case 6225794u:goto L5eff82;
case 6225800u:goto L5eff88;
case 6225816u:goto L5eff98;
case 6225819u:goto L5eff9b;
case 6225829u:goto L5effa5;
case 6225834u:goto L5effaa;
case 6225855u:goto L5effbf;
case 6225858u:goto L5effc2;
case 6225864u:goto L5effc8;
case 6225888u:goto L5effe0;
case 6225891u:goto L5effe3;
case 6225901u:goto L5effed;
case 6225930u:goto L5f000a;
case 6225933u:goto L5f000d;
case 6225963u:goto L5f002b;
case 6225968u:goto L5f0030;
case 6225975u:goto L5f0037;
case 6225980u:goto L5f003c;
case 6225986u:goto L5f0042;
case 6225991u:goto L5f0047;
case 6226007u:goto L5f0057;
case 6226010u:goto L5f005a;
case 6226023u:goto L5f0067;
case 6226025u:goto L5f0069;
case 6226043u:goto L5f007b;
case 6226045u:goto L5f007d;
case 6226061u:goto L5f008d;
case 6226075u:goto L5f009b;
case 6226080u:goto L5f00a0;
case 6226115u:goto L5f00c3;
case 6226144u:goto L5f00e0;
case 6226164u:goto L5f00f4;
case 6226185u:goto L5f0109;
case 6226203u:goto L5f011b;
case 6226223u:goto L5f012f;
default:goto out_flags;}
L5eff70:steps+=2;
{u32 x=LD(u32,4,(32u+r6),6225776u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5eff88;
L5eff76:steps+=2;
{u32 x=LD(u32,4,(28u+r6),6225782u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5eff88;
L5eff7c:steps+=2;
{u32 x=LD(u32,4,(60u+r6),6225788u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5eff88;
L5eff82:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6225794u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5eff9b;
L5eff88:steps+=6;
r0=LD(u32,4,(0u+r6),6225800u);
ST(u32,4,(20u+r0),32u,6225802u);
r1=LD(u32,4,(0u+r6),6225809u);
r2=LD(u32,4,(0u+r1),6225811u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6225813u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6225816u,6225814u);r4=p;pc=t;goto out;}
L5eff98:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5eff9b:steps+=3;
r0=65500u;
{u32 x=LD(u32,4,(32u+r6),6225824u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5effaa;
L5effa5:steps+=2;
{u32 x=LD(u32,4,(28u+r6),6225829u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5effc2;
L5effaa:steps+=8;
r1=LD(u32,4,(0u+r6),6225834u);
ST(u32,4,(20u+r1),41u,6225836u);
r2=LD(u32,4,(0u+r6),6225843u);
ST(u32,4,(24u+r2),r0,6225845u);
r0=LD(u32,4,(0u+r6),6225848u);
r1=LD(u32,4,(0u+r0),6225850u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6225852u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6225855u,6225853u);r4=p;pc=t;goto out;}
L5effbf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5effc2:steps+=2;
{u32 x=LD(u32,4,(56u+r6),6225858u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5effe3;
L5effc8:steps+=9;
r2=LD(u32,4,(0u+r6),6225864u);
ST(u32,4,(20u+r2),15u,6225866u);
r0=LD(u32,4,(0u+r6),6225873u);
r1=LD(u32,4,(56u+r6),6225875u);
ST(u32,4,(24u+r0),r1,6225878u);
r2=LD(u32,4,(0u+r6),6225881u);
r0=LD(u32,4,(0u+r2),6225883u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6225885u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6225888u,6225886u);r4=p;pc=t;goto out;}
L5effe0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5effe3:steps+=3;
r0=10u;
{u32 x=LD(u32,4,(60u+r6),6225896u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f000d;
L5effed:steps+=11;
r1=LD(u32,4,(0u+r6),6225901u);
ST(u32,4,(20u+r1),26u,6225903u);
r2=LD(u32,4,(0u+r6),6225910u);
r1=LD(u32,4,(60u+r6),6225912u);
ST(u32,4,(24u+r2),r1,6225915u);
r2=LD(u32,4,(0u+r6),6225918u);
ST(u32,4,(28u+r2),r0,6225920u);
r0=LD(u32,4,(0u+r6),6225923u);
r1=LD(u32,4,(0u+r0),6225925u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6225927u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6225930u,6225928u);r4=p;pc=t;goto out;}
L5f000a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f000d:steps+=10;
r0=LD(u32,4,(68u+r6),6225933u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6225936u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6225937u);r4=p;}
r5=1u;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(60u+r6),6225945u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6225948u);r4=p;}
ST(u32,4,(216u+r6),r5,6225949u);
ST(u32,4,(220u+r6),r5,6225955u);
if(((sf^of)|zf))goto L5f008d;
L5f002b:steps+=2;
r7=(12u+r0);
r7=r7;
L5f0030:steps+=3;
r0=LD(u32,4,(4294967292u+r7),6225968u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f0047;
L5f0037:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5f0047;
L5f003c:steps+=3;
r0=LD(u32,4,(0u+r7),6225980u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f0047;
L5f0042:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f005a;
L5f0047:steps+=6;
r2=LD(u32,4,(0u+r6),6225991u);
ST(u32,4,(20u+r2),18u,6225993u);
r0=LD(u32,4,(0u+r6),6226000u);
r1=LD(u32,4,(0u+r0),6226002u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6226004u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6226007u,6226005u);r4=p;pc=t;goto out;}
L5f0057:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f005a:steps+=4;
r0=LD(u32,4,(216u+r6),6226010u);
r1=LD(u32,4,(4294967292u+r7),6226016u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5f0069;
L5f0067:steps+=1;
r0=r1;
L5f0069:steps+=5;
ST(u32,4,(216u+r6),r0,6226025u);
r0=LD(u32,4,(220u+r6),6226031u);
r1=LD(u32,4,(0u+r7),6226037u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5f007d;
L5f007b:steps+=1;
r0=r1;
L5f007d:steps+=5;
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(220u+r6),r0,6226047u);
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(60u+r6),6226056u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6225968u;goto out_flags;}goto L5f0030;}
L5f008d:steps+=4;
r7=LD(u32,4,(68u+r6),6226061u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(60u+r6),6226066u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f011b;
L5f009b:steps+=2;
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=r7;
L5f00a0:steps+=10;
r3=LD(u32,4,(4294967268u+r7),6226080u);
ST(u32,4,(4294967264u+r7),r5,6226083u);
ST(u32,4,(0u+r7),8u,6226086u);
r0=LD(u32,4,(28u+r6),6226092u);
r1=LD(u32,4,(216u+r6),6226095u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6189616u,p=r4-4;ST(u32,4,p,6226115u,6226110u);r4=p;pc=t;goto out;}
L5f00c3:steps+=9;
r2=LD(u32,4,(4294967272u+r7),6226115u);
ST(u32,4,(4294967288u+r7),r0,6226118u);
r0=LD(u32,4,(32u+r6),6226121u);
r1=LD(u32,4,(220u+r6),6226124u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6189616u,p=r4-4;ST(u32,4,p,6226144u,6226139u);r4=p;pc=t;goto out;}
L5f00e0:steps+=5;
ST(u32,4,(4294967292u+r7),r0,6226144u);
r0=LD(u32,4,(28u+r6),6226147u);
r1=LD(u32,4,(216u+r6),6226150u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 t=6189616u,p=r4-4;ST(u32,4,p,6226164u,6226159u);r4=p;pc=t;goto out;}
L5f00f4:steps+=5;
ST(u32,4,(4u+r7),r0,6226164u);
r0=LD(u32,4,(32u+r6),6226167u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(4294967272u+r7),6226170u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(220u+r6),6226174u);
{u32 t=6189616u,p=r4-4;ST(u32,4,p,6226185u,6226180u);r4=p;pc=t;goto out;}
L5f0109:steps+=6;
ST(u32,4,(8u+r7),r0,6226185u);
ST(u8,1,(12u+r7),1u,6226188u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(60u+r6),6226198u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6226080u;goto out_flags;}goto L5f00a0;}
L5f011b:steps+=6;
r1=LD(u32,4,(220u+r6),6226203u);
r0=LD(u32,4,(32u+r6),6226209u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6189616u,p=r4-4;ST(u32,4,p,6226223u,6226218u);r4=p;pc=t;goto out;}
L5f012f:steps+=5;
{u32 x=LD(u32,4,r4,6226223u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6226224u);r4+=4;r5=x;}
ST(u32,4,(224u+r6),r0,6226225u);
{u32 x=LD(u32,4,r4,6226231u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6226232u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f0140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6226240u:goto L5f0140;
case 6226277u:goto L5f0165;
case 6226302u:goto L5f017e;
case 6226305u:goto L5f0181;
case 6226321u:goto L5f0191;
case 6226327u:goto L5f0197;
case 6226340u:goto L5f01a4;
case 6226359u:goto L5f01b7;
case 6226364u:goto L5f01bc;
case 6226377u:goto L5f01c9;
case 6226398u:goto L5f01de;
case 6226419u:goto L5f01f3;
case 6226429u:goto L5f01fd;
case 6226434u:goto L5f0202;
case 6226464u:goto L5f0220;
case 6226467u:goto L5f0223;
case 6226475u:goto L5f022b;
case 6226480u:goto L5f0230;
case 6226488u:goto L5f0238;
case 6226493u:goto L5f023d;
case 6226518u:goto L5f0256;
case 6226521u:goto L5f0259;
case 6226525u:goto L5f025d;
case 6226534u:goto L5f0266;
case 6226559u:goto L5f027f;
case 6226562u:goto L5f0282;
case 6226575u:goto L5f028f;
case 6226616u:goto L5f02b8;
case 6226621u:goto L5f02bd;
case 6226625u:goto L5f02c1;
case 6226630u:goto L5f02c6;
case 6226635u:goto L5f02cb;
case 6226639u:goto L5f02cf;
case 6226644u:goto L5f02d4;
case 6226669u:goto L5f02ed;
case 6226676u:goto L5f02f4;
case 6226680u:goto L5f02f8;
case 6226684u:goto L5f02fc;
case 6226709u:goto L5f0315;
case 6226711u:goto L5f0317;
case 6226718u:goto L5f031e;
case 6226743u:goto L5f0337;
case 6226746u:goto L5f033a;
case 6226758u:goto L5f0346;
case 6226771u:goto L5f0353;
case 6226775u:goto L5f0357;
case 6226788u:goto L5f0364;
case 6226793u:goto L5f0369;
case 6226818u:goto L5f0382;
case 6226821u:goto L5f0385;
case 6226831u:goto L5f038f;
case 6226832u:goto L5f0390;
case 6226839u:goto L5f0397;
case 6226846u:goto L5f039e;
case 6226871u:goto L5f03b7;
case 6226873u:goto L5f03b9;
case 6226881u:goto L5f03c1;
case 6226890u:goto L5f03ca;
case 6226915u:goto L5f03e3;
case 6226918u:goto L5f03e6;
case 6226934u:goto L5f03f6;
case 6226956u:goto L5f040c;
case 6226958u:goto L5f040e;
case 6226962u:goto L5f0412;
case 6226967u:goto L5f0417;
case 6226971u:goto L5f041b;
case 6226975u:goto L5f041f;
case 6227000u:goto L5f0438;
case 6227003u:goto L5f043b;
case 6227010u:goto L5f0442;
case 6227024u:goto L5f0450;
case 6227043u:goto L5f0463;
case 6227068u:goto L5f047c;
case 6227071u:goto L5f047f;
case 6227084u:goto L5f048c;
case 6227088u:goto L5f0490;
case 6227118u:goto L5f04ae;
case 6227129u:goto L5f04b9;
case 6227134u:goto L5f04be;
case 6227138u:goto L5f04c2;
case 6227143u:goto L5f04c7;
case 6227159u:goto L5f04d7;
case 6227162u:goto L5f04da;
case 6227176u:goto L5f04e8;
case 6227192u:goto L5f04f8;
case 6227196u:goto L5f04fc;
case 6227202u:goto L5f0502;
case 6227212u:goto L5f050c;
case 6227228u:goto L5f051c;
case 6227231u:goto L5f051f;
case 6227239u:goto L5f0527;
case 6227255u:goto L5f0537;
default:goto out_flags;}
L5f0140:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6226240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(2608u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6226252u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(2604u+r4),r0,6226259u);
{u32 x=LD(u32,4,(168u+r6),6226266u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6226273u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6226274u);r4=p;}
if(!((sf^of)|zf))goto L5f0181;
L5f0165:steps+=8;
r0=LD(u32,4,(0u+r6),6226277u);
ST(u32,4,(20u+r0),19u,6226279u);
r1=LD(u32,4,(0u+r6),6226286u);
ST(u32,4,(24u+r1),0u,6226288u);
r2=LD(u32,4,(0u+r6),6226295u);
r0=LD(u32,4,(0u+r2),6226297u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6226299u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6226302u,6226300u);r4=p;pc=t;goto out;}
L5f017e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f0181:steps+=4;
r3=LD(u32,4,(172u+r6),6226305u);
{u32 x=LD(u32,4,(20u+r3),6226311u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6226315u);
if(!zf)goto L5f01bc;
L5f0191:steps+=2;
{u32 x=LD(u32,4,(24u+r3),6226321u),y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f01bc;
L5f0197:steps+=3;
{u32 x=LD(u32,4,(60u+r6),6226327u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(212u+r6),0u,6226331u);
if(((sf^of)|zf))goto L5f01de;
L5f01a4:steps+=6;
r1=LD(u32,4,(60u+r6),6226340u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6226343u);r4=p;}
r2=(2604u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6226351u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6226353u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6226359u,6226354u);r4=p;pc=t;goto out;}
L5f01b7:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5f01de;
L5f01bc:steps+=3;
{u32 x=LD(u32,4,(60u+r6),6226364u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(212u+r6),1u,6226368u);
if(((sf^of)|zf))goto L5f01de;
L5f01c9:steps+=6;
r1=LD(u32,4,(60u+r6),6226377u);
{u32 x=r1,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(40u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6226396u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6226396u;}LOAD_REGS;LOAD_FLAGS;
L5f01de:steps+=4;
r0=1u;
{u32 x=LD(u32,4,(168u+r6),6226403u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r0,6226409u);
if((sf^of))goto L5f04ae;
L5f01f3:steps+=4;
r0=LD(u32,4,(0u+r3),6226419u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6226423u);
if(((sf^of)|zf))goto L5f0202;
L5f01fd:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f0223;
L5f0202:steps+=10;
r1=LD(u32,4,(0u+r6),6226434u);
ST(u32,4,(20u+r1),26u,6226436u);
r2=LD(u32,4,(0u+r6),6226443u);
ST(u32,4,(24u+r2),r0,6226445u);
r0=LD(u32,4,(0u+r6),6226448u);
ST(u32,4,(28u+r0),4u,6226450u);
r1=LD(u32,4,(0u+r6),6226457u);
r2=LD(u32,4,(0u+r1),6226459u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6226461u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6226464u,6226462u);r4=p;pc=t;goto out;}
L5f0220:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f0223:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(12u+r4),6226469u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f028f;
L5f022b:steps+=1;
goto L5f0230;
L5f0230:steps+=3;
r3=LD(u32,4,(4u+r3+(r7<<2)),6226480u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f023d;
L5f0238:steps+=2;
{u32 x=r3,y=(LD(u32,4,(60u+r6),6226488u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f0259;
L5f023d:steps+=9;
r0=LD(u32,4,(0u+r6),6226493u);
r2=LD(u32,4,(8u+r4),6226495u);
ST(u32,4,(20u+r0),19u,6226499u);
r1=LD(u32,4,(0u+r6),6226506u);
ST(u32,4,(24u+r1),r2,6226508u);
r0=LD(u32,4,(0u+r6),6226511u);
r1=LD(u32,4,(0u+r0),6226513u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6226515u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6226518u,6226516u);r4=p;pc=t;goto out;}
L5f0256:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f0259:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f0282;
L5f025d:steps+=3;
r2=LD(u32,4,(16u+r4),6226525u);
{u32 x=r3,y=(LD(u32,4,(0u+r2+(r7<<2)),6226529u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5f0282;
L5f0266:steps+=9;
r0=LD(u32,4,(0u+r6),6226534u);
r2=LD(u32,4,(8u+r4),6226536u);
ST(u32,4,(20u+r0),19u,6226540u);
r1=LD(u32,4,(0u+r6),6226547u);
ST(u32,4,(24u+r1),r2,6226549u);
r0=LD(u32,4,(0u+r6),6226552u);
r1=LD(u32,4,(0u+r0),6226554u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6226556u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6226559u,6226557u);r4=p;pc=t;goto out;}
L5f027f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f0282:steps+=4;
r3=LD(u32,4,(16u+r4),6226562u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(12u+r4),6226569u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6226480u;goto out_flags;}goto L5f0230;}
L5f028f:steps+=10;
{u32 x=LD(u8,1,(212u+r6),6226575u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(20u+r3),6226582u);
r0=LD(u32,4,(24u+r3),6226585u);
r1=LD(u32,4,(28u+r3),6226588u);
r2=LD(u32,4,(32u+r3),6226591u);
ST(u32,4,(28u+r4),r7,6226594u);
ST(u32,4,(24u+r4),r0,6226598u);
ST(u32,4,(32u+r4),r1,6226602u);
ST(u32,4,(36u+r4),r2,6226606u);
if(zf)goto L5f040e;
L5f02b8:steps+=2;
{u32 x=r7,y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5f02d4;
L5f02bd:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f02d4;
L5f02c1:steps+=2;
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f02d4;
L5f02c6:steps+=2;
{u32 x=r1,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5f02d4;
L5f02cb:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f02d4;
L5f02cf:steps+=2;
{u32 x=r2,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f02f4;
L5f02d4:steps+=9;
r2=LD(u32,4,(0u+r6),6226644u);
r1=LD(u32,4,(8u+r4),6226646u);
ST(u32,4,(20u+r2),17u,6226650u);
r0=LD(u32,4,(0u+r6),6226657u);
ST(u32,4,(24u+r0),r1,6226659u);
r2=LD(u32,4,(0u+r6),6226662u);
r0=LD(u32,4,(0u+r2),6226664u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6226666u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6226669u,6226667u);r4=p;pc=t;goto out;}
L5f02ed:steps+=2;
r0=LD(u32,4,(28u+r4),6226669u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f02f4:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f0317;
L5f02f8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f033a;
L5f02fc:steps+=9;
r1=LD(u32,4,(0u+r6),6226684u);
r0=LD(u32,4,(8u+r4),6226686u);
ST(u32,4,(20u+r1),17u,6226690u);
r2=LD(u32,4,(0u+r6),6226697u);
ST(u32,4,(24u+r2),r0,6226699u);
r1=LD(u32,4,(0u+r6),6226702u);
r2=LD(u32,4,(0u+r1),6226704u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6226706u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6226709u,6226707u);r4=p;pc=t;goto out;}
L5f0315:steps+=1;
goto L5f0337;
L5f0317:steps+=2;
{u32 x=LD(u32,4,(12u+r4),6226711u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f033a;
L5f031e:steps+=9;
r0=LD(u32,4,(0u+r6),6226718u);
r2=LD(u32,4,(8u+r4),6226720u);
ST(u32,4,(20u+r0),17u,6226724u);
r1=LD(u32,4,(0u+r6),6226731u);
ST(u32,4,(24u+r1),r2,6226733u);
r0=LD(u32,4,(0u+r6),6226736u);
r1=LD(u32,4,(0u+r0),6226738u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6226740u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6226743u,6226741u);r4=p;pc=t;goto out;}
L5f0337:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f033a:steps+=3;
r0=LD(u32,4,(12u+r4),6226746u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f0490;
L5f0346:steps+=4;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(12u+r4),r3,6226761u);
ST(u32,4,(20u+r4),r0,6226765u);
goto L5f0357;
L5f0353:steps+=1;
r7=LD(u32,4,(28u+r4),6226771u);
L5f0357:steps+=5;
r3=LD(u32,4,(0u+r3),6226775u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(40u+r4+(r3<<0));
if(zf)goto L5f0385;
L5f0364:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6226788u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f0385;
L5f0369:steps+=9;
r2=LD(u32,4,(0u+r6),6226793u);
r1=LD(u32,4,(8u+r4),6226795u);
ST(u32,4,(20u+r2),17u,6226799u);
r0=LD(u32,4,(0u+r6),6226806u);
ST(u32,4,(24u+r0),r1,6226808u);
r2=LD(u32,4,(0u+r6),6226811u);
r0=LD(u32,4,(0u+r2),6226813u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6226815u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6226818u,6226816u);r4=p;pc=t;goto out;}
L5f0382:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f0385:steps+=3;
r1=LD(u32,4,(28u+r4),6226821u);
{u32 x=r1,y=(LD(u32,4,(24u+r4),6226825u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5f03f6;
L5f038f:steps+=1;

L5f0390:steps+=3;
r0=LD(u32,4,(0u+r3+(r7<<2)),6226832u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f03b9;
L5f0397:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6226839u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f03e6;
L5f039e:steps+=9;
r2=LD(u32,4,(0u+r6),6226846u);
r1=LD(u32,4,(8u+r4),6226848u);
ST(u32,4,(20u+r2),17u,6226852u);
r0=LD(u32,4,(0u+r6),6226859u);
ST(u32,4,(24u+r0),r1,6226861u);
r2=LD(u32,4,(0u+r6),6226864u);
r0=LD(u32,4,(0u+r2),6226866u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6226868u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6226871u,6226869u);r4=p;pc=t;goto out;}
L5f03b7:steps+=1;
goto L5f03e3;
L5f03b9:steps+=3;
r1=LD(u32,4,(32u+r4),6226873u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f03ca;
L5f03c1:steps+=3;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(36u+r4),6226884u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f03e6;
L5f03ca:steps+=9;
r1=LD(u32,4,(0u+r6),6226890u);
r0=LD(u32,4,(8u+r4),6226892u);
ST(u32,4,(20u+r1),17u,6226896u);
r2=LD(u32,4,(0u+r6),6226903u);
ST(u32,4,(24u+r2),r0,6226905u);
r1=LD(u32,4,(0u+r6),6226908u);
r2=LD(u32,4,(0u+r1),6226910u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6226912u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6226915u,6226913u);r4=p;pc=t;goto out;}
L5f03e3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f03e6:steps+=5;
r0=LD(u32,4,(36u+r4),6226918u);
ST(u32,4,(0u+r3+(r7<<2)),r0,6226922u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(24u+r4),6226928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6226832u;goto out_flags;}goto L5f0390;}
L5f03f6:steps+=5;
r3=LD(u32,4,(12u+r4),6226934u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),6226941u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6226941u);}
ST(u32,4,(12u+r4),r3,6226946u);
if(!zf){if(steps>=X->end){pc=6226771u;goto out_flags;}goto L5f0353;}
L5f040c:steps+=1;
goto L5f048c;
L5f040e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f041f;
L5f0412:steps+=2;
{u32 x=r0,y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f041f;
L5f0417:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f041f;
L5f041b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f043b;
L5f041f:steps+=9;
r1=LD(u32,4,(0u+r6),6226975u);
r0=LD(u32,4,(8u+r4),6226977u);
ST(u32,4,(20u+r1),17u,6226981u);
r2=LD(u32,4,(0u+r6),6226988u);
ST(u32,4,(24u+r2),r0,6226990u);
r1=LD(u32,4,(0u+r6),6226993u);
r2=LD(u32,4,(0u+r1),6226995u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6226997u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6227000u,6226998u);r4=p;pc=t;goto out;}
L5f0438:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f043b:steps+=2;
{u32 x=LD(u32,4,(12u+r4),6227003u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f0490;
L5f0442:steps+=4;
r0=LD(u32,4,(12u+r4),6227010u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r0,6227017u);
r1=(0u+r1);
L5f0450:steps+=4;
r0=LD(u32,4,(0u+r3),6227024u);
{u32 x=LD(u8,1,(2600u+r4+(r0<<0)),6227026u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=(2600u+r4+(r0<<0));
if(zf)goto L5f047f;
L5f0463:steps+=9;
r1=LD(u32,4,(0u+r6),6227043u);
r0=LD(u32,4,(8u+r4),6227045u);
ST(u32,4,(20u+r1),19u,6227049u);
r2=LD(u32,4,(0u+r6),6227056u);
ST(u32,4,(24u+r2),r0,6227058u);
r1=LD(u32,4,(0u+r6),6227061u);
r2=LD(u32,4,(0u+r1),6227063u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6227065u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6227068u,6227066u);r4=p;pc=t;goto out;}
L5f047c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f047f:steps+=4;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),6227074u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6227074u);}
ST(u8,1,(0u+r7),1u,6227079u);
if(!zf){if(steps>=X->end){pc=6227024u;goto out_flags;}goto L5f0450;}
L5f048c:steps+=1;
r3=LD(u32,4,(16u+r4),6227084u);
L5f0490:steps+=7;
r0=LD(u32,4,(8u+r4),6227088u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(168u+r6),6227098u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6227104u);
ST(u32,4,(8u+r4),r0,6227108u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6226419u;goto out_flags;}goto L5f01f3;}
L5f04ae:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(212u+r6),6227120u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f04fc;
L5f04b9:steps+=2;
{u32 x=LD(u32,4,(60u+r6),6227129u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f0527;
L5f04be:steps+=1;
r3=(40u+r4);
L5f04c2:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6227138u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f04da;
L5f04c7:steps+=6;
r0=LD(u32,4,(0u+r6),6227143u);
ST(u32,4,(20u+r0),45u,6227145u);
r1=LD(u32,4,(0u+r6),6227152u);
r2=LD(u32,4,(0u+r1),6227154u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6227156u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6227159u,6227157u);r4=p;pc=t;goto out;}
L5f04d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f04da:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(LD(u32,4,(60u+r6),6227171u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6227138u;goto out_flags;}goto L5f04c2;}
L5f04e8:steps+=5;
{u32 x=LD(u32,4,r4,6227176u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6227177u);r4+=4;r3=x;}
r1=LD(u32,4,(2604u+r4),6227178u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6227192u,6227187u);r4=p;pc=t;goto out;}
L5f04f8:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6227194u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6227195u);r4+=4;goto out;}
L5f04fc:steps+=2;
{u32 x=LD(u32,4,(60u+r6),6227196u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f0527;
L5f0502:steps+=2;
{u32 x=LD(u8,1,(2600u+r4+(r7<<0)),6227202u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f051f;
L5f050c:steps+=6;
r0=LD(u32,4,(0u+r6),6227212u);
ST(u32,4,(20u+r0),45u,6227214u);
r1=LD(u32,4,(0u+r6),6227221u);
r2=LD(u32,4,(0u+r1),6227223u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6227225u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6227228u,6227226u);r4=p;pc=t;goto out;}
L5f051c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f051f:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(60u+r6),6227234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6227202u;goto out_flags;}goto L5f0502;}
L5f0527:steps+=5;
r1=LD(u32,4,(2612u+r4),6227239u);
{u32 x=LD(u32,4,r4,6227246u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6227247u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6227255u,6227250u);r4=p;pc=t;goto out;}
L5f0537:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6227257u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6227258u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f0540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6227264u:goto L5f0540;
case 6227278u:goto L5f054e;
case 6227307u:goto L5f056b;
case 6227316u:goto L5f0574;
case 6227339u:goto L5f058b;
case 6227378u:goto L5f05b2;
case 6227384u:goto L5f05b8;
case 6227417u:goto L5f05d9;
case 6227420u:goto L5f05dc;
case 6227435u:goto L5f05eb;
case 6227443u:goto L5f05f3;
case 6227464u:goto L5f0608;
default:goto out_flags;}
L5f0540:steps+=6;
r1=LD(u32,4,(172u+r6),6227264u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6227270u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6227271u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f05b2;
L5f054e:steps+=9;
r0=LD(u32,4,(316u+r6),6227278u);
r0=LD(u32,4,(28u+r0),6227284u);
r2=(0u+r0+(r0<<3));
r0=(0u+r1+(r2<<2));
r1=LD(u32,4,(0u+r0),6227293u);
ST(u32,4,(228u+r6),r1,6227295u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(0u+r0),6227303u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f058b;
L5f056b:steps+=2;
r7=(232u+r6);
r2=(4u+r0);
L5f0574:steps+=9;
r3=LD(u32,4,(0u+r2),6227316u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(LD(u32,4,(68u+r6),6227321u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r3,6227327u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r0),6227335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6227316u;goto out_flags;}goto L5f0574;}
L5f058b:steps+=11;
r2=LD(u32,4,(20u+r0),6227339u);
ST(u32,4,(300u+r6),r2,6227342u);
r1=LD(u32,4,(24u+r0),6227348u);
ST(u32,4,(304u+r6),r1,6227351u);
r2=LD(u32,4,(28u+r0),6227357u);
ST(u32,4,(308u+r6),r2,6227360u);
r0=LD(u32,4,(32u+r0),6227366u);
{u32 x=LD(u32,4,r4,6227369u);r4+=4;r7=x;}
ST(u32,4,(312u+r6),r0,6227370u);
{u32 x=LD(u32,4,r4,6227376u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6227377u);r4+=4;goto out;}
L5f05b2:steps+=2;
{u32 x=LD(u32,4,(60u+r6),6227378u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f05dc;
L5f05b8:steps+=11;
r1=LD(u32,4,(0u+r6),6227384u);
ST(u32,4,(20u+r1),26u,6227386u);
r2=LD(u32,4,(0u+r6),6227393u);
r0=LD(u32,4,(60u+r6),6227395u);
ST(u32,4,(24u+r2),r0,6227398u);
r1=LD(u32,4,(0u+r6),6227401u);
ST(u32,4,(28u+r1),4u,6227403u);
r2=LD(u32,4,(0u+r6),6227410u);
r0=LD(u32,4,(0u+r2),6227412u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6227414u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6227417u,6227415u);r4=p;pc=t;goto out;}
L5f05d9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f05dc:steps+=5;
r0=LD(u32,4,(60u+r6),6227420u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(228u+r6),r0,6227427u);
if(((sf^of)|zf))goto L5f0608;
L5f05eb:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(232u+r6);
L5f05f3:steps+=8;
r3=LD(u32,4,(68u+r6),6227443u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,6227448u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(60u+r6),6227459u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6227443u;goto out_flags;}goto L5f05f3;}
L5f0608:steps+=7;
ST(u32,4,(300u+r6),r7,6227464u);
ST(u32,4,(308u+r6),r7,6227470u);
ST(u32,4,(312u+r6),r7,6227476u);
{u32 x=LD(u32,4,r4,6227482u);r4+=4;r7=x;}
ST(u32,4,(304u+r6),63u,6227483u);
{u32 x=LD(u32,4,r4,6227493u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6227494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f0630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6227504u:goto L5f0630;
case 6227524u:goto L5f0644;
case 6227581u:goto L5f067d;
case 6227583u:goto L5f067f;
case 6227607u:goto L5f0697;
case 6227613u:goto L5f069d;
case 6227618u:goto L5f06a2;
case 6227654u:goto L5f06c6;
case 6227657u:goto L5f06c9;
case 6227677u:goto L5f06dd;
case 6227703u:goto L5f06f7;
case 6227731u:goto L5f0713;
case 6227744u:goto L5f0720;
case 6227791u:goto L5f074f;
case 6227793u:goto L5f0751;
case 6227807u:goto L5f075f;
case 6227809u:goto L5f0761;
case 6227827u:goto L5f0773;
case 6227843u:goto L5f0783;
case 6227846u:goto L5f0786;
case 6227850u:goto L5f078a;
case 6227856u:goto L5f0790;
case 6227887u:goto L5f07af;
case 6227915u:goto L5f07cb;
case 6227916u:goto L5f07cc;
case 6227928u:goto L5f07d8;
case 6227944u:goto L5f07e8;
case 6227949u:goto L5f07ed;
case 6227955u:goto L5f07f3;
default:goto out_flags;}
L5f0630:steps+=7;
r0=LD(u32,4,(228u+r6),6227504u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6227513u);r4=p;}
r3=1u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6227521u);r4=p;}
if(!zf)goto L5f0697;
L5f0644:steps+=16;
r1=LD(u32,4,(232u+r6),6227524u);
r0=LD(u32,4,(28u+r1),6227530u);
ST(u32,4,(248u+r6),r0,6227533u);
r2=LD(u32,4,(32u+r1),6227539u);
ST(u32,4,(252u+r6),r2,6227542u);
r7=LD(u32,4,(12u+r1),6227548u);
r0=LD(u32,4,(32u+r1),6227551u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6227556u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6227556u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(52u+r1),r3,6227558u);
ST(u32,4,(56u+r1),r3,6227561u);
ST(u32,4,(60u+r1),r3,6227564u);
ST(u32,4,(64u+r1),8u,6227567u);
ST(u32,4,(68u+r1),r3,6227574u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f067f;
L5f067d:steps+=1;
r2=r7;
L5f067f:steps+=4;
ST(u32,4,(72u+r1),r2,6227583u);
ST(u32,4,(256u+r6),r3,6227586u);
ST(u32,4,(260u+r6),0u,6227592u);
goto L5f07cc;
L5f0697:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f06a2;
L5f069d:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f06c9;
L5f06a2:steps+=11;
r0=LD(u32,4,(0u+r6),6227618u);
ST(u32,4,(20u+r0),26u,6227620u);
r1=LD(u32,4,(0u+r6),6227627u);
r2=LD(u32,4,(228u+r6),6227629u);
ST(u32,4,(24u+r1),r2,6227635u);
r0=LD(u32,4,(0u+r6),6227638u);
ST(u32,4,(28u+r0),4u,6227640u);
r1=LD(u32,4,(0u+r6),6227647u);
r2=LD(u32,4,(0u+r1),6227649u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6227651u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6227654u,6227652u);r4=p;pc=t;goto out;}
L5f06c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f06c9:steps+=6;
r1=LD(u32,4,(216u+r6),6227657u);
r0=LD(u32,4,(28u+r6),6227663u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6189616u,p=r4-4;ST(u32,4,p,6227677u,6227672u);r4=p;pc=t;goto out;}
L5f06dd:steps+=7;
r1=LD(u32,4,(220u+r6),6227677u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(248u+r6),r0,6227685u);
r0=LD(u32,4,(32u+r6),6227691u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6189616u,p=r4-4;ST(u32,4,p,6227703u,6227698u);r4=p;pc=t;goto out;}
L5f06f7:steps+=5;
{u32 x=LD(u32,4,(228u+r6),6227703u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(252u+r6),r0,6227709u);
ST(u32,4,(256u+r6),r7,6227715u);
ST(u32,4,(8u+r4),r7,6227721u);
if(((sf^of)|zf))goto L5f07cc;
L5f0713:steps+=4;
r0=(232u+r6);
ST(u32,4,(12u+r4),r0,6227737u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6227741u);r4=p;}
r7=r7;
L5f0720:steps+=16;
r1=LD(u32,4,(16u+r4),6227744u);
r1=LD(u32,4,(0u+r1),6227748u);
r7=LD(u32,4,(8u+r1),6227750u);
r0=LD(u32,4,(28u+r1),6227753u);
r2=(0u+(r7<<3));
r5=LD(u32,4,(12u+r1),6227763u);
ST(u32,4,(64u+r1),r2,6227766u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6227771u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6227771u;}LOAD_REGS;LOAD_FLAGS;
r3=r5;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(52u+r1),r7,6227778u);
ST(u32,4,(56u+r1),r5,6227781u);
ST(u32,4,(60u+r1),r3,6227784u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f0751;
L5f074f:steps+=1;
r2=r7;
L5f0751:steps+=6;
r0=LD(u32,4,(32u+r1),6227793u);
ST(u32,4,(68u+r1),r2,6227796u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6227801u;if(X->exec(X->cpu,1,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6227801u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f0761;
L5f075f:steps+=1;
r2=r5;
L5f0761:steps+=6;
ST(u32,4,(72u+r1),r2,6227809u);
r0=LD(u32,4,(256u+r6),6227812u);
r7=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f0786;
L5f0773:steps+=6;
r1=LD(u32,4,(0u+r6),6227827u);
ST(u32,4,(20u+r1),13u,6227829u);
r2=LD(u32,4,(0u+r6),6227836u);
r0=LD(u32,4,(0u+r2),6227838u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6227840u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6227843u,6227841u);r4=p;pc=t;goto out;}
L5f0783:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f0786:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f07af;
L5f078a:steps+=1;
r3=(0u+r3);
L5f0790:steps+=7;
r1=LD(u32,4,(256u+r6),6227856u);
r2=LD(u32,4,(12u+r4),6227862u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(260u+r6+(r1<<2)),r2,6227869u);
{u32 x=LD(u32,4,(256u+r6),6227876u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(256u+r6),z,6227876u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6227856u;goto out_flags;}goto L5f0790;}
L5f07af:steps+=6;
r0=LD(u32,4,(12u+r4),6227887u);
{u32 x=LD(u32,4,(16u+r4),6227891u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6227891u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(228u+r6),6227899u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6227905u);
if((sf^of)){if(steps>=X->end){pc=6227744u;goto out_flags;}goto L5f0720;}
L5f07cb:steps+=1;
{u32 x=LD(u32,4,r4,6227915u);r4+=4;r5=x;}
L5f07cc:steps+=5;
r1=LD(u32,4,(192u+r6),6227916u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6227924u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6227925u);r4+=4;r3=x;}
if(((sf^of)|zf))goto L5f07f3;
L5f07d8:steps+=4;
r0=LD(u32,4,(248u+r6),6227928u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f07ed;
L5f07e8:steps+=1;
r0=65535u;
L5f07ed:steps+=1;
ST(u32,4,(188u+r6),r0,6227949u);
L5f07f3:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6227958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f0800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6227968u:goto L5f0800;
case 6227992u:goto L5f0818;
case 6227997u:goto L5f081d;
case 6228002u:goto L5f0822;
case 6228018u:goto L5f0832;
case 6228026u:goto L5f083a;
case 6228031u:goto L5f083f;
case 6228036u:goto L5f0844;
case 6228045u:goto L5f084d;
case 6228054u:goto L5f0856;
case 6228063u:goto L5f085f;
case 6228074u:goto L5f086a;
case 6228083u:goto L5f0873;
case 6228088u:goto L5f0878;
case 6228093u:goto L5f087d;
case 6228106u:goto L5f088a;
case 6228119u:goto L5f0897;
case 6228128u:goto L5f08a0;
case 6228140u:goto L5f08ac;
case 6228143u:goto L5f08af;
case 6228155u:goto L5f08bb;
case 6228167u:goto L5f08c7;
case 6228180u:goto L5f08d4;
case 6228193u:goto L5f08e1;
case 6228205u:goto L5f08ed;
case 6228210u:goto L5f08f2;
case 6228215u:goto L5f08f7;
case 6228224u:goto L5f0900;
case 6228235u:goto L5f090b;
case 6228246u:goto L5f0916;
case 6228259u:goto L5f0923;
case 6228262u:goto L5f0926;
case 6228273u:goto L5f0931;
case 6228292u:goto L5f0944;
case 6228319u:goto L5f095f;
case 6228332u:goto L5f096c;
case 6228348u:goto L5f097c;
case 6228371u:goto L5f0993;
case 6228386u:goto L5f09a2;
default:goto out_flags;}
L5f0800:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6227968u);r4=p;}
r6=LD(u32,4,(8u+r4),6227969u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6227973u);r4=p;}
r7=LD(u32,4,(316u+r6),6227974u);
r0=LD(u32,4,(16u+r7),6227980u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5f08ed;
L5f0818:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5f083a;
L5f081d:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5f086a;
L5f0822:steps+=6;
r0=LD(u32,4,(0u+r6),6228002u);
ST(u32,4,(20u+r0),48u,6228004u);
r1=LD(u32,4,(0u+r6),6228011u);
r2=LD(u32,4,(0u+r1),6228013u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228015u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6228018u,6228016u);r4=p;pc=t;goto out;}
L5f0832:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5f097c;
L5f083a:steps+=1;
{u32 t=6227264u,p=r4-4;ST(u32,4,p,6228031u,6228026u);r4=p;pc=t;goto out;}
L5f083f:steps+=1;
{u32 t=6227504u,p=r4-4;ST(u32,4,p,6228036u,6228031u);r4=p;pc=t;goto out;}
L5f0844:steps+=2;
{u32 x=LD(u32,4,(300u+r6),6228036u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f08c7;
L5f084d:steps+=2;
{u32 x=LD(u32,4,(308u+r6),6228045u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f08c7;
L5f0856:steps+=2;
{u32 x=LD(u8,1,(177u+r6),6228054u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f08c7;
L5f085f:steps+=2;
{u32 x=LD(u32,4,(20u+r7),6228063u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r7),z,6228063u);}
ST(u32,4,(16u+r7),2u,6228067u);
L5f086a:steps+=2;
{u32 x=LD(u8,1,(178u+r6),6228074u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f087d;
L5f0873:steps+=1;
{u32 t=6227264u,p=r4-4;ST(u32,4,p,6228088u,6228083u);r4=p;pc=t;goto out;}
L5f0878:steps+=1;
{u32 t=6227504u,p=r4-4;ST(u32,4,p,6228093u,6228088u);r4=p;pc=t;goto out;}
L5f087d:steps+=5;
r0=LD(u32,4,(348u+r6),6228093u);
r1=LD(u32,4,(0u+r0),6228099u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6228101u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228103u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6228106u,6228104u);r4=p;pc=t;goto out;}
L5f088a:steps+=5;
r2=LD(u32,4,(328u+r6),6228106u);
r0=LD(u32,4,(0u+r2),6228112u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6228114u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228116u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6228119u,6228117u);r4=p;pc=t;goto out;}
L5f0897:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r7),6228122u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f08af;
L5f08a0:steps+=4;
r1=LD(u32,4,(332u+r6),6228128u);
r2=LD(u32,4,(4u+r1),6228134u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228137u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6228140u,6228138u);r4=p;pc=t;goto out;}
L5f08ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f08af:steps+=4;
r0=LD(u32,4,(332u+r6),6228143u);
r1=LD(u32,4,(8u+r0),6228149u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228152u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6228155u,6228153u);r4=p;pc=t;goto out;}
L5f08bb:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(12u+r7),0u,6228158u);
goto L5f097c;
L5f08c7:steps+=5;
r2=LD(u32,4,(348u+r6),6228167u);
r0=LD(u32,4,(0u+r2),6228173u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6228175u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228177u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6228180u,6228178u);r4=p;pc=t;goto out;}
L5f08d4:steps+=5;
r1=LD(u32,4,(328u+r6),6228180u);
r2=LD(u32,4,(0u+r1),6228186u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6228188u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228190u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6228193u,6228191u);r4=p;pc=t;goto out;}
L5f08e1:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(12u+r7),0u,6228196u);
goto L5f097c;
L5f08ed:steps+=1;
{u32 t=6227264u,p=r4-4;ST(u32,4,p,6228210u,6228205u);r4=p;pc=t;goto out;}
L5f08f2:steps+=1;
{u32 t=6227504u,p=r4-4;ST(u32,4,p,6228215u,6228210u);r4=p;pc=t;goto out;}
L5f08f7:steps+=2;
{u32 x=LD(u8,1,(176u+r6),6228215u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f0926;
L5f0900:steps+=4;
r0=LD(u32,4,(336u+r6),6228224u);
r1=LD(u32,4,(0u+r0),6228230u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228232u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6228235u,6228233u);r4=p;pc=t;goto out;}
L5f090b:steps+=4;
r2=LD(u32,4,(340u+r6),6228235u);
r0=LD(u32,4,(0u+r2),6228241u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228243u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6228246u,6228244u);r4=p;pc=t;goto out;}
L5f0916:steps+=5;
r1=LD(u32,4,(324u+r6),6228246u);
r2=LD(u32,4,(0u+r1),6228252u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6228254u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228256u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6228259u,6228257u);r4=p;pc=t;goto out;}
L5f0923:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f0926:steps+=4;
r0=LD(u32,4,(344u+r6),6228262u);
r1=LD(u32,4,(0u+r0),6228268u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228270u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6228273u,6228271u);r4=p;pc=t;goto out;}
L5f0931:steps+=6;
r0=LD(u8,1,(178u+r6),6228273u);
r2=LD(u32,4,(348u+r6),6228280u);
r1=LD(u32,4,(0u+r2),6228286u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6228288u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228289u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6228292u,6228290u);r4=p;pc=t;goto out;}
L5f0944:steps+=10;
r2=LD(u32,4,(328u+r6),6228292u);
r1=LD(u32,4,(0u+r2),6228298u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r7),6228302u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(((sf^of)|zf)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6228315u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228316u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6228319u,6228317u);r4=p;pc=t;goto out;}
L5f095f:steps+=5;
r2=LD(u32,4,(320u+r6),6228319u);
r0=LD(u32,4,(0u+r2),6228325u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6228327u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228329u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6228332u,6228330u);r4=p;pc=t;goto out;}
L5f096c:steps+=4;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(178u+r6),6228335u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(12u+r7),((r1>>0)&255u),6228345u);
L5f097c:steps+=8;
r2=LD(u32,4,(24u+r7),6228348u);
r0=LD(u32,4,(20u+r7),6228351u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(13u+r7),((r1>>0)&255u),6228362u);
{u32 x=LD(u32,4,(8u+r6),6228365u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f09a2;
L5f0993:steps+=5;
r2=LD(u32,4,(8u+r6),6228371u);
ST(u32,4,(12u+r2),r0,6228374u);
r0=LD(u32,4,(8u+r6),6228377u);
r1=LD(u32,4,(24u+r7),6228380u);
ST(u32,4,(16u+r0),r1,6228383u);
L5f09a2:steps+=3;
{u32 x=LD(u32,4,r4,6228386u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6228387u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6228388u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f09b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6228400u:goto L5f09b0;
case 6228427u:goto L5f09cb;
case 6228439u:goto L5f09d7;
default:goto out_flags;}
L5f09b0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228400u);r4=p;}
r6=LD(u32,4,(8u+r4),6228401u);
r0=LD(u32,4,(316u+r6),6228405u);
ST(u8,1,(12u+r0),0u,6228411u);
r1=LD(u32,4,(332u+r6),6228415u);
r2=LD(u32,4,(4u+r1),6228421u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228424u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6228427u,6228425u);r4=p;pc=t;goto out;}
L5f09cb:steps+=4;
r0=LD(u32,4,(332u+r6),6228427u);
r1=LD(u32,4,(8u+r0),6228433u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228436u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6228439u,6228437u);r4=p;pc=t;goto out;}
L5f09d7:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6228442u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6228443u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f09e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6228448u:goto L5f09e0;
case 6228472u:goto L5f09f8;
case 6228488u:goto L5f0a08;
case 6228492u:goto L5f0a0c;
case 6228496u:goto L5f0a10;
case 6228504u:goto L5f0a18;
case 6228516u:goto L5f0a24;
case 6228529u:goto L5f0a31;
case 6228545u:goto L5f0a41;
case 6228548u:goto L5f0a44;
default:goto out_flags;}
L5f09e0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228448u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6228449u);r4=p;}
r7=LD(u32,4,(12u+r4),6228450u);
r0=LD(u32,4,(348u+r7),6228454u);
r1=LD(u32,4,(8u+r0),6228460u);
r6=LD(u32,4,(316u+r7),6228463u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6228469u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6228472u,6228470u);r4=p;pc=t;goto out;}
L5f09f8:steps+=5;
r0=LD(u32,4,(16u+r6),6228472u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=1u;
if(zf)goto L5f0a31;
L5f0a08:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5f0a24;
L5f0a0c:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L5f0a44;
L5f0a10:steps+=2;
{u32 x=LD(u8,1,(178u+r7),6228496u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f0a41;
L5f0a18:steps+=6;
{u32 x=LD(u32,4,(28u+r6),6228504u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r6),z,6228504u);}
{u32 x=LD(u32,4,(20u+r6),6228507u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6228507u);}
{u32 x=LD(u32,4,r4,6228510u);r4+=4;r7=x;}
ST(u32,4,(16u+r6),r1,6228511u);
{u32 x=LD(u32,4,r4,6228514u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6228515u);r4+=4;goto out;}
L5f0a24:steps+=5;
{u32 x=LD(u32,4,(20u+r6),6228516u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6228516u);}
{u32 x=LD(u32,4,r4,6228519u);r4+=4;r7=x;}
ST(u32,4,(16u+r6),2u,6228520u);
{u32 x=LD(u32,4,r4,6228527u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6228528u);r4+=4;goto out;}
L5f0a31:steps+=3;
ST(u32,4,(16u+r6),2u,6228529u);
{u32 x=LD(u8,1,(178u+r7),6228536u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f0a44;
L5f0a41:steps+=1;
{u32 x=LD(u32,4,(28u+r6),6228545u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r6),z,6228545u);}
L5f0a44:steps+=4;
{u32 x=LD(u32,4,(20u+r6),6228548u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6228548u);}
{u32 x=LD(u32,4,r4,6228551u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6228552u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6228553u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f0a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6228560u:goto L5f0a50;
case 6228577u:goto L5f0a61;
case 6228618u:goto L5f0a8a;
case 6228626u:goto L5f0a92;
case 6228631u:goto L5f0a97;
case 6228633u:goto L5f0a99;
case 6228649u:goto L5f0aa9;
case 6228657u:goto L5f0ab1;
case 6228664u:goto L5f0ab8;
case 6228681u:goto L5f0ac9;
case 6228696u:goto L5f0ad8;
default:goto out_flags;}
L5f0a50:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6228560u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228561u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6228562u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r6),6228565u);
r1=LD(u32,4,(0u+r0),6228568u);
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6228570u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6228572u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228574u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6228577u,6228575u);r4=p;pc=t;goto out;}
L5f0a61:steps+=9;
r7=r0;
ST(u32,4,(316u+r6),r7,6228579u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),6227968u,6228590u);
ST(u32,4,(4u+r7),6228400u,6228596u);
ST(u32,4,(8u+r7),6228448u,6228603u);
ST(u8,1,(13u+r7),((r3>>0)&255u),6228610u);
{u32 t=6225776u,p=r4-4;ST(u32,4,p,6228618u,6228613u);r4=p;pc=t;goto out;}
L5f0a8a:steps+=2;
{u32 x=LD(u32,4,(172u+r6),6228618u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f0a99;
L5f0a92:steps+=1;
{u32 t=6226240u,p=r4-4;ST(u32,4,p,6228631u,6228626u);r4=p;pc=t;goto out;}
L5f0a97:steps+=1;
goto L5f0aa9;
L5f0a99:steps+=2;
ST(u8,1,(212u+r6),((r3>>0)&255u),6228633u);
ST(u32,4,(168u+r6),1u,6228639u);
L5f0aa9:steps+=2;
{u32 x=LD(u8,1,(212u+r6),6228649u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f0ab8;
L5f0ab1:steps+=1;
ST(u8,1,(178u+r6),1u,6228657u);
L5f0ab8:steps+=5;
ST(u32,4,(16u+r7),r3,6228664u);
ST(u32,4,(28u+r7),r3,6228667u);
ST(u32,4,(20u+r7),r3,6228670u);
{u32 x=LD(u8,1,(178u+r6),6228673u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f0ad8;
L5f0ac9:steps+=7;
r2=LD(u32,4,(168u+r6),6228681u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r7),r2,6228689u);
{u32 x=LD(u32,4,r4,6228692u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6228693u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6228694u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6228695u);r4+=4;goto out;}
L5f0ad8:steps+=6;
r0=LD(u32,4,(168u+r6),6228696u);
ST(u32,4,(24u+r7),r0,6228702u);
{u32 x=LD(u32,4,r4,6228705u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6228706u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6228707u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6228708u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f0af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6228720u:goto L5f0af0;
case 6228739u:goto L5f0b03;
case 6228760u:goto L5f0b18;
case 6228775u:goto L5f0b27;
case 6228778u:goto L5f0b2a;
default:goto out_flags;}
L5f0af0:steps+=4;
r0=LD(u32,4,(328u+r1),6228720u);
r2=1u;
{u32 x=LD(u32,4,(228u+r1),6228731u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5f0b2a;
L5f0b03:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228739u);r4=p;}
r6=LD(u32,4,(224u+r1),6228740u);
r1=LD(u32,4,(232u+r1),6228746u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r0),6228754u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6228757u);r4+=4;r6=x;}
if(!cf)goto L5f0b27;
L5f0b18:steps+=6;
r2=LD(u32,4,(12u+r1),6228760u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r0),r2,6228765u);
ST(u32,4,(12u+r0),r1,6228768u);
ST(u32,4,(16u+r0),r1,6228771u);
{pc=LD(u32,4,r4,6228774u);r4+=4;goto out;}
L5f0b27:steps+=1;
r2=LD(u32,4,(72u+r1),6228775u);
L5f0b2a:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r0),r2,6228780u);
ST(u32,4,(12u+r0),r1,6228783u);
ST(u32,4,(16u+r0),r1,6228786u);
{pc=LD(u32,4,r4,6228789u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f0b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6228800u:goto L5f0b40;
case 6228826u:goto L5f0b5a;
case 6228835u:goto L5f0b63;
case 6228840u:goto L5f0b68;
case 6228845u:goto L5f0b6d;
case 6228861u:goto L5f0b7d;
case 6228867u:goto L5f0b83;
case 6228873u:goto L5f0b89;
case 6228889u:goto L5f0b99;
case 6228892u:goto L5f0b9c;
case 6228902u:goto L5f0ba6;
case 6228908u:goto L5f0bac;
case 6228924u:goto L5f0bbc;
case 6228927u:goto L5f0bbf;
case 6228937u:goto L5f0bc9;
case 6228943u:goto L5f0bcf;
case 6228959u:goto L5f0bdf;
case 6228962u:goto L5f0be2;
default:goto out_flags;}
L5f0b40:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228800u);r4=p;}
r6=LD(u32,4,(8u+r4),6228801u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6228805u);r4=p;}
r7=LD(u32,4,(328u+r6),6228806u);
r1=r6;
ST(u32,4,(8u+r7),0u,6228814u);
{u32 t=6228720u,p=r4-4;ST(u32,4,p,6228826u,6228821u);r4=p;pc=t;goto out;}
L5f0b5a:steps+=3;
r0=LD(u32,4,(16u+r4),6228826u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5f0bc9;
L5f0b63:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5f0ba6;
L5f0b68:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5f0b83;
L5f0b6d:steps+=6;
r0=LD(u32,4,(0u+r6),6228845u);
ST(u32,4,(20u+r0),4u,6228847u);
r1=LD(u32,4,(0u+r6),6228854u);
r2=LD(u32,4,(0u+r1),6228856u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228858u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6228861u,6228859u);r4=p;pc=t;goto out;}
L5f0b7d:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6228864u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6228865u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6228866u);r4+=4;goto out;}
L5f0b83:steps+=2;
{u32 x=LD(u32,4,(64u+r7),6228867u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f0b9c;
L5f0b89:steps+=6;
r0=LD(u32,4,(0u+r6),6228873u);
ST(u32,4,(20u+r0),4u,6228875u);
r1=LD(u32,4,(0u+r6),6228882u);
r2=LD(u32,4,(0u+r1),6228884u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228886u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6228889u,6228887u);r4=p;pc=t;goto out;}
L5f0b99:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f0b9c:steps+=4;
ST(u32,4,(4u+r7),6229552u,6228892u);
{u32 x=LD(u32,4,r4,6228899u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6228900u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6228901u);r4+=4;goto out;}
L5f0ba6:steps+=2;
{u32 x=LD(u32,4,(64u+r7),6228902u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f0bbf;
L5f0bac:steps+=6;
r0=LD(u32,4,(0u+r6),6228908u);
ST(u32,4,(20u+r0),4u,6228910u);
r1=LD(u32,4,(0u+r6),6228917u);
r2=LD(u32,4,(0u+r1),6228919u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228921u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6228924u,6228922u);r4=p;pc=t;goto out;}
L5f0bbc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f0bbf:steps+=4;
ST(u32,4,(4u+r7),6230096u,6228927u);
{u32 x=LD(u32,4,r4,6228934u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6228935u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6228936u);r4+=4;goto out;}
L5f0bc9:steps+=2;
{u32 x=LD(u32,4,(64u+r7),6228937u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f0be2;
L5f0bcf:steps+=6;
r0=LD(u32,4,(0u+r6),6228943u);
ST(u32,4,(20u+r0),4u,6228945u);
r1=LD(u32,4,(0u+r6),6228952u);
r2=LD(u32,4,(0u+r1),6228954u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228956u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6228959u,6228957u);r4=p;pc=t;goto out;}
L5f0bdf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f0be2:steps+=4;
ST(u32,4,(4u+r7),6228976u,6228962u);
{u32 x=LD(u32,4,r4,6228969u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6228970u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6228971u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f0bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6228976u:goto L5f0bf0;
case 6229031u:goto L5f0c27;
case 6229042u:goto L5f0c32;
case 6229056u:goto L5f0c40;
case 6229060u:goto L5f0c44;
case 6229075u:goto L5f0c53;
case 6229093u:goto L5f0c65;
case 6229104u:goto L5f0c70;
case 6229112u:goto L5f0c78;
case 6229117u:goto L5f0c7d;
case 6229120u:goto L5f0c80;
case 6229168u:goto L5f0cb0;
case 6229171u:goto L5f0cb3;
case 6229180u:goto L5f0cbc;
case 6229195u:goto L5f0ccb;
case 6229207u:goto L5f0cd7;
case 6229218u:goto L5f0ce2;
case 6229222u:goto L5f0ce6;
case 6229246u:goto L5f0cfe;
case 6229252u:goto L5f0d04;
case 6229300u:goto L5f0d34;
case 6229310u:goto L5f0d3e;
case 6229327u:goto L5f0d4f;
case 6229336u:goto L5f0d58;
case 6229344u:goto L5f0d60;
case 6229374u:goto L5f0d7e;
case 6229404u:goto L5f0d9c;
case 6229446u:goto L5f0dc6;
case 6229448u:goto L5f0dc8;
case 6229464u:goto L5f0dd8;
case 6229471u:goto L5f0ddf;
case 6229488u:goto L5f0df0;
case 6229492u:goto L5f0df4;
case 6229515u:goto L5f0e0b;
case 6229520u:goto L5f0e10;
default:goto out_flags;}
L5f0bf0:steps+=17;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6228979u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6228980u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6228981u);r4=p;}
r6=LD(u32,4,(60u+r4),6228982u);
r0=LD(u32,4,(224u+r6),6228986u);
r3=LD(u32,4,(328u+r6),6228992u);
r1=LD(u32,4,(248u+r6),6228998u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,6229007u);
r0=LD(u32,4,(16u+r3),6229011u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r3),6229017u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6229020u);r4=p;}
ST(u32,4,(32u+r4),r1,6229021u);
ST(u32,4,(16u+r4),r0,6229025u);
if((sf^of))goto L5f0c44;
L5f0c27:steps+=3;
{u32 x=LD(u32,4,(8u+r3),6229031u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6229031u);}
r1=r6;
{u32 t=6228720u,p=r4-4;ST(u32,4,p,6229042u,6229037u);r4=p;pc=t;goto out;}
L5f0c32:steps+=7;
{u32 x=LD(u32,4,r4,6229042u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6229043u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6229044u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6229047u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6229051u);r4+=4;goto out;}
L5f0c40:steps+=1;
r1=LD(u32,4,(32u+r4),6229056u);
L5f0c44:steps+=4;
r5=LD(u32,4,(12u+r3),6229060u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r5,6229065u);
if(!(cf|zf))goto L5f0df4;
L5f0c53:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(228u+r6),6229077u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,6229083u);
if(((sf^of)|zf))goto L5f0dc8;
L5f0c65:steps+=3;
{u32 x=r6,y=(232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(48u+r4),r6,6229099u);

L5f0c70:steps+=3;
{u32 x=r5,y=(LD(u32,4,(32u+r4),6229104u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r6),6229108u);
if(!cf)goto L5f0c7d;
L5f0c78:steps+=2;
r5=LD(u32,4,(52u+r6),6229112u);
goto L5f0c80;
L5f0c7d:steps+=1;
r5=LD(u32,4,(68u+r6),6229117u);
L5f0c80:steps+=12;
r0=LD(u32,4,(64u+r6),6229120u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),6229123u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(56u+r4),r0,6229128u);
r0=LD(u32,4,(16u+r4),6229132u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r6),6229142u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r5,6229146u);
ST(u32,4,(24u+r4),r0,6229150u);
ST(u32,4,(28u+r4),0u,6229154u);
if(((sf^of)|zf))goto L5f0d9c;
L5f0cb0:steps+=1;
r0=LD(u32,4,(52u+r6),6229168u);
L5f0cb3:steps+=3;
r1=LD(u32,4,(52u+r4),6229171u);
{u32 x=LD(u32,4,(8u+r3),6229175u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5f0d04;
L5f0cbc:steps+=5;
r2=LD(u32,4,(28u+r4),6229180u);
r1=LD(u32,4,(16u+r4),6229184u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(72u+r6),6229190u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f0d04;
L5f0ccb:steps+=3;
r1=LD(u32,4,(24u+r3+(r7<<2)),6229195u);
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 t=6189744u,p=r4-4;ST(u32,4,p,6229207u,6229202u);r4=p;pc=t;goto out;}
L5f0cd7:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r6),6229209u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f0d7e;
L5f0ce2:steps+=1;
r1=(24u+r3+(r7<<2));
L5f0ce6:steps+=8;
r2=LD(u32,4,(20u+r3+(r7<<2)),6229222u);
r5=LD(u32,4,(0u+r1),6229226u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r2),6229228u)))<<0)&65535u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r5),((r2>>0)&65535u),6229234u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(52u+r6),6229241u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6229222u;goto out_flags;}goto L5f0ce6;}
L5f0cfe:steps+=2;
r5=LD(u32,4,(36u+r4),6229246u);
goto L5f0d7e;
L5f0d04:steps+=18;
r0=LD(u32,4,(64u+r4),6229252u);
r1=LD(u32,4,(344u+r0),6229256u);
r2=LD(u32,4,(56u+r4),6229262u);
r0=LD(u32,4,(24u+r4),6229266u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6229270u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6229271u);r4=p;}
r2=LD(u32,4,(24u+r3+(r7<<2)),6229272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6229276u);r4=p;}
r0=LD(u32,4,(4u+r6),6229277u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6229280u);r4=p;}
r2=LD(u32,4,(84u+r4),6229281u);
r0=LD(u32,4,(0u+r2+(r0<<2)),6229285u);
r2=LD(u32,4,(80u+r4),6229288u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6229292u);r4=p;}
r0=LD(u32,4,(4u+r1),6229293u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6229296u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6229297u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6229300u,6229298u);r4=p;pc=t;goto out;}
L5f0d34:steps+=4;
r0=LD(u32,4,(52u+r6),6229300u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f0d7e;
L5f0d3e:steps+=5;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+r7+(r5<<0));
r1=LD(u32,4,(24u+r3+(r1<<2)),6229315u);
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 t=6189744u,p=r4-4;ST(u32,4,p,6229327u,6229322u);r4=p;pc=t;goto out;}
L5f0d4f:steps+=3;
{u32 x=r5,y=(LD(u32,4,(52u+r6),6229327u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r5,6229330u);
if(!(sf^of))goto L5f0d7e;
L5f0d58:steps+=3;
r2=(0u+r7+(r5<<0));
r0=(24u+r3+(r2<<2));

L5f0d60:steps+=10;
r1=LD(u32,4,(4294967292u+r0),6229344u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(0u+r1),6229347u)))<<0)&65535u);
r2=LD(u32,4,(0u+r0),6229350u);
ST(u16,2,(0u+r2),((r1>>0)&65535u),6229352u);
r1=LD(u32,4,(40u+r4),6229355u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(52u+r6),6229365u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,6229368u);
if((sf^of)){if(steps>=X->end){pc=6229344u;goto out_flags;}goto L5f0d60;}
L5f0d7e:steps+=8;
r1=LD(u32,4,(28u+r4),6229374u);
r0=LD(u32,4,(52u+r6),6229378u);
{u32 x=LD(u32,4,(24u+r4),6229381u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6229381u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r6),6229391u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,6229394u);
if((sf^of)){if(steps>=X->end){pc=6229171u;goto out_flags;}goto L5f0cb3;}
L5f0d9c:steps+=10;
r0=LD(u32,4,(44u+r4),6229404u);
r6=LD(u32,4,(48u+r4),6229408u);
r2=LD(u32,4,(64u+r4),6229412u);
r5=LD(u32,4,(20u+r4),6229416u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(228u+r2),6229426u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,6229432u);
ST(u32,4,(48u+r4),r6,6229436u);
if((sf^of)){if(steps>=X->end){pc=6229104u;goto out_flags;}goto L5f0c70;}
L5f0dc6:steps+=1;
r6=r2;
L5f0dc8:steps+=6;
r1=LD(u32,4,(348u+r6),6229448u);
r2=LD(u32,4,(4u+r1),6229454u);
r0=(24u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6229460u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6229461u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6229464u,6229462u);r4=p;pc=t;goto out;}
L5f0dd8:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f0e10;
L5f0ddf:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(32u+r4),6229474u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r5,6229478u);
if((cf|zf)){if(steps>=X->end){pc=6229075u;goto out_flags;}goto L5f0c53;}
L5f0df0:steps+=1;
r0=LD(u32,4,(16u+r4),6229488u);
L5f0df4:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r3),0u,6229495u);
{u32 x=r0,y=(LD(u32,4,(20u+r3),6229502u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6229505u);
if((sf^of)){if(steps>=X->end){pc=6229056u;goto out_flags;}goto L5f0c40;}
L5f0e0b:steps+=1;
{if(steps>=X->end){pc=6229031u;goto out_flags;}goto L5f0c27;}
L5f0e10:steps+=10;
r0=LD(u32,4,(16u+r4),6229520u);
{u32 x=LD(u32,4,r4,6229524u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6229525u);r4+=4;r6=x;}
ST(u32,4,(12u+r3),r5,6229526u);
ST(u32,4,(16u+r3),r0,6229529u);
{u32 x=LD(u32,4,r4,6229532u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6229535u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6229539u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f0e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6229552u:goto L5f0e30;
case 6229610u:goto L5f0e6a;
case 6229632u:goto L5f0e80;
case 6229640u:goto L5f0e88;
case 6229669u:goto L5f0ea5;
case 6229683u:goto L5f0eb3;
case 6229692u:goto L5f0ebc;
case 6229710u:goto L5f0ece;
case 6229714u:goto L5f0ed2;
case 6229736u:goto L5f0ee8;
case 6229740u:goto L5f0eec;
case 6229748u:goto L5f0ef4;
case 6229760u:goto L5f0f00;
case 6229803u:goto L5f0f2b;
case 6229810u:goto L5f0f32;
case 6229829u:goto L5f0f45;
case 6229837u:goto L5f0f4d;
case 6229840u:goto L5f0f50;
case 6229854u:goto L5f0f5e;
case 6229867u:goto L5f0f6b;
case 6229871u:goto L5f0f6f;
case 6229888u:goto L5f0f80;
case 6229913u:goto L5f0f99;
case 6229922u:goto L5f0fa2;
case 6229926u:goto L5f0fa6;
case 6229944u:goto L5f0fb8;
case 6229952u:goto L5f0fc0;
case 6229968u:goto L5f0fd0;
case 6229981u:goto L5f0fdd;
case 6229984u:goto L5f0fe0;
case 6229997u:goto L5f0fed;
case 6230008u:goto L5f0ff8;
case 6230012u:goto L5f0ffc;
case 6230020u:goto L5f1004;
case 6230066u:goto L5f1032;
case 6230067u:goto L5f1033;
default:goto out_flags;}
L5f0e30:steps+=15;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(48u+r4),6229555u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6229559u);r4=p;}
r3=LD(u32,4,(224u+r0),6229560u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6229566u);r4=p;}
r6=LD(u32,4,(68u+r0),6229567u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6229570u);r4=p;}
r7=LD(u32,4,(328u+r0),6229571u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(60u+r0),6229580u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r7,6229584u);
ST(u32,4,(36u+r4),r3,6229588u);
ST(u32,4,(44u+r4),0u,6229592u);
ST(u32,4,(16u+r4),r6,6229600u);
if(((sf^of)|zf))goto L5f1033;
L5f0e6a:steps+=6;
r1=LD(u32,4,(64u+r4),6229610u);
r2=(64u+r7);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6229617u);r4=p;}
ST(u32,4,(36u+r4),r1,6229618u);
ST(u32,4,(32u+r4),r2,6229622u);
goto L5f0e88;
L5f0e80:steps+=2;
r7=LD(u32,4,(44u+r4),6229632u);
r3=LD(u32,4,(40u+r4),6229636u);
L5f0e88:steps+=13;
r1=LD(u32,4,(12u+r6),6229640u);
r5=LD(u32,4,(8u+r7),6229643u);
r2=LD(u32,4,(4u+r0),6229646u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r2=LD(u32,4,(32u+r2),6229652u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6229655u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6229657u);r4=p;}
r1=LD(u32,4,(40u+r4),6229658u);
r1=LD(u32,4,(0u+r1),6229662u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6229664u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6229665u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6229666u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6229669u,6229667u);r4=p;pc=t;goto out;}
L5f0ea5:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r7),6229672u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
ST(u32,4,(24u+r4),r1,6229677u);
if(!cf)goto L5f0ebc;
L5f0eb3:steps+=3;
r0=LD(u32,4,(12u+r6),6229683u);
ST(u32,4,(16u+r4),r0,6229686u);
goto L5f0ed2;
L5f0ebc:steps+=7;
r7=LD(u32,4,(12u+r6),6229692u);
r0=LD(u32,4,(32u+r6),6229695u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6229700u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6229700u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,6229704u);
if(!zf)goto L5f0ed2;
L5f0ece:steps+=1;
ST(u32,4,(16u+r4),r7,6229710u);
L5f0ed2:steps+=9;
r3=LD(u32,4,(28u+r6),6229714u);
r5=LD(u32,4,(8u+r6),6229717u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6229724u;if(X->exec(X->cpu,1,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6229724u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(28u+r4),r5,6229726u);
r7=r2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f0eec;
L5f0ee8:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=r5;
L5f0eec:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(16u+r4),6229742u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f0f6f;
L5f0ef4:steps+=1;
goto L5f0f00;
L5f0f00:steps+=16;
r6=LD(u32,4,(0u+r1+(r5<<2)),6229760u);
r0=LD(u32,4,(64u+r4),6229763u);
r1=LD(u32,4,(344u+r0),6229767u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6229773u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6229774u);r4=p;}
r2=(0u+(r5<<3));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6229783u);r4=p;}
r2=LD(u32,4,(48u+r4),6229784u);
r2=LD(u32,4,(0u+r2),6229788u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6229790u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6229791u);r4=p;}
r2=LD(u32,4,(40u+r4),6229792u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6229796u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6229797u);r4=p;}
r0=LD(u32,4,(4u+r1),6229798u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6229803u,6229801u);r4=p;pc=t;goto out;}
L5f0f2b:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f0f5e;
L5f0f32:steps+=7;
r1=r3;
{u32 k=(7u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r7;
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r6;
{u32 t=6189744u,p=r4-4;ST(u32,4,p,6229829u,6229824u);r4=p;pc=t;goto out;}
L5f0f45:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u16,2,(4294967168u+r6),6229831u);
if(((sf^of)|zf))goto L5f0f5e;
L5f0f4d:steps+=2;
r0=r7;

L5f0f50:steps+=4;
ST(u16,2,(0u+r6),((r1>>0)&65535u),6229840u);
{u32 x=r6,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6229840u;goto out_flags;}goto L5f0f50;}
L5f0f5e:steps+=4;
r1=LD(u32,4,(24u+r4),6229854u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(16u+r4),6229861u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6229760u;goto out_flags;}goto L5f0f00;}
L5f0f6b:steps+=1;
r6=LD(u32,4,(20u+r4),6229867u);
L5f0f6f:steps+=4;
r2=LD(u32,4,(40u+r4),6229871u);
r0=LD(u32,4,(44u+r4),6229875u);
{u32 x=LD(u32,4,(8u+r0),6229879u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f1004;
L5f0f80:steps+=9;
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6229894u;if(X->exec(X->cpu,1,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6229894u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r4),r0,6229898u);
r0=LD(u32,4,(16u+r4),6229902u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6229906u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!(sf^of))goto L5f1004;
L5f0f99:steps+=3;
{u32 k=(7u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(52u+r4),r3,6229916u);
goto L5f0fa6;
L5f0fa2:steps+=1;
r1=LD(u32,4,(24u+r4),6229922u);
L5f0fa6:steps+=5;
r7=LD(u32,4,(0u+r1+(r5<<2)),6229926u);
r3=LD(u32,4,(4294967292u+r1+(r5<<2)),6229929u);
r0=LD(u32,4,(52u+r4),6229933u);
r1=r7;
{u32 t=6189744u,p=r4-4;ST(u32,4,p,6229944u,6229939u);r4=p;pc=t;goto out;}
L5f0fb8:steps+=3;
r0=LD(u32,4,(56u+r4),6229944u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5f0ffc;
L5f0fc0:steps+=4;
r2=LD(u32,4,(28u+r4),6229952u);
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(16u+r4),r0,6229959u);
goto L5f0fd0;
L5f0fd0:steps+=4;
r1=LD(u32,4,(28u+r4),6229968u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u16,2,(4294967168u+r2+(r3<<0)),6229974u);
if(((sf^of)|zf))goto L5f0fed;
L5f0fdd:steps+=2;
r0=r7;

L5f0fe0:steps+=4;
ST(u16,2,(0u+r0),((r6>>0)&65535u),6229984u);
{u32 x=r0,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6229984u;goto out_flags;}goto L5f0fe0;}
L5f0fed:steps+=4;
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r4),6230001u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6230001u);}
if(!zf){if(steps>=X->end){pc=6229968u;goto out_flags;}goto L5f0fd0;}
L5f0ff8:steps+=1;
r6=LD(u32,4,(20u+r4),6230008u);
L5f0ffc:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(12u+r6),6230015u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6229922u;goto out_flags;}goto L5f0fa2;}
L5f1004:steps+=12;
r0=LD(u32,4,(48u+r4),6230020u);
r1=4u;
{u32 x=LD(u32,4,(32u+r4),6230029u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6230029u);}
{u32 x=LD(u32,4,(36u+r4),6230033u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6230033u);}
r1=LD(u32,4,(64u+r4),6230037u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(60u+r1),6230047u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,6230050u);
ST(u32,4,(20u+r4),r6,6230054u);
r0=r1;
if((sf^of)){if(steps>=X->end){pc=6229632u;goto out_flags;}goto L5f0e80;}
L5f1032:steps+=1;
{u32 x=LD(u32,4,r4,6230066u);r4+=4;r5=x;}
L5f1033:steps+=6;
{u32 x=LD(u32,4,r4,6230067u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6230068u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6230069u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r4),r0,6230073u);
{pc=6230096u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f1050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6230096u:goto L5f1050;
case 6230127u:goto L5f106f;
case 6230144u:goto L5f1080;
case 6230180u:goto L5f10a4;
case 6230203u:goto L5f10bb;
case 6230219u:goto L5f10cb;
case 6230224u:goto L5f10d0;
case 6230243u:goto L5f10e3;
case 6230263u:goto L5f10f7;
case 6230273u:goto L5f1101;
case 6230303u:goto L5f111f;
case 6230320u:goto L5f1130;
case 6230333u:goto L5f113d;
case 6230341u:goto L5f1145;
case 6230364u:goto L5f115c;
case 6230383u:goto L5f116f;
case 6230395u:goto L5f117b;
case 6230419u:goto L5f1193;
case 6230423u:goto L5f1197;
case 6230439u:goto L5f11a7;
case 6230446u:goto L5f11ae;
case 6230469u:goto L5f11c5;
case 6230492u:goto L5f11dc;
case 6230503u:goto L5f11e7;
case 6230513u:goto L5f11f1;
default:goto out_flags;}
L5f1050:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6230099u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6230100u);r4=p;}
r5=LD(u32,4,(56u+r4),6230101u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6230105u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6230106u);r4=p;}
r7=LD(u32,4,(328u+r5),6230107u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(228u+r5),6230115u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r7,6230121u);
if(((sf^of)|zf))goto L5f10bb;
L5f106f:steps+=3;
r0=(232u+r5);
ST(u32,4,(16u+r4),r0,6230133u);
r4=(0u+r4);
L5f1080:steps+=15;
r1=LD(u32,4,(16u+r4),6230144u);
r0=LD(u32,4,(0u+r1),6230148u);
r1=LD(u32,4,(12u+r0),6230150u);
r3=LD(u32,4,(8u+r7),6230153u);
r0=LD(u32,4,(4u+r0),6230156u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=LD(u32,4,(4u+r5),6230162u);
r2=LD(u32,4,(32u+r2),6230165u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6230168u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6230170u);r4=p;}
r1=LD(u32,4,(64u+r7+(r0<<2)),6230171u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6230175u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6230176u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6230177u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6230180u,6230178u);r4=p;pc=t;goto out;}
L5f10a4:steps+=6;
{u32 x=LD(u32,4,(36u+r4),6230180u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6230180u);}
ST(u32,4,(64u+r4+(r6<<2)),r0,6230185u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(228u+r5),6230195u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6230144u;goto out_flags;}goto L5f1080;}
L5f10bb:steps+=4;
r6=LD(u32,4,(16u+r7),6230203u);
{u32 x=r6,y=(LD(u32,4,(20u+r7),6230206u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,6230209u);
if(!(sf^of))goto L5f11dc;
L5f10cb:steps+=1;
goto L5f10d0;
L5f10d0:steps+=4;
r0=LD(u32,4,(12u+r7),6230224u);
{u32 x=r0,y=(LD(u32,4,(248u+r5),6230227u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6230233u);
if(!cf)goto L5f11c5;
L5f10e3:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(228u+r5),6230247u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,6230253u);
if(((sf^of)|zf))goto L5f1197;
L5f10f7:steps+=2;
r0=(232u+r5);
ST(u32,4,(20u+r4),r0,6230269u);
L5f1101:steps+=8;
r1=LD(u32,4,(20u+r4),6230273u);
r7=LD(u32,4,(0u+r1),6230277u);
r1=LD(u32,4,(52u+r7),6230279u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),6230284u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,(56u+r7),6230289u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,6230293u);
if(((sf^of)|zf))goto L5f117b;
L5f111f:steps+=5;
r2=LD(u32,4,(44u+r4+(r2<<2)),6230303u);
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(40u+r4),r0,6230310u);
r5=(0u+r2+(r6<<2));
r1=(0u+r1);
L5f1130:steps+=5;
r0=LD(u32,4,(0u+r5),6230320u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),6230323u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f115c;
L5f113d:steps+=2;
r1=LD(u32,4,(32u+r4),6230333u);
r6=(24u+r1+(r3<<2));
L5f1145:steps+=8;
ST(u32,4,(0u+r6),r0,6230341u);
r1=LD(u32,4,(52u+r7),6230343u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6230341u;goto out_flags;}goto L5f1145;}
L5f115c:steps+=6;
r0=LD(u32,4,(24u+r4),6230364u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(56u+r7),6230374u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6230377u);
if((sf^of)){if(steps>=X->end){pc=6230320u;goto out_flags;}goto L5f1130;}
L5f116f:steps+=3;
r5=LD(u32,4,(64u+r4),6230383u);
r2=LD(u32,4,(28u+r4),6230387u);
r6=LD(u32,4,(36u+r4),6230391u);
L5f117b:steps+=5;
{u32 x=LD(u32,4,(20u+r4),6230395u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6230395u);}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(228u+r5),6230403u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,6230409u);
if((sf^of)){if(steps>=X->end){pc=6230273u;goto out_flags;}goto L5f1101;}
L5f1193:steps+=1;
r7=LD(u32,4,(32u+r4),6230419u);
L5f1197:steps+=6;
r2=LD(u32,4,(348u+r5),6230423u);
r0=(24u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6230432u);r4=p;}
r0=LD(u32,4,(4u+r2),6230433u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6230436u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6230439u,6230437u);r4=p;pc=t;goto out;}
L5f11a7:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f11f1;
L5f11ae:steps+=5;
r0=LD(u32,4,(16u+r4),6230446u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(248u+r5),6230453u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6230459u);
if(cf){if(steps>=X->end){pc=6230243u;goto out_flags;}goto L5f10e3;}
L5f11c5:steps+=5;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r7),0u,6230472u);
{u32 x=r6,y=(LD(u32,4,(20u+r7),6230479u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r6,6230482u);
if((sf^of)){if(steps>=X->end){pc=6230224u;goto out_flags;}goto L5f10d0;}
L5f11dc:steps+=3;
{u32 x=LD(u32,4,(8u+r7),6230492u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6230492u);}
r1=r5;
{u32 t=6228720u,p=r4-4;ST(u32,4,p,6230503u,6230498u);r4=p;pc=t;goto out;}
L5f11e7:steps+=7;
{u32 x=LD(u32,4,r4,6230503u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6230504u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6230505u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6230508u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6230512u);r4+=4;goto out;}
L5f11f1:steps+=10;
r1=LD(u32,4,(16u+r4),6230513u);
ST(u32,4,(16u+r7),r6,6230517u);
ST(u32,4,(12u+r7),r1,6230520u);
{u32 x=LD(u32,4,r4,6230523u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6230524u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6230525u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6230528u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6230532u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f1210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6230544u:goto L5f1210;
case 6230558u:goto L5f121e;
case 6230582u:goto L5f1236;
case 6230600u:goto L5f1248;
case 6230608u:goto L5f1250;
case 6230619u:goto L5f125b;
case 6230631u:goto L5f1267;
case 6230645u:goto L5f1275;
case 6230673u:goto L5f1291;
case 6230674u:goto L5f1292;
case 6230678u:goto L5f1296;
case 6230694u:goto L5f12a6;
default:goto out_flags;}
L5f1210:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6230544u);r4=p;}
r0=LD(u32,4,(4u+r3),6230545u);
r1=LD(u32,4,(0u+r0),6230548u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6230550u);r4=p;}
{u32 x=104u,p=r4-4;ST(u32,4,p,x,6230551u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6230553u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6230555u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6230558u,6230556u);r4=p;pc=t;goto out;}
L5f121e:steps+=6;
r6=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(12u+r4),6230563u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(328u+r3),r6,6230568u);
ST(u32,4,(0u+r6),6228800u,6230574u);
if(zf)goto L5f1296;
L5f1236:steps+=5;
{u32 x=LD(u32,4,(60u+r3),6230582u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6230586u);r4=p;}
r7=LD(u32,4,(68u+r3),6230587u);
ST(u32,4,(16u+r4),0u,6230590u);
if(((sf^of)|zf))goto L5f1292;
L5f1248:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6230600u);r4=p;}
{u32 x=r7,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=(64u+r6);

L5f1250:steps+=4;
r6=LD(u32,4,(0u+r7),6230608u);
r0=LD(u32,4,(20u+r7),6230610u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6230613u);r4=p;}
{u32 t=6189632u,p=r4-4;ST(u32,4,p,6230619u,6230614u);r4=p;pc=t;goto out;}
L5f125b:steps+=4;
r6=LD(u32,4,(4294967292u+r7),6230619u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6230622u);r4=p;}
r0=LD(u32,4,(16u+r7),6230623u);
{u32 t=6189632u,p=r4-4;ST(u32,4,p,6230631u,6230626u);r4=p;pc=t;goto out;}
L5f1267:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6230631u);r4=p;}
r0=LD(u32,4,(4u+r3),6230632u);
r2=LD(u32,4,(20u+r0),6230635u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6230638u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6230640u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6230642u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6230645u,6230643u);r4=p;pc=t;goto out;}
L5f1275:steps+=9;
ST(u32,4,(0u+r5),r0,6230645u);
r0=LD(u32,4,(44u+r4),6230648u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(60u+r3),6230664u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6230667u);
if((sf^of)){if(steps>=X->end){pc=6230608u;goto out_flags;}goto L5f1250;}
L5f1291:steps+=1;
{u32 x=LD(u32,4,r4,6230673u);r4+=4;r5=x;}
L5f1292:steps+=4;
{u32 x=LD(u32,4,r4,6230674u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6230675u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6230676u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6230677u);r4+=4;goto out;}
L5f1296:steps+=6;
r0=LD(u32,4,(4u+r3),6230678u);
r1=LD(u32,4,(4u+r0),6230681u);
{u32 x=1280u,p=r4-4;ST(u32,4,p,x,6230684u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6230689u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6230691u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6230694u,6230692u);r4=p;pc=t;goto out;}
L5f12a6:steps+=24;
r2=(128u+r0);
ST(u32,4,(28u+r6),r2,6230700u);
r1=(256u+r0);
ST(u32,4,(32u+r6),r1,6230709u);
r2=(384u+r0);
r1=(512u+r0);
ST(u32,4,(36u+r6),r2,6230724u);
ST(u32,4,(40u+r6),r1,6230727u);
r2=(640u+r0);
r1=(768u+r0);
ST(u32,4,(44u+r6),r2,6230742u);
ST(u32,4,(48u+r6),r1,6230745u);
ST(u32,4,(24u+r6),r0,6230748u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(896u+r0);
r1=(1024u+r0);
{u32 x=r0,y=(1152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r6),r2,6230771u);
ST(u32,4,(56u+r6),r1,6230774u);
ST(u32,4,(60u+r6),r0,6230777u);
ST(u32,4,(64u+r6),0u,6230780u);
{u32 x=LD(u32,4,r4,6230787u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6230788u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6230789u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f1310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6230800u:goto L5f1310;
case 6230819u:goto L5f1323;
case 6230835u:goto L5f1333;
case 6230838u:goto L5f1336;
default:goto out_flags;}
L5f1310:steps+=6;
{u32 x=LD(u32,4,(8u+r4),6230800u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6230805u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6230806u);r4=p;}
r7=LD(u32,4,(12u+r4),6230807u);
r6=LD(u32,4,(324u+r7),6230811u);
if(zf)goto L5f1336;
L5f1323:steps+=6;
r0=LD(u32,4,(0u+r7),6230819u);
ST(u32,4,(20u+r0),4u,6230821u);
r1=LD(u32,4,(0u+r7),6230828u);
r2=LD(u32,4,(0u+r1),6230830u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6230832u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6230835u,6230833u);r4=p;pc=t;goto out;}
L5f1333:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f1336:steps+=10;
r0=LD(u32,4,(32u+r7),6230838u);
ST(u32,4,(48u+r6),r0,6230841u);
ST(u32,4,(52u+r6),0u,6230844u);
ST(u32,4,(56u+r6),0u,6230851u);
r1=LD(u32,4,(220u+r7),6230858u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6230866u);r4+=4;r7=x;}
ST(u32,4,(60u+r6),r1,6230867u);
{u32 x=LD(u32,4,r4,6230870u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6230871u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f1360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6230880u:goto L5f1360;
case 6230887u:goto L5f1367;
case 6230896u:goto L5f1370;
case 6230915u:goto L5f1383;
case 6230925u:goto L5f138d;
case 6230926u:goto L5f138e;
default:goto out_flags;}
L5f1360:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6230880u);r4=p;}
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f138e;
L5f1367:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6230887u);r4=p;}
r5=(4294967295u+r6);
goto L5f1370;
L5f1370:steps+=8;
r0=LD(u32,4,(12u+r4),6230896u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6230900u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6230901u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6230903u);r4=p;}
r2=r6;
r0=r5;
r1=r7;
{u32 t=6189648u,p=r4-4;ST(u32,4,p,6230915u,6230910u);r4=p;pc=t;goto out;}
L5f1383:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6230896u;goto out_flags;}goto L5f1370;}
L5f138d:steps+=1;
{u32 x=LD(u32,4,r4,6230925u);r4+=4;r5=x;}
L5f138e:steps+=2;
{u32 x=LD(u32,4,r4,6230926u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6230927u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f1390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6230928u:goto L5f1390;
case 6230957u:goto L5f13ad;
case 6230960u:goto L5f13b0;
case 6230976u:goto L5f13c0;
case 6231001u:goto L5f13d9;
case 6231003u:goto L5f13db;
case 6231032u:goto L5f13f8;
case 6231052u:goto L5f140c;
case 6231060u:goto L5f1414;
case 6231074u:goto L5f1422;
case 6231088u:goto L5f1430;
case 6231112u:goto L5f1448;
case 6231136u:goto L5f1460;
case 6231140u:goto L5f1464;
case 6231149u:goto L5f146d;
case 6231160u:goto L5f1478;
case 6231186u:goto L5f1492;
case 6231199u:goto L5f149f;
case 6231205u:goto L5f14a5;
case 6231213u:goto L5f14ad;
case 6231229u:goto L5f14bd;
case 6231235u:goto L5f14c3;
case 6231245u:goto L5f14cd;
case 6231254u:goto L5f14d6;
case 6231258u:goto L5f14da;
case 6231294u:goto L5f14fe;
case 6231314u:goto L5f1512;
case 6231320u:goto L5f1518;
case 6231322u:goto L5f151a;
default:goto out_flags;}
L5f1390:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6230928u);r4=p;}
r0=LD(u32,4,(16u+r4),6230929u);
r1=LD(u32,4,(0u+r0),6230933u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),6230935u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6230939u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6230940u);r4=p;}
r6=LD(u32,4,(16u+r4),6230941u);
r5=LD(u32,4,(324u+r6),6230945u);
if(!cf)goto L5f151a;
L5f13ad:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6230957u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6230958u);r4=p;}

L5f13b0:steps+=4;
r7=LD(u32,4,(44u+r4),6230960u);
r2=LD(u32,4,(48u+r4),6230964u);
{u32 x=LD(u32,4,(0u+r7),6230968u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f1518;
L5f13c0:steps+=8;
r0=LD(u32,4,(32u+r4),6230976u);
r1=LD(u32,4,(0u+r0),6230980u);
r3=LD(u32,4,(220u+r6),6230982u);
r0=LD(u32,4,(36u+r4),6230988u);
{u32 x=r3,y=(LD(u32,4,(52u+r5),6230992u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5f13db;
L5f13d9:steps+=1;
r3=r0;
L5f13db:steps+=12;
r0=LD(u32,4,(52u+r5),6231003u);
r2=LD(u32,4,(336u+r6),6231006u);
r2=LD(u32,4,(4u+r2),6231012u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6231015u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6231016u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6231020u);r4=p;}
r0=LD(u32,4,(40u+r4),6231021u);
r1=(0u+r0+(r1<<2));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6231028u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6231029u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6231032u,6231030u);r4=p;pc=t;goto out;}
L5f13f8:steps+=7;
r0=LD(u32,4,(52u+r4),6231032u);
{u32 x=LD(u32,4,(0u+r0),6231036u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6231036u);}
{u32 x=LD(u32,4,(52u+r5),6231038u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r5),z,6231038u);}
r0=LD(u32,4,(52u+r5),6231041u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r5),6231047u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r5),z,6231047u);}
if(!zf)goto L5f146d;
L5f140c:steps+=2;
{u32 x=r0,y=(LD(u32,4,(220u+r6),6231052u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f146d;
L5f1414:steps+=3;
{u32 x=LD(u32,4,(60u+r6),6231060u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,6231064u);
if(((sf^of)|zf))goto L5f1464;
L5f1422:steps+=3;
r0=(8u+r5);
ST(u32,4,(24u+r4),r0,6231077u);
r4=(0u+r4);
L5f1430:steps+=7;
r0=LD(u32,4,(28u+r6),6231088u);
r1=LD(u32,4,(24u+r4),6231091u);
r3=LD(u32,4,(220u+r6),6231095u);
r7=LD(u32,4,(0u+r1),6231101u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6231103u);r4=p;}
r0=LD(u32,4,(52u+r5),6231104u);
{u32 t=6230880u,p=r4-4;ST(u32,4,p,6231112u,6231107u);r4=p;pc=t;goto out;}
L5f1448:steps+=7;
r0=LD(u32,4,(20u+r4),6231112u);
{u32 x=LD(u32,4,(28u+r4),6231116u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6231116u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(60u+r6),6231127u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6231130u);
if((sf^of)){if(steps>=X->end){pc=6231088u;goto out_flags;}goto L5f1430;}
L5f1460:steps+=1;
r7=LD(u32,4,(44u+r4),6231136u);
L5f1464:steps+=2;
r2=LD(u32,4,(220u+r6),6231140u);
ST(u32,4,(52u+r5),r2,6231146u);
L5f146d:steps+=3;
r0=LD(u32,4,(52u+r5),6231149u);
{u32 x=r0,y=(LD(u32,4,(220u+r6),6231152u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f149f;
L5f1478:steps+=11;
r2=LD(u32,4,(0u+r7),6231160u);
r0=LD(u32,4,(40u+r4),6231162u);
r1=LD(u32,4,(340u+r6),6231166u);
r1=LD(u32,4,(4u+r1),6231172u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6231175u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6231176u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6231177u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6231182u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6231183u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6231186u,6231184u);r4=p;pc=t;goto out;}
L5f1492:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r5),0u,6231189u);
{u32 x=LD(u32,4,(0u+r7),6231196u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6231196u);}
L5f149f:steps+=2;
{u32 x=LD(u32,4,(48u+r5),6231199u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f14ad;
L5f14a5:steps+=3;
r2=LD(u32,4,(0u+r7),6231205u);
{u32 x=r2,y=(LD(u32,4,(48u+r4),6231207u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5f14c3;
L5f14ad:steps+=4;
r0=LD(u32,4,(36u+r4),6231213u);
r1=LD(u32,4,(32u+r4),6231217u);
{u32 x=LD(u32,4,(0u+r1),6231221u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6230960u;goto out_flags;}goto L5f13b0;}
L5f14bd:steps+=6;
{u32 x=LD(u32,4,r4,6231229u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6231230u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6231231u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6231232u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6231233u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6231234u);r4+=4;goto out;}
L5f14c3:steps+=4;
r2=LD(u32,4,(68u+r6),6231235u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(60u+r6),6231240u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f1512;
L5f14cd:steps+=3;
{u32 x=r2,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r2,6231248u);
goto L5f14da;
L5f14d6:steps+=1;
r2=LD(u32,4,(32u+r4),6231254u);
L5f14da:steps+=13;
r1=LD(u32,4,(0u+r2),6231258u);
r0=LD(u32,4,(0u+r7),6231260u);
r2=LD(u32,4,(16u+r2),6231262u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=r1;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(48u+r4),6231270u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(40u+r4),6231275u);
r7=LD(u32,4,(0u+r1+(r5<<2)),6231279u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6231288u);r4=p;}
{u32 t=6230880u,p=r4-4;ST(u32,4,p,6231294u,6231289u);r4=p;pc=t;goto out;}
L5f14fe:steps+=6;
{u32 x=LD(u32,4,(36u+r4),6231294u),y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6231294u);}
r7=LD(u32,4,(48u+r4),6231299u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(LD(u32,4,(60u+r6),6231309u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6231254u;goto out_flags;}goto L5f14d6;}
L5f1512:steps+=2;
r2=LD(u32,4,(48u+r4),6231314u);
ST(u32,4,(0u+r7),r2,6231318u);
L5f1518:steps+=2;
{u32 x=LD(u32,4,r4,6231320u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6231321u);r4+=4;r3=x;}
L5f151a:steps+=4;
{u32 x=LD(u32,4,r4,6231322u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6231323u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6231324u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6231325u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f1520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6231328u:goto L5f1520;
case 6231373u:goto L5f154d;
case 6231376u:goto L5f1550;
case 6231394u:goto L5f1562;
case 6231412u:goto L5f1574;
case 6231418u:goto L5f157a;
case 6231444u:goto L5f1594;
case 6231455u:goto L5f159f;
case 6231469u:goto L5f15ad;
case 6231479u:goto L5f15b7;
case 6231488u:goto L5f15c0;
case 6231491u:goto L5f15c3;
case 6231513u:goto L5f15d9;
case 6231532u:goto L5f15ec;
case 6231536u:goto L5f15f0;
case 6231557u:goto L5f1605;
case 6231575u:goto L5f1617;
case 6231585u:goto L5f1621;
case 6231593u:goto L5f1629;
case 6231607u:goto L5f1637;
case 6231616u:goto L5f1640;
case 6231637u:goto L5f1655;
case 6231661u:goto L5f166d;
case 6231665u:goto L5f1671;
case 6231671u:goto L5f1677;
case 6231679u:goto L5f167f;
case 6231707u:goto L5f169b;
case 6231731u:goto L5f16b3;
case 6231738u:goto L5f16ba;
case 6231743u:goto L5f16bf;
case 6231750u:goto L5f16c6;
case 6231762u:goto L5f16d2;
case 6231774u:goto L5f16de;
case 6231775u:goto L5f16df;
default:goto out_flags;}
L5f1520:steps+=13;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6231331u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6231332u);r4=p;}
r6=LD(u32,4,(24u+r4),6231333u);
r0=LD(u32,4,(220u+r6),6231337u);
r5=LD(u32,4,(324u+r6),6231343u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6231349u);r4=p;}
r7=LD(u32,4,(48u+r4),6231350u);
r1=LD(u32,4,(0u+r7),6231354u);
{u32 x=r1,y=(LD(u32,4,(52u+r4),6231356u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r0<<1));
ST(u32,4,(20u+r4),r0,6231363u);
if(!cf)goto L5f16df;
L5f154d:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6231373u);r4=p;}
r7=r7;
L5f1550:steps+=5;
r2=LD(u32,4,(40u+r4),6231376u);
r2=LD(u32,4,(0u+r2),6231380u);
r0=LD(u32,4,(44u+r4),6231382u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5f1617;
L5f1562:steps+=7;
r1=LD(u32,4,(52u+r5),6231394u);
r3=LD(u32,4,(60u+r5),6231397u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6231406u);
if(cf)goto L5f157a;
L5f1574:steps+=2;
ST(u32,4,(16u+r4),r0,6231412u);
r3=r0;
L5f157a:steps+=11;
r0=LD(u32,4,(336u+r6),6231418u);
r0=LD(u32,4,(4u+r0),6231424u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6231427u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6231428u);r4=p;}
r1=LD(u32,4,(44u+r4),6231429u);
r7=(8u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6231436u);r4=p;}
r2=(0u+r1+(r2<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6231440u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6231441u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6231444u,6231442u);r4=p;pc=t;goto out;}
L5f1594:steps+=4;
r1=LD(u32,4,(48u+r5),6231444u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(32u+r6),6231450u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f1605;
L5f159f:steps+=3;
{u32 x=LD(u32,4,(60u+r6),6231455u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,6231459u);
if(((sf^of)|zf))goto L5f1605;
L5f15ad:steps+=2;
r0=LD(u32,4,(220u+r6),6231469u);
ST(u32,4,(20u+r4),r7,6231475u);
L5f15b7:steps+=3;
r7=1u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f15f0;
L5f15c0:steps+=1;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5f15c3:steps+=9;
r0=LD(u32,4,(28u+r6),6231491u);
r2=LD(u32,4,(20u+r4),6231494u);
r1=LD(u32,4,(0u+r2),6231498u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6231500u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6231501u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6231503u);r4=p;}
r2=r3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6189648u,p=r4-4;ST(u32,4,p,6231513u,6231508u);r4=p;pc=t;goto out;}
L5f15d9:steps+=6;
r0=LD(u32,4,(220u+r6),6231513u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6231491u;goto out_flags;}goto L5f15c3;}
L5f15ec:steps+=1;
r3=LD(u32,4,(16u+r4),6231532u);
L5f15f0:steps+=6;
r1=LD(u32,4,(32u+r4),6231536u);
{u32 x=LD(u32,4,(20u+r4),6231540u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6231540u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(60u+r6),6231548u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,6231551u);
if((sf^of)){if(steps>=X->end){pc=6231479u;goto out_flags;}goto L5f15b7;}
L5f1605:steps+=6;
r0=LD(u32,4,(40u+r4),6231557u);
{u32 x=LD(u32,4,(0u+r0),6231561u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6231561u);}
{u32 x=LD(u32,4,(52u+r5),6231563u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r5),z,6231563u);}
{u32 x=LD(u32,4,(48u+r5),6231566u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r5),z,6231566u);}
r7=LD(u32,4,(52u+r4),6231569u);
goto L5f1677;
L5f1617:steps+=2;
{u32 x=LD(u32,4,(48u+r5),6231575u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f16de;
L5f1621:steps+=3;
r1=LD(u32,4,(52u+r5),6231585u);
{u32 x=r1,y=(LD(u32,4,(60u+r5),6231588u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f1677;
L5f1629:steps+=3;
{u32 x=LD(u32,4,(60u+r6),6231593u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,6231597u);
if(((sf^of)|zf))goto L5f1671;
L5f1637:steps+=3;
r2=(8u+r5);
ST(u32,4,(20u+r4),r2,6231610u);
r7=r7;
L5f1640:steps+=7;
r0=LD(u32,4,(28u+r6),6231616u);
r1=LD(u32,4,(20u+r4),6231619u);
r3=LD(u32,4,(60u+r5),6231623u);
r7=LD(u32,4,(0u+r1),6231626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6231628u);r4=p;}
r0=LD(u32,4,(52u+r5),6231629u);
{u32 t=6230880u,p=r4-4;ST(u32,4,p,6231637u,6231632u);r4=p;pc=t;goto out;}
L5f1655:steps+=7;
r0=LD(u32,4,(36u+r4),6231637u);
{u32 x=LD(u32,4,(24u+r4),6231641u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6231641u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(60u+r6),6231652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6231655u);
if((sf^of)){if(steps>=X->end){pc=6231616u;goto out_flags;}goto L5f1640;}
L5f166d:steps+=1;
r7=LD(u32,4,(52u+r4),6231661u);
L5f1671:steps+=2;
r2=LD(u32,4,(60u+r5),6231665u);
ST(u32,4,(52u+r5),r2,6231668u);
L5f1677:steps+=3;
r0=LD(u32,4,(52u+r5),6231671u);
{u32 x=r0,y=(LD(u32,4,(60u+r5),6231674u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f16d2;
L5f167f:steps+=12;
r2=LD(u32,4,(0u+r7),6231679u);
r0=LD(u32,4,(48u+r4),6231681u);
r1=LD(u32,4,(340u+r6),6231685u);
r1=LD(u32,4,(4u+r1),6231691u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6231694u);r4=p;}
r2=LD(u32,4,(56u+r5),6231695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6231698u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6231699u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6231703u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6231704u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6231707u,6231705u);r4=p;pc=t;goto out;}
L5f169b:steps+=7;
{u32 x=LD(u32,4,(0u+r7),6231707u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6231707u);}
r2=LD(u32,4,(220u+r6),6231710u);
r0=LD(u32,4,(44u+r4),6231716u);
{u32 x=LD(u32,4,(56u+r5),6231720u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r5),z,6231720u);}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(56u+r5),6231726u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f16ba;
L5f16b3:steps+=1;
ST(u32,4,(56u+r5),0u,6231731u);
L5f16ba:steps+=2;
{u32 x=LD(u32,4,(52u+r5),6231738u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f16c6;
L5f16bf:steps+=1;
ST(u32,4,(52u+r5),0u,6231743u);
L5f16c6:steps+=3;
r0=LD(u32,4,(220u+r6),6231750u);
{u32 x=r0,y=(LD(u32,4,(52u+r5),6231756u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r5),r0,6231759u);
L5f16d2:steps+=3;
r1=LD(u32,4,(56u+r4),6231762u);
{u32 x=LD(u32,4,(0u+r7),6231766u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6231376u;goto out_flags;}goto L5f1550;}
L5f16de:steps+=1;
{u32 x=LD(u32,4,r4,6231774u);r4+=4;r3=x;}
L5f16df:steps+=5;
{u32 x=LD(u32,4,r4,6231775u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6231776u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6231777u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6231781u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f16f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6231792u:goto L5f16f0;
case 6231833u:goto L5f1719;
case 6231861u:goto L5f1735;
case 6231907u:goto L5f1763;
case 6231911u:goto L5f1767;
case 6231946u:goto L5f178a;
case 6231960u:goto L5f1798;
case 6231967u:goto L5f179f;
case 6231989u:goto L5f17b5;
case 6232014u:goto L5f17ce;
case 6232018u:goto L5f17d2;
case 6232070u:goto L5f1806;
case 6232071u:goto L5f1807;
default:goto out_flags;}
L5f16f0:steps+=16;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(60u+r7),6231795u);
r1=LD(u32,4,(4u+r7),6231798u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6231801u);r4=p;}
r3=LD(u32,4,(324u+r7),6231802u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6231808u);r4=p;}
r6=LD(u32,4,(220u+r7),6231809u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(0u+r0+(r0<<2));
r0=LD(u32,4,(0u+r1),6231821u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6231827u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6231828u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6231830u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6231833u,6231831u);r4=p;pc=t;goto out;}
L5f1719:steps+=6;
r2=LD(u32,4,(68u+r7),6231833u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(60u+r7),6231839u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r0,6231843u);
ST(u32,4,(24u+r4),0u,6231847u);
if(((sf^of)|zf))goto L5f1807;
L5f1735:steps+=16;
r1=(0u+r6+(r6<<1));
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r1,6231868u);
r1=(0u+r6+(r6<<2));
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6231879u);r4=p;}
ST(u32,4,(40u+r4),r1,6231880u);
r1=(8u+r2);
r5=(0u+r0+(r6<<2));
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r1,6231893u);
ST(u32,4,(24u+r4),r5,6231897u);
ST(u32,4,(32u+r4),r3,6231901u);
goto L5f1767;
L5f1763:steps+=1;
r1=LD(u32,4,(16u+r4),6231907u);
L5f1767:steps+=15;
r0=(0u+r6+(r6<<1));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6231914u);r4=p;}
r0=LD(u32,4,(20u+r1),6231915u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(216u+r7),6231918u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6231932u;if(X->exec(X->cpu,21,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6231932u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(4u+r7),6231934u);
r1=LD(u32,4,(8u+r3),6231937u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6231940u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6231941u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6231943u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6231946u,6231944u);r4=p;pc=t;goto out;}
L5f178a:steps+=6;
r2=LD(u32,4,(52u+r4),6231946u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6231950u);r4=p;}
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6231953u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6231954u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6231960u,6231955u);r4=p;pc=t;goto out;}
L5f1798:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f17d2;
L5f179f:steps+=8;
r5=LD(u32,4,(12u+r4),6231967u);
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
r2=(0u+r3+(r6<<3));
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(20u+r4),r6,6231985u);
L5f17b5:steps+=9;
r3=LD(u32,4,(0u+r2),6231989u);
ST(u32,4,(0u+r1+(r5<<0)),r3,6231991u);
r3=LD(u32,4,(0u+r1),6231994u);
ST(u32,4,(0u+r0),r3,6231996u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6232007u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6232007u);}
if(!zf){if(steps>=X->end){pc=6231989u;goto out_flags;}goto L5f17b5;}
L5f17ce:steps+=1;
r5=LD(u32,4,(24u+r4),6232014u);
L5f17d2:steps+=14;
r1=LD(u32,4,(32u+r4),6232018u);
r0=LD(u32,4,(40u+r4),6232022u);
{u32 x=LD(u32,4,(12u+r4),6232026u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6232026u);}
{u32 x=LD(u32,4,(16u+r4),6232030u),y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6232030u);}
ST(u32,4,(0u+r1),r5,6232035u);
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=LD(u32,4,(28u+r4),6232039u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(60u+r7),6232049u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r5,6232052u);
ST(u32,4,(28u+r4),r0,6232056u);
ST(u32,4,(32u+r4),r1,6232060u);
if((sf^of)){if(steps>=X->end){pc=6231907u;goto out_flags;}goto L5f1763;}
L5f1806:steps+=1;
{u32 x=LD(u32,4,r4,6232070u);r4+=4;r5=x;}
L5f1807:steps+=4;
{u32 x=LD(u32,4,r4,6232071u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6232072u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6232076u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f1810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6232080u:goto L5f1810;
case 6232095u:goto L5f181f;
case 6232122u:goto L5f183a;
case 6232134u:goto L5f1846;
case 6232136u:goto L5f1848;
case 6232154u:goto L5f185a;
case 6232176u:goto L5f1870;
case 6232214u:goto L5f1896;
case 6232233u:goto L5f18a9;
case 6232235u:goto L5f18ab;
default:goto out_flags;}
L5f1810:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6232080u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6232083u);
r1=LD(u32,4,(0u+r0),6232086u);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6232088u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6232090u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6232092u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6232095u,6232093u);r4=p;pc=t;goto out;}
L5f181f:steps+=6;
ST(u32,4,(324u+r7),r0,6232095u);
ST(u32,4,(0u+r0),6230800u,6232101u);
r2=LD(u32,4,(340u+r7),6232107u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8u+r2),6232116u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f1848;
L5f183a:steps+=2;
ST(u32,4,(4u+r0),6231328u,6232122u);
{u32 t=6231792u,p=r4-4;ST(u32,4,p,6232134u,6232129u);r4=p;pc=t;goto out;}
L5f1846:steps+=2;
{u32 x=LD(u32,4,r4,6232134u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6232135u);r4+=4;goto out;}
L5f1848:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6232136u);r4=p;}
ST(u32,4,(4u+r0),6230928u,6232137u);
r1=LD(u32,4,(68u+r7),6232144u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(60u+r7),6232149u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f18ab;
L5f185a:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6232154u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6232155u);r4=p;}
r6=(8u+r1);
r3=(8u+r0);
goto L5f1870;
L5f1870:steps+=15;
r0=LD(u32,4,(20u+r6),6232176u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(216u+r7),6232179u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=LD(u32,4,(220u+r7),6232186u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6232196u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6232200u;if(X->exec(X->cpu,21,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232200u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r7),6232202u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6232205u);r4=p;}
r0=LD(u32,4,(8u+r1),6232206u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6232209u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6232211u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6232214u,6232212u);r4=p;pc=t;goto out;}
L5f1896:steps+=7;
ST(u32,4,(0u+r3),r0,6232214u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(LD(u32,4,(60u+r7),6232228u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6232176u;goto out_flags;}goto L5f1870;}
L5f18a9:steps+=2;
{u32 x=LD(u32,4,r4,6232233u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6232234u);r4+=4;r3=x;}
L5f18ab:steps+=3;
{u32 x=LD(u32,4,r4,6232235u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6232236u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6232237u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f18b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6232240u:goto L5f18b0;
case 6232280u:goto L5f18d8;
case 6232297u:goto L5f18e9;
case 6232308u:goto L5f18f4;
case 6232315u:goto L5f18fb;
case 6232340u:goto L5f1914;
case 6232351u:goto L5f191f;
case 6232370u:goto L5f1932;
case 6232379u:goto L5f193b;
case 6232384u:goto L5f1940;
case 6232404u:goto L5f1954;
case 6232420u:goto L5f1964;
case 6232427u:goto L5f196b;
case 6232446u:goto L5f197e;
case 6232461u:goto L5f198d;
case 6232476u:goto L5f199c;
case 6232697u:goto L5f1a79;
case 6232708u:goto L5f1a84;
case 6232713u:goto L5f1a89;
case 6232720u:goto L5f1a90;
case 6232739u:goto L5f1aa3;
case 6232754u:goto L5f1ab2;
case 6232773u:goto L5f1ac5;
case 6232887u:goto L5f1b37;
case 6232893u:goto L5f1b3d;
case 6232900u:goto L5f1b44;
case 6232919u:goto L5f1b57;
case 6232934u:goto L5f1b66;
case 6232940u:goto L5f1b6c;
case 6232961u:goto L5f1b81;
case 6232986u:goto L5f1b9a;
case 6232992u:goto L5f1ba0;
default:goto out_flags;}
L5f18b0:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6232243u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6232244u);r4=p;}
r7=LD(u32,4,(24u+r4),6232245u);
{u32 x=LD(u32,4,(60u+r7),6232249u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(344u+r7),6232253u);
r0=LD(u32,4,(68u+r7),6232259u);
ST(u32,4,(16u+r4),r5,6232262u);
ST(u32,4,(8u+r4),0u,6232266u);
if(((sf^of)|zf))goto L5f1ba0;
L5f18d8:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232280u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232280u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6232285u;if(X->exec(X->cpu,3,70239902587624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232285u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6232291u);r4=p;}
ST(u32,4,(28u+r4),r0,6232292u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6232296u);r4=p;}
L5f18e9:steps+=4;
r0=LD(u32,4,(32u+r4),6232297u);
r6=LD(u32,4,(0u+r0),6232301u);
{u32 x=r6,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5f18fb;
L5f18f4:steps+=2;
{u32 x=LD(u32,4,(72u+r7+(r6<<2)),6232308u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f191f;
L5f18fb:steps+=10;
r1=LD(u32,4,(0u+r7),6232315u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6232317u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232317u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r1),52u,6232319u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6232326u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232326u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r7),6232328u);
ST(u32,4,(24u+r2),r6,6232330u);
r0=LD(u32,4,(0u+r7),6232333u);
r1=LD(u32,4,(0u+r0),6232335u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6232337u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6232340u,6232338u);r4=p;pc=t;goto out;}
L5f1914:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232340u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232340u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232342u;if(X->exec(X->cpu,3,70239902587624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232342u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f191f:steps+=4;
r0=LD(u32,4,(184u+r7),6232351u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(72u+r7+(r6<<2)),6232360u);
if(zf)goto L5f1b3d;
L5f1932:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5f1a89;
L5f193b:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5f1964;
L5f1940:steps+=8;
r2=LD(u32,4,(0u+r7),6232384u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6232386u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232386u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r2),48u,6232388u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6232395u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232395u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r7),6232397u);
r1=LD(u32,4,(0u+r0),6232399u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6232401u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6232404u,6232402u);r4=p;pc=t;goto out;}
L5f1954:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232404u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232404u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232406u;if(X->exec(X->cpu,3,70239902587624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232406u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5f1b81;
L5f1964:steps+=2;
{u32 x=LD(u32,4,(32u+r5+(r6<<2)),6232420u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f198d;
L5f196b:steps+=8;
r2=LD(u32,4,(4u+r7),6232427u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6232430u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232430u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r2),6232432u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6232434u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232434u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6232436u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6232441u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6232443u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6232446u,6232444u);r4=p;pc=t;goto out;}
L5f197e:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232446u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232446u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232448u;if(X->exec(X->cpu,3,70239902587624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232448u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r5+(r6<<2)),r0,6232457u);
L5f198d:steps+=4;
r6=LD(u32,4,(32u+r5+(r6<<2)),6232461u);
r0=7261696u;
r2=(8u+r6);
r1=(4u+r3);
L5f199c:steps+=64;
r6=LD(u16,2,(4294967292u+r1),6232476u);
ST(u32,4,(20u+r4),r6,6232480u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6232490u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232490u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(7261760u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6232502u;if(X->exec(X->cpu,17,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232502u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232505u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232505u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232507u;if(X->exec(X->cpu,9,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232507u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232509u;if(X->exec(X->cpu,5,66602057859032ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232509u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967278u+r1),6232512u);
ST(u32,4,(20u+r4),r6,6232516u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6232520u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232520u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232524u;if(X->exec(X->cpu,17,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232524u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232527u;if(X->exec(X->cpu,17,70239902417272ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232527u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232533u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232533u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232535u;if(X->exec(X->cpu,9,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232535u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232537u;if(X->exec(X->cpu,5,66602057859036ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232537u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967280u+r1),6232540u);
ST(u32,4,(20u+r4),r6,6232544u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6232548u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232548u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232552u;if(X->exec(X->cpu,17,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232552u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232555u;if(X->exec(X->cpu,17,70239902417280ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232555u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232561u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232561u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232563u;if(X->exec(X->cpu,9,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232563u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232565u;if(X->exec(X->cpu,5,66602057859040ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232565u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967282u+r1),6232568u);
ST(u32,4,(20u+r4),r6,6232572u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6232576u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232576u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232580u;if(X->exec(X->cpu,17,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232580u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232583u;if(X->exec(X->cpu,17,70239902417288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232583u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232589u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232589u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232591u;if(X->exec(X->cpu,9,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232591u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232593u;if(X->exec(X->cpu,5,66602057859044ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232593u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967284u+r1),6232596u);
ST(u32,4,(20u+r4),r6,6232600u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6232604u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232604u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232608u;if(X->exec(X->cpu,17,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232608u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232611u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232611u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232613u;if(X->exec(X->cpu,9,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232613u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232615u;if(X->exec(X->cpu,5,66602057859048ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232615u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967286u+r1),6232618u);
ST(u32,4,(20u+r4),r6,6232622u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6232626u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232626u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232630u;if(X->exec(X->cpu,17,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232630u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232633u;if(X->exec(X->cpu,17,70239902417304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232633u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232639u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232639u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232641u;if(X->exec(X->cpu,9,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232641u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232643u;if(X->exec(X->cpu,5,66602057859052ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232643u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967288u+r1),6232646u);
ST(u32,4,(20u+r4),r6,6232650u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6232654u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232654u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232658u;if(X->exec(X->cpu,17,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232658u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232661u;if(X->exec(X->cpu,17,70239902417312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232661u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232667u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232667u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232669u;if(X->exec(X->cpu,9,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232669u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232671u;if(X->exec(X->cpu,5,66602057859056ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232671u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u16,2,(4294967290u+r1),6232674u);
ST(u32,4,(20u+r4),r6,6232678u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6232682u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232682u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232686u;if(X->exec(X->cpu,17,66121021521912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232686u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232689u;if(X->exec(X->cpu,17,70239902417320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232689u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232695u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232695u;}LOAD_REGS;LOAD_FLAGS;
L5f1a79:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232697u;if(X->exec(X->cpu,9,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232697u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232699u;if(X->exec(X->cpu,5,66602057859060ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232699u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=6232476u;goto out_flags;}goto L5f199c;}
L5f1a84:steps+=1;
goto L5f1b81;
L5f1a89:steps+=2;
{u32 x=LD(u32,4,(12u+r5+(r6<<2)),6232713u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f1ab2;
L5f1a90:steps+=8;
r1=LD(u32,4,(4u+r7),6232720u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6232723u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232723u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),6232725u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6232727u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232727u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6232729u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6232734u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6232736u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6232739u,6232737u);r4=p;pc=t;goto out;}
L5f1aa3:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232739u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232739u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232741u;if(X->exec(X->cpu,3,70239902587624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232741u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r5+(r6<<2)),r0,6232750u);
L5f1ab2:steps+=6;
r6=LD(u32,4,(12u+r5+(r6<<2)),6232754u);
r1=(8u+r6);
r6=r3;
r2=7261570u;
r0=(4u+r3);
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5f1ac5:steps+=29;
r5=(u32)(i32)(i16)(LD(u16,2,(4294967294u+r2),6232773u));
r3=LD(u16,2,(4294967292u+r0),6232777u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(1024u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(11u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(4294967288u+r1),r3,6232793u);
r5=(u32)(i32)(i16)(LD(u16,2,(0u+r2),6232796u));
r3=LD(u16,2,(4294967294u+r0),6232799u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(1024u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(11u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(4294967292u+r1),r3,6232815u);
r5=LD(u16,2,(0u+r0),6232818u);
r3=(u32)(i32)(i16)(LD(u16,2,(7261568u+r6+(r0<<0)),6232821u));
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(1024u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(11u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(0u+r1),r3,6232841u);
r3=(u32)(i32)(i16)(LD(u16,2,(7261570u+r6+(r0<<0)),6232843u));
r5=LD(u16,2,(2u+r0),6232851u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(1024u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(11u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(4u+r1),r3,6232867u);
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(7261698u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6232773u;goto out_flags;}goto L5f1ac5;}
L5f1b37:steps+=2;
r5=LD(u32,4,(24u+r4),6232887u);
goto L5f1b81;
L5f1b3d:steps+=2;
{u32 x=LD(u32,4,(12u+r5+(r6<<2)),6232893u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f1b66;
L5f1b44:steps+=8;
r0=LD(u32,4,(4u+r7),6232900u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6232903u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232903u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r0),6232905u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6232907u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232907u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6232909u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6232914u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6232916u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6232919u,6232917u);r4=p;pc=t;goto out;}
L5f1b57:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232919u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232919u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232921u;if(X->exec(X->cpu,3,70239902587624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232921u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r5+(r6<<2)),r0,6232930u);
L5f1b66:steps+=2;
r6=LD(u32,4,(12u+r5+(r6<<2)),6232934u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5f1b6c:steps+=8;
r2=LD(u16,2,(0u+r3+(r0<<1)),6232940u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6+(r0<<2)),r2,6232950u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6232940u;goto out_flags;}goto L5f1b6c;}
L5f1b81:steps+=6;
r0=LD(u32,4,(16u+r4),6232961u);
{u32 x=LD(u32,4,(32u+r4),6232965u),y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6232965u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(60u+r7),6232973u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6232976u);
if((sf^of)){if(steps>=X->end){pc=6232297u;goto out_flags;}goto L5f18e9;}
L5f1b9a:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6232986u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232986u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6232988u);r4+=4;r6=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6232989u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6232989u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6232991u);r4+=4;r3=x;}
L5f1ba0:steps+=4;
{u32 x=LD(u32,4,r4,6232992u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6232993u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6232997u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f1bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6233008u:goto L5f1bb0;
case 6233063u:goto L5f1be7;
case 6233137u:goto L5f1c31;
case 6233152u:goto L5f1c40;
case 6233393u:goto L5f1d31;
case 6233630u:goto L5f1e1e;
case 6233758u:goto L5f1e9e;
case 6233767u:goto L5f1ea7;
case 6233776u:goto L5f1eb0;
case 6233791u:goto L5f1ebf;
case 6233797u:goto L5f1ec5;
case 6233806u:goto L5f1ece;
case 6233812u:goto L5f1ed4;
case 6233818u:goto L5f1eda;
case 6233823u:goto L5f1edf;
case 6233825u:goto L5f1ee1;
case 6233844u:goto L5f1ef4;
case 6233850u:goto L5f1efa;
case 6233859u:goto L5f1f03;
case 6233865u:goto L5f1f09;
case 6233871u:goto L5f1f0f;
case 6233876u:goto L5f1f14;
case 6233878u:goto L5f1f16;
case 6233899u:goto L5f1f2b;
case 6233905u:goto L5f1f31;
case 6233914u:goto L5f1f3a;
case 6233920u:goto L5f1f40;
case 6233926u:goto L5f1f46;
case 6233931u:goto L5f1f4b;
case 6233933u:goto L5f1f4d;
case 6233954u:goto L5f1f62;
case 6233960u:goto L5f1f68;
case 6233969u:goto L5f1f71;
case 6233975u:goto L5f1f77;
case 6233981u:goto L5f1f7d;
case 6233986u:goto L5f1f82;
case 6233988u:goto L5f1f84;
case 6234010u:goto L5f1f9a;
case 6234024u:goto L5f1fa8;
case 6234028u:goto L5f1fac;
default:goto out_flags;}
L5f1bb0:steps+=11;
{u32 x=r4,y=(280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(284u+r4),6233014u);
r0=LD(u32,4,(344u+r0),6233021u);
r1=LD(u32,4,(8u+r0),6233027u);
r2=LD(u32,4,(288u+r4),6233030u);
ST(u32,4,(12u+r4),r1,6233037u);
r1=LD(u32,4,(16u+r2),6233041u);
r0=LD(u32,4,(12u+r0+(r1<<2)),6233044u);
r1=LD(u32,4,(308u+r4),6233048u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5f1fac;
L5f1be7:steps+=20;
r2=LD(u32,4,(300u+r4),6233063u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6233070u);r4=p;}
r3=LD(u32,4,(308u+r4),6233071u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6233078u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6233079u);r4=p;}
r6=LD(u32,4,(304u+r4),6233080u);
r2=(8u+r6+(r2<<2));
ST(u32,4,(32u+r4),r2,6233091u);
r2=(8u+r0);
ST(u32,4,(16u+r4),r2,6233098u);
r2=(36u+r4);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r2,6233108u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6233112u);r4=p;}
r7=LD(u32,4,(312u+r4),6233113u);
r2=(44u+r4);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r2,6233126u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(16u+r4),r1,6233133u);
L5f1c31:steps+=4;
r2=LD(u32,4,(36u+r4),6233137u);
r0=(40u+r4);
r6=2u;
r7=r7;
L5f1c40:steps+=64;
r1=LD(u32,4,(4294967288u+r2),6233152u);
r5=LD(u8,1,(0u+r1+(r3<<0)),6233155u);
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r0),r5,6233165u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(1u+r1),6233169u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6233182u);
r5=LD(u8,1,(1u+r1),6233185u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r0),r5,6233201u);
r5=LD(u8,1,(1u+r1),6233204u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6233220u);
r5=LD(u8,1,(1u+r1),6233223u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6233239u);
r5=LD(u8,1,(1u+r1),6233242u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6233258u);
r5=LD(u8,1,(1u+r1),6233261u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6233277u);
r1=LD(u8,1,(1u+r1),6233280u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,6233293u);
r1=LD(u32,4,(4294967292u+r2),6233296u);
r5=LD(u8,1,(0u+r1+(r3<<0)),6233299u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6233314u);
r5=LD(u8,1,(1u+r1),6233317u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6233333u);
r5=LD(u8,1,(1u+r1),6233336u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6233352u);
r5=LD(u8,1,(1u+r1),6233355u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6233371u);
r5=LD(u8,1,(1u+r1),6233374u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6233390u);
L5f1d31:steps+=64;
r5=LD(u8,1,(1u+r1),6233393u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r0),r5,6233412u);
r5=LD(u8,1,(1u+r1),6233414u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r0),r5,6233430u);
r1=LD(u8,1,(1u+r1),6233432u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,6233445u);
r1=LD(u32,4,(0u+r2),6233447u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=LD(u8,1,(0u+r1+(r3<<0)),6233452u);
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r0),r5,6233462u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(1u+r1),6233466u);
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6233476u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(1u+r1),6233482u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6233498u);
r5=LD(u8,1,(1u+r1),6233501u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6233517u);
r5=LD(u8,1,(1u+r1),6233520u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6233536u);
r5=LD(u8,1,(1u+r1),6233539u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6233555u);
r5=LD(u8,1,(1u+r1),6233558u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6233574u);
r1=LD(u8,1,(1u+r1),6233577u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,6233590u);
r1=LD(u32,4,(4u+r2),6233593u);
r5=LD(u8,1,(0u+r1+(r3<<0)),6233596u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6233611u);
r5=LD(u8,1,(1u+r1),6233614u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L5f1e1e:steps+=35;
ST(u32,4,(4u+r0),r5,6233630u);
r5=LD(u8,1,(1u+r1),6233633u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6233649u);
r5=LD(u8,1,(1u+r1),6233652u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r0),r5,6233668u);
r5=LD(u8,1,(1u+r1),6233671u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r0),r5,6233690u);
r5=LD(u8,1,(1u+r1),6233692u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r0),r5,6233708u);
r5=LD(u8,1,(1u+r1),6233710u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r0),r5,6233726u);
r1=LD(u8,1,(1u+r1),6233728u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6233741u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6233152u;goto out_flags;}goto L5f1c40;}
L5f1e9e:steps+=3;
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6233762u);r4=p;}
{u32 t=LD(u32,4,(32u+r4),6233763u),p=r4-4;ST(u32,4,p,6233767u,6233763u);r4=p;pc=t;goto out;}
L5f1ea7:steps+=3;
r6=LD(u32,4,(24u+r4),6233767u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L5f1eb0:steps+=6;
r1=LD(u32,4,(4294967288u+r6),6233776u);
r0=LD(u32,4,(40u+r4+(r5<<2)),6233779u);
r2=r1;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f1ed4;
L5f1ebf:steps+=3;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f1ece;
L5f1ec5:steps+=5;
r0=r2;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6233800u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6233800u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5f1ee1;
L5f1ece:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5f1ee1;
L5f1ed4:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f1edf;
L5f1eda:steps+=3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6233819u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6233819u;}LOAD_REGS;LOAD_FLAGS;
goto L5f1ee1;
L5f1edf:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5f1ee1:steps+=7;
ST(u16,2,(4294967292u+r7),((r0>>0)&65535u),6233825u);
r1=LD(u32,4,(4294967292u+r6),6233829u);
r0=LD(u32,4,(44u+r4+(r5<<2)),6233832u);
r2=r1;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f1f09;
L5f1ef4:steps+=3;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f1f03;
L5f1efa:steps+=5;
r0=r2;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6233853u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6233853u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5f1f16;
L5f1f03:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5f1f16;
L5f1f09:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f1f14;
L5f1f0f:steps+=3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6233872u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6233872u;}LOAD_REGS;LOAD_FLAGS;
goto L5f1f16;
L5f1f14:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5f1f16:steps+=8;
ST(u16,2,(4294967294u+r7),((r0>>0)&65535u),6233878u);
r1=LD(u32,4,(0u+r6),6233882u);
r0=LD(u32,4,(24u+r4),6233884u);
r0=LD(u32,4,(0u+r6+(r0<<0)),6233888u);
r2=r1;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f1f40;
L5f1f2b:steps+=3;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f1f3a;
L5f1f31:steps+=5;
r0=r2;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6233908u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6233908u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5f1f4d;
L5f1f3a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5f1f4d;
L5f1f40:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f1f4b;
L5f1f46:steps+=3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6233927u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6233927u;}LOAD_REGS;LOAD_FLAGS;
goto L5f1f4d;
L5f1f4b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5f1f4d:steps+=8;
ST(u16,2,(0u+r7),((r0>>0)&65535u),6233933u);
r1=LD(u32,4,(4u+r6),6233936u);
r0=LD(u32,4,(32u+r4),6233939u);
r0=LD(u32,4,(0u+r6+(r0<<0)),6233943u);
r2=r1;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f1f77;
L5f1f62:steps+=3;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f1f71;
L5f1f68:steps+=5;
r0=r2;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6233963u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6233963u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5f1f84;
L5f1f71:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5f1f84;
L5f1f77:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f1f82;
L5f1f7d:steps+=3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6233982u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6233982u;}LOAD_REGS;LOAD_FLAGS;
goto L5f1f84;
L5f1f82:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5f1f84:steps+=6;
ST(u16,2,(2u+r7),((r0>>0)&65535u),6233988u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6233776u;goto out_flags;}goto L5f1eb0;}
L5f1f9a:steps+=3;
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r4),6234013u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6234013u);}
if(!zf){if(steps>=X->end){pc=6233137u;goto out_flags;}goto L5f1c31;}
L5f1fa8:steps+=4;
{u32 x=LD(u32,4,r4,6234024u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6234025u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6234026u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6234027u);r4+=4;r3=x;}
L5f1fac:steps+=2;
{u32 x=r4,y=(280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6234034u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
