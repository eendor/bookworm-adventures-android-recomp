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
u32 a1_f405730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4216624u:goto L405730;
case 4216639u:goto L40573f;
case 4216644u:goto L405744;
default:goto out_flags;}
L405730:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4216624u);r4=p;}
r3=LD(u32,4,(4u+r7),4216625u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4216628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4216631u);
if((cf|zf))goto L405744;
L40573f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4216644u,4216639u);r4=p;pc=t;goto out;}
L405744:steps+=5;
ST(u32,4,(4u+r6),r3,4216644u);
ST(u32,4,(0u+r6),r7,4216647u);
r0=r6;
{u32 x=LD(u32,4,r4,4216651u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4216652u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4216656u:goto L405750;
case 4216671u:goto L40575f;
case 4216676u:goto L405764;
default:goto out_flags;}
L405750:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4216656u);r4=p;}
r3=LD(u32,4,(8u+r7),4216657u);
{u32 x=LD(u32,4,(4u+r7),4216660u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4216663u);
if((cf|zf))goto L405764;
L40575f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4216676u,4216671u);r4=p;pc=t;goto out;}
L405764:steps+=5;
ST(u32,4,(4u+r6),r3,4216676u);
ST(u32,4,(0u+r6),r7,4216679u);
r0=r6;
{u32 x=LD(u32,4,r4,4216683u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4216684u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4216688u:goto L405770;
case 4216706u:goto L405782;
case 4216734u:goto L40579e;
case 4216742u:goto L4057a6;
case 4216746u:goto L4057aa;
case 4216751u:goto L4057af;
case 4216759u:goto L4057b7;
case 4216763u:goto L4057bb;
case 4216768u:goto L4057c0;
case 4216791u:goto L4057d7;
case 4216805u:goto L4057e5;
case 4216813u:goto L4057ed;
case 4216818u:goto L4057f2;
case 4216839u:goto L405807;
case 4216844u:goto L40580c;
case 4216849u:goto L405811;
default:goto out_flags;}
L405770:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4216688u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4216689u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4216690u);r4=p;}
r5=LD(u32,4,(28u+r4),4216691u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4216695u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4216698u);r4=p;}
r7=LD(u32,4,(4u+r6),4216699u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40579e;
L405782:steps+=11;
r3=LD(u32,4,(8u+r6),4216706u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4216718u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4216718u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4057a6;
L40579e:steps+=3;
r3=LD(u32,4,(32u+r4),4216734u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4057d7;
L4057a6:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4057af;
L4057aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4216751u,4216746u);r4=p;pc=t;goto out;}
L4057af:steps+=3;
r3=LD(u32,4,(32u+r4),4216751u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4057bb;
L4057b7:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4057c0;
L4057bb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4216768u,4216763u);r4=p;pc=t;goto out;}
L4057c0:steps+=9;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4216777u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4216777u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4057d7:steps+=6;
r1=LD(u32,4,(28u+r4),4216791u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4216795u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4216796u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4216797u);r4=p;}
r1=r6;
{u32 t=4219120u,p=r4-4;ST(u32,4,p,4216805u,4216800u);r4=p;pc=t;goto out;}
L4057e5:steps+=3;
r3=LD(u32,4,(4u+r6),4216805u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4216808u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4057f2;
L4057ed:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4216818u,4216813u);r4=p;pc=t;goto out;}
L4057f2:steps+=6;
r2=(0u+(r7<<3));
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(0u+r3+(r2<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4216830u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4216833u);
if(!(cf|zf))goto L40580c;
L405807:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4216839u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L405811;
L40580c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4216849u,4216844u);r4=p;pc=t;goto out;}
L405811:steps+=9;
r0=LD(u32,4,(24u+r4),4216849u);
ST(u32,4,(4u+r0),r7,4216853u);
{u32 x=LD(u32,4,r4,4216856u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4216857u);
{u32 x=LD(u32,4,r4,4216859u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4216860u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4216861u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4216862u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4216863u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4216880u:goto L405830;
case 4216890u:goto L40583a;
case 4216896u:goto L405840;
case 4216901u:goto L405845;
case 4216913u:goto L405851;
case 4216944u:goto L405870;
case 4216959u:goto L40587f;
case 4216970u:goto L40588a;
default:goto out_flags;}
L405830:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4216880u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4216881u);r4=p;}
r6=LD(u32,4,(16u+r4),4216882u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405840;
L40583a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),4216890u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405845;
L405840:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4216901u,4216896u);r4=p;pc=t;goto out;}
L405845:steps+=4;
r5=LD(u32,4,(20u+r4),4216901u);
r1=LD(u32,4,(28u+r4),4216905u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40588a;
L405851:steps+=11;
r2=LD(u32,4,(12u+r4),4216913u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4216917u);r4=p;}
r7=LD(u32,4,(8u+r3),4216918u);
ST(u8,1,(28u+r4),0u,4216921u);
r0=LD(u32,4,(28u+r4),4216926u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4216930u);r4=p;}
r0=LD(u32,4,(20u+r4),4216931u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4216935u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4216936u);r4=p;}
r0=r5;
{u32 t=4234528u,p=r4-4;ST(u32,4,p,4216944u,4216939u);r4=p;pc=t;goto out;}
L405870:steps+=5;
r1=LD(u32,4,(28u+r4),4216944u);
r7=LD(u32,4,(8u+r3),4216948u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4216951u);r4=p;}
r6=r0;
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4216959u,4216954u);r4=p;pc=t;goto out;}
L40587f:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r3),r6,4216962u);
r6=LD(u32,4,(20u+r4),4216965u);
{u32 x=LD(u32,4,r4,4216969u);r4+=4;r7=x;}
L40588a:steps+=6;
r0=LD(u32,4,(12u+r4),4216970u);
ST(u32,4,(0u+r0),r6,4216974u);
{u32 x=LD(u32,4,r4,4216976u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4216977u);
{u32 x=LD(u32,4,r4,4216980u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4216981u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4058a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4216992u:goto L4058a0;
case 4217000u:goto L4058a8;
case 4217005u:goto L4058ad;
case 4217009u:goto L4058b1;
case 4217016u:goto L4058b8;
case 4217021u:goto L4058bd;
case 4217028u:goto L4058c4;
default:goto out_flags;}
L4058a0:steps+=2;
{u32 x=r6,y=(153391689u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4058ad;
L4058a8:steps+=1;
{pc=4219936u;goto out_flags;}
L4058ad:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4058bd;
L4058b1:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4217009u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4217016u,4217011u);r4=p;pc=t;goto out;}
L4058b8:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4058c4;
L4058bd:steps+=2;
r1=r6;
{u32 t=4231440u,p=r4-4;ST(u32,4,p,4217028u,4217023u);r4=p;pc=t;goto out;}
L4058c4:steps+=8;
r1=(0u+(r6<<3));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,4217040u);
ST(u32,4,(8u+r7),r0,4217043u);
ST(u32,4,(12u+r7),r2,4217046u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4217051u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4058e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4217056u:goto L4058e0;
case 4217064u:goto L4058e8;
case 4217077u:goto L4058f5;
case 4217086u:goto L4058fe;
case 4217090u:goto L405902;
default:goto out_flags;}
L4058e0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4217056u);r4=p;}
r0=LD(u32,4,(4u+r6),4217057u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405902;
L4058e8:steps+=5;
r1=LD(u32,4,(0u+r4),4217064u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4217067u);r4=p;}
r7=LD(u32,4,(8u+r6),4217068u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4217071u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4217077u,4217072u);r4=p;pc=t;goto out;}
L4058f5:steps+=3;
r2=LD(u32,4,(4u+r6),4217077u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4217080u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4217086u,4217081u);r4=p;pc=t;goto out;}
L4058fe:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4217089u);r4+=4;r7=x;}
L405902:steps+=5;
ST(u32,4,(4u+r6),0u,4217090u);
ST(u32,4,(8u+r6),0u,4217097u);
ST(u32,4,(12u+r6),0u,4217104u);
{u32 x=LD(u32,4,r4,4217111u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4217112u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4217120u:goto L405920;
case 4217146u:goto L40593a;
default:goto out_flags;}
L405920:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4217120u);r4=p;}
r1=LD(u32,4,(8u+r4),4217121u);
ST(u8,1,(0u+r4),0u,4217125u);
r0=LD(u32,4,(0u+r4),4217129u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4217132u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4217133u);r4=p;}
r1=LD(u32,4,(16u+r4),4217134u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4217138u);r4=p;}
r2=r6;
{u32 t=4234608u,p=r4-4;ST(u32,4,p,4217146u,4217141u);r4=p;pc=t;goto out;}
L40593a:steps+=5;
r2=(0u+(r6<<3));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+r7+(r2<<2));
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4217161u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4217184u:goto L405960;
default:goto out_flags;}
L405960:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4217187u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4217200u:goto L405970;
default:goto out_flags;}
L405970:steps+=4;
r2=LD(u32,4,(4u+r1),4217200u);
ST(u32,4,(4u+r0),r2,4217203u);
ST(u32,4,(0u+r0),r1,4217206u);
{pc=LD(u32,4,r4,4217208u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4217216u:goto L405980;
case 4217235u:goto L405993;
case 4217250u:goto L4059a2;
case 4217261u:goto L4059ad;
case 4217275u:goto L4059bb;
case 4217279u:goto L4059bf;
case 4217284u:goto L4059c4;
case 4217294u:goto L4059ce;
case 4217308u:goto L4059dc;
case 4217316u:goto L4059e4;
case 4217329u:goto L4059f1;
case 4217340u:goto L4059fc;
case 4217351u:goto L405a07;
case 4217355u:goto L405a0b;
case 4217360u:goto L405a10;
case 4217366u:goto L405a16;
case 4217384u:goto L405a28;
case 4217392u:goto L405a30;
case 4217413u:goto L405a45;
case 4217424u:goto L405a50;
case 4217442u:goto L405a62;
case 4217446u:goto L405a66;
case 4217467u:goto L405a7b;
case 4217481u:goto L405a89;
case 4217485u:goto L405a8d;
case 4217497u:goto L405a99;
case 4217507u:goto L405aa3;
case 4217518u:goto L405aae;
case 4217530u:goto L405aba;
case 4217541u:goto L405ac5;
case 4217545u:goto L405ac9;
case 4217556u:goto L405ad4;
case 4217564u:goto L405adc;
case 4217596u:goto L405afc;
case 4217609u:goto L405b09;
case 4217617u:goto L405b11;
case 4217629u:goto L405b1d;
case 4217633u:goto L405b21;
case 4217648u:goto L405b30;
case 4217661u:goto L405b3d;
case 4217672u:goto L405b48;
case 4217687u:goto L405b57;
case 4217698u:goto L405b62;
case 4217702u:goto L405b66;
case 4217715u:goto L405b73;
case 4217769u:goto L405ba9;
default:goto out_flags;}
L405980:steps+=8;
r1=LD(u32,4,(4u+r3),4217216u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),4217222u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4217226u);r4=p;}
r5=LD(u32,4,(32u+r4),4217227u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4217231u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4217232u);r4=p;}
if(!zf)goto L4059ad;
L405993:steps+=6;
r0=LD(u32,4,(44u+r4),4217235u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4217239u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4217240u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4217242u);r4=p;}
r7=r3;
{u32 t=4220480u,p=r4-4;ST(u32,4,p,4217250u,4217245u);r4=p;pc=t;goto out;}
L4059a2:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4217252u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4217253u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4217254u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4217258u);r4+=20;goto out;}
L4059ad:steps+=5;
r7=LD(u32,4,(48u+r4),4217261u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),4217267u);
ST(u32,4,(24u+r4),r2,4217269u);
if(zf)goto L4059bf;
L4059bb:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4059c4;
L4059bf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4217284u,4217279u);r4=p;pc=t;goto out;}
L4059c4:steps+=3;
r6=LD(u32,4,(52u+r4),4217284u);
{u32 x=r6,y=(LD(u32,4,(24u+r4),4217288u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4059fc;
L4059ce:steps+=4;
r7=LD(u32,4,(44u+r4),4217294u);
r0=(12u+r6);
r1=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,4217308u,4217303u);r4=p;pc=t;goto out;}
L4059dc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405b66;
L4059e4:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4217316u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4217317u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4217319u);r4=p;}
r1=r6;
r7=r3;
{u32 t=4220480u,p=r4-4;ST(u32,4,p,4217329u,4217324u);r4=p;pc=t;goto out;}
L4059f1:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4217331u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4217332u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4217333u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4217337u);r4+=20;goto out;}
L4059fc:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),4217342u);
ST(u32,4,(24u+r4),r0,4217345u);
if(zf)goto L405a0b;
L405a07:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405a10;
L405a0b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4217360u,4217355u);r4=p;pc=t;goto out;}
L405a10:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),4217360u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405a50;
L405a16:steps+=5;
r1=LD(u32,4,(4u+r3),4217366u);
r1=LD(u32,4,(8u+r1),4217369u);
r0=LD(u32,4,(44u+r4),4217372u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4216512u,p=r4-4;ST(u32,4,p,4217384u,4217379u);r4=p;pc=t;goto out;}
L405a28:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405b62;
L405a30:steps+=8;
r2=LD(u32,4,(44u+r4),4217392u);
r0=LD(u32,4,(4u+r3),4217396u);
r1=LD(u32,4,(8u+r0),4217399u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4217402u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4217403u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4217405u);r4=p;}
r7=r3;
{u32 t=4220480u,p=r4-4;ST(u32,4,p,4217413u,4217408u);r4=p;pc=t;goto out;}
L405a45:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4217415u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4217416u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4217417u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4217421u);r4+=20;goto out;}
L405a50:steps+=5;
r7=LD(u32,4,(44u+r4),4217424u);
r0=(12u+r6);
r1=r7;
ST(u32,4,(40u+r4),r0,4217433u);
{u32 t=4216512u,p=r4-4;ST(u32,4,p,4217442u,4217437u);r4=p;pc=t;goto out;}
L405a62:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405ac9;
L405a66:steps+=5;
r1=LD(u32,4,(48u+r4),4217446u);
ST(u32,4,(16u+r4),r6,4217450u);
r6=(12u+r4);
ST(u32,4,(12u+r4),r1,4217458u);
{u32 t=4227408u,p=r4-4;ST(u32,4,p,4217467u,4217462u);r4=p;pc=t;goto out;}
L405a7b:steps+=4;
r6=LD(u32,4,(16u+r4),4217467u);
r1=(12u+r6);
r0=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,4217481u,4217476u);r4=p;pc=t;goto out;}
L405a89:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405ac5;
L405a8d:steps+=5;
r2=LD(u32,4,(8u+r6),4217485u);
{u32 x=LD(u8,1,(45u+r2),4217488u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4217492u);r4=p;}
r7=r3;
if(zf)goto L405aae;
L405a99:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4217497u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4217499u);r4=p;}
r1=r6;
{u32 t=4220480u,p=r4-4;ST(u32,4,p,4217507u,4217502u);r4=p;pc=t;goto out;}
L405aa3:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4217509u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4217510u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4217511u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4217515u);r4+=20;goto out;}
L405aae:steps+=4;
r1=LD(u32,4,(56u+r4),4217518u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4217522u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4217524u);r4=p;}
{u32 t=4220480u,p=r4-4;ST(u32,4,p,4217530u,4217525u);r4=p;pc=t;goto out;}
L405aba:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4217532u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4217533u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4217534u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4217538u);r4+=20;goto out;}
L405ac5:steps+=1;
r6=LD(u32,4,(52u+r4),4217541u);
L405ac9:steps+=3;
r1=LD(u32,4,(40u+r4),4217545u);
r0=r7;
{u32 t=4216512u,p=r4-4;ST(u32,4,p,4217556u,4217551u);r4=p;pc=t;goto out;}
L405ad4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405b62;
L405adc:steps+=8;
r0=LD(u32,4,(48u+r4),4217564u);
r1=LD(u32,4,(4u+r3),4217568u);
ST(u32,4,(16u+r4),r6,4217571u);
r6=(12u+r4);
ST(u32,4,(12u+r4),r0,4217579u);
ST(u32,4,(24u+r4),r1,4217583u);
ST(u32,4,(20u+r4),r3,4217587u);
{u32 t=4227536u,p=r4-4;ST(u32,4,p,4217596u,4217591u);r4=p;pc=t;goto out;}
L405afc:steps+=3;
r6=(20u+r4);
r7=(12u+r4);
{u32 t=4218912u,p=r4-4;ST(u32,4,p,4217609u,4217604u);r4=p;pc=t;goto out;}
L405b09:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r4),4217611u);
if(!zf)goto L405b21;
L405b11:steps+=3;
r1=LD(u32,4,(44u+r4),4217617u);
r0=(12u+r6);
{u32 t=4216512u,p=r4-4;ST(u32,4,p,4217629u,4217624u);r4=p;pc=t;goto out;}
L405b1d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405b62;
L405b21:steps+=5;
r1=LD(u32,4,(52u+r4),4217633u);
r2=LD(u32,4,(8u+r1),4217637u);
{u32 x=LD(u8,1,(45u+r2),4217640u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L405b48;
L405b30:steps+=5;
r0=LD(u32,4,(44u+r4),4217648u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4217652u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4217653u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4217655u);r4=p;}
{u32 t=4220480u,p=r4-4;ST(u32,4,p,4217661u,4217656u);r4=p;pc=t;goto out;}
L405b3d:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4217663u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4217664u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4217665u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4217669u);r4+=20;goto out;}
L405b48:steps+=6;
r1=LD(u32,4,(44u+r4),4217672u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4217676u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4217677u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4217679u);r4=p;}
r1=r6;
{u32 t=4220480u,p=r4-4;ST(u32,4,p,4217687u,4217682u);r4=p;pc=t;goto out;}
L405b57:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4217689u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4217690u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4217691u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4217695u);r4+=20;goto out;}
L405b62:steps+=1;
r7=LD(u32,4,(44u+r4),4217698u);
L405b66:steps+=5;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4217706u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4217707u);r4=p;}
r0=r7;
{u32 t=4220176u,p=r4-4;ST(u32,4,p,4217715u,4217710u);r4=p;pc=t;goto out;}
L405b73:steps+=10;
r1=LD(u32,4,(0u+r0),4217715u);
ST(u32,4,(0u+r5),r1,4217717u);
r2=LD(u32,4,(4u+r0),4217720u);
{u32 x=LD(u32,4,r4,4217723u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4217724u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r2,4217725u);
r0=r5;
{u32 x=LD(u32,4,r4,4217730u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4217734u);r4+=20;goto out;}
L405ba9:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,4217771u);
{pc=LD(u32,4,r4,4217773u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4217776u:goto L405bb0;
default:goto out_flags;}
L405bb0:steps+=2;
r0=LD(u32,4,(0u+r0),4217776u);
{pc=LD(u32,4,r4,4217778u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4217792u:goto L405bc0;
case 4217825u:goto L405be1;
default:goto out_flags;}
L405bc0:steps+=2;
r0=LD(u32,4,(4u+r0),4217792u);
{pc=LD(u32,4,r4,4217795u);r4+=4;goto out;}
L405be1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4217827u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4217840u:goto L405bf0;
default:goto out_flags;}
L405bf0:steps+=2;
r0=LD(u32,4,(0u+r0),4217840u);
{pc=LD(u32,4,r4,4217842u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4217856u:goto L405c00;
case 4217889u:goto L405c21;
default:goto out_flags;}
L405c00:steps+=2;
r0=LD(u32,4,(4u+r0),4217856u);
{pc=LD(u32,4,r4,4217859u);r4+=4;goto out;}
L405c21:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4217891u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4217904u:goto L405c30;
default:goto out_flags;}
L405c30:steps+=3;
ST(u32,4,(4u+r0),0u,4217904u);
ST(u32,4,(0u+r0),0u,4217911u);
{pc=LD(u32,4,r4,4217917u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4217968u:goto L405c70;
case 4217999u:goto L405c8f;
case 4218008u:goto L405c98;
default:goto out_flags;}
L405c70:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4217968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4217977u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4217980u);
r1=LD(u32,4,(0u+r0),4217983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4217985u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4217986u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4217987u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4217988u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4217993u);r4=p;}
{u32 t=4221200u,p=r4-4;ST(u32,4,p,4217999u,4217994u);r4=p;pc=t;goto out;}
L405c8f:steps+=3;
r1=LD(u32,4,(4u+r7),4217999u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4218002u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4218008u,4218003u);r4=p;pc=t;goto out;}
L405c98:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4218013u);
ST(u32,4,(8u+r7),r0,4218016u);
{u32 x=LD(u32,4,r4,4218019u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4218022u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4218023u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4218096u:goto L405cf0;
case 4218127u:goto L405d0f;
case 4218136u:goto L405d18;
case 4218186u:goto L405d4a;
default:goto out_flags;}
L405cf0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4218096u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4218105u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4218108u);
r1=LD(u32,4,(0u+r0),4218111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4218113u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4218114u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4218115u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4218116u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4218121u);r4=p;}
{u32 t=4221600u,p=r4-4;ST(u32,4,p,4218127u,4218122u);r4=p;pc=t;goto out;}
L405d0f:steps+=3;
r1=LD(u32,4,(4u+r7),4218127u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4218130u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4218136u,4218131u);r4=p;pc=t;goto out;}
L405d18:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4218141u);
ST(u32,4,(8u+r7),r0,4218144u);
{u32 x=LD(u32,4,r4,4218147u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4218150u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4218151u);r4+=4;goto out;}
L405d4a:steps+=4;
r0=LD(u32,4,(12u+r0),4218186u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4218194u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4218208u:goto L405d60;
case 4218223u:goto L405d6f;
case 4218228u:goto L405d74;
default:goto out_flags;}
L405d60:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4218208u);r4=p;}
r3=LD(u32,4,(4u+r7),4218209u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4218212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4218215u);
if((cf|zf))goto L405d74;
L405d6f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4218228u,4218223u);r4=p;pc=t;goto out;}
L405d74:steps+=5;
ST(u32,4,(4u+r6),r3,4218228u);
ST(u32,4,(0u+r6),r7,4218231u);
r0=r6;
{u32 x=LD(u32,4,r4,4218235u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4218236u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4218240u:goto L405d80;
case 4218255u:goto L405d8f;
case 4218260u:goto L405d94;
default:goto out_flags;}
L405d80:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4218240u);r4=p;}
r3=LD(u32,4,(8u+r7),4218241u);
{u32 x=LD(u32,4,(4u+r7),4218244u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4218247u);
if((cf|zf))goto L405d94;
L405d8f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4218260u,4218255u);r4=p;pc=t;goto out;}
L405d94:steps+=5;
ST(u32,4,(4u+r6),r3,4218260u);
ST(u32,4,(0u+r6),r7,4218263u);
r0=r6;
{u32 x=LD(u32,4,r4,4218267u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4218268u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4218272u:goto L405da0;
case 4218290u:goto L405db2;
case 4218302u:goto L405dbe;
case 4218306u:goto L405dc2;
case 4218310u:goto L405dc6;
case 4218315u:goto L405dcb;
case 4218319u:goto L405dcf;
case 4218323u:goto L405dd3;
case 4218328u:goto L405dd8;
case 4218337u:goto L405de1;
case 4218355u:goto L405df3;
case 4218363u:goto L405dfb;
case 4218368u:goto L405e00;
case 4218382u:goto L405e0e;
case 4218387u:goto L405e13;
case 4218392u:goto L405e18;
case 4218432u:goto L405e40;
case 4218436u:goto L405e44;
case 4218443u:goto L405e4b;
case 4218464u:goto L405e60;
case 4218471u:goto L405e67;
case 4218512u:goto L405e90;
default:goto out_flags;}
L405da0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4218272u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4218273u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4218274u);r4=p;}
r5=LD(u32,4,(24u+r4),4218275u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4218279u);r4=p;}
r6=r0;
r3=LD(u32,4,(4u+r6),4218282u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4218287u);r4=p;}
if(zf)goto L405dbe;
L405db2:steps+=5;
r0=LD(u32,4,(8u+r6),4218290u);
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L405dc2;
L405dbe:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L405de1;
L405dc2:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L405dcb;
L405dc6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4218315u,4218310u);r4=p;pc=t;goto out;}
L405dcb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405dd3;
L405dcf:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405dd8;
L405dd3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4218328u,4218323u);r4=p;pc=t;goto out;}
L405dd8:steps+=3;
r7=LD(u32,4,(36u+r4),4218328u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L405de1:steps+=7;
r2=LD(u32,4,(36u+r4),4218337u);
r0=LD(u32,4,(28u+r4),4218341u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4218345u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4218346u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4218347u);r4=p;}
r1=r6;
{u32 t=4221952u,p=r4-4;ST(u32,4,p,4218355u,4218350u);r4=p;pc=t;goto out;}
L405df3:steps+=3;
r3=LD(u32,4,(4u+r6),4218355u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4218358u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L405e00;
L405dfb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4218368u,4218363u);r4=p;pc=t;goto out;}
L405e00:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4218373u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4218376u);
if(!(cf|zf))goto L405e13;
L405e0e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4218382u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L405e18;
L405e13:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4218392u,4218387u);r4=p;pc=t;goto out;}
L405e18:steps+=9;
r0=LD(u32,4,(24u+r4),4218392u);
ST(u32,4,(4u+r0),r7,4218396u);
{u32 x=LD(u32,4,r4,4218399u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4218400u);
{u32 x=LD(u32,4,r4,4218402u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4218403u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4218404u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4218405u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4218406u);r4+=20;goto out;}
L405e40:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L405e60;
L405e44:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4218436u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4218443u,4218438u);r4=p;pc=t;goto out;}
L405e4b:steps+=9;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4218451u);
ST(u32,4,(8u+r7),r0,4218454u);
ST(u32,4,(12u+r7),r6,4218457u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4218462u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4218463u);r4+=4;goto out;}
L405e60:steps+=2;
r1=r6;
{u32 t=4231936u,p=r4-4;ST(u32,4,p,4218471u,4218466u);r4=p;pc=t;goto out;}
L405e67:steps+=8;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4218476u);
ST(u32,4,(8u+r7),r0,4218479u);
ST(u32,4,(12u+r7),r6,4218482u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4218487u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4218488u);r4+=4;goto out;}
L405e90:steps+=4;
ST(u32,4,(4u+r6),0u,4218512u);
ST(u32,4,(8u+r6),0u,4218519u);
ST(u32,4,(12u+r6),0u,4218526u);
{pc=LD(u32,4,r4,4218533u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4218544u:goto L405eb0;
case 4218566u:goto L405ec6;
default:goto out_flags;}
L405eb0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4218544u);r4=p;}
ST(u8,1,(0u+r4),0u,4218545u);
r0=LD(u32,4,(0u+r4),4218549u);
r1=LD(u32,4,(0u+r4),4218552u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4218555u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4218556u);r4=p;}
r1=r6;
r0=r7;
{u32 t=4234832u,p=r4-4;ST(u32,4,p,4218566u,4218561u);r4=p;pc=t;goto out;}
L405ec6:steps+=5;
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4218576u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f405f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4218624u:goto L405f00;
case 4218636u:goto L405f0c;
case 4218640u:goto L405f10;
case 4218644u:goto L405f14;
case 4218651u:goto L405f1b;
case 4218656u:goto L405f20;
case 4218660u:goto L405f24;
case 4218668u:goto L405f2c;
case 4218671u:goto L405f2f;
case 4218677u:goto L405f35;
case 4218687u:goto L405f3f;
case 4218720u:goto L405f60;
case 4218724u:goto L405f64;
case 4218731u:goto L405f6b;
case 4218752u:goto L405f80;
case 4218759u:goto L405f87;
case 4218818u:goto L405fc2;
case 4218890u:goto L40600a;
case 4218900u:goto L406014;
case 4218905u:goto L406019;
default:goto out_flags;}
L405f00:steps+=4;
r1=LD(u32,4,(4u+r4),4218624u);
r0=LD(u32,4,(12u+r1),4218628u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),4218631u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L405f10;
L405f0c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L405f14;
L405f10:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L405f2f;
L405f14:steps+=3;
r1=LD(u32,4,(0u+r0),4218644u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L405f2c;
L405f1b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L405f24;
L405f20:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L405f2f;
L405f24:steps+=3;
r0=LD(u32,4,(8u+r0),4218660u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L405f2f;
L405f2c:steps+=1;
r0=LD(u32,4,(8u+r0),4218668u);
L405f2f:steps+=3;
r0=LD(u32,4,(0u+r0),4218671u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405f3f;
L405f35:steps+=5;
r2=LD(u32,4,(0u+r0),4218677u);
r1=r0;
r0=LD(u32,4,(0u+r2),4218681u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4218683u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4218687u,4218685u);r4=p;pc=t;goto out;}
L405f3f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4218689u);r4+=4;goto out;}
L405f60:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L405f80;
L405f64:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4218724u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4218731u,4218726u);r4=p;pc=t;goto out;}
L405f6b:steps+=9;
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4218739u);
ST(u32,4,(8u+r7),r0,4218742u);
ST(u32,4,(12u+r7),r6,4218745u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4218750u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4218751u);r4+=4;goto out;}
L405f80:steps+=2;
r1=r6;
{u32 t=4232048u,p=r4-4;ST(u32,4,p,4218759u,4218754u);r4=p;pc=t;goto out;}
L405f87:steps+=8;
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4218764u);
ST(u32,4,(8u+r7),r0,4218767u);
ST(u32,4,(12u+r7),r6,4218770u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4218775u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4218776u);r4+=4;goto out;}
L405fc2:steps+=5;
ST(u32,4,(4u+r6),0u,4218818u);
ST(u32,4,(8u+r6),0u,4218825u);
ST(u32,4,(12u+r6),0u,4218832u);
{u32 x=LD(u32,4,r4,4218839u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4218840u);r4+=4;goto out;}
L40600a:steps+=4;
r0=LD(u32,4,(0u+r6),4218890u);
r1=LD(u32,4,(4u+r6),4218892u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4218895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406019;
L406014:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4218905u,4218900u);r4=p;pc=t;goto out;}
L406019:steps+=3;
r0=LD(u32,4,(4u+r6),4218905u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4218911u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f406020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4218912u:goto L406020;
case 4218918u:goto L406026;
case 4218922u:goto L40602a;
case 4218927u:goto L40602f;
default:goto out_flags;}
L406020:steps+=3;
r0=LD(u32,4,(0u+r7),4218912u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40602a;
L406026:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),4218918u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40602f;
L40602a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4218927u,4218922u);r4=p;pc=t;goto out;}
L40602f:steps+=6;
r0=LD(u32,4,(4u+r7),4218927u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4218932u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4218940u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f406040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4218944u:goto L406040;
case 4219055u:goto L4060af;
default:goto out_flags;}
L406040:steps+=2;
r0=LD(u32,4,(4u+r0),4218944u);
{pc=LD(u32,4,r4,4218947u);r4+=4;goto out;}
L4060af:steps+=1;
{pc=4231440u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4060c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4219072u:goto L4060c0;
default:goto out_flags;}
L4060c0:steps+=2;
r0=153391689u;
{pc=LD(u32,4,r4,4219077u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4060f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4219120u:goto L4060f0;
case 4219202u:goto L406142;
case 4219212u:goto L40614c;
case 4219238u:goto L406166;
case 4219242u:goto L40616a;
case 4219246u:goto L40616e;
case 4219270u:goto L406186;
case 4219282u:goto L406192;
case 4219287u:goto L406197;
case 4219291u:goto L40619b;
case 4219295u:goto L40619f;
case 4219319u:goto L4061b7;
case 4219330u:goto L4061c2;
case 4219345u:goto L4061d1;
case 4219357u:goto L4061dd;
case 4219362u:goto L4061e2;
case 4219366u:goto L4061e6;
case 4219370u:goto L4061ea;
case 4219394u:goto L406202;
case 4219401u:goto L406209;
case 4219408u:goto L406210;
case 4219416u:goto L406218;
case 4219420u:goto L40621c;
case 4219427u:goto L406223;
case 4219435u:goto L40622b;
case 4219442u:goto L406232;
case 4219445u:goto L406235;
case 4219478u:goto L406256;
case 4219500u:goto L40626c;
case 4219529u:goto L406289;
case 4219539u:goto L406293;
case 4219543u:goto L406297;
case 4219567u:goto L4062af;
case 4219577u:goto L4062b9;
case 4219591u:goto L4062c7;
case 4219600u:goto L4062d0;
case 4219606u:goto L4062d6;
case 4219650u:goto L406302;
case 4219667u:goto L406313;
case 4219673u:goto L406319;
case 4219685u:goto L406325;
case 4219721u:goto L406349;
case 4219731u:goto L406353;
case 4219777u:goto L406381;
case 4219799u:goto L406397;
case 4219823u:goto L4063af;
case 4219835u:goto L4063bb;
case 4219848u:goto L4063c8;
case 4219863u:goto L4063d7;
case 4219871u:goto L4063df;
case 4219879u:goto L4063e7;
case 4219885u:goto L4063ed;
case 4219894u:goto L4063f6;
case 4219897u:goto L4063f9;
case 4219921u:goto L406411;
default:goto out_flags;}
L4060f0:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4219120u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4219123u);r4=p;}
{u32 x=7839448u,p=r4-4;ST(u32,4,p,x,4219125u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4219130u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4219136u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4219140u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4219147u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4219150u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4219151u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4219152u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4219153u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4219157u);
ST(u32,4,(4294967280u+r5),r4,4219163u);
r0=LD(u32,4,(8u+r5),4219166u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4219169u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4219175u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4219176u);r4=p;}
r1=(4294967248u+r5);
ST(u32,4,(4294967244u+r5),r3,4219180u);
ST(u32,4,(4294967272u+r5),15u,4219183u);
ST(u32,4,(4294967268u+r5),r7,4219190u);
ST(u8,1,(4294967252u+r5),0u,4219193u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4219202u,4219197u);r4=p;pc=t;goto out;}
L406142:steps+=4;
ST(u32,4,(4294967292u+r5),r7,4219202u);
r6=LD(u32,4,(4u+r3),4219205u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L406166;
L40614c:steps+=10;
r1=LD(u32,4,(12u+r3),4219212u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4219222u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4219222u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
L406166:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40616e;
L40616a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L406186;
L40616e:steps+=9;
r1=LD(u32,4,(8u+r3),4219246u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4219256u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4219256u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L406186:steps+=4;
r1=153391689u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L406197;
L406192:steps+=1;
{u32 t=4219936u,p=r4-4;ST(u32,4,p,4219287u,4219282u);r4=p;pc=t;goto out;}
L406197:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40619f;
L40619b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4061b7;
L40619f:steps+=9;
r1=LD(u32,4,(8u+r3),4219295u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4219305u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4219305u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4061b7:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L406325;
L4061c2:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=153391689u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4061dd;
L4061d1:steps+=3;
ST(u32,4,(4294967240u+r5),0u,4219345u);
r7=LD(u32,4,(4294967240u+r5),4219352u);
goto L4061e2;
L4061dd:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967240u+r5),r7,4219359u);
L4061e2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4061ea;
L4061e6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L406202;
L4061ea:steps+=9;
r1=LD(u32,4,(8u+r3),4219370u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4219380u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4219380u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L406202:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L406218;
L406209:steps+=2;
r1=r3;
{u32 t=4214416u,p=r4-4;ST(u32,4,p,4219408u,4219403u);r4=p;pc=t;goto out;}
L406210:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967240u+r5),r0,4219411u);
r7=r0;
L406218:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L40622b;
L40621c:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4219420u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4219427u,4219422u);r4=p;pc=t;goto out;}
L406223:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967236u+r5),r0,4219430u);
goto L406235;
L40622b:steps+=2;
r1=r7;
{u32 t=4231440u,p=r4-4;ST(u32,4,p,4219442u,4219437u);r4=p;pc=t;goto out;}
L406232:steps+=1;
ST(u32,4,(4294967236u+r5),r0,4219442u);
L406235:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4219445u);
r1=LD(u32,4,(4u+r3),4219449u);
ST(u8,1,(4294967244u+r5),0u,4219452u);
r2=LD(u32,4,(4294967244u+r5),4219456u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4219459u);r4=p;}
r2=LD(u32,4,(4294967244u+r5),4219460u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4219463u);r4=p;}
r2=LD(u32,4,(16u+r5),4219464u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4219467u);r4=p;}
r2=r0;
ST(u32,4,(4294967232u+r5),r0,4219470u);
{u32 t=4236000u,p=r4-4;ST(u32,4,p,4219478u,4219473u);r4=p;pc=t;goto out;}
L406256:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4294967248u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4219484u);r4=p;}
r6=1u;
r7=r0;
ST(u32,4,(4294967232u+r5),r0,4219492u);
{u32 t=4217120u,p=r4-4;ST(u32,4,p,4219500u,4219495u);r4=p;pc=t;goto out;}
L40626c:steps+=11;
ST(u8,1,(4294967244u+r5),0u,4219500u);
r1=LD(u32,4,(4294967244u+r5),4219504u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4219507u);r4=p;}
r1=LD(u32,4,(4294967244u+r5),4219508u);
r2=r0;
r0=LD(u32,4,(8u+r3),4219513u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4219516u);r4=p;}
r1=LD(u32,4,(16u+r5),4219517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4219520u);r4=p;}
ST(u32,4,(4294967232u+r5),r2,4219521u);
{u32 t=4236000u,p=r4-4;ST(u32,4,p,4219529u,4219524u);r4=p;pc=t;goto out;}
L406289:steps+=4;
r6=LD(u32,4,(4u+r3),4219529u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406297;
L406293:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4062af;
L406297:steps+=9;
r1=LD(u32,4,(8u+r3),4219543u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4219553u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4219553u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4062af:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967244u+r5),r0,4219572u);
if(zf)goto L4062d6;
L4062b9:steps+=5;
r2=LD(u32,4,(4294967244u+r5),4219577u);
r7=LD(u32,4,(8u+r3),4219580u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4219583u);r4=p;}
r0=r6;
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4219591u,4219586u);r4=p;pc=t;goto out;}
L4062c7:steps+=3;
r0=LD(u32,4,(4u+r3),4219591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4219594u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4219600u,4219595u);r4=p;pc=t;goto out;}
L4062d0:steps+=2;
r0=LD(u32,4,(4294967244u+r5),4219600u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4062d6:steps+=12;
r1=LD(u32,4,(4294967240u+r5),4219606u);
r2=(0u+(r1<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(4294967236u+r5),4219618u);
r2=(0u+r1+(r2<<2));
ST(u32,4,(12u+r3),r2,4219624u);
r2=(0u+(r0<<3));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+r1+(r2<<2));
ST(u32,4,(8u+r3),r0,4219639u);
ST(u32,4,(4u+r3),r1,4219642u);
goto L4063e7;
L406302:steps+=6;
r1=LD(u32,4,(4294967244u+r5),4219650u);
r6=LD(u32,4,(4294967236u+r5),4219653u);
r7=LD(u32,4,(4294967232u+r5),4219656u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4219659u);r4=p;}
r0=r6;
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4219667u,4219662u);r4=p;pc=t;goto out;}
L406313:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4219667u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4219673u,4219668u);r4=p;pc=t;goto out;}
L406319:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4219676u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4219678u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4219685u,4219680u);r4=p;pc=t;goto out;}
L406325:steps+=14;
r7=LD(u32,4,(8u+r3),4219685u);
r6=LD(u32,4,(16u+r5),4219688u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4219700u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4219700u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
if(!cf)goto L4063bb;
L406349:steps+=4;
r1=(28u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4219724u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4219725u);r4=p;}
{u32 t=4231568u,p=r4-4;ST(u32,4,p,4219731u,4219726u);r4=p;pc=t;goto out;}
L406353:steps+=16;
ST(u8,1,(4294967292u+r5),3u,4219731u);
r7=LD(u32,4,(8u+r3),4219735u);
r2=(4294967248u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4219741u);r4=p;}
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4219751u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4219751u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4217120u,p=r4-4;ST(u32,4,p,4219777u,4219772u);r4=p;pc=t;goto out;}
L406381:steps+=6;
r0=LD(u32,4,(16u+r5),4219777u);
ST(u32,4,(4294967292u+r5),0u,4219780u);
{u32 x=LD(u32,4,(8u+r3),4219787u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4219787u);}
r3=LD(u32,4,(8u+r3),4219791u);
r7=(4294967268u+r3);
goto L4063df;
L406397:steps+=8;
r2=LD(u32,4,(4294967244u+r5),4219799u);
r1=LD(u32,4,(4294967244u+r5),4219802u);
r7=LD(u32,4,(8u+r2),4219805u);
r0=LD(u32,4,(16u+r5),4219808u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4219811u);r4=p;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4219823u,4219818u);r4=p;pc=t;goto out;}
L4063af:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4219826u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4219828u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4219835u,4219830u);r4=p;pc=t;goto out;}
L4063bb:steps+=5;
r0=(4294967268u+r7);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4219838u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4219839u);r4=p;}
ST(u32,4,(4294967244u+r5),r0,4219840u);
{u32 t=4231568u,p=r4-4;ST(u32,4,p,4219848u,4219843u);r4=p;pc=t;goto out;}
L4063c8:steps+=6;
ST(u32,4,(8u+r3),r0,4219848u);
r0=LD(u32,4,(4294967244u+r5),4219851u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4219854u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4219855u);r4=p;}
r7=r6;
{u32 t=4231648u,p=r4-4;ST(u32,4,p,4219863u,4219858u);r4=p;pc=t;goto out;}
L4063d7:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(28u+r6);
r0=r6;
L4063df:steps+=2;
r3=(4294967248u+r5);
{u32 t=4231616u,p=r4-4;ST(u32,4,p,4219879u,4219874u);r4=p;pc=t;goto out;}
L4063e7:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),4219879u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4063f9;
L4063ed:steps+=3;
r1=LD(u32,4,(4294967252u+r5),4219885u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4219888u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4219894u,4219889u);r4=p;pc=t;goto out;}
L4063f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4063f9:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4219897u);
ST(u32,4,(0u+X->fs),r1,4219900u);
{u32 x=LD(u32,4,r4,4219907u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4219908u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4219909u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4219910u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4219911u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4219921u,4219916u);r4=p;pc=t;goto out;}
L406411:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4219923u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4219924u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f406420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4219936u:goto L406420;
case 4220014u:goto L40646e;
case 4220036u:goto L406484;
case 4220059u:goto L40649b;
default:goto out_flags;}
L406420:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4219936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4219942u);r4=p;}
{u32 x=7839400u,p=r4-4;ST(u32,4,p,x,4219944u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4219949u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4219955u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4219959u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4219966u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4219971u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4219977u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4219979u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4219988u);
ST(u32,4,(36u+r4),0u,4219996u);
ST(u8,1,(20u+r4),0u,4220004u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4220014u,4220009u);r4=p;pc=t;goto out;}
L40646e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220018u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4220023u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4220036u,4220031u);r4=p;pc=t;goto out;}
L406484:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4220036u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4220045u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4220046u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4220059u,4220054u);r4=p;pc=t;goto out;}
L40649b:steps+=1;
X->fpc=4220059u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4064a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4220064u:goto L4064a0;
default:goto out_flags;}
L4064a0:steps+=2;
{u32 x=r0,y=(45u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4220067u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4064c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4220096u:goto L4064c0;
default:goto out_flags;}
L4064c0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4220099u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4064d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4220112u:goto L4064d0;
default:goto out_flags;}
L4064d0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4220115u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4064e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4220128u:goto L4064e0;
default:goto out_flags;}
L4064e0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4220131u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4064f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4220144u:goto L4064f0;
default:goto out_flags;}
L4064f0:steps+=5;
r2=LD(u32,4,(4u+r1),4220144u);
r2=LD(u32,4,(0u+r2),4220147u);
ST(u32,4,(4u+r0),r2,4220149u);
ST(u32,4,(0u+r0),r1,4220152u);
{pc=LD(u32,4,r4,4220154u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f406500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4220160u:goto L406500;
default:goto out_flags;}
L406500:steps+=2;
r0=LD(u32,4,(8u+r0),4220160u);
{pc=LD(u32,4,r4,4220163u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f406510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4220176u:goto L406510;
case 4220213u:goto L406535;
case 4220224u:goto L406540;
case 4220229u:goto L406545;
case 4220232u:goto L406548;
case 4220247u:goto L406557;
case 4220260u:goto L406564;
case 4220264u:goto L406568;
case 4220267u:goto L40656b;
case 4220273u:goto L406571;
case 4220277u:goto L406575;
case 4220291u:goto L406583;
case 4220298u:goto L40658a;
case 4220315u:goto L40659b;
case 4220342u:goto L4065b6;
case 4220351u:goto L4065bf;
case 4220355u:goto L4065c3;
case 4220367u:goto L4065cf;
case 4220372u:goto L4065d4;
case 4220375u:goto L4065d7;
case 4220388u:goto L4065e4;
case 4220392u:goto L4065e8;
case 4220414u:goto L4065fe;
case 4220441u:goto L406619;
default:goto out_flags;}
L406510:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),4220179u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4220183u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4220184u);r4=p;}
r5=LD(u32,4,(28u+r4),4220185u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4220189u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4220190u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),4220193u);
r6=LD(u32,4,(4u+r0),4220196u);
{u32 x=LD(u8,1,(45u+r6),4220199u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(36u+r4),((r0>>0)&255u),4220207u);
if(!zf)goto L406575;
L406535:steps+=4;
{u32 x=LD(u32,4,(36u+r6),4220213u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),4220217u);
r3=r6;
if(cf)goto L406545;
L406540:steps+=2;
r0=LD(u32,4,(16u+r6),4220224u);
goto L406548;
L406545:steps+=1;
r0=(16u+r6);
L406548:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4220232u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220233u);r4=p;}
r0=LD(u32,4,(20u+r7),4220234u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220237u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4220238u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4220247u,4220242u);r4=p;pc=t;goto out;}
L406557:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),4220254u);
if(zf)goto L406568;
L406564:steps+=2;
r6=LD(u32,4,(0u+r6),4220260u);
goto L40656b;
L406568:steps+=1;
r6=LD(u32,4,(8u+r6),4220264u);
L40656b:steps+=2;
{u32 x=LD(u8,1,(45u+r6),4220267u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4220213u;goto out_flags;}goto L406535;}
L406571:steps+=1;
r2=LD(u32,4,(32u+r4),4220273u);
L406575:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,4220281u);
ST(u32,4,(16u+r4),r2,4220285u);
if(zf)goto L4065c3;
L406583:steps+=3;
r1=LD(u32,4,(4u+r2),4220291u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),4220294u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4065b6;
L40658a:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4220298u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4220299u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220305u);r4=p;}
r1=r3;
r7=r2;
{u32 t=4220480u,p=r4-4;ST(u32,4,p,4220315u,4220310u);r4=p;pc=t;goto out;}
L40659b:steps+=12;
r1=LD(u32,4,(0u+r0),4220315u);
r2=LD(u32,4,(4u+r0),4220317u);
ST(u32,4,(0u+r5),r1,4220320u);
ST(u32,4,(4u+r5),r2,4220323u);
ST(u8,1,(8u+r5),1u,4220326u);
r0=r5;
{u32 x=LD(u32,4,r4,4220332u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4220333u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4220334u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4220335u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4220339u);r4+=12;goto out;}
L4065b6:steps+=2;
r6=(16u+r4);
{u32 t=4227408u,p=r4-4;ST(u32,4,p,4220351u,4220346u);r4=p;pc=t;goto out;}
L4065bf:steps+=1;
r6=LD(u32,4,(20u+r4),4220351u);
L4065c3:steps+=4;
{u32 x=LD(u32,4,(24u+r7),4220355u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),4220359u);
r1=(12u+r6);
if(cf)goto L4065d4;
L4065cf:steps+=2;
r0=LD(u32,4,(4u+r7),4220367u);
goto L4065d7;
L4065d4:steps+=1;
r0=(4u+r7);
L4065d7:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4220375u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220376u);r4=p;}
r0=LD(u32,4,(20u+r1),4220377u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220380u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4220381u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4220388u,4220383u);r4=p;pc=t;goto out;}
L4065e4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L406619;
L4065e8:steps+=8;
r1=LD(u32,4,(36u+r4),4220392u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4220396u);r4=p;}
r7=LD(u32,4,(36u+r4),4220397u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4220401u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4220406u);r4=p;}
r1=r3;
{u32 t=4220480u,p=r4-4;ST(u32,4,p,4220414u,4220409u);r4=p;pc=t;goto out;}
L4065fe:steps+=12;
r1=LD(u32,4,(0u+r0),4220414u);
r2=LD(u32,4,(4u+r0),4220416u);
ST(u32,4,(0u+r5),r1,4220419u);
ST(u32,4,(4u+r5),r2,4220422u);
ST(u8,1,(8u+r5),1u,4220425u);
r0=r5;
{u32 x=LD(u32,4,r4,4220431u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4220432u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4220433u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4220434u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4220438u);r4+=12;goto out;}
L406619:steps+=11;
r0=LD(u32,4,(16u+r4),4220441u);
{u32 x=LD(u32,4,r4,4220445u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,4220446u);
ST(u32,4,(0u+r5),r0,4220449u);
{u32 x=LD(u32,4,r4,4220452u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,4220453u);
r0=r5;
{u32 x=LD(u32,4,r4,4220459u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4220460u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4220464u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f406640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4220480u:goto L406640;
case 4220529u:goto L406671;
case 4220564u:goto L406694;
case 4220582u:goto L4066a6;
case 4220605u:goto L4066bd;
case 4220623u:goto L4066cf;
case 4220640u:goto L4066e0;
case 4220656u:goto L4066f0;
case 4220663u:goto L4066f7;
case 4220672u:goto L406700;
case 4220676u:goto L406704;
case 4220687u:goto L40670f;
case 4220690u:goto L406712;
case 4220708u:goto L406724;
case 4220717u:goto L40672d;
case 4220726u:goto L406736;
case 4220748u:goto L40674c;
case 4220753u:goto L406751;
case 4220761u:goto L406759;
case 4220789u:goto L406775;
case 4220791u:goto L406777;
case 4220799u:goto L40677f;
case 4220821u:goto L406795;
case 4220825u:goto L406799;
case 4220833u:goto L4067a1;
case 4220861u:goto L4067bd;
case 4220877u:goto L4067cd;
default:goto out_flags;}
L406640:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4220480u);r4=p;}
{u32 x=7839352u,p=r4-4;ST(u32,4,p,x,4220482u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4220487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220493u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4220497u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4220498u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4220499u);r4=p;}
r0=LD(u32,4,(8474856u),4220500u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220507u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4220512u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),4220520u),y=(134217726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4066bd;
L406671:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4220529u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,4220533u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4220542u);
ST(u32,4,(48u+r4),r6,4220550u);
ST(u8,1,(32u+r4),0u,4220554u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4220564u,4220559u);r4=p;pc=t;goto out;}
L406694:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220568u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,4220573u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4220582u,4220577u);r4=p;pc=t;goto out;}
L4066a6:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4220582u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4220591u);r4=p;}
ST(u32,4,(56u+r4),7964372u,4220592u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4220605u,4220600u);r4=p;pc=t;goto out;}
L4066bd:steps+=8;
r2=LD(u32,4,(116u+r4),4220605u);
r0=LD(u32,4,(4u+r7),4220609u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4220612u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4220614u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220615u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4220616u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220617u);r4=p;}
{u32 t=4223680u,p=r4-4;ST(u32,4,p,4220623u,4220618u);r4=p;pc=t;goto out;}
L4066cf:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),4220625u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4220633u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4220633u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4066f0;
L4066e0:steps+=6;
ST(u32,4,(4u+r0),r5,4220640u);
r0=LD(u32,4,(4u+r7),4220643u);
ST(u32,4,(0u+r0),r5,4220646u);
r1=LD(u32,4,(4u+r7),4220648u);
ST(u32,4,(8u+r1),r5,4220651u);
goto L406712;
L4066f0:steps+=2;
{u32 x=LD(u8,1,(112u+r4),4220656u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L406704;
L4066f7:steps+=4;
ST(u32,4,(0u+r6),r5,4220663u);
r0=LD(u32,4,(4u+r7),4220665u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),4220668u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406712;
L406700:steps+=2;
ST(u32,4,(0u+r0),r5,4220672u);
goto L406712;
L406704:steps+=4;
ST(u32,4,(8u+r6),r5,4220676u);
r0=LD(u32,4,(4u+r7),4220679u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),4220682u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406712;
L40670f:steps+=1;
ST(u32,4,(8u+r0),r5,4220687u);
L406712:steps+=5;
r2=LD(u32,4,(4u+r5),4220690u);
{u32 x=LD(u8,1,(44u+r2),4220693u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L4067cd;
L406724:steps+=4;
r1=LD(u32,4,(0u+r0),4220708u);
r2=LD(u32,4,(4u+r1),4220710u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4220713u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406777;
L40672d:steps+=3;
r2=LD(u32,4,(8u+r2),4220717u);
{u32 x=LD(u8,1,(44u+r2),4220720u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40674c;
L406736:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),4220726u);
ST(u8,1,(44u+r2),((r3>>0)&255u),4220729u);
r2=LD(u32,4,(0u+r0),4220732u);
r1=LD(u32,4,(4u+r2),4220734u);
ST(u8,1,(44u+r1),0u,4220737u);
r2=LD(u32,4,(0u+r0),4220741u);
r6=LD(u32,4,(4u+r2),4220743u);
goto L4067bd;
L40674c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4220748u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406759;
L406751:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4220753u);r4=p;}
r6=r1;
{u32 t=4223504u,p=r4-4;ST(u32,4,p,4220761u,4220756u);r4=p;pc=t;goto out;}
L406759:steps+=9;
r0=LD(u32,4,(4u+r6),4220761u);
ST(u8,1,(44u+r0),((r3>>0)&255u),4220764u);
r1=LD(u32,4,(4u+r6),4220767u);
r2=LD(u32,4,(4u+r1),4220770u);
ST(u8,1,(44u+r2),0u,4220773u);
r0=LD(u32,4,(4u+r6),4220777u);
r1=LD(u32,4,(4u+r0),4220780u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4220783u);r4=p;}
{u32 t=4223600u,p=r4-4;ST(u32,4,p,4220789u,4220784u);r4=p;pc=t;goto out;}
L406775:steps+=1;
goto L4067bd;
L406777:steps+=3;
r2=LD(u32,4,(0u+r2),4220791u);
{u32 x=LD(u8,1,(44u+r2),4220793u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406795;
L40677f:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),4220799u);
ST(u8,1,(44u+r2),((r3>>0)&255u),4220802u);
r2=LD(u32,4,(0u+r0),4220805u);
r1=LD(u32,4,(4u+r2),4220807u);
ST(u8,1,(44u+r1),0u,4220810u);
r2=LD(u32,4,(0u+r0),4220814u);
r6=LD(u32,4,(4u+r2),4220816u);
goto L4067bd;
L406795:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4220821u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4067a1;
L406799:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4220825u);r4=p;}
r6=r1;
{u32 t=4223600u,p=r4-4;ST(u32,4,p,4220833u,4220828u);r4=p;pc=t;goto out;}
L4067a1:steps+=9;
r0=LD(u32,4,(4u+r6),4220833u);
ST(u8,1,(44u+r0),((r3>>0)&255u),4220836u);
r1=LD(u32,4,(4u+r6),4220839u);
r2=LD(u32,4,(4u+r1),4220842u);
ST(u8,1,(44u+r2),0u,4220845u);
r0=LD(u32,4,(4u+r6),4220849u);
r1=LD(u32,4,(4u+r0),4220852u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4220855u);r4=p;}
{u32 t=4223504u,p=r4-4;ST(u32,4,p,4220861u,4220856u);r4=p;pc=t;goto out;}
L4067bd:steps+=4;
r1=LD(u32,4,(4u+r6),4220861u);
{u32 x=LD(u8,1,(44u+r1),4220864u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4220708u;goto out_flags;}goto L406724;}
L4067cd:steps+=14;
r2=LD(u32,4,(4u+r7),4220877u);
r0=LD(u32,4,(4u+r2),4220880u);
ST(u8,1,(44u+r0),((r3>>0)&255u),4220883u);
r0=LD(u32,4,(108u+r4),4220886u);
ST(u32,4,(4u+r0),r5,4220890u);
ST(u32,4,(0u+r0),r7,4220893u);
r1=LD(u32,4,(92u+r4),4220895u);
ST(u32,4,(0u+X->fs),r1,4220899u);
{u32 x=LD(u32,4,r4,4220906u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4220907u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4220908u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4220909u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4220913u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f406800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4220928u:goto L406800;
case 4220944u:goto L406810;
case 4220948u:goto L406814;
case 4220960u:goto L406820;
case 4220964u:goto L406824;
case 4220966u:goto L406826;
case 4220979u:goto L406833;
case 4220983u:goto L406837;
case 4220988u:goto L40683c;
case 4220992u:goto L406840;
case 4220998u:goto L406846;
case 4221001u:goto L406849;
default:goto out_flags;}
L406800:steps+=7;
r0=LD(u32,4,(4u+r0),4220928u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4220931u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4220932u);r4=p;}
r6=LD(u32,4,(4u+r0),4220933u);
{u32 x=LD(u8,1,(45u+r6),4220936u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L406849;
L406810:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4220944u);r4=p;}
r3=(4u+r7);
L406814:steps+=4;
{u32 x=LD(u32,4,(24u+r7),4220948u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),4220952u);
r1=(12u+r6);
if(cf)goto L406824;
L406820:steps+=2;
r0=LD(u32,4,(0u+r3),4220960u);
goto L406826;
L406824:steps+=1;
r0=r3;
L406826:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4220966u);r4=p;}
r2=LD(u32,4,(20u+r1),4220967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4220970u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4220971u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4220972u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4220979u,4220974u);r4=p;pc=t;goto out;}
L406833:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L40683c;
L406837:steps+=2;
r6=LD(u32,4,(8u+r6),4220983u);
goto L406840;
L40683c:steps+=2;
r5=r6;
r6=LD(u32,4,(0u+r6),4220990u);
L406840:steps+=2;
{u32 x=LD(u8,1,(45u+r6),4220992u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4220948u;goto out_flags;}goto L406814;}
L406846:steps+=2;
r0=r5;
{u32 x=LD(u32,4,r4,4221000u);r4+=4;r3=x;}
L406849:steps+=3;
{u32 x=LD(u32,4,r4,4221001u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4221002u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4221003u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f406850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4221008u:goto L406850;
default:goto out_flags;}
L406850:steps+=3;
r0=LD(u32,4,(4u+r0),4221008u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4221014u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4068a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4221088u:goto L4068a0;
default:goto out_flags;}
L4068a0:steps+=1;
{pc=r1;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4068d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4221136u:goto L4068d0;
default:goto out_flags;}
L4068d0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4221139u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4068e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4221152u:goto L4068e0;
default:goto out_flags;}
L4068e0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4221155u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4068f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4221168u:goto L4068f0;
default:goto out_flags;}
L4068f0:steps+=5;
r2=LD(u32,4,(4u+r1),4221168u);
r2=LD(u32,4,(0u+r2),4221171u);
ST(u32,4,(4u+r0),r2,4221173u);
ST(u32,4,(0u+r0),r1,4221176u);
{pc=LD(u32,4,r4,4221178u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f406900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4221184u:goto L406900;
default:goto out_flags;}
L406900:steps+=4;
r2=LD(u32,4,(4u+r1),4221184u);
ST(u32,4,(4u+r0),r2,4221187u);
ST(u32,4,(0u+r0),r1,4221190u);
{pc=LD(u32,4,r4,4221192u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f406910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4221200u:goto L406910;
case 4221219u:goto L406923;
case 4221223u:goto L406927;
case 4221228u:goto L40692c;
case 4221236u:goto L406934;
case 4221247u:goto L40693f;
case 4221251u:goto L406943;
case 4221256u:goto L406948;
case 4221262u:goto L40694e;
case 4221276u:goto L40695c;
case 4221328u:goto L406990;
case 4221332u:goto L406994;
case 4221338u:goto L40699a;
case 4221343u:goto L40699f;
case 4221349u:goto L4069a5;
case 4221358u:goto L4069ae;
case 4221371u:goto L4069bb;
case 4221381u:goto L4069c5;
default:goto out_flags;}
L406910:steps+=9;
r0=LD(u32,4,(4u+r7),4221200u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4221206u);r4=p;}
r3=LD(u32,4,(24u+r4),4221207u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4221213u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4221214u);r4=p;}
r6=LD(u32,4,(0u+r0),4221215u);
if(zf)goto L406927;
L406923:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40692c;
L406927:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4221228u,4221223u);r4=p;pc=t;goto out;}
L40692c:steps+=3;
r5=LD(u32,4,(36u+r4),4221228u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406990;
L406934:steps+=4;
r0=LD(u32,4,(40u+r4),4221236u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4221242u);
if(zf)goto L406943;
L40693f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L406948;
L406943:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4221256u,4221251u);r4=p;pc=t;goto out;}
L406948:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4221256u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406990;
L40694e:steps+=5;
r1=LD(u32,4,(4u+r7),4221262u);
r2=LD(u32,4,(4u+r1),4221265u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4221268u);r4=p;}
r1=r7;
{u32 t=4226576u,p=r4-4;ST(u32,4,p,4221276u,4221271u);r4=p;pc=t;goto out;}
L40695c:steps+=17;
r0=LD(u32,4,(4u+r7),4221276u);
ST(u32,4,(4u+r0),r0,4221279u);
r0=LD(u32,4,(4u+r7),4221282u);
ST(u32,4,(8u+r7),0u,4221285u);
ST(u32,4,(0u+r0),r0,4221292u);
r0=LD(u32,4,(4u+r7),4221294u);
ST(u32,4,(8u+r0),r0,4221297u);
r0=LD(u32,4,(4u+r7),4221300u);
r1=LD(u32,4,(0u+r0),4221303u);
r0=LD(u32,4,(28u+r4),4221305u);
ST(u32,4,(4u+r0),r1,4221309u);
ST(u32,4,(0u+r0),r7,4221312u);
{u32 x=LD(u32,4,r4,4221314u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4221315u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4221316u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4221320u);r4+=24;goto out;}
L406990:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40699a;
L406994:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4221332u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40699f;
L40699a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4221343u,4221338u);r4=p;pc=t;goto out;}
L40699f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4221343u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4069c5;
L4069a5:steps+=2;
r6=(32u+r4);
{u32 t=4228048u,p=r4-4;ST(u32,4,p,4221358u,4221353u);r4=p;pc=t;goto out;}
L4069ae:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4221358u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4221359u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4221364u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4221365u);r4=p;}
{u32 t=4223856u,p=r4-4;ST(u32,4,p,4221371u,4221366u);r4=p;pc=t;goto out;}
L4069bb:steps+=3;
r5=LD(u32,4,(36u+r4),4221371u);
r3=LD(u32,4,(32u+r4),4221375u);
{if(steps>=X->end){pc=4221328u;goto out_flags;}goto L406990;}
L4069c5:steps+=8;
r0=LD(u32,4,(28u+r4),4221381u);
{u32 x=LD(u32,4,r4,4221385u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4221386u);
{u32 x=LD(u32,4,r4,4221389u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4221390u);
{u32 x=LD(u32,4,r4,4221392u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4221396u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f406a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4221536u:goto L406a60;
default:goto out_flags;}
L406a60:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4221539u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f406a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4221552u:goto L406a70;
default:goto out_flags;}
L406a70:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4221555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f406a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4221568u:goto L406a80;
default:goto out_flags;}
L406a80:steps+=5;
r2=LD(u32,4,(4u+r1),4221568u);
r2=LD(u32,4,(0u+r2),4221571u);
ST(u32,4,(4u+r0),r2,4221573u);
ST(u32,4,(0u+r0),r1,4221576u);
{pc=LD(u32,4,r4,4221578u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f406a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4221584u:goto L406a90;
default:goto out_flags;}
L406a90:steps+=4;
r2=LD(u32,4,(4u+r1),4221584u);
ST(u32,4,(4u+r0),r2,4221587u);
ST(u32,4,(0u+r0),r1,4221590u);
{pc=LD(u32,4,r4,4221592u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f406aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4221600u:goto L406aa0;
case 4221619u:goto L406ab3;
case 4221623u:goto L406ab7;
case 4221628u:goto L406abc;
case 4221636u:goto L406ac4;
case 4221647u:goto L406acf;
case 4221651u:goto L406ad3;
case 4221656u:goto L406ad8;
case 4221662u:goto L406ade;
case 4221676u:goto L406aec;
case 4221728u:goto L406b20;
case 4221732u:goto L406b24;
case 4221738u:goto L406b2a;
case 4221743u:goto L406b2f;
case 4221749u:goto L406b35;
case 4221758u:goto L406b3e;
case 4221771u:goto L406b4b;
case 4221781u:goto L406b55;
default:goto out_flags;}
L406aa0:steps+=9;
r0=LD(u32,4,(4u+r7),4221600u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4221606u);r4=p;}
r3=LD(u32,4,(24u+r4),4221607u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4221613u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4221614u);r4=p;}
r6=LD(u32,4,(0u+r0),4221615u);
if(zf)goto L406ab7;
L406ab3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L406abc;
L406ab7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4221628u,4221623u);r4=p;pc=t;goto out;}
L406abc:steps+=3;
r5=LD(u32,4,(36u+r4),4221628u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406b20;
L406ac4:steps+=4;
r0=LD(u32,4,(40u+r4),4221636u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4221642u);
if(zf)goto L406ad3;
L406acf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L406ad8;
L406ad3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4221656u,4221651u);r4=p;pc=t;goto out;}
L406ad8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4221656u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406b20;
L406ade:steps+=5;
r1=LD(u32,4,(4u+r7),4221662u);
r2=LD(u32,4,(4u+r1),4221665u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4221668u);r4=p;}
r1=r7;
{u32 t=4226944u,p=r4-4;ST(u32,4,p,4221676u,4221671u);r4=p;pc=t;goto out;}
L406aec:steps+=17;
r0=LD(u32,4,(4u+r7),4221676u);
ST(u32,4,(4u+r0),r0,4221679u);
r0=LD(u32,4,(4u+r7),4221682u);
ST(u32,4,(8u+r7),0u,4221685u);
ST(u32,4,(0u+r0),r0,4221692u);
r0=LD(u32,4,(4u+r7),4221694u);
ST(u32,4,(8u+r0),r0,4221697u);
r0=LD(u32,4,(4u+r7),4221700u);
r1=LD(u32,4,(0u+r0),4221703u);
r0=LD(u32,4,(28u+r4),4221705u);
ST(u32,4,(4u+r0),r1,4221709u);
ST(u32,4,(0u+r0),r7,4221712u);
{u32 x=LD(u32,4,r4,4221714u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4221715u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4221716u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4221720u);r4+=24;goto out;}
L406b20:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L406b2a;
L406b24:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4221732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L406b2f;
L406b2a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4221743u,4221738u);r4=p;pc=t;goto out;}
L406b2f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4221743u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L406b55;
L406b35:steps+=2;
r6=(32u+r4);
{u32 t=4228160u,p=r4-4;ST(u32,4,p,4221758u,4221753u);r4=p;pc=t;goto out;}
L406b3e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4221758u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4221759u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4221764u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4221765u);r4=p;}
{u32 t=4224768u,p=r4-4;ST(u32,4,p,4221771u,4221766u);r4=p;pc=t;goto out;}
L406b4b:steps+=3;
r5=LD(u32,4,(36u+r4),4221771u);
r3=LD(u32,4,(32u+r4),4221775u);
{if(steps>=X->end){pc=4221728u;goto out_flags;}goto L406b20;}
L406b55:steps+=8;
r0=LD(u32,4,(28u+r4),4221781u);
{u32 x=LD(u32,4,r4,4221785u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4221786u);
{u32 x=LD(u32,4,r4,4221789u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4221790u);
{u32 x=LD(u32,4,r4,4221792u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4221796u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f406be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4221920u:goto L406be0;
default:goto out_flags;}
L406be0:steps+=2;
r0=268435455u;
{pc=LD(u32,4,r4,4221925u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f406c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4221952u:goto L406c00;
case 4222030u:goto L406c4e;
case 4222034u:goto L406c52;
case 4222042u:goto L406c5a;
case 4222046u:goto L406c5e;
case 4222050u:goto L406c62;
case 4222058u:goto L406c6a;
case 4222070u:goto L406c76;
case 4222075u:goto L406c7b;
case 4222079u:goto L406c7f;
case 4222083u:goto L406c83;
case 4222091u:goto L406c8b;
case 4222102u:goto L406c96;
case 4222117u:goto L406ca5;
case 4222121u:goto L406ca9;
case 4222123u:goto L406cab;
case 4222127u:goto L406caf;
case 4222131u:goto L406cb3;
case 4222139u:goto L406cbb;
case 4222146u:goto L406cc2;
case 4222150u:goto L406cc6;
case 4222154u:goto L406cca;
case 4222162u:goto L406cd2;
case 4222165u:goto L406cd5;
case 4222169u:goto L406cd9;
case 4222176u:goto L406ce0;
case 4222181u:goto L406ce5;
case 4222188u:goto L406cec;
case 4222224u:goto L406d10;
case 4222256u:goto L406d30;
case 4222287u:goto L406d4f;
case 4222297u:goto L406d59;
case 4222301u:goto L406d5d;
case 4222309u:goto L406d65;
case 4222316u:goto L406d6c;
case 4222322u:goto L406d72;
case 4222325u:goto L406d75;
case 4222367u:goto L406d9f;
case 4222376u:goto L406da8;
case 4222379u:goto L406dab;
case 4222388u:goto L406db4;
case 4222408u:goto L406dc8;
case 4222418u:goto L406dd2;
case 4222450u:goto L406df2;
case 4222465u:goto L406e01;
case 4222478u:goto L406e0e;
case 4222491u:goto L406e1b;
case 4222499u:goto L406e23;
case 4222507u:goto L406e2b;
default:goto out_flags;}
L406c00:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4221952u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4221955u);r4=p;}
{u32 x=7839312u,p=r4-4;ST(u32,4,p,x,4221957u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4221962u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4221968u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4221972u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4221973u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4221974u);r4=p;}
r0=LD(u32,4,(8474856u),4221975u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4221982u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4221986u);
ST(u32,4,(4294967280u+r5),r4,4221992u);
r0=LD(u32,4,(8u+r5),4221995u);
r3=r1;
r1=LD(u32,4,(0u+r0),4222000u);
r2=LD(u32,4,(4u+r0),4222002u);
ST(u32,4,(4294967256u+r5),r1,4222005u);
r1=LD(u32,4,(8u+r0),4222008u);
ST(u32,4,(4294967260u+r5),r2,4222011u);
r2=LD(u32,4,(12u+r0),4222014u);
r0=LD(u32,4,(4u+r3),4222017u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967264u+r5),r1,4222022u);
ST(u32,4,(4294967268u+r5),r2,4222025u);
if(!zf)goto L406c52;
L406c4e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L406c5a;
L406c52:steps+=3;
r6=LD(u32,4,(12u+r3),4222034u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L406c5a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406c62;
L406c5e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L406c6a;
L406c62:steps+=3;
r1=LD(u32,4,(8u+r3),4222050u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L406c6a:steps+=4;
r2=268435455u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L406c7b;
L406c76:steps+=1;
{u32 t=4222528u,p=r4-4;ST(u32,4,p,4222075u,4222070u);r4=p;pc=t;goto out;}
L406c7b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406c83;
L406c7f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L406c8b;
L406c83:steps+=3;
r1=LD(u32,4,(8u+r3),4222083u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L406c8b:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L406db4;
L406c96:steps+=6;
r1=r6;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=268435455u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L406ca9;
L406ca5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L406cab;
L406ca9:steps+=1;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L406cab:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406cb3;
L406caf:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L406cbb;
L406cb3:steps+=3;
r1=LD(u32,4,(8u+r3),4222131u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L406cbb:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L406cd5;
L406cc2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406cca;
L406cc6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L406cd2;
L406cca:steps+=3;
r6=LD(u32,4,(8u+r3),4222154u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L406cd2:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L406cd5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L406ce5;
L406cd9:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4222169u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4222176u,4222171u);r4=p;pc=t;goto out;}
L406ce0:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L406cec;
L406ce5:steps+=2;
r1=r6;
{u32 t=4231936u,p=r4-4;ST(u32,4,p,4222188u,4222183u);r4=p;pc=t;goto out;}
L406cec:steps+=11;
ST(u32,4,(4294967292u+r5),0u,4222188u);
r1=LD(u32,4,(4u+r3),4222195u);
ST(u32,4,(8u+r5),r0,4222198u);
r2=LD(u32,4,(8u+r5),4222201u);
ST(u8,1,(4294967272u+r5),0u,4222204u);
r0=LD(u32,4,(4294967272u+r5),4222208u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222211u);r4=p;}
r0=LD(u32,4,(8u+r5),4222212u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4222215u);r4=p;}
r2=LD(u32,4,(16u+r5),4222216u);
{u32 t=4238992u,p=r4-4;ST(u32,4,p,4222224u,4222219u);r4=p;pc=t;goto out;}
L406d10:steps+=11;
r1=LD(u32,4,(8u+r5),4222224u);
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967272u+r5),0u,4222232u);
r0=LD(u32,4,(4294967272u+r5),4222236u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222239u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4222240u);r4=p;}
r2=(4294967256u+r5);
r1=1u;
r0=r7;
{u32 t=4234832u,p=r4-4;ST(u32,4,p,4222256u,4222251u);r4=p;pc=t;goto out;}
L406d30:steps+=11;
r1=LD(u32,4,(8u+r5),4222256u);
r2=LD(u32,4,(8u+r3),4222259u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967272u+r5),0u,4222265u);
r0=LD(u32,4,(4294967272u+r5),4222269u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222272u);r4=p;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4222276u);r4=p;}
r1=LD(u32,4,(16u+r5),4222277u);
r0=r7;
{u32 t=4238992u,p=r4-4;ST(u32,4,p,4222287u,4222282u);r4=p;pc=t;goto out;}
L406d4f:steps+=4;
r1=LD(u32,4,(4u+r3),4222287u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L406d5d;
L406d59:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L406d65;
L406d5d:steps+=3;
r0=LD(u32,4,(8u+r3),4222301u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L406d65:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(1u+r0);
if(zf)goto L406d75;
L406d6c:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4222316u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4222322u,4222317u);r4=p;pc=t;goto out;}
L406d72:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L406d75:steps+=17;
r0=LD(u32,4,(8u+r5),4222325u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r3),r6,4222338u);
ST(u32,4,(8u+r3),r7,4222341u);
ST(u32,4,(4u+r3),r0,4222344u);
r1=LD(u32,4,(4294967284u+r5),4222347u);
ST(u32,4,(0u+X->fs),r1,4222350u);
{u32 x=LD(u32,4,r4,4222357u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4222358u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4222359u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4222360u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4222363u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4222364u);r4+=16;goto out;}
L406d9f:steps+=3;
r2=LD(u32,4,(8u+r5),4222367u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4222370u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4222376u,4222371u);r4=p;pc=t;goto out;}
L406da8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L406dab:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4222379u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4222381u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4222388u,4222383u);r4=p;pc=t;goto out;}
L406db4:steps+=8;
r7=LD(u32,4,(8u+r3),4222388u);
r6=LD(u32,4,(16u+r5),4222391u);
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
if(!cf)goto L406e01;
L406dc8:steps+=4;
r1=(16u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4222411u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4222412u);r4=p;}
{u32 t=4231792u,p=r4-4;ST(u32,4,p,4222418u,4222413u);r4=p;pc=t;goto out;}
L406dd2:steps+=9;
ST(u32,4,(4294967292u+r5),2u,4222418u);
r7=LD(u32,4,(8u+r3),4222425u);
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=1u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967256u+r5);
{u32 t=4218544u,p=r4-4;ST(u32,4,p,4222450u,4222445u);r4=p;pc=t;goto out;}
L406df2:steps+=5;
{u32 x=LD(u32,4,(8u+r3),4222450u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4222450u);}
r3=LD(u32,4,(8u+r3),4222454u);
r0=LD(u32,4,(16u+r5),4222457u);
r2=(4294967280u+r3);
goto L406e23;
L406e01:steps+=5;
r0=(4294967280u+r7);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4222468u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222469u);r4=p;}
ST(u32,4,(8u+r5),r0,4222470u);
{u32 t=4231792u,p=r4-4;ST(u32,4,p,4222478u,4222473u);r4=p;pc=t;goto out;}
L406e0e:steps+=5;
ST(u32,4,(8u+r3),r0,4222478u);
r0=LD(u32,4,(8u+r5),4222481u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4222484u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222485u);r4=p;}
{u32 t=4231888u,p=r4-4;ST(u32,4,p,4222491u,4222486u);r4=p;pc=t;goto out;}
L406e1b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(16u+r6);
r0=r6;
L406e23:steps+=2;
r1=(4294967256u+r5);
{u32 t=4231840u,p=r4-4;ST(u32,4,p,4222507u,4222502u);r4=p;pc=t;goto out;}
L406e2b:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4222507u);
ST(u32,4,(0u+X->fs),r1,4222510u);
{u32 x=LD(u32,4,r4,4222517u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4222518u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4222519u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4222520u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4222523u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4222524u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f406e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4222528u:goto L406e40;
case 4222600u:goto L406e88;
case 4222622u:goto L406e9e;
case 4222645u:goto L406eb5;
case 4222703u:goto L406eef;
default:goto out_flags;}
L406e40:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4222528u);r4=p;}
{u32 x=7839272u,p=r4-4;ST(u32,4,p,x,4222530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4222535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222541u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4222545u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222552u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4222557u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4222563u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4222565u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4222574u);
ST(u32,4,(32u+r4),0u,4222582u);
ST(u8,1,(16u+r4),0u,4222590u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4222600u,4222595u);r4=p;pc=t;goto out;}
L406e88:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222604u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4222609u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4222622u,4222617u);r4=p;pc=t;goto out;}
L406e9e:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4222622u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4222631u);r4=p;}
ST(u32,4,(40u+r4),7964372u,4222632u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4222645u,4222640u);r4=p;pc=t;goto out;}
L406eb5:steps+=1;
X->fpc=4222645u;X->fault=2;goto fault;
L406eef:steps+=1;
{pc=4231936u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f406f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4222720u:goto L406f00;
default:goto out_flags;}
L406f00:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,4222725u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f406f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4222768u:goto L406f30;
case 4222846u:goto L406f7e;
case 4222868u:goto L406f94;
case 4222891u:goto L406fab;
case 4222943u:goto L406fdf;
case 4222980u:goto L407004;
case 4222985u:goto L407009;
default:goto out_flags;}
L406f30:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4222768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4222774u);r4=p;}
{u32 x=7839224u,p=r4-4;ST(u32,4,p,x,4222776u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4222781u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222787u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4222791u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222798u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4222803u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4222809u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4222811u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4222820u);
ST(u32,4,(36u+r4),0u,4222828u);
ST(u8,1,(20u+r4),0u,4222836u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4222846u,4222841u);r4=p;pc=t;goto out;}
L406f7e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4222850u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4222855u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4222868u,4222863u);r4=p;pc=t;goto out;}
L406f94:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4222868u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4222877u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4222878u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4222891u,4222886u);r4=p;pc=t;goto out;}
L406fab:steps+=1;
X->fpc=4222891u;X->fault=2;goto fault;
L406fdf:steps+=1;
{pc=4232048u;goto out_flags;}
L407004:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4222985u,4222980u);r4=p;pc=t;goto out;}
L407009:steps+=4;
ST(u32,4,(0u+r7),r6,4222985u);
ST(u32,4,(4u+r7),r3,4222987u);
r0=r7;
{pc=LD(u32,4,r4,4222992u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4223008u:goto L407020;
case 4223024u:goto L407030;
case 4223029u:goto L407035;
case 4223046u:goto L407046;
case 4223051u:goto L40704b;
case 4223056u:goto L407050;
case 4223082u:goto L40706a;
case 4223087u:goto L40706f;
case 4223130u:goto L40709a;
case 4223135u:goto L40709f;
default:goto out_flags;}
L407020:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4223008u);r4=p;}
r5=LD(u32,4,(8u+r4),4223009u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4223013u);r4=p;}
r6=LD(u32,4,(0u+r0),4223014u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4223018u);r4=p;}
r7=LD(u32,4,(4u+r0),4223019u);
if(!zf)goto L407035;
L407030:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4223029u,4223024u);r4=p;pc=t;goto out;}
L407035:steps+=5;
r0=(0u+(r3<<3));
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4223041u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L40704b;
L407046:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4223046u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L407050;
L40704b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4223056u,4223051u);r4=p;pc=t;goto out;}
L407050:steps+=7;
ST(u32,4,(4u+r5),r7,4223056u);
{u32 x=LD(u32,4,r4,4223059u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4223060u);
{u32 x=LD(u32,4,r4,4223063u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4223066u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4223067u);r4+=8;goto out;}
L40706a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4223087u,4223082u);r4=p;pc=t;goto out;}
L40706f:steps+=10;
r1=LD(u32,4,(4u+r7),4223087u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4223090u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4223098u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4223098u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4223112u);r4+=4;goto out;}
L40709a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4223135u,4223130u);r4=p;pc=t;goto out;}
L40709f:steps+=6;
r0=LD(u32,4,(4u+r7),4223135u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4223140u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4223148u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4070b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4223152u:goto L4070b0;
case 4223186u:goto L4070d2;
case 4223242u:goto L40710a;
case 4223252u:goto L407114;
case 4223257u:goto L407119;
case 4223284u:goto L407134;
case 4223289u:goto L407139;
default:goto out_flags;}
L4070b0:steps+=3;
ST(u32,4,(0u+r0),0u,4223152u);
ST(u32,4,(4u+r0),0u,4223158u);
{pc=LD(u32,4,r4,4223165u);r4+=4;goto out;}
L4070d2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4223188u);
{pc=LD(u32,4,r4,4223190u);r4+=4;goto out;}
L40710a:steps+=4;
r0=LD(u32,4,(0u+r6),4223242u);
r1=LD(u32,4,(4u+r6),4223244u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4223247u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407119;
L407114:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4223257u,4223252u);r4=p;pc=t;goto out;}
L407119:steps+=3;
r0=LD(u32,4,(4u+r6),4223257u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4223263u);r4+=4;goto out;}
L407134:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4223289u,4223284u);r4=p;pc=t;goto out;}
L407139:steps+=4;
ST(u32,4,(0u+r7),r6,4223289u);
ST(u32,4,(4u+r7),r3,4223291u);
r0=r7;
{pc=LD(u32,4,r4,4223296u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4223312u:goto L407150;
case 4223331u:goto L407163;
case 4223336u:goto L407168;
case 4223346u:goto L407172;
case 4223351u:goto L407177;
case 4223356u:goto L40717c;
case 4223386u:goto L40719a;
case 4223391u:goto L40719f;
default:goto out_flags;}
L407150:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4223312u);r4=p;}
r3=LD(u32,4,(4u+r0),4223313u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4223316u);r4=p;}
r5=LD(u32,4,(12u+r4),4223317u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4223321u);r4=p;}
r6=LD(u32,4,(0u+r0),4223322u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4223326u);r4=p;}
r7=r1;
if(!zf)goto L407168;
L407163:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4223336u,4223331u);r4=p;pc=t;goto out;}
L407168:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4223341u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L407177;
L407172:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4223346u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40717c;
L407177:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4223356u,4223351u);r4=p;pc=t;goto out;}
L40717c:steps+=8;
ST(u32,4,(4u+r5),r7,4223356u);
{u32 x=LD(u32,4,r4,4223359u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4223360u);
{u32 x=LD(u32,4,r4,4223363u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4223366u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4223367u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4223368u);r4+=8;goto out;}
L40719a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4223391u,4223386u);r4=p;pc=t;goto out;}
L40719f:steps+=4;
r0=LD(u32,4,(4u+r7),4223391u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4223394u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4223400u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4071b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4223408u:goto L4071b0;
case 4223421u:goto L4071bd;
default:goto out_flags;}
L4071b0:steps+=5;
r0=LD(u32,4,(4u+r4),4223408u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4223412u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4223413u);r4=p;}
r6=r1;
{u32 t=4204528u,p=r4-4;ST(u32,4,p,4223421u,4223416u);r4=p;pc=t;goto out;}
L4071bd:steps+=4;
ST(u32,4,(0u+r6),7964372u,4223421u);
r0=r6;
{u32 x=LD(u32,4,r4,4223429u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4223430u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4071d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4223440u:goto L4071d0;
default:goto out_flags;}
L4071d0:steps+=2;
r0=153391689u;
{pc=LD(u32,4,r4,4223445u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4071e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4223456u:goto L4071e0;
default:goto out_flags;}
L4071e0:steps+=2;
{u32 x=r0,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4223459u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4071f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4223472u:goto L4071f0;
default:goto out_flags;}
L4071f0:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,4223477u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4223488u:goto L407200;
default:goto out_flags;}
L407200:steps+=2;
r0=LD(u32,4,(4u+r0),4223488u);
{pc=LD(u32,4,r4,4223491u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4223504u:goto L407210;
case 4223520u:goto L407220;
case 4223523u:goto L407223;
case 4223541u:goto L407235;
case 4223552u:goto L407240;
case 4223559u:goto L407247;
case 4223569u:goto L407251;
default:goto out_flags;}
L407210:steps+=6;
r0=LD(u32,4,(8u+r1),4223504u);
r2=LD(u32,4,(0u+r0),4223507u);
ST(u32,4,(8u+r1),r2,4223509u);
r2=LD(u32,4,(0u+r0),4223512u);
{u32 x=LD(u8,1,(45u+r2),4223514u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407223;
L407220:steps+=1;
ST(u32,4,(4u+r2),r1,4223520u);
L407223:steps+=6;
r2=LD(u32,4,(4u+r1),4223523u);
ST(u32,4,(4u+r0),r2,4223526u);
r2=LD(u32,4,(4u+r4),4223529u);
r2=LD(u32,4,(4u+r2),4223533u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4223536u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407240;
L407235:steps+=4;
ST(u32,4,(4u+r2),r0,4223541u);
ST(u32,4,(0u+r0),r1,4223544u);
ST(u32,4,(4u+r1),r0,4223546u);
{pc=LD(u32,4,r4,4223549u);r4+=8;goto out;}
L407240:steps+=3;
r2=LD(u32,4,(4u+r1),4223552u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4223555u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407251;
L407247:steps+=4;
ST(u32,4,(0u+r2),r0,4223559u);
ST(u32,4,(0u+r0),r1,4223561u);
ST(u32,4,(4u+r1),r0,4223563u);
{pc=LD(u32,4,r4,4223566u);r4+=8;goto out;}
L407251:steps+=4;
ST(u32,4,(8u+r2),r0,4223569u);
ST(u32,4,(0u+r0),r1,4223572u);
ST(u32,4,(4u+r1),r0,4223574u);
{pc=LD(u32,4,r4,4223577u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4223584u:goto L407260;
default:goto out_flags;}
L407260:steps+=3;
r0=LD(u32,4,(4u+r0),4223584u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4223590u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4223600u:goto L407270;
case 4223616u:goto L407280;
case 4223619u:goto L407283;
case 4223637u:goto L407295;
case 4223649u:goto L4072a1;
case 4223657u:goto L4072a9;
case 4223669u:goto L4072b5;
default:goto out_flags;}
L407270:steps+=6;
r0=LD(u32,4,(0u+r1),4223600u);
r2=LD(u32,4,(8u+r0),4223602u);
ST(u32,4,(0u+r1),r2,4223605u);
r2=LD(u32,4,(8u+r0),4223607u);
{u32 x=LD(u8,1,(45u+r2),4223610u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407283;
L407280:steps+=1;
ST(u32,4,(4u+r2),r1,4223616u);
L407283:steps+=6;
r2=LD(u32,4,(4u+r1),4223619u);
ST(u32,4,(4u+r0),r2,4223622u);
r2=LD(u32,4,(4u+r4),4223625u);
r2=LD(u32,4,(4u+r2),4223629u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4223632u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4072a1;
L407295:steps+=4;
ST(u32,4,(4u+r2),r0,4223637u);
ST(u32,4,(8u+r0),r1,4223640u);
ST(u32,4,(4u+r1),r0,4223643u);
{pc=LD(u32,4,r4,4223646u);r4+=8;goto out;}
L4072a1:steps+=3;
r2=LD(u32,4,(4u+r1),4223649u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),4223652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4072b5;
L4072a9:steps+=4;
ST(u32,4,(8u+r2),r0,4223657u);
ST(u32,4,(8u+r0),r1,4223660u);
ST(u32,4,(4u+r1),r0,4223663u);
{pc=LD(u32,4,r4,4223666u);r4+=8;goto out;}
L4072b5:steps+=4;
ST(u32,4,(0u+r2),r0,4223669u);
ST(u32,4,(8u+r0),r1,4223671u);
ST(u32,4,(4u+r1),r0,4223674u);
{pc=LD(u32,4,r4,4223677u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4072c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4223680u:goto L4072c0;
case 4223733u:goto L4072f5;
case 4223759u:goto L40730f;
case 4223781u:goto L407325;
case 4223803u:goto L40733b;
case 4223812u:goto L407344;
case 4223824u:goto L407350;
default:goto out_flags;}
L4072c0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4223680u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4223683u);r4=p;}
{u32 x=7797857u,p=r4-4;ST(u32,4,p,x,4223685u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4223690u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4223696u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4223700u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4223701u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4223702u);r4=p;}
r0=LD(u32,4,(8474856u),4223703u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4223710u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4223714u);
ST(u32,4,(4294967280u+r5),r4,4223720u);
r1=1u;
{u32 t=4232176u,p=r4-4;ST(u32,4,p,4223733u,4223728u);r4=p;pc=t;goto out;}
L4072f5:steps+=8;
r6=r0;
ST(u32,4,(4294967292u+r5),0u,4223735u);
ST(u32,4,(4294967276u+r5),r6,4223742u);
ST(u32,4,(4294967272u+r5),r6,4223745u);
ST(u32,4,(4294967268u+r5),r6,4223748u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4223753u);
if(zf)goto L407325;
L40730f:steps+=8;
r0=LD(u32,4,(24u+r5),4223759u);
r1=LD(u32,4,(20u+r5),4223762u);
r2=LD(u32,4,(16u+r5),4223765u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4223768u);r4=p;}
r0=LD(u32,4,(8u+r5),4223769u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4223772u);r4=p;}
r1=LD(u32,4,(12u+r5),4223773u);
{u32 t=4227824u,p=r4-4;ST(u32,4,p,4223781u,4223776u);r4=p;pc=t;goto out;}
L407325:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4223783u);
ST(u32,4,(0u+X->fs),r1,4223786u);
{u32 x=LD(u32,4,r4,4223793u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4223794u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4223795u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4223796u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4223799u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4223800u);r4+=24;goto out;}
L40733b:steps+=3;
r2=LD(u32,4,(4294967276u+r5),4223803u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4223806u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4223812u,4223807u);r4=p;pc=t;goto out;}
L407344:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4223815u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4223817u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4223824u,4223819u);r4=p;pc=t;goto out;}
L407350:steps+=1;
X->fpc=4223824u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4223840u:goto L407360;
default:goto out_flags;}
L407360:steps+=2;
{u32 x=r0,y=(49u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4223843u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4223856u:goto L407370;
case 4223905u:goto L4073a1;
case 4223940u:goto L4073c4;
case 4223958u:goto L4073d6;
case 4223981u:goto L4073ed;
case 4223992u:goto L4073f8;
case 4224001u:goto L407401;
case 4224006u:goto L407406;
case 4224015u:goto L40740f;
case 4224019u:goto L407413;
case 4224030u:goto L40741e;
case 4224039u:goto L407427;
case 4224042u:goto L40742a;
case 4224054u:goto L407436;
case 4224059u:goto L40743b;
case 4224063u:goto L40743f;
case 4224067u:goto L407443;
case 4224070u:goto L407446;
case 4224077u:goto L40744d;
case 4224083u:goto L407453;
case 4224087u:goto L407457;
case 4224094u:goto L40745e;
case 4224098u:goto L407462;
case 4224100u:goto L407464;
case 4224108u:goto L40746c;
case 4224114u:goto L407472;
case 4224121u:goto L407479;
case 4224128u:goto L407480;
case 4224137u:goto L407489;
case 4224150u:goto L407496;
case 4224154u:goto L40749a;
case 4224163u:goto L4074a3;
case 4224166u:goto L4074a6;
case 4224180u:goto L4074b4;
case 4224192u:goto L4074c0;
case 4224197u:goto L4074c5;
case 4224204u:goto L4074cc;
case 4224208u:goto L4074d0;
case 4224211u:goto L4074d3;
case 4224233u:goto L4074e9;
case 4224244u:goto L4074f4;
case 4224256u:goto L407500;
case 4224265u:goto L407509;
case 4224271u:goto L40750f;
case 4224280u:goto L407518;
case 4224295u:goto L407527;
case 4224302u:goto L40752e;
case 4224308u:goto L407534;
case 4224315u:goto L40753b;
case 4224323u:goto L407543;
case 4224331u:goto L40754b;
case 4224346u:goto L40755a;
case 4224353u:goto L407561;
case 4224376u:goto L407578;
case 4224378u:goto L40757a;
case 4224384u:goto L407580;
case 4224399u:goto L40758f;
case 4224405u:goto L407595;
case 4224411u:goto L40759b;
case 4224419u:goto L4075a3;
case 4224426u:goto L4075aa;
case 4224430u:goto L4075ae;
case 4224447u:goto L4075bf;
case 4224449u:goto L4075c1;
case 4224456u:goto L4075c8;
case 4224472u:goto L4075d8;
case 4224478u:goto L4075de;
case 4224500u:goto L4075f4;
case 4224503u:goto L4075f7;
case 4224516u:goto L407604;
case 4224530u:goto L407612;
case 4224536u:goto L407618;
default:goto out_flags;}
L407370:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4223856u);r4=p;}
{u32 x=7839176u,p=r4-4;ST(u32,4,p,x,4223858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4223863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4223869u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4223873u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4223874u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4223875u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4223876u);r4=p;}
r0=LD(u32,4,(8474856u),4223877u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4223884u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4223889u);
r0=LD(u32,4,(116u+r4),4223895u);
{u32 x=LD(u8,1,(49u+r0),4223899u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4073ed;
L4073a1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4223905u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,4223909u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4223918u);
ST(u32,4,(48u+r4),r6,4223926u);
ST(u8,1,(32u+r4),0u,4223930u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4223940u,4223935u);r4=p;pc=t;goto out;}
L4073c4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4223944u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4223949u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4223958u,4223953u);r4=p;pc=t;goto out;}
L4073d6:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,4223958u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4223967u);r4=p;}
ST(u32,4,(56u+r4),7964384u,4223968u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4223981u,4223976u);r4=p;pc=t;goto out;}
L4073ed:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=4228048u,p=r4-4;ST(u32,4,p,4223992u,4223987u);r4=p;pc=t;goto out;}
L4073f8:steps+=3;
r0=LD(u32,4,(0u+r5),4223992u);
{u32 x=LD(u8,1,(49u+r0),4223995u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L407406;
L407401:steps+=2;
r7=LD(u32,4,(8u+r5),4224001u);
goto L40741e;
L407406:steps+=3;
r2=LD(u32,4,(8u+r5),4224006u);
{u32 x=LD(u8,1,(49u+r2),4224009u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L407413;
L40740f:steps+=2;
r7=r0;
goto L40741e;
L407413:steps+=4;
r1=LD(u32,4,(116u+r4),4224019u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4224025u);
if(!zf)goto L407489;
L40741e:steps+=3;
{u32 x=LD(u8,1,(49u+r7),4224030u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),4224034u);
if(!zf)goto L40742a;
L407427:steps+=1;
ST(u32,4,(4u+r7),r6,4224039u);
L40742a:steps+=4;
r2=LD(u32,4,(104u+r4),4224042u);
r0=LD(u32,4,(4u+r2),4224046u);
{u32 x=LD(u32,4,(4u+r0),4224049u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40743b;
L407436:steps+=2;
ST(u32,4,(4u+r0),r7,4224054u);
goto L407446;
L40743b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4224059u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407443;
L40743f:steps+=2;
ST(u32,4,(0u+r6),r7,4224063u);
goto L407446;
L407443:steps+=1;
ST(u32,4,(8u+r6),r7,4224067u);
L407446:steps+=3;
r3=LD(u32,4,(4u+r2),4224070u);
{u32 x=LD(u32,4,(0u+r3),4224073u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407464;
L40744d:steps+=2;
{u32 x=LD(u8,1,(49u+r7),4224077u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L407457;
L407453:steps+=2;
r0=r6;
goto L407462;
L407457:steps+=2;
r0=r7;
{u32 t=4226752u,p=r4-4;ST(u32,4,p,4224094u,4224089u);r4=p;pc=t;goto out;}
L40745e:steps+=1;
r2=LD(u32,4,(104u+r4),4224094u);
L407462:steps+=1;
ST(u32,4,(0u+r3),r0,4224098u);
L407464:steps+=3;
r3=LD(u32,4,(4u+r2),4224100u);
{u32 x=LD(u32,4,(8u+r3),4224103u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4074e9;
L40746c:steps+=2;
{u32 x=LD(u8,1,(49u+r7),4224108u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L407479;
L407472:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4224116u);
goto L4074e9;
L407479:steps+=2;
r0=r7;
{u32 t=4226720u,p=r4-4;ST(u32,4,p,4224128u,4224123u);r4=p;pc=t;goto out;}
L407480:steps+=3;
r2=LD(u32,4,(104u+r4),4224128u);
ST(u32,4,(8u+r3),r0,4224132u);
goto L4074e9;
L407489:steps+=5;
ST(u32,4,(4u+r0),r1,4224137u);
r0=LD(u32,4,(0u+r5),4224140u);
ST(u32,4,(0u+r1),r0,4224143u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),4224145u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40749a;
L407496:steps+=2;
r6=r1;
goto L4074b4;
L40749a:steps+=3;
{u32 x=LD(u8,1,(49u+r7),4224154u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4224158u);
if(!zf)goto L4074a6;
L4074a3:steps+=1;
ST(u32,4,(4u+r7),r6,4224163u);
L4074a6:steps+=5;
ST(u32,4,(0u+r6),r7,4224166u);
r2=LD(u32,4,(8u+r5),4224168u);
ST(u32,4,(8u+r1),r2,4224171u);
r0=LD(u32,4,(8u+r5),4224174u);
ST(u32,4,(4u+r0),r1,4224177u);
L4074b4:steps+=4;
r2=LD(u32,4,(104u+r4),4224180u);
r0=LD(u32,4,(4u+r2),4224184u);
{u32 x=LD(u32,4,(4u+r0),4224187u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4074c5;
L4074c0:steps+=2;
ST(u32,4,(4u+r0),r1,4224192u);
goto L4074d3;
L4074c5:steps+=3;
r0=LD(u32,4,(4u+r5),4224197u);
{u32 x=LD(u32,4,(0u+r0),4224200u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4074d0;
L4074cc:steps+=2;
ST(u32,4,(0u+r0),r1,4224204u);
goto L4074d3;
L4074d0:steps+=1;
ST(u32,4,(8u+r0),r1,4224208u);
L4074d3:steps+=7;
r0=LD(u32,4,(4u+r5),4224211u);
ST(u32,4,(4u+r1),r0,4224214u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(48u+r5),4224217u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r1),4224220u)))<<0)&255u);
ST(u8,1,(48u+r1),((r2>>0)&255u),4224223u);
r2=LD(u32,4,(104u+r4),4224226u);
ST(u8,1,(48u+r5),((r0>>0)&255u),4224230u);
L4074e9:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(48u+r5),4224235u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4075f7;
L4074f4:steps+=3;
r0=LD(u32,4,(4u+r2),4224244u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),4224247u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4075f4;
L407500:steps+=2;
{u32 x=LD(u8,1,(48u+r7),4224256u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4075f4;
L407509:steps+=3;
r1=LD(u32,4,(0u+r6),4224265u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40757a;
L40750f:steps+=3;
r1=LD(u32,4,(8u+r6),4224271u);
{u32 x=LD(u8,1,(48u+r1),4224274u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40752e;
L407518:steps+=5;
ST(u8,1,(48u+r1),((r3>>0)&255u),4224280u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4224283u);r4=p;}
r1=r6;
ST(u8,1,(48u+r6),0u,4224286u);
{u32 t=4226640u,p=r4-4;ST(u32,4,p,4224295u,4224290u);r4=p;pc=t;goto out;}
L407527:steps+=2;
r1=LD(u32,4,(8u+r6),4224295u);
r2=LD(u32,4,(104u+r4),4224298u);
L40752e:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4224302u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4075ae;
L407534:steps+=3;
r0=LD(u32,4,(0u+r1),4224308u);
{u32 x=LD(u8,1,(48u+r0),4224310u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407543;
L40753b:steps+=3;
r0=LD(u32,4,(8u+r1),4224315u);
{u32 x=LD(u8,1,(48u+r0),4224318u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4075aa;
L407543:steps+=3;
r0=LD(u32,4,(8u+r1),4224323u);
{u32 x=LD(u8,1,(48u+r0),4224326u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407561;
L40754b:steps+=5;
r0=LD(u32,4,(0u+r1),4224331u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4224333u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4224336u);r4=p;}
ST(u8,1,(48u+r1),0u,4224337u);
{u32 t=4226784u,p=r4-4;ST(u32,4,p,4224346u,4224341u);r4=p;pc=t;goto out;}
L40755a:steps+=2;
r1=LD(u32,4,(8u+r6),4224346u);
r2=LD(u32,4,(104u+r4),4224349u);
L407561:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r6),4224353u)))<<0)&255u);
ST(u8,1,(48u+r1),((r0>>0)&255u),4224356u);
ST(u8,1,(48u+r6),((r3>>0)&255u),4224359u);
r1=LD(u32,4,(8u+r1),4224362u);
ST(u8,1,(48u+r1),((r3>>0)&255u),4224365u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4224368u);r4=p;}
r1=r6;
{u32 t=4226640u,p=r4-4;ST(u32,4,p,4224376u,4224371u);r4=p;pc=t;goto out;}
L407578:steps+=1;
goto L4075f4;
L40757a:steps+=2;
{u32 x=LD(u8,1,(48u+r1),4224378u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407595;
L407580:steps+=5;
ST(u8,1,(48u+r1),((r3>>0)&255u),4224384u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4224387u);r4=p;}
r1=r6;
ST(u8,1,(48u+r6),0u,4224390u);
{u32 t=4226784u,p=r4-4;ST(u32,4,p,4224399u,4224394u);r4=p;pc=t;goto out;}
L40758f:steps+=2;
r1=LD(u32,4,(0u+r6),4224399u);
r2=LD(u32,4,(104u+r4),4224401u);
L407595:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4224405u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4075ae;
L40759b:steps+=3;
r0=LD(u32,4,(8u+r1),4224411u);
{u32 x=LD(u8,1,(48u+r0),4224414u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4075c1;
L4075a3:steps+=3;
r0=LD(u32,4,(0u+r1),4224419u);
{u32 x=LD(u8,1,(48u+r0),4224421u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4075c1;
L4075aa:steps+=1;
ST(u8,1,(48u+r1),0u,4224426u);
L4075ae:steps+=5;
r1=LD(u32,4,(4u+r2),4224430u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4224435u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4224438u);
if(!zf){if(steps>=X->end){pc=4224256u;goto out_flags;}goto L407500;}
L4075bf:steps+=1;
goto L4075f4;
L4075c1:steps+=3;
r0=LD(u32,4,(0u+r1),4224449u);
{u32 x=LD(u8,1,(48u+r0),4224451u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4075de;
L4075c8:steps+=5;
r0=LD(u32,4,(8u+r1),4224456u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4224459u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4224462u);r4=p;}
ST(u8,1,(48u+r1),0u,4224463u);
{u32 t=4226640u,p=r4-4;ST(u32,4,p,4224472u,4224467u);r4=p;pc=t;goto out;}
L4075d8:steps+=2;
r1=LD(u32,4,(0u+r6),4224472u);
r2=LD(u32,4,(104u+r4),4224474u);
L4075de:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r6),4224478u)))<<0)&255u);
ST(u8,1,(48u+r1),((r0>>0)&255u),4224481u);
ST(u8,1,(48u+r6),((r3>>0)&255u),4224484u);
r1=LD(u32,4,(0u+r1),4224487u);
ST(u8,1,(48u+r1),((r3>>0)&255u),4224489u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4224492u);r4=p;}
r1=r6;
{u32 t=4226784u,p=r4-4;ST(u32,4,p,4224500u,4224495u);r4=p;pc=t;goto out;}
L4075f4:steps+=1;
ST(u8,1,(48u+r7),((r3>>0)&255u),4224500u);
L4075f7:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4224503u);r4=p;}
ST(u32,4,(16u+r5),8039080u,4224504u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4224516u,4224511u);r4=p;pc=t;goto out;}
L407604:steps+=5;
r1=LD(u32,4,(108u+r4),4224516u);
r0=LD(u32,4,(8u+r1),4224520u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L407618;
L407612:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4224533u);
L407618:steps+=14;
r0=LD(u32,4,(108u+r4),4224536u);
r2=LD(u32,4,(112u+r4),4224540u);
r1=LD(u32,4,(116u+r4),4224544u);
ST(u32,4,(0u+r0),r2,4224548u);
ST(u32,4,(4u+r0),r1,4224550u);
r1=LD(u32,4,(88u+r4),4224553u);
ST(u32,4,(0u+X->fs),r1,4224557u);
{u32 x=LD(u32,4,r4,4224564u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4224565u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4224566u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4224567u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4224568u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4224572u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4224624u:goto L407670;
default:goto out_flags;}
L407670:steps+=2;
r0=LD(u32,4,(4u+r0),4224624u);
{pc=LD(u32,4,r4,4224627u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4224640u:goto L407680;
default:goto out_flags;}
L407680:steps+=3;
r0=LD(u32,4,(4u+r0),4224640u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4224646u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4224656u:goto L407690;
default:goto out_flags;}
L407690:steps+=3;
r0=LD(u32,4,(4u+r0),4224656u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4224662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4076a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4224672u:goto L4076a0;
case 4224682u:goto L4076aa;
case 4224686u:goto L4076ae;
case 4224692u:goto L4076b4;
case 4224699u:goto L4076bb;
case 4224705u:goto L4076c1;
case 4224712u:goto L4076c8;
case 4224718u:goto L4076ce;
default:goto out_flags;}
L4076a0:steps+=2;
r1=1u;
{u32 t=4232272u,p=r4-4;ST(u32,4,p,4224682u,4224677u);r4=p;pc=t;goto out;}
L4076aa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4076b4;
L4076ae:steps+=1;
ST(u32,4,(0u+r0),0u,4224686u);
L4076b4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4076c1;
L4076bb:steps+=1;
ST(u32,4,(0u+r1),0u,4224699u);
L4076c1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4076ce;
L4076c8:steps+=1;
ST(u32,4,(0u+r1),0u,4224712u);
L4076ce:steps+=3;
ST(u8,1,(48u+r0),1u,4224718u);
ST(u8,1,(49u+r0),0u,4224722u);
{pc=LD(u32,4,r4,4224726u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4076f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4224752u:goto L4076f0;
default:goto out_flags;}
L4076f0:steps+=2;
{u32 x=r0,y=(33u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4224755u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4224768u:goto L407700;
case 4224817u:goto L407731;
case 4224852u:goto L407754;
case 4224870u:goto L407766;
case 4224893u:goto L40777d;
case 4224904u:goto L407788;
case 4224913u:goto L407791;
case 4224918u:goto L407796;
case 4224927u:goto L40779f;
case 4224931u:goto L4077a3;
case 4224942u:goto L4077ae;
case 4224951u:goto L4077b7;
case 4224954u:goto L4077ba;
case 4224966u:goto L4077c6;
case 4224971u:goto L4077cb;
case 4224975u:goto L4077cf;
case 4224979u:goto L4077d3;
case 4224982u:goto L4077d6;
case 4224989u:goto L4077dd;
case 4224995u:goto L4077e3;
case 4224999u:goto L4077e7;
case 4225006u:goto L4077ee;
case 4225010u:goto L4077f2;
case 4225012u:goto L4077f4;
case 4225020u:goto L4077fc;
case 4225026u:goto L407802;
case 4225033u:goto L407809;
case 4225040u:goto L407810;
case 4225049u:goto L407819;
case 4225062u:goto L407826;
case 4225066u:goto L40782a;
case 4225075u:goto L407833;
case 4225078u:goto L407836;
case 4225092u:goto L407844;
case 4225104u:goto L407850;
case 4225109u:goto L407855;
case 4225116u:goto L40785c;
case 4225120u:goto L407860;
case 4225123u:goto L407863;
case 4225145u:goto L407879;
case 4225156u:goto L407884;
case 4225168u:goto L407890;
case 4225177u:goto L407899;
case 4225183u:goto L40789f;
case 4225192u:goto L4078a8;
case 4225207u:goto L4078b7;
case 4225214u:goto L4078be;
case 4225220u:goto L4078c4;
case 4225227u:goto L4078cb;
case 4225235u:goto L4078d3;
case 4225243u:goto L4078db;
case 4225258u:goto L4078ea;
case 4225265u:goto L4078f1;
case 4225288u:goto L407908;
case 4225290u:goto L40790a;
case 4225296u:goto L407910;
case 4225311u:goto L40791f;
case 4225317u:goto L407925;
case 4225323u:goto L40792b;
case 4225331u:goto L407933;
case 4225338u:goto L40793a;
case 4225342u:goto L40793e;
case 4225359u:goto L40794f;
case 4225361u:goto L407951;
case 4225368u:goto L407958;
case 4225384u:goto L407968;
case 4225390u:goto L40796e;
case 4225412u:goto L407984;
case 4225415u:goto L407987;
case 4225424u:goto L407990;
case 4225430u:goto L407996;
case 4225433u:goto L407999;
case 4225448u:goto L4079a8;
case 4225462u:goto L4079b6;
case 4225468u:goto L4079bc;
default:goto out_flags;}
L407700:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4224768u);r4=p;}
{u32 x=7839128u,p=r4-4;ST(u32,4,p,x,4224770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4224775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4224781u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4224785u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4224786u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4224787u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4224788u);r4=p;}
r0=LD(u32,4,(8474856u),4224789u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4224796u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4224801u);
r0=LD(u32,4,(116u+r4),4224807u);
{u32 x=LD(u8,1,(33u+r0),4224811u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40777d;
L407731:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4224817u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,4224821u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4224830u);
ST(u32,4,(48u+r4),r6,4224838u);
ST(u8,1,(32u+r4),0u,4224842u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4224852u,4224847u);r4=p;pc=t;goto out;}
L407754:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4224856u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4224861u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4224870u,4224865u);r4=p;pc=t;goto out;}
L407766:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,4224870u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4224879u);r4=p;}
ST(u32,4,(56u+r4),7964384u,4224880u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4224893u,4224888u);r4=p;pc=t;goto out;}
L40777d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=4228160u,p=r4-4;ST(u32,4,p,4224904u,4224899u);r4=p;pc=t;goto out;}
L407788:steps+=3;
r0=LD(u32,4,(0u+r5),4224904u);
{u32 x=LD(u8,1,(33u+r0),4224907u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L407796;
L407791:steps+=2;
r7=LD(u32,4,(8u+r5),4224913u);
goto L4077ae;
L407796:steps+=3;
r2=LD(u32,4,(8u+r5),4224918u);
{u32 x=LD(u8,1,(33u+r2),4224921u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4077a3;
L40779f:steps+=2;
r7=r0;
goto L4077ae;
L4077a3:steps+=4;
r1=LD(u32,4,(116u+r4),4224931u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4224937u);
if(!zf)goto L407819;
L4077ae:steps+=3;
{u32 x=LD(u8,1,(33u+r7),4224942u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),4224946u);
if(!zf)goto L4077ba;
L4077b7:steps+=1;
ST(u32,4,(4u+r7),r6,4224951u);
L4077ba:steps+=4;
r2=LD(u32,4,(104u+r4),4224954u);
r0=LD(u32,4,(4u+r2),4224958u);
{u32 x=LD(u32,4,(4u+r0),4224961u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4077cb;
L4077c6:steps+=2;
ST(u32,4,(4u+r0),r7,4224966u);
goto L4077d6;
L4077cb:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4224971u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4077d3;
L4077cf:steps+=2;
ST(u32,4,(0u+r6),r7,4224975u);
goto L4077d6;
L4077d3:steps+=1;
ST(u32,4,(8u+r6),r7,4224979u);
L4077d6:steps+=3;
r3=LD(u32,4,(4u+r2),4224982u);
{u32 x=LD(u32,4,(0u+r3),4224985u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4077f4;
L4077dd:steps+=2;
{u32 x=LD(u8,1,(33u+r7),4224989u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4077e7;
L4077e3:steps+=2;
r0=r6;
goto L4077f2;
L4077e7:steps+=2;
r0=r7;
{u32 t=4227136u,p=r4-4;ST(u32,4,p,4225006u,4225001u);r4=p;pc=t;goto out;}
L4077ee:steps+=1;
r2=LD(u32,4,(104u+r4),4225006u);
L4077f2:steps+=1;
ST(u32,4,(0u+r3),r0,4225010u);
L4077f4:steps+=3;
r3=LD(u32,4,(4u+r2),4225012u);
{u32 x=LD(u32,4,(8u+r3),4225015u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407879;
L4077fc:steps+=2;
{u32 x=LD(u8,1,(33u+r7),4225020u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L407809;
L407802:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4225028u);
goto L407879;
L407809:steps+=2;
r0=r7;
{u32 t=4227104u,p=r4-4;ST(u32,4,p,4225040u,4225035u);r4=p;pc=t;goto out;}
L407810:steps+=3;
r2=LD(u32,4,(104u+r4),4225040u);
ST(u32,4,(8u+r3),r0,4225044u);
goto L407879;
L407819:steps+=5;
ST(u32,4,(4u+r0),r1,4225049u);
r0=LD(u32,4,(0u+r5),4225052u);
ST(u32,4,(0u+r1),r0,4225055u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),4225057u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40782a;
L407826:steps+=2;
r6=r1;
goto L407844;
L40782a:steps+=3;
{u32 x=LD(u8,1,(33u+r7),4225066u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4225070u);
if(!zf)goto L407836;
L407833:steps+=1;
ST(u32,4,(4u+r7),r6,4225075u);
L407836:steps+=5;
ST(u32,4,(0u+r6),r7,4225078u);
r2=LD(u32,4,(8u+r5),4225080u);
ST(u32,4,(8u+r1),r2,4225083u);
r0=LD(u32,4,(8u+r5),4225086u);
ST(u32,4,(4u+r0),r1,4225089u);
L407844:steps+=4;
r2=LD(u32,4,(104u+r4),4225092u);
r0=LD(u32,4,(4u+r2),4225096u);
{u32 x=LD(u32,4,(4u+r0),4225099u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407855;
L407850:steps+=2;
ST(u32,4,(4u+r0),r1,4225104u);
goto L407863;
L407855:steps+=3;
r0=LD(u32,4,(4u+r5),4225109u);
{u32 x=LD(u32,4,(0u+r0),4225112u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407860;
L40785c:steps+=2;
ST(u32,4,(0u+r0),r1,4225116u);
goto L407863;
L407860:steps+=1;
ST(u32,4,(8u+r0),r1,4225120u);
L407863:steps+=7;
r0=LD(u32,4,(4u+r5),4225123u);
ST(u32,4,(4u+r1),r0,4225126u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(32u+r5),4225129u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(32u+r1),4225132u)))<<0)&255u);
ST(u8,1,(32u+r1),((r2>>0)&255u),4225135u);
r2=LD(u32,4,(104u+r4),4225138u);
ST(u8,1,(32u+r5),((r0>>0)&255u),4225142u);
L407879:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(32u+r5),4225147u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407987;
L407884:steps+=3;
r0=LD(u32,4,(4u+r2),4225156u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),4225159u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L407984;
L407890:steps+=2;
{u32 x=LD(u8,1,(32u+r7),4225168u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407984;
L407899:steps+=3;
r1=LD(u32,4,(0u+r6),4225177u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40790a;
L40789f:steps+=3;
r1=LD(u32,4,(8u+r6),4225183u);
{u32 x=LD(u8,1,(32u+r1),4225186u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4078be;
L4078a8:steps+=5;
ST(u8,1,(32u+r1),((r3>>0)&255u),4225192u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4225195u);r4=p;}
r1=r6;
ST(u8,1,(32u+r6),0u,4225198u);
{u32 t=4227024u,p=r4-4;ST(u32,4,p,4225207u,4225202u);r4=p;pc=t;goto out;}
L4078b7:steps+=2;
r1=LD(u32,4,(8u+r6),4225207u);
r2=LD(u32,4,(104u+r4),4225210u);
L4078be:steps+=2;
{u32 x=LD(u8,1,(33u+r1),4225214u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40793e;
L4078c4:steps+=3;
r0=LD(u32,4,(0u+r1),4225220u);
{u32 x=LD(u8,1,(32u+r0),4225222u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4078d3;
L4078cb:steps+=3;
r0=LD(u32,4,(8u+r1),4225227u);
{u32 x=LD(u8,1,(32u+r0),4225230u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40793a;
L4078d3:steps+=3;
r0=LD(u32,4,(8u+r1),4225235u);
{u32 x=LD(u8,1,(32u+r0),4225238u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4078f1;
L4078db:steps+=5;
r0=LD(u32,4,(0u+r1),4225243u);
ST(u8,1,(32u+r0),((r3>>0)&255u),4225245u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4225248u);r4=p;}
ST(u8,1,(32u+r1),0u,4225249u);
{u32 t=4227168u,p=r4-4;ST(u32,4,p,4225258u,4225253u);r4=p;pc=t;goto out;}
L4078ea:steps+=2;
r1=LD(u32,4,(8u+r6),4225258u);
r2=LD(u32,4,(104u+r4),4225261u);
L4078f1:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(32u+r6),4225265u)))<<0)&255u);
ST(u8,1,(32u+r1),((r0>>0)&255u),4225268u);
ST(u8,1,(32u+r6),((r3>>0)&255u),4225271u);
r1=LD(u32,4,(8u+r1),4225274u);
ST(u8,1,(32u+r1),((r3>>0)&255u),4225277u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4225280u);r4=p;}
r1=r6;
{u32 t=4227024u,p=r4-4;ST(u32,4,p,4225288u,4225283u);r4=p;pc=t;goto out;}
L407908:steps+=1;
goto L407984;
L40790a:steps+=2;
{u32 x=LD(u8,1,(32u+r1),4225290u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407925;
L407910:steps+=5;
ST(u8,1,(32u+r1),((r3>>0)&255u),4225296u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4225299u);r4=p;}
r1=r6;
ST(u8,1,(32u+r6),0u,4225302u);
{u32 t=4227168u,p=r4-4;ST(u32,4,p,4225311u,4225306u);r4=p;pc=t;goto out;}
L40791f:steps+=2;
r1=LD(u32,4,(0u+r6),4225311u);
r2=LD(u32,4,(104u+r4),4225313u);
L407925:steps+=2;
{u32 x=LD(u8,1,(33u+r1),4225317u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40793e;
L40792b:steps+=3;
r0=LD(u32,4,(8u+r1),4225323u);
{u32 x=LD(u8,1,(32u+r0),4225326u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407951;
L407933:steps+=3;
r0=LD(u32,4,(0u+r1),4225331u);
{u32 x=LD(u8,1,(32u+r0),4225333u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407951;
L40793a:steps+=1;
ST(u8,1,(32u+r1),0u,4225338u);
L40793e:steps+=5;
r1=LD(u32,4,(4u+r2),4225342u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4225347u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4225350u);
if(!zf){if(steps>=X->end){pc=4225168u;goto out_flags;}goto L407890;}
L40794f:steps+=1;
goto L407984;
L407951:steps+=3;
r0=LD(u32,4,(0u+r1),4225361u);
{u32 x=LD(u8,1,(32u+r0),4225363u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40796e;
L407958:steps+=5;
r0=LD(u32,4,(8u+r1),4225368u);
ST(u8,1,(32u+r0),((r3>>0)&255u),4225371u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4225374u);r4=p;}
ST(u8,1,(32u+r1),0u,4225375u);
{u32 t=4227024u,p=r4-4;ST(u32,4,p,4225384u,4225379u);r4=p;pc=t;goto out;}
L407968:steps+=2;
r1=LD(u32,4,(0u+r6),4225384u);
r2=LD(u32,4,(104u+r4),4225386u);
L40796e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(32u+r6),4225390u)))<<0)&255u);
ST(u8,1,(32u+r1),((r0>>0)&255u),4225393u);
ST(u8,1,(32u+r6),((r3>>0)&255u),4225396u);
r1=LD(u32,4,(0u+r1),4225399u);
ST(u8,1,(32u+r1),((r3>>0)&255u),4225401u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4225404u);r4=p;}
r1=r6;
{u32 t=4227168u,p=r4-4;ST(u32,4,p,4225412u,4225407u);r4=p;pc=t;goto out;}
L407984:steps+=1;
ST(u8,1,(32u+r7),((r3>>0)&255u),4225412u);
L407987:steps+=4;
r0=LD(u32,4,(20u+r5),4225415u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L407999;
L407990:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4225424u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4225430u,4225425u);r4=p;pc=t;goto out;}
L407996:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L407999:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4225433u);r4=p;}
ST(u32,4,(20u+r5),r6,4225434u);
ST(u32,4,(24u+r5),r6,4225437u);
ST(u32,4,(28u+r5),r6,4225440u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4225448u,4225443u);r4=p;pc=t;goto out;}
L4079a8:steps+=5;
r1=LD(u32,4,(108u+r4),4225448u);
r0=LD(u32,4,(8u+r1),4225452u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4079bc;
L4079b6:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4225465u);
L4079bc:steps+=14;
r0=LD(u32,4,(108u+r4),4225468u);
r2=LD(u32,4,(112u+r4),4225472u);
r1=LD(u32,4,(116u+r4),4225476u);
ST(u32,4,(0u+r0),r2,4225480u);
ST(u32,4,(4u+r0),r1,4225482u);
r1=LD(u32,4,(88u+r4),4225485u);
ST(u32,4,(0u+X->fs),r1,4225489u);
{u32 x=LD(u32,4,r4,4225496u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4225497u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4225498u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4225499u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4225500u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4225504u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4225568u:goto L407a20;
default:goto out_flags;}
L407a20:steps+=2;
r0=LD(u32,4,(4u+r0),4225568u);
{pc=LD(u32,4,r4,4225571u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4225584u:goto L407a30;
default:goto out_flags;}
L407a30:steps+=3;
r0=LD(u32,4,(4u+r0),4225584u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4225590u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4225600u:goto L407a40;
default:goto out_flags;}
L407a40:steps+=3;
r0=LD(u32,4,(4u+r0),4225600u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4225606u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4225616u:goto L407a50;
case 4225626u:goto L407a5a;
case 4225630u:goto L407a5e;
case 4225636u:goto L407a64;
case 4225643u:goto L407a6b;
case 4225649u:goto L407a71;
case 4225656u:goto L407a78;
case 4225662u:goto L407a7e;
default:goto out_flags;}
L407a50:steps+=2;
r1=1u;
{u32 t=4232400u,p=r4-4;ST(u32,4,p,4225626u,4225621u);r4=p;pc=t;goto out;}
L407a5a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L407a64;
L407a5e:steps+=1;
ST(u32,4,(0u+r0),0u,4225630u);
L407a64:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L407a71;
L407a6b:steps+=1;
ST(u32,4,(0u+r1),0u,4225643u);
L407a71:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L407a7e;
L407a78:steps+=1;
ST(u32,4,(0u+r1),0u,4225656u);
L407a7e:steps+=3;
ST(u8,1,(32u+r0),1u,4225662u);
ST(u8,1,(33u+r0),0u,4225666u);
{pc=LD(u32,4,r4,4225670u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4225696u:goto L407aa0;
default:goto out_flags;}
L407aa0:steps+=2;
r0=268435455u;
{pc=LD(u32,4,r4,4225701u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4225712u:goto L407ab0;
case 4225738u:goto L407aca;
case 4225764u:goto L407ae4;
case 4225769u:goto L407ae9;
case 4225774u:goto L407aee;
case 4225812u:goto L407b14;
case 4225817u:goto L407b19;
case 4225850u:goto L407b3a;
case 4225855u:goto L407b3f;
case 4225898u:goto L407b6a;
case 4225903u:goto L407b6f;
default:goto out_flags;}
L407ab0:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,4225717u);r4+=4;goto out;}
L407aca:steps+=10;
r0=LD(u32,4,(4u+r7),4225738u);
r1=LD(u32,4,(0u+r7),4225741u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4225743u);r4=p;}
r6=(0u+(r3<<3));
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4225759u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L407ae9;
L407ae4:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4225764u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L407aee;
L407ae9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4225774u,4225769u);r4=p;pc=t;goto out;}
L407aee:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4225774u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4225774u);}
r0=r7;
{u32 x=LD(u32,4,r4,4225779u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4225780u);r4+=4;goto out;}
L407b14:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4225817u,4225812u);r4=p;pc=t;goto out;}
L407b19:steps+=4;
ST(u32,4,(0u+r7),r6,4225817u);
ST(u32,4,(4u+r7),r3,4225819u);
r0=r7;
{pc=LD(u32,4,r4,4225824u);r4+=4;goto out;}
L407b3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4225855u,4225850u);r4=p;pc=t;goto out;}
L407b3f:steps+=10;
r1=LD(u32,4,(4u+r7),4225855u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4225858u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4225866u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4225866u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4225880u);r4+=4;goto out;}
L407b6a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4225903u,4225898u);r4=p;pc=t;goto out;}
L407b6f:steps+=6;
r0=LD(u32,4,(4u+r7),4225903u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4225908u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4225916u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4225920u:goto L407b80;
case 4225954u:goto L407ba2;
case 4226013u:goto L407bdd;
case 4226028u:goto L407bec;
case 4226033u:goto L407bf1;
case 4226038u:goto L407bf6;
case 4226068u:goto L407c14;
case 4226073u:goto L407c19;
case 4226106u:goto L407c3a;
case 4226111u:goto L407c3f;
default:goto out_flags;}
L407b80:steps+=3;
ST(u32,4,(0u+r0),0u,4225920u);
ST(u32,4,(4u+r0),0u,4225926u);
{pc=LD(u32,4,r4,4225933u);r4+=4;goto out;}
L407ba2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4225956u);
{pc=LD(u32,4,r4,4225958u);r4+=4;goto out;}
L407bdd:steps+=6;
r0=LD(u32,4,(4u+r6),4226013u);
r1=LD(u32,4,(0u+r6),4226016u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4226023u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L407bf1;
L407bec:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4226028u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L407bf6;
L407bf1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4226038u,4226033u);r4=p;pc=t;goto out;}
L407bf6:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4226038u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4226038u);}
r0=r6;
{u32 x=LD(u32,4,r4,4226043u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4226044u);r4+=4;goto out;}
L407c14:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4226073u,4226068u);r4=p;pc=t;goto out;}
L407c19:steps+=4;
ST(u32,4,(0u+r7),r6,4226073u);
ST(u32,4,(4u+r7),r3,4226075u);
r0=r7;
{pc=LD(u32,4,r4,4226080u);r4+=4;goto out;}
L407c3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4226111u,4226106u);r4=p;pc=t;goto out;}
L407c3f:steps+=4;
r0=LD(u32,4,(4u+r7),4226111u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4226114u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4226120u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226128u:goto L407c50;
case 4226178u:goto L407c82;
case 4226234u:goto L407cba;
case 4226239u:goto L407cbf;
case 4226266u:goto L407cda;
case 4226271u:goto L407cdf;
case 4226306u:goto L407d02;
case 4226362u:goto L407d3a;
case 4226367u:goto L407d3f;
case 4226394u:goto L407d5a;
case 4226399u:goto L407d5f;
default:goto out_flags;}
L407c50:steps+=8;
r2=LD(u32,4,(0u+r1),4226128u);
ST(u32,4,(0u+r0),r2,4226130u);
r1=LD(u32,4,(4u+r1),4226132u);
r2=LD(u32,4,(4u+r4),4226135u);
ST(u32,4,(4u+r0),r1,4226139u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),4226142u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),4226144u);
{pc=LD(u32,4,r4,4226147u);r4+=8;goto out;}
L407c82:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4226180u);
{pc=LD(u32,4,r4,4226182u);r4+=4;goto out;}
L407cba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4226239u,4226234u);r4=p;pc=t;goto out;}
L407cbf:steps+=6;
r0=LD(u32,4,(4u+r7),4226239u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4226244u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4226252u);r4+=4;goto out;}
L407cda:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4226271u,4226266u);r4=p;pc=t;goto out;}
L407cdf:steps+=6;
r0=LD(u32,4,(4u+r7),4226271u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4226276u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4226284u);r4+=4;goto out;}
L407d02:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4226308u);
{pc=LD(u32,4,r4,4226310u);r4+=4;goto out;}
L407d3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4226367u,4226362u);r4=p;pc=t;goto out;}
L407d3f:steps+=6;
r0=LD(u32,4,(4u+r7),4226367u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4226372u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4226380u);r4+=4;goto out;}
L407d5a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4226399u,4226394u);r4=p;pc=t;goto out;}
L407d5f:steps+=6;
r0=LD(u32,4,(4u+r7),4226399u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4226404u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4226412u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226416u:goto L407d70;
default:goto out_flags;}
L407d70:steps+=2;
ST(u32,4,(0u+r0),0u,4226416u);
{pc=LD(u32,4,r4,4226422u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226432u:goto L407d80;
default:goto out_flags;}
L407d80:steps+=2;
ST(u32,4,(0u+r0),0u,4226432u);
{pc=LD(u32,4,r4,4226438u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226448u:goto L407d90;
default:goto out_flags;}
L407d90:steps+=2;
ST(u32,4,(0u+r0),0u,4226448u);
{pc=LD(u32,4,r4,4226454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226464u:goto L407da0;
case 4226473u:goto L407da9;
case 4226480u:goto L407db0;
case 4226491u:goto L407dbb;
default:goto out_flags;}
L407da0:steps+=3;
r1=LD(u32,4,(8u+r0),4226464u);
{u32 x=LD(u8,1,(45u+r1),4226467u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407dbb;
L407da9:steps+=1;
r4=(0u+r4);
L407db0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),4226482u);
{u32 x=LD(u8,1,(45u+r1),4226485u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4226480u;goto out_flags;}goto L407db0;}
L407dbb:steps+=1;
{pc=LD(u32,4,r4,4226491u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226496u:goto L407dc0;
case 4226504u:goto L407dc8;
case 4226514u:goto L407dd2;
default:goto out_flags;}
L407dc0:steps+=3;
r1=LD(u32,4,(0u+r0),4226496u);
{u32 x=LD(u8,1,(45u+r1),4226498u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407dd2;
L407dc8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4226506u);
{u32 x=LD(u8,1,(45u+r1),4226508u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4226504u;goto out_flags;}goto L407dc8;}
L407dd2:steps+=1;
{pc=LD(u32,4,r4,4226514u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226528u:goto L407de0;
default:goto out_flags;}
L407de0:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,4226533u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226544u:goto L407df0;
default:goto out_flags;}
L407df0:steps+=2;
r1=1u;
{pc=4232176u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226560u:goto L407e00;
default:goto out_flags;}
L407e00:steps+=2;
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4226563u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226576u:goto L407e10;
case 4226593u:goto L407e21;
case 4226604u:goto L407e2c;
case 4226619u:goto L407e3b;
case 4226630u:goto L407e46;
default:goto out_flags;}
L407e10:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4226576u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4226577u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4226578u);r4=p;}
r7=LD(u32,4,(16u+r4),4226579u);
{u32 x=LD(u8,1,(49u+r7),4226583u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L407e46;
L407e21:steps+=4;
r0=LD(u32,4,(8u+r6),4226593u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226596u);r4=p;}
r1=r3;
{u32 t=4226576u,p=r4-4;ST(u32,4,p,4226604u,4226599u);r4=p;pc=t;goto out;}
L407e2c:steps+=4;
r6=LD(u32,4,(0u+r6),4226604u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4226606u);r4=p;}
ST(u32,4,(16u+r7),8039080u,4226607u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4226619u,4226614u);r4=p;pc=t;goto out;}
L407e3b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(49u+r6),4226622u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=4226593u;goto out_flags;}goto L407e21;}
L407e46:steps+=4;
{u32 x=LD(u32,4,r4,4226630u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4226631u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4226632u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4226633u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226640u:goto L407e50;
case 4226656u:goto L407e60;
case 4226659u:goto L407e63;
case 4226677u:goto L407e75;
case 4226688u:goto L407e80;
case 4226695u:goto L407e87;
case 4226705u:goto L407e91;
default:goto out_flags;}
L407e50:steps+=6;
r0=LD(u32,4,(8u+r1),4226640u);
r2=LD(u32,4,(0u+r0),4226643u);
ST(u32,4,(8u+r1),r2,4226645u);
r2=LD(u32,4,(0u+r0),4226648u);
{u32 x=LD(u8,1,(49u+r2),4226650u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407e63;
L407e60:steps+=1;
ST(u32,4,(4u+r2),r1,4226656u);
L407e63:steps+=6;
r2=LD(u32,4,(4u+r1),4226659u);
ST(u32,4,(4u+r0),r2,4226662u);
r2=LD(u32,4,(4u+r4),4226665u);
r2=LD(u32,4,(4u+r2),4226669u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4226672u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407e80;
L407e75:steps+=4;
ST(u32,4,(4u+r2),r0,4226677u);
ST(u32,4,(0u+r0),r1,4226680u);
ST(u32,4,(4u+r1),r0,4226682u);
{pc=LD(u32,4,r4,4226685u);r4+=8;goto out;}
L407e80:steps+=3;
r2=LD(u32,4,(4u+r1),4226688u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4226691u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407e91;
L407e87:steps+=4;
ST(u32,4,(0u+r2),r0,4226695u);
ST(u32,4,(0u+r0),r1,4226697u);
ST(u32,4,(4u+r1),r0,4226699u);
{pc=LD(u32,4,r4,4226702u);r4+=8;goto out;}
L407e91:steps+=4;
ST(u32,4,(8u+r2),r0,4226705u);
ST(u32,4,(0u+r0),r1,4226708u);
ST(u32,4,(4u+r1),r0,4226710u);
{pc=LD(u32,4,r4,4226713u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226720u:goto L407ea0;
case 4226729u:goto L407ea9;
case 4226736u:goto L407eb0;
case 4226747u:goto L407ebb;
default:goto out_flags;}
L407ea0:steps+=3;
r1=LD(u32,4,(8u+r0),4226720u);
{u32 x=LD(u8,1,(49u+r1),4226723u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407ebb;
L407ea9:steps+=1;
r4=(0u+r4);
L407eb0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),4226738u);
{u32 x=LD(u8,1,(49u+r1),4226741u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4226736u;goto out_flags;}goto L407eb0;}
L407ebb:steps+=1;
{pc=LD(u32,4,r4,4226747u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226752u:goto L407ec0;
case 4226760u:goto L407ec8;
case 4226770u:goto L407ed2;
default:goto out_flags;}
L407ec0:steps+=3;
r1=LD(u32,4,(0u+r0),4226752u);
{u32 x=LD(u8,1,(49u+r1),4226754u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407ed2;
L407ec8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4226762u);
{u32 x=LD(u8,1,(49u+r1),4226764u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4226760u;goto out_flags;}goto L407ec8;}
L407ed2:steps+=1;
{pc=LD(u32,4,r4,4226770u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226784u:goto L407ee0;
case 4226800u:goto L407ef0;
case 4226803u:goto L407ef3;
case 4226821u:goto L407f05;
case 4226833u:goto L407f11;
case 4226841u:goto L407f19;
case 4226853u:goto L407f25;
default:goto out_flags;}
L407ee0:steps+=6;
r0=LD(u32,4,(0u+r1),4226784u);
r2=LD(u32,4,(8u+r0),4226786u);
ST(u32,4,(0u+r1),r2,4226789u);
r2=LD(u32,4,(8u+r0),4226791u);
{u32 x=LD(u8,1,(49u+r2),4226794u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407ef3;
L407ef0:steps+=1;
ST(u32,4,(4u+r2),r1,4226800u);
L407ef3:steps+=6;
r2=LD(u32,4,(4u+r1),4226803u);
ST(u32,4,(4u+r0),r2,4226806u);
r2=LD(u32,4,(4u+r4),4226809u);
r2=LD(u32,4,(4u+r2),4226813u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4226816u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407f11;
L407f05:steps+=4;
ST(u32,4,(4u+r2),r0,4226821u);
ST(u32,4,(8u+r0),r1,4226824u);
ST(u32,4,(4u+r1),r0,4226827u);
{pc=LD(u32,4,r4,4226830u);r4+=8;goto out;}
L407f11:steps+=3;
r2=LD(u32,4,(4u+r1),4226833u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),4226836u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407f25;
L407f19:steps+=4;
ST(u32,4,(8u+r2),r0,4226841u);
ST(u32,4,(8u+r0),r1,4226844u);
ST(u32,4,(4u+r1),r0,4226847u);
{pc=LD(u32,4,r4,4226850u);r4+=8;goto out;}
L407f25:steps+=4;
ST(u32,4,(0u+r2),r0,4226853u);
ST(u32,4,(8u+r0),r1,4226855u);
ST(u32,4,(4u+r1),r0,4226858u);
{pc=LD(u32,4,r4,4226861u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226880u:goto L407f40;
default:goto out_flags;}
L407f40:steps+=2;
r1=1u;
{pc=4232272u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226896u:goto L407f50;
case 4226920u:goto L407f68;
default:goto out_flags;}
L407f50:steps+=2;
ST(u32,4,(16u+r0),8039080u,4226896u);
{pc=LD(u32,4,r4,4226903u);r4+=4;goto out;}
L407f68:steps+=1;
{pc=LD(u32,4,r4,4226920u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226928u:goto L407f70;
default:goto out_flags;}
L407f70:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4226931u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4226944u:goto L407f80;
case 4226963u:goto L407f93;
case 4226974u:goto L407f9e;
case 4226983u:goto L407fa7;
case 4226989u:goto L407fad;
case 4226992u:goto L407fb0;
case 4227007u:goto L407fbf;
case 4227017u:goto L407fc9;
default:goto out_flags;}
L407f80:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4226944u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4226945u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4226946u);r4=p;}
r6=LD(u32,4,(16u+r4),4226947u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(33u+r6),4226953u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4226956u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L407fc9;
L407f93:steps+=4;
r0=LD(u32,4,(8u+r7),4226963u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226966u);r4=p;}
r1=r5;
{u32 t=4226944u,p=r4-4;ST(u32,4,p,4226974u,4226969u);r4=p;pc=t;goto out;}
L407f9e:steps+=4;
r0=LD(u32,4,(20u+r6),4226974u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),4226979u);
if(zf)goto L407fb0;
L407fa7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4226983u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4226989u,4226984u);r4=p;pc=t;goto out;}
L407fad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L407fb0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4226992u);r4=p;}
ST(u32,4,(20u+r6),r3,4226993u);
ST(u32,4,(24u+r6),r3,4226996u);
ST(u32,4,(28u+r6),r3,4226999u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4227007u,4227002u);r4=p;pc=t;goto out;}
L407fbf:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(33u+r7),4227010u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=4226963u;goto out_flags;}goto L407f93;}
L407fc9:steps+=5;
{u32 x=LD(u32,4,r4,4227017u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4227018u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4227019u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4227020u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4227021u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f407fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4227024u:goto L407fd0;
case 4227040u:goto L407fe0;
case 4227043u:goto L407fe3;
case 4227061u:goto L407ff5;
case 4227072u:goto L408000;
case 4227079u:goto L408007;
case 4227089u:goto L408011;
default:goto out_flags;}
L407fd0:steps+=6;
r0=LD(u32,4,(8u+r1),4227024u);
r2=LD(u32,4,(0u+r0),4227027u);
ST(u32,4,(8u+r1),r2,4227029u);
r2=LD(u32,4,(0u+r0),4227032u);
{u32 x=LD(u8,1,(33u+r2),4227034u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L407fe3;
L407fe0:steps+=1;
ST(u32,4,(4u+r2),r1,4227040u);
L407fe3:steps+=6;
r2=LD(u32,4,(4u+r1),4227043u);
ST(u32,4,(4u+r0),r2,4227046u);
r2=LD(u32,4,(4u+r4),4227049u);
r2=LD(u32,4,(4u+r2),4227053u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4227056u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L408000;
L407ff5:steps+=4;
ST(u32,4,(4u+r2),r0,4227061u);
ST(u32,4,(0u+r0),r1,4227064u);
ST(u32,4,(4u+r1),r0,4227066u);
{pc=LD(u32,4,r4,4227069u);r4+=8;goto out;}
L408000:steps+=3;
r2=LD(u32,4,(4u+r1),4227072u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4227075u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L408011;
L408007:steps+=4;
ST(u32,4,(0u+r2),r0,4227079u);
ST(u32,4,(0u+r0),r1,4227081u);
ST(u32,4,(4u+r1),r0,4227083u);
{pc=LD(u32,4,r4,4227086u);r4+=8;goto out;}
L408011:steps+=4;
ST(u32,4,(8u+r2),r0,4227089u);
ST(u32,4,(0u+r0),r1,4227092u);
ST(u32,4,(4u+r1),r0,4227094u);
{pc=LD(u32,4,r4,4227097u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f408020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4227104u:goto L408020;
case 4227113u:goto L408029;
case 4227120u:goto L408030;
case 4227131u:goto L40803b;
default:goto out_flags;}
L408020:steps+=3;
r1=LD(u32,4,(8u+r0),4227104u);
{u32 x=LD(u8,1,(33u+r1),4227107u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40803b;
L408029:steps+=1;
r4=(0u+r4);
L408030:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),4227122u);
{u32 x=LD(u8,1,(33u+r1),4227125u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4227120u;goto out_flags;}goto L408030;}
L40803b:steps+=1;
{pc=LD(u32,4,r4,4227131u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f408040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4227136u:goto L408040;
case 4227144u:goto L408048;
case 4227154u:goto L408052;
default:goto out_flags;}
L408040:steps+=3;
r1=LD(u32,4,(0u+r0),4227136u);
{u32 x=LD(u8,1,(33u+r1),4227138u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L408052;
L408048:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4227146u);
{u32 x=LD(u8,1,(33u+r1),4227148u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4227144u;goto out_flags;}goto L408048;}
L408052:steps+=1;
{pc=LD(u32,4,r4,4227154u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f408060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4227168u:goto L408060;
case 4227184u:goto L408070;
case 4227187u:goto L408073;
case 4227205u:goto L408085;
case 4227217u:goto L408091;
case 4227225u:goto L408099;
case 4227237u:goto L4080a5;
default:goto out_flags;}
L408060:steps+=6;
r0=LD(u32,4,(0u+r1),4227168u);
r2=LD(u32,4,(8u+r0),4227170u);
ST(u32,4,(0u+r1),r2,4227173u);
r2=LD(u32,4,(8u+r0),4227175u);
{u32 x=LD(u8,1,(33u+r2),4227178u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L408073;
L408070:steps+=1;
ST(u32,4,(4u+r2),r1,4227184u);
L408073:steps+=6;
r2=LD(u32,4,(4u+r1),4227187u);
ST(u32,4,(4u+r0),r2,4227190u);
r2=LD(u32,4,(4u+r4),4227193u);
r2=LD(u32,4,(4u+r2),4227197u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4227200u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L408091;
L408085:steps+=4;
ST(u32,4,(4u+r2),r0,4227205u);
ST(u32,4,(8u+r0),r1,4227208u);
ST(u32,4,(4u+r1),r0,4227211u);
{pc=LD(u32,4,r4,4227214u);r4+=8;goto out;}
L408091:steps+=3;
r2=LD(u32,4,(4u+r1),4227217u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),4227220u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4080a5;
L408099:steps+=4;
ST(u32,4,(8u+r2),r0,4227225u);
ST(u32,4,(8u+r0),r1,4227228u);
ST(u32,4,(4u+r1),r0,4227231u);
{pc=LD(u32,4,r4,4227234u);r4+=8;goto out;}
L4080a5:steps+=4;
ST(u32,4,(0u+r2),r0,4227237u);
ST(u32,4,(8u+r0),r1,4227239u);
ST(u32,4,(4u+r1),r0,4227242u);
{pc=LD(u32,4,r4,4227245u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4080c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4227264u:goto L4080c0;
case 4227296u:goto L4080e0;
case 4227336u:goto L408108;
case 4227354u:goto L40811a;
case 4227380u:goto L408134;
case 4227385u:goto L408139;
case 4227390u:goto L40813e;
default:goto out_flags;}
L4080c0:steps+=2;
r1=1u;
{pc=4232400u;goto out_flags;}
L4080e0:steps+=4;
ST(u32,4,(20u+r6),0u,4227296u);
ST(u32,4,(24u+r6),0u,4227303u);
ST(u32,4,(28u+r6),0u,4227310u);
{pc=LD(u32,4,r4,4227317u);r4+=4;goto out;}
L408108:steps+=1;
{pc=LD(u32,4,r4,4227336u);r4+=4;goto out;}
L40811a:steps+=10;
r0=LD(u32,4,(4u+r7),4227354u);
r1=LD(u32,4,(0u+r7),4227357u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4227359u);r4=p;}
r6=(0u+(r3<<3));
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4227375u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L408139;
L408134:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4227380u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40813e;
L408139:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4227390u,4227385u);r4=p;pc=t;goto out;}
L40813e:steps+=4;
{u32 x=LD(u32,4,(4u+r7),4227390u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,4227390u);}
r0=r7;
{u32 x=LD(u32,4,r4,4227395u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4227396u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f408150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4227408u:goto L408150;
case 4227413u:goto L408155;
case 4227418u:goto L40815a;
case 4227427u:goto L408163;
case 4227439u:goto L40816f;
case 4227444u:goto L408174;
case 4227452u:goto L40817c;
case 4227461u:goto L408185;
case 4227472u:goto L408190;
case 4227476u:goto L408194;
case 4227485u:goto L40819d;
case 4227488u:goto L4081a0;
case 4227495u:goto L4081a7;
case 4227509u:goto L4081b5;
case 4227518u:goto L4081be;
case 4227523u:goto L4081c3;
case 4227526u:goto L4081c6;
default:goto out_flags;}
L408150:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4227408u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40815a;
L408155:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4227418u,4227413u);r4=p;pc=t;goto out;}
L40815a:steps+=3;
r0=LD(u32,4,(4u+r6),4227418u);
{u32 x=LD(u8,1,(45u+r0),4227421u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408174;
L408163:steps+=4;
r0=LD(u32,4,(8u+r0),4227427u);
ST(u32,4,(4u+r6),r0,4227430u);
{u32 x=LD(u8,1,(45u+r0),4227433u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4081c6;
L40816f:steps+=1;
{pc=7556434u;goto out_flags;}
L408174:steps+=3;
r1=LD(u32,4,(0u+r0),4227444u);
{u32 x=LD(u8,1,(45u+r1),4227446u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L408194;
L40817c:steps+=3;
r0=LD(u32,4,(8u+r1),4227452u);
{u32 x=LD(u8,1,(45u+r0),4227455u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L408190;
L408185:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),4227463u);
{u32 x=LD(u8,1,(45u+r0),4227466u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4227461u;goto out_flags;}goto L408185;}
L408190:steps+=2;
ST(u32,4,(4u+r6),r1,4227472u);
{pc=LD(u32,4,r4,4227475u);r4+=4;goto out;}
L408194:steps+=3;
r0=LD(u32,4,(4u+r0),4227476u);
{u32 x=LD(u8,1,(45u+r0),4227479u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4081b5;
L40819d:steps+=1;
r1=(0u+r1);
L4081a0:steps+=3;
r1=LD(u32,4,(4u+r6),4227488u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),4227491u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4081b5;
L4081a7:steps+=5;
ST(u32,4,(4u+r6),r0,4227495u);
r2=r0;
r0=LD(u32,4,(4u+r2),4227500u);
{u32 x=LD(u8,1,(45u+r0),4227503u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4227488u;goto out_flags;}goto L4081a0;}
L4081b5:steps+=3;
r1=LD(u32,4,(4u+r6),4227509u);
{u32 x=LD(u8,1,(45u+r1),4227512u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4081c3;
L4081be:steps+=1;
{pc=7556434u;goto out_flags;}
L4081c3:steps+=1;
ST(u32,4,(4u+r6),r0,4227523u);
L4081c6:steps+=1;
{pc=LD(u32,4,r4,4227526u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4081d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4227536u:goto L4081d0;
case 4227541u:goto L4081d5;
case 4227546u:goto L4081da;
case 4227555u:goto L4081e3;
case 4227560u:goto L4081e8;
case 4227569u:goto L4081f1;
case 4227577u:goto L4081f9;
case 4227584u:goto L408200;
case 4227594u:goto L40820a;
case 4227598u:goto L40820e;
case 4227607u:goto L408217;
case 4227615u:goto L40821f;
case 4227629u:goto L40822d;
case 4227661u:goto L40824d;
case 4227676u:goto L40825c;
case 4227681u:goto L408261;
case 4227686u:goto L408266;
case 4227730u:goto L408292;
default:goto out_flags;}
L4081d0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4227536u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4081da;
L4081d5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4227546u,4227541u);r4=p;pc=t;goto out;}
L4081da:steps+=3;
r0=LD(u32,4,(4u+r6),4227546u);
{u32 x=LD(u8,1,(45u+r0),4227549u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4081e8;
L4081e3:steps+=1;
{pc=7556434u;goto out_flags;}
L4081e8:steps+=3;
r1=LD(u32,4,(8u+r0),4227560u);
{u32 x=LD(u8,1,(45u+r1),4227563u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40820e;
L4081f1:steps+=3;
r0=LD(u32,4,(0u+r1),4227569u);
{u32 x=LD(u8,1,(45u+r0),4227571u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40820a;
L4081f9:steps+=1;
r4=(0u+r4);
L408200:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4227586u);
{u32 x=LD(u8,1,(45u+r0),4227588u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4227584u;goto out_flags;}goto L408200;}
L40820a:steps+=2;
ST(u32,4,(4u+r6),r1,4227594u);
{pc=LD(u32,4,r4,4227597u);r4+=4;goto out;}
L40820e:steps+=3;
r0=LD(u32,4,(4u+r0),4227598u);
{u32 x=LD(u8,1,(45u+r0),4227601u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40822d;
L408217:steps+=3;
r1=LD(u32,4,(4u+r6),4227607u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4227610u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40822d;
L40821f:steps+=5;
ST(u32,4,(4u+r6),r0,4227615u);
r2=r0;
r0=LD(u32,4,(4u+r2),4227620u);
{u32 x=LD(u8,1,(45u+r0),4227623u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4227607u;goto out_flags;}goto L408217;}
L40822d:steps+=2;
ST(u32,4,(4u+r6),r0,4227629u);
{pc=LD(u32,4,r4,4227632u);r4+=4;goto out;}
L40824d:steps+=6;
r0=LD(u32,4,(4u+r6),4227661u);
r1=LD(u32,4,(0u+r6),4227664u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4227671u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L408261;
L40825c:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4227676u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L408266;
L408261:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4227686u,4227681u);r4=p;pc=t;goto out;}
L408266:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4227686u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4227686u);}
r0=r6;
{u32 x=LD(u32,4,r4,4227691u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4227692u);r4+=4;goto out;}
L408292:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4227732u);
{pc=LD(u32,4,r4,4227734u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4082a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4227744u:goto L4082a0;
case 4227794u:goto L4082d2;
default:goto out_flags;}
L4082a0:steps+=2;
r0=LD(u32,4,(4u+r0),4227744u);
{pc=LD(u32,4,r4,4227747u);r4+=4;goto out;}
L4082d2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4227796u);
{pc=LD(u32,4,r4,4227798u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4082e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4227808u:goto L4082e0;
default:goto out_flags;}
L4082e0:steps+=2;
r0=LD(u32,4,(4u+r0),4227808u);
{pc=LD(u32,4,r4,4227811u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4082f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4227824u:goto L4082f0;
case 4227871u:goto L40831f;
default:goto out_flags;}
L4082f0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4227824u);r4=p;}
r5=LD(u32,4,(8u+r4),4227825u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4227829u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4227830u);r4=p;}
ST(u32,4,(4u+r6),r1,4227832u);
r7=(12u+r6);
ST(u32,4,(0u+r6),r0,4227838u);
ST(u32,4,(8u+r6),r2,4227840u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4227843u);r4=p;}
ST(u32,4,(24u+r7),15u,4227845u);
ST(u32,4,(20u+r7),0u,4227852u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4227859u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),0u,4227862u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4227871u,4227866u);r4=p;pc=t;goto out;}
L40831f:steps+=9;
r0=LD(u32,4,(28u+r5),4227871u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r4),4227874u)))<<0)&255u);
ST(u32,4,(28u+r7),r0,4227878u);
{u32 x=LD(u32,4,r4,4227881u);r4+=4;r7=x;}
ST(u8,1,(44u+r6),((r1>>0)&255u),4227882u);
ST(u8,1,(45u+r6),0u,4227885u);
r0=r6;
{u32 x=LD(u32,4,r4,4227891u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4227892u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f408340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4227904u:goto L408340;
default:goto out_flags;}
L408340:steps+=2;
ST(u32,4,(0u+r0),0u,4227904u);
{pc=LD(u32,4,r4,4227910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f408350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4227920u:goto L408350;
default:goto out_flags;}
L408350:steps+=2;
ST(u32,4,(0u+r0),0u,4227920u);
{pc=LD(u32,4,r4,4227926u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4083d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4228048u:goto L4083d0;
case 4228053u:goto L4083d5;
case 4228058u:goto L4083da;
case 4228067u:goto L4083e3;
case 4228072u:goto L4083e8;
case 4228081u:goto L4083f1;
case 4228089u:goto L4083f9;
case 4228096u:goto L408400;
case 4228106u:goto L40840a;
case 4228110u:goto L40840e;
case 4228119u:goto L408417;
case 4228127u:goto L40841f;
case 4228141u:goto L40842d;
default:goto out_flags;}
L4083d0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4228048u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4083da;
L4083d5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4228058u,4228053u);r4=p;pc=t;goto out;}
L4083da:steps+=3;
r0=LD(u32,4,(4u+r6),4228058u);
{u32 x=LD(u8,1,(49u+r0),4228061u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4083e8;
L4083e3:steps+=1;
{pc=7556434u;goto out_flags;}
L4083e8:steps+=3;
r1=LD(u32,4,(8u+r0),4228072u);
{u32 x=LD(u8,1,(49u+r1),4228075u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40840e;
L4083f1:steps+=3;
r0=LD(u32,4,(0u+r1),4228081u);
{u32 x=LD(u8,1,(49u+r0),4228083u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40840a;
L4083f9:steps+=1;
r4=(0u+r4);
L408400:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4228098u);
{u32 x=LD(u8,1,(49u+r0),4228100u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4228096u;goto out_flags;}goto L408400;}
L40840a:steps+=2;
ST(u32,4,(4u+r6),r1,4228106u);
{pc=LD(u32,4,r4,4228109u);r4+=4;goto out;}
L40840e:steps+=3;
r0=LD(u32,4,(4u+r0),4228110u);
{u32 x=LD(u8,1,(49u+r0),4228113u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40842d;
L408417:steps+=3;
r1=LD(u32,4,(4u+r6),4228119u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4228122u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40842d;
L40841f:steps+=5;
ST(u32,4,(4u+r6),r0,4228127u);
r2=r0;
r0=LD(u32,4,(4u+r2),4228132u);
{u32 x=LD(u8,1,(49u+r0),4228135u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4228119u;goto out_flags;}goto L408417;}
L40842d:steps+=2;
ST(u32,4,(4u+r6),r0,4228141u);
{pc=LD(u32,4,r4,4228144u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f408440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4228160u:goto L408440;
case 4228165u:goto L408445;
case 4228170u:goto L40844a;
case 4228179u:goto L408453;
case 4228184u:goto L408458;
case 4228193u:goto L408461;
case 4228201u:goto L408469;
case 4228208u:goto L408470;
case 4228218u:goto L40847a;
case 4228222u:goto L40847e;
case 4228231u:goto L408487;
case 4228239u:goto L40848f;
case 4228253u:goto L40849d;
default:goto out_flags;}
L408440:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4228160u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40844a;
L408445:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4228170u,4228165u);r4=p;pc=t;goto out;}
L40844a:steps+=3;
r0=LD(u32,4,(4u+r6),4228170u);
{u32 x=LD(u8,1,(33u+r0),4228173u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L408458;
L408453:steps+=1;
{pc=7556434u;goto out_flags;}
L408458:steps+=3;
r1=LD(u32,4,(8u+r0),4228184u);
{u32 x=LD(u8,1,(33u+r1),4228187u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40847e;
L408461:steps+=3;
r0=LD(u32,4,(0u+r1),4228193u);
{u32 x=LD(u8,1,(33u+r0),4228195u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40847a;
L408469:steps+=1;
r4=(0u+r4);
L408470:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4228210u);
{u32 x=LD(u8,1,(33u+r0),4228212u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4228208u;goto out_flags;}goto L408470;}
L40847a:steps+=2;
ST(u32,4,(4u+r6),r1,4228218u);
{pc=LD(u32,4,r4,4228221u);r4+=4;goto out;}
L40847e:steps+=3;
r0=LD(u32,4,(4u+r0),4228222u);
{u32 x=LD(u8,1,(33u+r0),4228225u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40849d;
L408487:steps+=3;
r1=LD(u32,4,(4u+r6),4228231u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4228234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40849d;
L40848f:steps+=5;
ST(u32,4,(4u+r6),r0,4228239u);
r2=r0;
r0=LD(u32,4,(4u+r2),4228244u);
{u32 x=LD(u8,1,(33u+r0),4228247u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4228231u;goto out_flags;}goto L408487;}
L40849d:steps+=2;
ST(u32,4,(4u+r6),r0,4228253u);
{pc=LD(u32,4,r4,4228256u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4084b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4228272u:goto L4084b0;
case 4228325u:goto L4084e5;
case 4228332u:goto L4084ec;
case 4228347u:goto L4084fb;
case 4228364u:goto L40850c;
case 4228370u:goto L408512;
case 4228374u:goto L408516;
case 4228404u:goto L408534;
case 4228413u:goto L40853d;
case 4228426u:goto L40854a;
case 4228454u:goto L408566;
case 4228463u:goto L40856f;
case 4228476u:goto L40857c;
case 4228512u:goto L4085a0;
case 4228523u:goto L4085ab;
case 4228533u:goto L4085b5;
case 4228536u:goto L4085b8;
case 4228558u:goto L4085ce;
case 4228568u:goto L4085d8;
case 4228571u:goto L4085db;
default:goto out_flags;}
L4084b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4228272u);r4=p;}
{u32 x=7938107u,p=r4-4;ST(u32,4,p,x,4228274u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4228279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4228285u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4228289u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4228290u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4228291u);r4=p;}
r0=LD(u32,4,(8474856u),4228292u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4228299u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4228304u);
r5=LD(u32,4,(92u+r4),4228310u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4228316u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4085db;
L4084e5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4228325u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4228332u,4228327u);r4=p;pc=t;goto out;}
L4084ec:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4228335u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4228341u);
if(zf)goto L408512;
L4084fb:steps+=6;
r1=LD(u32,4,(100u+r4),4228347u);
r2=LD(u32,4,(96u+r4),4228351u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4228355u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4228356u);r4=p;}
r6=r0;
{u32 t=4232784u,p=r4-4;ST(u32,4,p,4228364u,4228359u);r4=p;pc=t;goto out;}
L40850c:steps+=2;
ST(u32,4,(92u+r4),r0,4228364u);
goto L408516;
L408512:steps+=1;
ST(u32,4,(92u+r4),r3,4228370u);
L408516:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4228374u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4228389u);
ST(u32,4,(68u+r4),r3,4228393u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4228397u);
r2=(1u+r0);
L408534:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4228404u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4228404u;goto out_flags;}goto L408534;}
L40853d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4228415u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4228416u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4228426u,4228421u);r4=p;pc=t;goto out;}
L40854a:steps+=7;
ST(u32,4,(84u+r4),1u,4228426u);
r1=LD(u32,4,(0u+r5),4228434u);
r0=r1;
ST(u32,4,(44u+r4),r6,4228439u);
ST(u32,4,(40u+r4),r3,4228443u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4228447u);
r6=(1u+r0);
L408566:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4228454u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4228454u;goto out_flags;}goto L408566;}
L40856f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4228465u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4228466u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4228476u,4228471u);r4=p;pc=t;goto out;}
L40857c:steps+=11;
ST(u8,1,(84u+r4),2u,4228476u);
r0=LD(u32,4,(92u+r4),4228481u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4228485u);r4=p;}
r0=LD(u32,4,(8547524u),4228486u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4228491u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4228500u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4228505u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4228506u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4228512u,4228507u);r4=p;pc=t;goto out;}
L4085a0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4228517u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4085b8;
L4085ab:steps+=3;
r1=LD(u32,4,(24u+r4),4228523u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4228527u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4228533u,4228528u);r4=p;pc=t;goto out;}
L4085b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4085b8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4228536u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4228540u);
ST(u32,4,(40u+r4),r3,4228548u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4228552u);
if(cf)goto L4085db;
L4085ce:steps+=3;
r2=LD(u32,4,(52u+r4),4228558u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4228562u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4228568u,4228563u);r4=p;pc=t;goto out;}
L4085d8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4085db:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4228573u);
ST(u32,4,(0u+X->fs),r1,4228577u);
{u32 x=LD(u32,4,r4,4228584u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4228585u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4228586u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4228587u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4228591u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f408600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4228608u:goto L408600;
case 4228661u:goto L408635;
case 4228668u:goto L40863c;
case 4228683u:goto L40864b;
case 4228700u:goto L40865c;
case 4228706u:goto L408662;
case 4228710u:goto L408666;
case 4228742u:goto L408686;
case 4228751u:goto L40868f;
case 4228768u:goto L4086a0;
case 4228800u:goto L4086c0;
case 4228809u:goto L4086c9;
case 4228822u:goto L4086d6;
case 4228858u:goto L4086fa;
case 4228869u:goto L408705;
case 4228879u:goto L40870f;
case 4228882u:goto L408712;
case 4228904u:goto L408728;
case 4228914u:goto L408732;
case 4228917u:goto L408735;
default:goto out_flags;}
L408600:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4228608u);r4=p;}
{u32 x=7938043u,p=r4-4;ST(u32,4,p,x,4228610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4228615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4228621u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4228625u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4228626u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4228627u);r4=p;}
r0=LD(u32,4,(8474856u),4228628u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4228635u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4228640u);
r5=LD(u32,4,(92u+r4),4228646u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4228652u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L408735;
L408635:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4228661u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4228668u,4228663u);r4=p;pc=t;goto out;}
L40863c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4228671u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4228677u);
if(zf)goto L408662;
L40864b:steps+=6;
r1=LD(u32,4,(100u+r4),4228683u);
r2=LD(u32,4,(96u+r4),4228687u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4228691u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4228692u);r4=p;}
r6=r0;
{u32 t=4232880u,p=r4-4;ST(u32,4,p,4228700u,4228695u);r4=p;pc=t;goto out;}
L40865c:steps+=2;
ST(u32,4,(92u+r4),r0,4228700u);
goto L408666;
L408662:steps+=1;
ST(u32,4,(92u+r4),r3,4228706u);
L408666:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4228710u);
r0=8038708u;
ST(u32,4,(72u+r4),15u,4228723u);
ST(u32,4,(68u+r4),r3,4228731u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4228735u);
r2=(1u+r0);
L408686:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4228742u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4228742u;goto out_flags;}goto L408686;}
L40868f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4228753u);r4=p;}
{u32 x=8038708u,p=r4-4;ST(u32,4,p,x,4228754u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4228768u,4228763u);r4=p;pc=t;goto out;}
L4086a0:steps+=7;
ST(u32,4,(84u+r4),1u,4228768u);
r1=LD(u32,4,(0u+r5),4228776u);
r0=r1;
ST(u32,4,(44u+r4),15u,4228781u);
ST(u32,4,(40u+r4),r3,4228789u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4228793u);
r6=(1u+r0);
L4086c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4228800u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4228800u;goto out_flags;}goto L4086c0;}
L4086c9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4228811u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4228812u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4228822u,4228817u);r4=p;pc=t;goto out;}
L4086d6:steps+=11;
ST(u8,1,(84u+r4),2u,4228822u);
r0=LD(u32,4,(92u+r4),4228827u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4228831u);r4=p;}
r0=LD(u32,4,(8547524u),4228832u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4228837u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4228846u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4228851u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4228852u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4228858u,4228853u);r4=p;pc=t;goto out;}
L4086fa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4228863u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L408712;
L408705:steps+=3;
r1=LD(u32,4,(24u+r4),4228869u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4228873u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4228879u,4228874u);r4=p;pc=t;goto out;}
L40870f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L408712:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4228882u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4228886u);
ST(u32,4,(40u+r4),r3,4228894u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4228898u);
if(cf)goto L408735;
L408728:steps+=3;
r2=LD(u32,4,(52u+r4),4228904u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4228908u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4228914u,4228909u);r4=p;pc=t;goto out;}
L408732:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L408735:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4228919u);
ST(u32,4,(0u+X->fs),r1,4228923u);
{u32 x=LD(u32,4,r4,4228930u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4228931u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4228932u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4228933u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4228937u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f408750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4228944u:goto L408750;
case 4228997u:goto L408785;
case 4229004u:goto L40878c;
case 4229019u:goto L40879b;
case 4229036u:goto L4087ac;
case 4229042u:goto L4087b2;
case 4229046u:goto L4087b6;
case 4229076u:goto L4087d4;
case 4229085u:goto L4087dd;
case 4229098u:goto L4087ea;
case 4229126u:goto L408806;
case 4229135u:goto L40880f;
case 4229148u:goto L40881c;
case 4229184u:goto L408840;
case 4229195u:goto L40884b;
case 4229205u:goto L408855;
case 4229208u:goto L408858;
case 4229230u:goto L40886e;
case 4229240u:goto L408878;
case 4229243u:goto L40887b;
default:goto out_flags;}
L408750:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4228944u);r4=p;}
{u32 x=7937979u,p=r4-4;ST(u32,4,p,x,4228946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4228951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4228957u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4228961u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4228962u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4228963u);r4=p;}
r0=LD(u32,4,(8474856u),4228964u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4228971u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4228976u);
r5=LD(u32,4,(92u+r4),4228982u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4228988u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40887b;
L408785:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4228997u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4229004u,4228999u);r4=p;pc=t;goto out;}
L40878c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4229007u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4229013u);
if(zf)goto L4087b2;
L40879b:steps+=6;
r1=LD(u32,4,(100u+r4),4229019u);
r2=LD(u32,4,(96u+r4),4229023u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4229027u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4229028u);r4=p;}
r6=r0;
{u32 t=4233008u,p=r4-4;ST(u32,4,p,4229036u,4229031u);r4=p;pc=t;goto out;}
L4087ac:steps+=2;
ST(u32,4,(92u+r4),r0,4229036u);
goto L4087b6;
L4087b2:steps+=1;
ST(u32,4,(92u+r4),r3,4229042u);
L4087b6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4229046u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4229061u);
ST(u32,4,(68u+r4),r3,4229065u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4229069u);
r2=(1u+r0);
L4087d4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4229076u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4229076u;goto out_flags;}goto L4087d4;}
L4087dd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4229087u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4229088u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4229098u,4229093u);r4=p;pc=t;goto out;}
L4087ea:steps+=7;
ST(u32,4,(84u+r4),1u,4229098u);
r1=LD(u32,4,(0u+r5),4229106u);
r0=r1;
ST(u32,4,(44u+r4),r6,4229111u);
ST(u32,4,(40u+r4),r3,4229115u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4229119u);
r6=(1u+r0);
L408806:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4229126u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4229126u;goto out_flags;}goto L408806;}
L40880f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4229137u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4229138u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4229148u,4229143u);r4=p;pc=t;goto out;}
L40881c:steps+=11;
ST(u8,1,(84u+r4),2u,4229148u);
r0=LD(u32,4,(92u+r4),4229153u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4229157u);r4=p;}
r0=LD(u32,4,(8547524u),4229158u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4229163u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4229172u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4229177u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4229178u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4229184u,4229179u);r4=p;pc=t;goto out;}
L408840:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4229189u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L408858;
L40884b:steps+=3;
r1=LD(u32,4,(24u+r4),4229195u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4229199u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4229205u,4229200u);r4=p;pc=t;goto out;}
L408855:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L408858:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4229208u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4229212u);
ST(u32,4,(40u+r4),r3,4229220u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4229224u);
if(cf)goto L40887b;
L40886e:steps+=3;
r2=LD(u32,4,(52u+r4),4229230u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4229234u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4229240u,4229235u);r4=p;pc=t;goto out;}
L408878:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40887b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4229245u);
ST(u32,4,(0u+X->fs),r1,4229249u);
{u32 x=LD(u32,4,r4,4229256u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4229257u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4229258u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4229259u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4229263u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4088a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4229280u:goto L4088a0;
case 4229333u:goto L4088d5;
case 4229340u:goto L4088dc;
case 4229355u:goto L4088eb;
case 4229372u:goto L4088fc;
case 4229378u:goto L408902;
case 4229382u:goto L408906;
case 4229412u:goto L408924;
case 4229421u:goto L40892d;
case 4229434u:goto L40893a;
case 4229462u:goto L408956;
case 4229471u:goto L40895f;
case 4229484u:goto L40896c;
case 4229520u:goto L408990;
case 4229531u:goto L40899b;
case 4229541u:goto L4089a5;
case 4229544u:goto L4089a8;
case 4229566u:goto L4089be;
case 4229576u:goto L4089c8;
case 4229579u:goto L4089cb;
default:goto out_flags;}
L4088a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4229280u);r4=p;}
{u32 x=7937915u,p=r4-4;ST(u32,4,p,x,4229282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4229287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4229293u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4229297u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4229298u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4229299u);r4=p;}
r0=LD(u32,4,(8474856u),4229300u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4229307u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4229312u);
r5=LD(u32,4,(92u+r4),4229318u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4229324u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4089cb;
L4088d5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4229333u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4229340u,4229335u);r4=p;pc=t;goto out;}
L4088dc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4229343u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4229349u);
if(zf)goto L408902;
L4088eb:steps+=6;
r1=LD(u32,4,(100u+r4),4229355u);
r2=LD(u32,4,(96u+r4),4229359u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4229363u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4229364u);r4=p;}
r6=r0;
{u32 t=4233104u,p=r4-4;ST(u32,4,p,4229372u,4229367u);r4=p;pc=t;goto out;}
L4088fc:steps+=2;
ST(u32,4,(92u+r4),r0,4229372u);
goto L408906;
L408902:steps+=1;
ST(u32,4,(92u+r4),r3,4229378u);
L408906:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4229382u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4229397u);
ST(u32,4,(68u+r4),r3,4229401u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4229405u);
r2=(1u+r0);
L408924:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4229412u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4229412u;goto out_flags;}goto L408924;}
L40892d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4229423u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4229424u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4229434u,4229429u);r4=p;pc=t;goto out;}
L40893a:steps+=7;
ST(u32,4,(84u+r4),1u,4229434u);
r1=LD(u32,4,(0u+r5),4229442u);
r0=r1;
ST(u32,4,(44u+r4),r6,4229447u);
ST(u32,4,(40u+r4),r3,4229451u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4229455u);
r6=(1u+r0);
L408956:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4229462u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4229462u;goto out_flags;}goto L408956;}
L40895f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4229473u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4229474u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4229484u,4229479u);r4=p;pc=t;goto out;}
L40896c:steps+=11;
ST(u8,1,(84u+r4),2u,4229484u);
r0=LD(u32,4,(92u+r4),4229489u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4229493u);r4=p;}
r0=LD(u32,4,(8547524u),4229494u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4229499u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4229508u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4229513u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4229514u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4229520u,4229515u);r4=p;pc=t;goto out;}
L408990:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4229525u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4089a8;
L40899b:steps+=3;
r1=LD(u32,4,(24u+r4),4229531u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4229535u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4229541u,4229536u);r4=p;pc=t;goto out;}
L4089a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4089a8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4229544u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4229548u);
ST(u32,4,(40u+r4),r3,4229556u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4229560u);
if(cf)goto L4089cb;
L4089be:steps+=3;
r2=LD(u32,4,(52u+r4),4229566u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4229570u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4229576u,4229571u);r4=p;pc=t;goto out;}
L4089c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4089cb:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4229581u);
ST(u32,4,(0u+X->fs),r1,4229585u);
{u32 x=LD(u32,4,r4,4229592u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4229593u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4229594u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4229595u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4229599u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4089f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4229616u:goto L4089f0;
case 4229669u:goto L408a25;
case 4229676u:goto L408a2c;
case 4229691u:goto L408a3b;
case 4229708u:goto L408a4c;
case 4229714u:goto L408a52;
case 4229718u:goto L408a56;
case 4229750u:goto L408a76;
case 4229759u:goto L408a7f;
case 4229776u:goto L408a90;
case 4229808u:goto L408ab0;
case 4229817u:goto L408ab9;
case 4229830u:goto L408ac6;
case 4229866u:goto L408aea;
case 4229877u:goto L408af5;
case 4229887u:goto L408aff;
case 4229890u:goto L408b02;
case 4229912u:goto L408b18;
case 4229922u:goto L408b22;
case 4229925u:goto L408b25;
default:goto out_flags;}
L4089f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4229616u);r4=p;}
{u32 x=7937851u,p=r4-4;ST(u32,4,p,x,4229618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4229623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4229629u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4229633u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4229634u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4229635u);r4=p;}
r0=LD(u32,4,(8474856u),4229636u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4229643u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4229648u);
r5=LD(u32,4,(92u+r4),4229654u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4229660u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L408b25;
L408a25:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4229669u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4229676u,4229671u);r4=p;pc=t;goto out;}
L408a2c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4229679u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4229685u);
if(zf)goto L408a52;
L408a3b:steps+=6;
r1=LD(u32,4,(100u+r4),4229691u);
r2=LD(u32,4,(96u+r4),4229695u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4229699u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4229700u);r4=p;}
r6=r0;
{u32 t=4233200u,p=r4-4;ST(u32,4,p,4229708u,4229703u);r4=p;pc=t;goto out;}
L408a4c:steps+=2;
ST(u32,4,(92u+r4),r0,4229708u);
goto L408a56;
L408a52:steps+=1;
ST(u32,4,(92u+r4),r3,4229714u);
L408a56:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4229718u);
r0=8038812u;
ST(u32,4,(72u+r4),15u,4229731u);
ST(u32,4,(68u+r4),r3,4229739u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4229743u);
r2=(1u+r0);
L408a76:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4229750u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4229750u;goto out_flags;}goto L408a76;}
L408a7f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4229761u);r4=p;}
{u32 x=8038812u,p=r4-4;ST(u32,4,p,x,4229762u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4229776u,4229771u);r4=p;pc=t;goto out;}
L408a90:steps+=7;
ST(u32,4,(84u+r4),1u,4229776u);
r1=LD(u32,4,(0u+r5),4229784u);
r0=r1;
ST(u32,4,(44u+r4),15u,4229789u);
ST(u32,4,(40u+r4),r3,4229797u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4229801u);
r6=(1u+r0);
L408ab0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4229808u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4229808u;goto out_flags;}goto L408ab0;}
L408ab9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4229819u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4229820u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4229830u,4229825u);r4=p;pc=t;goto out;}
L408ac6:steps+=11;
ST(u8,1,(84u+r4),2u,4229830u);
r0=LD(u32,4,(92u+r4),4229835u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4229839u);r4=p;}
r0=LD(u32,4,(8547524u),4229840u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4229845u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4229854u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4229859u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4229860u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4229866u,4229861u);r4=p;pc=t;goto out;}
L408aea:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4229871u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L408b02;
L408af5:steps+=3;
r1=LD(u32,4,(24u+r4),4229877u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4229881u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4229887u,4229882u);r4=p;pc=t;goto out;}
L408aff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L408b02:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4229890u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4229894u);
ST(u32,4,(40u+r4),r3,4229902u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4229906u);
if(cf)goto L408b25;
L408b18:steps+=3;
r2=LD(u32,4,(52u+r4),4229912u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4229916u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4229922u,4229917u);r4=p;pc=t;goto out;}
L408b22:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L408b25:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4229927u);
ST(u32,4,(0u+X->fs),r1,4229931u);
{u32 x=LD(u32,4,r4,4229938u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4229939u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4229940u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4229941u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4229945u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f408b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4229952u:goto L408b40;
case 4230005u:goto L408b75;
case 4230012u:goto L408b7c;
case 4230027u:goto L408b8b;
case 4230044u:goto L408b9c;
case 4230050u:goto L408ba2;
case 4230054u:goto L408ba6;
case 4230084u:goto L408bc4;
case 4230093u:goto L408bcd;
case 4230106u:goto L408bda;
case 4230134u:goto L408bf6;
case 4230143u:goto L408bff;
case 4230156u:goto L408c0c;
case 4230192u:goto L408c30;
case 4230203u:goto L408c3b;
case 4230213u:goto L408c45;
case 4230216u:goto L408c48;
case 4230238u:goto L408c5e;
case 4230248u:goto L408c68;
case 4230251u:goto L408c6b;
default:goto out_flags;}
L408b40:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4229952u);r4=p;}
{u32 x=7937787u,p=r4-4;ST(u32,4,p,x,4229954u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4229959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4229965u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4229969u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4229970u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4229971u);r4=p;}
r0=LD(u32,4,(8474856u),4229972u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4229979u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4229984u);
r5=LD(u32,4,(92u+r4),4229990u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4229996u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L408c6b;
L408b75:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4230005u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4230012u,4230007u);r4=p;pc=t;goto out;}
L408b7c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4230015u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4230021u);
if(zf)goto L408ba2;
L408b8b:steps+=6;
r1=LD(u32,4,(100u+r4),4230027u);
r2=LD(u32,4,(96u+r4),4230031u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4230035u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4230036u);r4=p;}
r6=r0;
{u32 t=4233312u,p=r4-4;ST(u32,4,p,4230044u,4230039u);r4=p;pc=t;goto out;}
L408b9c:steps+=2;
ST(u32,4,(92u+r4),r0,4230044u);
goto L408ba6;
L408ba2:steps+=1;
ST(u32,4,(92u+r4),r3,4230050u);
L408ba6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4230054u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4230069u);
ST(u32,4,(68u+r4),r3,4230073u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4230077u);
r2=(1u+r0);
L408bc4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4230084u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4230084u;goto out_flags;}goto L408bc4;}
L408bcd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230095u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4230096u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4230106u,4230101u);r4=p;pc=t;goto out;}
L408bda:steps+=7;
ST(u32,4,(84u+r4),1u,4230106u);
r1=LD(u32,4,(0u+r5),4230114u);
r0=r1;
ST(u32,4,(44u+r4),r6,4230119u);
ST(u32,4,(40u+r4),r3,4230123u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4230127u);
r6=(1u+r0);
L408bf6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4230134u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4230134u;goto out_flags;}goto L408bf6;}
L408bff:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230145u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4230146u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4230156u,4230151u);r4=p;pc=t;goto out;}
L408c0c:steps+=11;
ST(u8,1,(84u+r4),2u,4230156u);
r0=LD(u32,4,(92u+r4),4230161u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230165u);r4=p;}
r0=LD(u32,4,(8547524u),4230166u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4230171u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4230180u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4230185u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230186u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4230192u,4230187u);r4=p;pc=t;goto out;}
L408c30:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4230197u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L408c48;
L408c3b:steps+=3;
r1=LD(u32,4,(24u+r4),4230203u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4230207u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4230213u,4230208u);r4=p;pc=t;goto out;}
L408c45:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L408c48:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4230216u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4230220u);
ST(u32,4,(40u+r4),r3,4230228u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4230232u);
if(cf)goto L408c6b;
L408c5e:steps+=3;
r2=LD(u32,4,(52u+r4),4230238u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4230242u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4230248u,4230243u);r4=p;pc=t;goto out;}
L408c68:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L408c6b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4230253u);
ST(u32,4,(0u+X->fs),r1,4230257u);
{u32 x=LD(u32,4,r4,4230264u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4230265u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4230266u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4230267u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4230271u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f408c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4230288u:goto L408c90;
case 4230341u:goto L408cc5;
case 4230348u:goto L408ccc;
case 4230363u:goto L408cdb;
case 4230380u:goto L408cec;
case 4230386u:goto L408cf2;
case 4230390u:goto L408cf6;
case 4230422u:goto L408d16;
case 4230431u:goto L408d1f;
case 4230448u:goto L408d30;
case 4230480u:goto L408d50;
case 4230489u:goto L408d59;
case 4230502u:goto L408d66;
case 4230538u:goto L408d8a;
case 4230549u:goto L408d95;
case 4230559u:goto L408d9f;
case 4230562u:goto L408da2;
case 4230584u:goto L408db8;
case 4230594u:goto L408dc2;
case 4230597u:goto L408dc5;
default:goto out_flags;}
L408c90:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4230288u);r4=p;}
{u32 x=7937723u,p=r4-4;ST(u32,4,p,x,4230290u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4230295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230301u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4230305u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4230306u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4230307u);r4=p;}
r0=LD(u32,4,(8474856u),4230308u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230315u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4230320u);
r5=LD(u32,4,(92u+r4),4230326u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4230332u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L408dc5;
L408cc5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4230341u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4230348u,4230343u);r4=p;pc=t;goto out;}
L408ccc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4230351u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4230357u);
if(zf)goto L408cf2;
L408cdb:steps+=6;
r1=LD(u32,4,(100u+r4),4230363u);
r2=LD(u32,4,(96u+r4),4230367u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4230371u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4230372u);r4=p;}
r6=r0;
{u32 t=4233408u,p=r4-4;ST(u32,4,p,4230380u,4230375u);r4=p;pc=t;goto out;}
L408cec:steps+=2;
ST(u32,4,(92u+r4),r0,4230380u);
goto L408cf6;
L408cf2:steps+=1;
ST(u32,4,(92u+r4),r3,4230386u);
L408cf6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4230390u);
r0=8038832u;
ST(u32,4,(72u+r4),15u,4230403u);
ST(u32,4,(68u+r4),r3,4230411u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4230415u);
r2=(1u+r0);
L408d16:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4230422u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4230422u;goto out_flags;}goto L408d16;}
L408d1f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230433u);r4=p;}
{u32 x=8038832u,p=r4-4;ST(u32,4,p,x,4230434u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4230448u,4230443u);r4=p;pc=t;goto out;}
L408d30:steps+=7;
ST(u32,4,(84u+r4),1u,4230448u);
r1=LD(u32,4,(0u+r5),4230456u);
r0=r1;
ST(u32,4,(44u+r4),15u,4230461u);
ST(u32,4,(40u+r4),r3,4230469u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4230473u);
r6=(1u+r0);
L408d50:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4230480u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4230480u;goto out_flags;}goto L408d50;}
L408d59:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230491u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4230492u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4230502u,4230497u);r4=p;pc=t;goto out;}
L408d66:steps+=11;
ST(u8,1,(84u+r4),2u,4230502u);
r0=LD(u32,4,(92u+r4),4230507u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230511u);r4=p;}
r0=LD(u32,4,(8547524u),4230512u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4230517u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4230526u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4230531u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230532u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4230538u,4230533u);r4=p;pc=t;goto out;}
L408d8a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4230543u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L408da2;
L408d95:steps+=3;
r1=LD(u32,4,(24u+r4),4230549u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4230553u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4230559u,4230554u);r4=p;pc=t;goto out;}
L408d9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L408da2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4230562u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4230566u);
ST(u32,4,(40u+r4),r3,4230574u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4230578u);
if(cf)goto L408dc5;
L408db8:steps+=3;
r2=LD(u32,4,(52u+r4),4230584u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4230588u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4230594u,4230589u);r4=p;pc=t;goto out;}
L408dc2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L408dc5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4230599u);
ST(u32,4,(0u+X->fs),r1,4230603u);
{u32 x=LD(u32,4,r4,4230610u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4230611u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4230612u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4230613u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4230617u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f408de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4230624u:goto L408de0;
case 4230677u:goto L408e15;
case 4230684u:goto L408e1c;
case 4230699u:goto L408e2b;
case 4230716u:goto L408e3c;
case 4230722u:goto L408e42;
case 4230726u:goto L408e46;
case 4230758u:goto L408e66;
case 4230767u:goto L408e6f;
case 4230784u:goto L408e80;
case 4230816u:goto L408ea0;
case 4230825u:goto L408ea9;
case 4230838u:goto L408eb6;
case 4230874u:goto L408eda;
case 4230885u:goto L408ee5;
case 4230895u:goto L408eef;
case 4230898u:goto L408ef2;
case 4230920u:goto L408f08;
case 4230930u:goto L408f12;
case 4230933u:goto L408f15;
default:goto out_flags;}
L408de0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4230624u);r4=p;}
{u32 x=7937659u,p=r4-4;ST(u32,4,p,x,4230626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4230631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230637u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4230641u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4230642u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4230643u);r4=p;}
r0=LD(u32,4,(8474856u),4230644u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230651u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4230656u);
r5=LD(u32,4,(92u+r4),4230662u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4230668u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L408f15;
L408e15:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4230677u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4230684u,4230679u);r4=p;pc=t;goto out;}
L408e1c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4230687u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4230693u);
if(zf)goto L408e42;
L408e2b:steps+=6;
r1=LD(u32,4,(100u+r4),4230699u);
r2=LD(u32,4,(96u+r4),4230703u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4230707u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4230708u);r4=p;}
r6=r0;
{u32 t=4233504u,p=r4-4;ST(u32,4,p,4230716u,4230711u);r4=p;pc=t;goto out;}
L408e3c:steps+=2;
ST(u32,4,(92u+r4),r0,4230716u);
goto L408e46;
L408e42:steps+=1;
ST(u32,4,(92u+r4),r3,4230722u);
L408e46:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4230726u);
r0=8038868u;
ST(u32,4,(72u+r4),15u,4230739u);
ST(u32,4,(68u+r4),r3,4230747u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4230751u);
r2=(1u+r0);
L408e66:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4230758u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4230758u;goto out_flags;}goto L408e66;}
L408e6f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230769u);r4=p;}
{u32 x=8038868u,p=r4-4;ST(u32,4,p,x,4230770u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4230784u,4230779u);r4=p;pc=t;goto out;}
L408e80:steps+=7;
ST(u32,4,(84u+r4),1u,4230784u);
r1=LD(u32,4,(0u+r5),4230792u);
r0=r1;
ST(u32,4,(44u+r4),15u,4230797u);
ST(u32,4,(40u+r4),r3,4230805u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4230809u);
r6=(1u+r0);
L408ea0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4230816u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4230816u;goto out_flags;}goto L408ea0;}
L408ea9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230827u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4230828u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4230838u,4230833u);r4=p;pc=t;goto out;}
L408eb6:steps+=11;
ST(u8,1,(84u+r4),2u,4230838u);
r0=LD(u32,4,(92u+r4),4230843u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230847u);r4=p;}
r0=LD(u32,4,(8547524u),4230848u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4230853u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4230862u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4230867u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4230868u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4230874u,4230869u);r4=p;pc=t;goto out;}
L408eda:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4230879u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L408ef2;
L408ee5:steps+=3;
r1=LD(u32,4,(24u+r4),4230885u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4230889u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4230895u,4230890u);r4=p;pc=t;goto out;}
L408eef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L408ef2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4230898u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4230902u);
ST(u32,4,(40u+r4),r3,4230910u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4230914u);
if(cf)goto L408f15;
L408f08:steps+=3;
r2=LD(u32,4,(52u+r4),4230920u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4230924u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4230930u,4230925u);r4=p;pc=t;goto out;}
L408f12:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L408f15:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4230935u);
ST(u32,4,(0u+X->fs),r1,4230939u);
{u32 x=LD(u32,4,r4,4230946u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4230947u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4230948u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4230949u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4230953u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f408f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4230960u:goto L408f30;
default:goto out_flags;}
L408f30:steps+=6;
r1=LD(u32,4,(4u+r4),4230960u);
ST(u32,4,(4u+r0),r1,4230964u);
r1=LD(u32,4,(8u+r4),4230967u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4230973u);
{pc=LD(u32,4,r4,4230975u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f408f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4230976u:goto L408f40;
default:goto out_flags;}
L408f40:steps+=6;
r1=LD(u32,4,(4u+r4),4230976u);
ST(u32,4,(4u+r0),r1,4230980u);
r1=LD(u32,4,(8u+r4),4230983u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4230989u);
{pc=LD(u32,4,r4,4230991u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f408f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4230992u:goto L408f50;
default:goto out_flags;}
L408f50:steps+=6;
r1=LD(u32,4,(4u+r4),4230992u);
ST(u32,4,(4u+r0),r1,4230996u);
r1=LD(u32,4,(8u+r4),4230999u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4231005u);
{pc=LD(u32,4,r4,4231007u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f408f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231008u:goto L408f60;
case 4231071u:goto L408f9f;
case 4231093u:goto L408fb5;
case 4231101u:goto L408fbd;
default:goto out_flags;}
L408f60:steps+=15;
r2=LD(u32,4,(8547524u),4231008u);
r0=LD(u32,4,(120u+r2),4231014u);
r1=LD(u32,4,(8u+r0),4231017u);
ST(u32,4,(0u+r1),4u,4231020u);
ST(u32,4,(8u+r1),0u,4231026u);
{u32 x=LD(u32,4,(8u+r0),4231033u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4231033u);}
r0=LD(u32,4,(120u+r2),4231037u);
r1=LD(u32,4,(8u+r0),4231040u);
r2=LD(u32,4,(8u+r4),4231043u);
ST(u32,4,(8u+r1),r2,4231047u);
r2=LD(u32,4,(12u+r4),4231050u);
ST(u32,4,(0u+r1),4u,4231054u);
{u32 x=LD(u32,4,(8u+r0),4231060u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4231060u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4233680u,p=r4-4;ST(u32,4,p,4231071u,4231066u);r4=p;pc=t;goto out;}
L408f9f:steps+=8;
r1=LD(u32,4,(8547524u),4231071u);
r0=LD(u32,4,(0u+r1),4231077u);
r2=LD(u32,4,(4u+r4),4231079u);
r0=LD(u32,4,(32u+r0),4231083u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4231086u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4231088u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4231090u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4231093u,4231091u);r4=p;pc=t;goto out;}
L408fb5:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4231093u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4231101u,4231096u);r4=p;pc=t;goto out;}
L408fbd:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,4231103u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f408fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231104u:goto L408fc0;
case 4231173u:goto L409005;
case 4231244u:goto L40904c;
case 4231252u:goto L409054;
case 4231278u:goto L40906e;
case 4231281u:goto L409071;
case 4231294u:goto L40907e;
default:goto out_flags;}
L408fc0:steps+=20;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4231104u);r4=p;}
r2=LD(u32,4,(8547524u),4231105u);
r0=LD(u32,4,(120u+r2),4231111u);
r1=LD(u32,4,(8u+r0),4231114u);
ST(u32,4,(0u+r1),4u,4231117u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4231123u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4231124u);r4=p;}
r6=LD(u32,4,(20u+r4),4231125u);
ST(u32,4,(8u+r1),r6,4231129u);
r5=16u;
{u32 x=LD(u32,4,(8u+r0),4231137u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4231137u);}
r0=LD(u32,4,(120u+r2),4231140u);
r1=LD(u32,4,(8u+r0),4231143u);
r2=LD(u32,4,(24u+r4),4231146u);
ST(u32,4,(8u+r1),r2,4231150u);
r2=LD(u32,4,(28u+r4),4231153u);
ST(u32,4,(0u+r1),4u,4231157u);
{u32 x=LD(u32,4,(8u+r0),4231163u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4231163u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4233680u,p=r4-4;ST(u32,4,p,4231173u,4231168u);r4=p;pc=t;goto out;}
L409005:steps+=22;
r1=LD(u32,4,(8547524u),4231173u);
r0=LD(u32,4,(120u+r1),4231179u);
r6=LD(u32,4,(8u+r0),4231182u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(32u+r4),4231187u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),1u,4231191u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4231200u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4231202u);r4=p;}
ST(u32,4,(8u+r6),r2,4231204u);
{u32 x=LD(u32,4,(8u+r0),4231207u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4231207u);}
r0=LD(u32,4,(120u+r1),4231210u);
r2=LD(u32,4,(8u+r0),4231213u);
r6=LD(u32,4,(44u+r4),4231216u);
ST(u32,4,(0u+r2),4u,4231220u);
ST(u32,4,(8u+r2),r6,4231226u);
{u32 x=LD(u32,4,(8u+r0),4231229u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4231229u);}
r0=LD(u32,4,(0u+r1),4231232u);
r2=LD(u32,4,(24u+r4),4231234u);
r0=LD(u32,4,(32u+r0),4231238u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4231241u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4231244u,4231242u);r4=p;pc=t;goto out;}
L40904c:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4231244u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4231252u,4231247u);r4=p;pc=t;goto out;}
L409054:steps+=5;
{u32 x=LD(u32,4,r4,4231252u);r4+=4;r6=x;}
r0=r7;
{u32 x=LD(u32,4,r4,4231255u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4231256u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4231257u);r4+=4;goto out;}
L40906e:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L409071:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4231281u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4231282u);r4=p;}
r0=LD(u32,4,(20u+r1),4231283u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4231286u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4231287u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4231294u,4231289u);r4=p;pc=t;goto out;}
L40907e:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4231303u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231312u:goto L409090;
case 4231344u:goto L4090b0;
default:goto out_flags;}
L409090:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4231312u);r4=p;}
r1=LD(u32,4,(8u+r4),4231313u);
r2=LD(u32,4,(8u+r4),4231317u);
ST(u8,1,(0u+r4),0u,4231321u);
r0=LD(u32,4,(0u+r4),4231325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4231328u);r4=p;}
r0=LD(u32,4,(16u+r4),4231329u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4231333u);r4=p;}
r1=LD(u32,4,(16u+r4),4231334u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4231338u);r4=p;}
{u32 t=4234528u,p=r4-4;ST(u32,4,p,4231344u,4231339u);r4=p;pc=t;goto out;}
L4090b0:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4231347u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4090c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231360u:goto L4090c0;
case 4231387u:goto L4090db;
default:goto out_flags;}
L4090c0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4231360u);r4=p;}
ST(u8,1,(0u+r4),0u,4231361u);
r0=LD(u32,4,(0u+r4),4231365u);
r1=LD(u32,4,(0u+r4),4231368u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4231371u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4231372u);r4=p;}
r1=LD(u32,4,(20u+r4),4231373u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4231377u);r4=p;}
r2=LD(u32,4,(20u+r4),4231378u);
{u32 t=4234608u,p=r4-4;ST(u32,4,p,4231387u,4231382u);r4=p;pc=t;goto out;}
L4090db:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4231390u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4090e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231392u:goto L4090e0;
default:goto out_flags;}
L4090e0:steps+=3;
ST(u32,4,(4u+r0),0u,4231392u);
ST(u32,4,(0u+r0),0u,4231399u);
{pc=LD(u32,4,r4,4231405u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4090f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231408u:goto L4090f0;
case 4231434u:goto L40910a;
default:goto out_flags;}
L4090f0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4231408u);r4=p;}
ST(u8,1,(0u+r4),0u,4231409u);
r0=LD(u32,4,(0u+r4),4231413u);
r1=LD(u32,4,(0u+r4),4231416u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4231419u);r4=p;}
r0=LD(u32,4,(12u+r4),4231420u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4231424u);r4=p;}
r1=LD(u32,4,(20u+r4),4231425u);
{u32 t=4234832u,p=r4-4;ST(u32,4,p,4231434u,4231429u);r4=p;pc=t;goto out;}
L40910a:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4231437u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231440u:goto L409110;
case 4231455u:goto L40911f;
case 4231476u:goto L409134;
case 4231499u:goto L40914b;
case 4231518u:goto L40915e;
default:goto out_flags;}
L409110:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4231445u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4231445u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40914b;
L40911f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4231458u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4231463u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4231476u,4231471u);r4=p;pc=t;goto out;}
L409134:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4231476u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4231485u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4231486u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4231499u,4231494u);r4=p;pc=t;goto out;}
L40914b:steps+=6;
r2=(0u+(r1<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4231512u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4231518u,4231513u);r4=p;pc=t;goto out;}
L40915e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4231524u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231568u:goto L409190;
case 4231596u:goto L4091ac;
default:goto out_flags;}
L409190:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4231568u);r4=p;}
r1=LD(u32,4,(12u+r4),4231569u);
ST(u8,1,(0u+r4),0u,4231573u);
r0=LD(u32,4,(0u+r4),4231577u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4231580u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4231581u);r4=p;}
r1=LD(u32,4,(16u+r4),4231582u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4231586u);r4=p;}
r2=LD(u32,4,(24u+r4),4231587u);
{u32 t=4236000u,p=r4-4;ST(u32,4,p,4231596u,4231591u);r4=p;pc=t;goto out;}
L4091ac:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4231599u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4091c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231616u:goto L4091c0;
case 4231623u:goto L4091c7;
case 4231635u:goto L4091d3;
case 4231642u:goto L4091da;
default:goto out_flags;}
L4091c0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4231616u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4091da;
L4091c7:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4231623u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4231625u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4231627u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4231635u,4231630u);r4=p;pc=t;goto out;}
L4091d3:steps+=3;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4231623u;goto out_flags;}goto L4091c7;}
L4091da:steps+=2;
{u32 x=LD(u32,4,r4,4231642u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4231643u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4091e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231648u:goto L4091e0;
case 4231681u:goto L409201;
default:goto out_flags;}
L4091e0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4231648u);r4=p;}
r1=LD(u32,4,(8u+r4),4231649u);
r2=LD(u32,4,(8u+r4),4231653u);
ST(u8,1,(0u+r4),0u,4231657u);
r0=LD(u32,4,(0u+r4),4231661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4231664u);r4=p;}
r0=LD(u32,4,(16u+r4),4231665u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4231669u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4231670u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4231671u);r4=p;}
r0=LD(u32,4,(24u+r4),4231672u);
{u32 t=4235024u,p=r4-4;ST(u32,4,p,4231681u,4231676u);r4=p;pc=t;goto out;}
L409201:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4231684u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231792u:goto L409270;
case 4231819u:goto L40928b;
default:goto out_flags;}
L409270:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4231792u);r4=p;}
r1=LD(u32,4,(12u+r4),4231793u);
ST(u8,1,(0u+r4),0u,4231797u);
r0=LD(u32,4,(0u+r4),4231801u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4231804u);r4=p;}
r0=LD(u32,4,(16u+r4),4231805u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4231809u);r4=p;}
r1=LD(u32,4,(16u+r4),4231810u);
{u32 t=4238992u,p=r4-4;ST(u32,4,p,4231819u,4231814u);r4=p;pc=t;goto out;}
L40928b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4231822u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4092a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231840u:goto L4092a0;
case 4231844u:goto L4092a4;
case 4231845u:goto L4092a5;
case 4231874u:goto L4092c2;
case 4231875u:goto L4092c3;
default:goto out_flags;}
L4092a0:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4092c3;
L4092a4:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4231844u);r4=p;}
L4092a5:steps+=11;
r6=LD(u32,4,(0u+r1),4231845u);
ST(u32,4,(0u+r0),r6,4231847u);
r6=LD(u32,4,(4u+r1),4231849u);
ST(u32,4,(4u+r0),r6,4231852u);
r6=LD(u32,4,(8u+r1),4231855u);
ST(u32,4,(8u+r0),r6,4231858u);
r6=LD(u32,4,(12u+r1),4231861u);
ST(u32,4,(12u+r0),r6,4231864u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4231845u;goto out_flags;}goto L4092a5;}
L4092c2:steps+=1;
{u32 x=LD(u32,4,r4,4231874u);r4+=4;r6=x;}
L4092c3:steps+=1;
{pc=LD(u32,4,r4,4231875u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4092d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231888u:goto L4092d0;
case 4231920u:goto L4092f0;
default:goto out_flags;}
L4092d0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4231888u);r4=p;}
r1=LD(u32,4,(12u+r4),4231889u);
r2=LD(u32,4,(12u+r4),4231893u);
ST(u8,1,(0u+r4),0u,4231897u);
r0=LD(u32,4,(0u+r4),4231901u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4231904u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4231905u);r4=p;}
r1=LD(u32,4,(16u+r4),4231906u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4231910u);r4=p;}
r2=LD(u32,4,(24u+r4),4231911u);
{u32 t=4236320u,p=r4-4;ST(u32,4,p,4231920u,4231915u);r4=p;pc=t;goto out;}
L4092f0:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4231923u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4231936u:goto L409300;
case 4231951u:goto L40930f;
case 4231972u:goto L409324;
case 4231995u:goto L40933b;
case 4232004u:goto L409344;
default:goto out_flags;}
L409300:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4231941u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4231941u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40933b;
L40930f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4231954u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4231959u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4231972u,4231967u);r4=p;pc=t;goto out;}
L409324:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4231972u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4231981u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4231982u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4231995u,4231990u);r4=p;pc=t;goto out;}
L40933b:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4231998u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4232004u,4231999u);r4=p;pc=t;goto out;}
L409344:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4232010u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232048u:goto L409370;
case 4232063u:goto L40937f;
case 4232084u:goto L409394;
case 4232107u:goto L4093ab;
case 4232116u:goto L4093b4;
default:goto out_flags;}
L409370:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4232053u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4232053u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4093ab;
L40937f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4232066u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4232071u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4232084u,4232079u);r4=p;pc=t;goto out;}
L409394:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4232084u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4232093u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4232094u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4232107u,4232102u);r4=p;pc=t;goto out;}
L4093ab:steps+=3;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4232110u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4232116u,4232111u);r4=p;pc=t;goto out;}
L4093b4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4232122u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4093c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232128u:goto L4093c0;
default:goto out_flags;}
L4093c0:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4232128u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4232130u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4232131u)))<<0)&255u);
ST(u8,1,(0u+r1),((r3>>0)&255u),4232133u);
ST(u8,1,(0u+r0),((r2>>0)&255u),4232135u);
{u32 x=LD(u32,4,r4,4232137u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4232138u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4093f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232176u:goto L4093f0;
case 4232191u:goto L4093ff;
case 4232212u:goto L409414;
case 4232235u:goto L40942b;
case 4232247u:goto L409437;
default:goto out_flags;}
L4093f0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4232181u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4232181u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40942b;
L4093ff:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4232194u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4232199u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4232212u,4232207u);r4=p;pc=t;goto out;}
L409414:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4232212u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4232221u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4232222u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4232235u,4232230u);r4=p;pc=t;goto out;}
L40942b:steps+=4;
r2=(0u+r1+(r1<<1));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4232241u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4232247u,4232242u);r4=p;pc=t;goto out;}
L409437:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4232253u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232272u:goto L409450;
case 4232287u:goto L40945f;
case 4232308u:goto L409474;
case 4232331u:goto L40948b;
case 4232340u:goto L409494;
default:goto out_flags;}
L409450:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4232277u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4232277u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40948b;
L40945f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4232290u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4232295u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4232308u,4232303u);r4=p;pc=t;goto out;}
L409474:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4232308u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4232317u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4232318u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4232331u,4232326u);r4=p;pc=t;goto out;}
L40948b:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4232334u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4232340u,4232335u);r4=p;pc=t;goto out;}
L409494:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4232346u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4094a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232352u:goto L4094a0;
case 4232376u:goto L4094b8;
default:goto out_flags;}
L4094a0:steps+=2;
ST(u32,4,(16u+r0),8039080u,4232352u);
{pc=LD(u32,4,r4,4232359u);r4+=4;goto out;}
L4094b8:steps+=1;
{pc=LD(u32,4,r4,4232376u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4094d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232400u:goto L4094d0;
case 4232415u:goto L4094df;
case 4232436u:goto L4094f4;
case 4232459u:goto L40950b;
case 4232472u:goto L409518;
case 4232496u:goto L409530;
case 4232536u:goto L409558;
default:goto out_flags;}
L4094d0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4232405u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4232405u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40950b;
L4094df:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4232418u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4232423u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4232436u,4232431u);r4=p;pc=t;goto out;}
L4094f4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4232436u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4232445u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4232446u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4232459u,4232454u);r4=p;pc=t;goto out;}
L40950b:steps+=5;
r2=(0u+r1+(r1<<3));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4232466u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4232472u,4232467u);r4=p;pc=t;goto out;}
L409518:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4232478u);r4+=4;goto out;}
L409530:steps+=4;
ST(u32,4,(20u+r6),0u,4232496u);
ST(u32,4,(24u+r6),0u,4232503u);
ST(u32,4,(28u+r6),0u,4232510u);
{pc=LD(u32,4,r4,4232517u);r4+=4;goto out;}
L409558:steps+=1;
{pc=LD(u32,4,r4,4232536u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232544u:goto L409560;
case 4232576u:goto L409580;
default:goto out_flags;}
L409560:steps+=2;
ST(u32,4,(16u+r0),8039080u,4232544u);
{pc=LD(u32,4,r4,4232551u);r4+=4;goto out;}
L409580:steps+=5;
ST(u32,4,(20u+r6),0u,4232576u);
ST(u32,4,(24u+r6),0u,4232583u);
ST(u32,4,(28u+r6),0u,4232590u);
r0=r6;
{pc=LD(u32,4,r4,4232599u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4095a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232608u:goto L4095a0;
case 4232640u:goto L4095c0;
default:goto out_flags;}
L4095a0:steps+=2;
ST(u32,4,(16u+r0),8039080u,4232608u);
{pc=LD(u32,4,r4,4232615u);r4+=4;goto out;}
L4095c0:steps+=4;
ST(u32,4,(20u+r6),0u,4232640u);
ST(u32,4,(24u+r6),0u,4232647u);
ST(u32,4,(28u+r6),0u,4232654u);
{pc=LD(u32,4,r4,4232661u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4095e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232672u:goto L4095e0;
default:goto out_flags;}
L4095e0:steps+=2;
ST(u32,4,(4u+r0),8039080u,4232672u);
{pc=LD(u32,4,r4,4232679u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4095f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232688u:goto L4095f0;
case 4232695u:goto L4095f7;
case 4232701u:goto L4095fd;
case 4232704u:goto L409600;
default:goto out_flags;}
L4095f0:steps+=3;
r0=LD(u32,4,(8u+r6),4232688u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L409600;
L4095f7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4232695u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4232701u,4232696u);r4=p;pc=t;goto out;}
L4095fd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L409600:steps+=4;
ST(u32,4,(8u+r6),0u,4232704u);
ST(u32,4,(12u+r6),0u,4232711u);
ST(u32,4,(16u+r6),0u,4232718u);
{pc=LD(u32,4,r4,4232725u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232736u:goto L409620;
case 4232743u:goto L409627;
case 4232749u:goto L40962d;
case 4232752u:goto L409630;
default:goto out_flags;}
L409620:steps+=3;
r0=LD(u32,4,(4u+r6),4232736u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L409630;
L409627:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4232743u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4232749u,4232744u);r4=p;pc=t;goto out;}
L40962d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L409630:steps+=4;
ST(u32,4,(4u+r6),0u,4232752u);
ST(u32,4,(8u+r6),0u,4232759u);
ST(u32,4,(12u+r6),0u,4232766u);
{pc=LD(u32,4,r4,4232773u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232784u:goto L409650;
case 4232802u:goto L409662;
default:goto out_flags;}
L409650:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4232784u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4232788u);
ST(u32,4,(0u+r4),r6,4232794u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4232802u,4232797u);r4=p;pc=t;goto out;}
L409662:steps+=9;
r0=LD(u32,4,(8u+r4),4232802u);
r1=LD(u32,4,(12u+r4),4232806u);
ST(u32,4,(8u+r6),r0,4232810u);
ST(u32,4,(0u+r6),8039144u,4232813u);
ST(u32,4,(12u+r6),r1,4232819u);
ST(u32,4,(16u+r6),0u,4232822u);
r0=r6;
{u32 x=LD(u32,4,r4,4232831u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4232832u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232848u:goto L409690;
case 4232871u:goto L4096a7;
default:goto out_flags;}
L409690:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4232848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4232854u);
r1=LD(u32,4,(8u+r1),4232857u);
r2=LD(u32,4,(8u+r5),4232860u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4232863u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4232864u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4232865u);r4=p;}
{u32 t=4236384u,p=r4-4;ST(u32,4,p,4232871u,4232866u);r4=p;pc=t;goto out;}
L4096a7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4232876u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4232877u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4096b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232880u:goto L4096b0;
case 4232898u:goto L4096c2;
default:goto out_flags;}
L4096b0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4232880u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4232884u);
ST(u32,4,(0u+r4),r6,4232890u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4232898u,4232893u);r4=p;pc=t;goto out;}
L4096c2:steps+=9;
r0=LD(u32,4,(8u+r4),4232898u);
r1=LD(u32,4,(12u+r4),4232902u);
ST(u32,4,(8u+r6),r0,4232906u);
ST(u32,4,(0u+r6),8039156u,4232909u);
ST(u32,4,(12u+r6),r1,4232915u);
ST(u32,4,(16u+r6),0u,4232918u);
r0=r6;
{u32 x=LD(u32,4,r4,4232927u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4232928u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4096f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4232944u:goto L4096f0;
case 4232973u:goto L40970d;
case 4232989u:goto L40971d;
default:goto out_flags;}
L4096f0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4232944u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4232953u);r4=p;}
r6=LD(u32,4,(8u+r1),4232954u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4232957u);r4=p;}
r7=LD(u32,4,(12u+r1),4232958u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4232965u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4232966u);r4=p;}
{u32 t=4238592u,p=r4-4;ST(u32,4,p,4232973u,4232968u);r4=p;pc=t;goto out;}
L40970d:steps+=6;
r1=LD(u32,4,(20u+r4),4232973u);
r2=LD(u32,4,(8u+r5),4232977u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4232983u);r4=p;}
r1=(0u+r7+(r2<<0));
{u32 t=r6,p=r4-4;ST(u32,4,p,4232989u,4232987u);r4=p;pc=t;goto out;}
L40971d:steps+=6;
{u32 x=LD(u32,4,r4,4232989u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4232992u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4232995u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4232996u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4233008u:goto L409730;
case 4233026u:goto L409742;
default:goto out_flags;}
L409730:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4233008u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4233012u);
ST(u32,4,(0u+r4),r6,4233018u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4233026u,4233021u);r4=p;pc=t;goto out;}
L409742:steps+=9;
r0=LD(u32,4,(8u+r4),4233026u);
r1=LD(u32,4,(12u+r4),4233030u);
ST(u32,4,(8u+r6),r0,4233034u);
ST(u32,4,(0u+r6),8039168u,4233037u);
ST(u32,4,(12u+r6),r1,4233043u);
ST(u32,4,(16u+r6),0u,4233046u);
r0=r6;
{u32 x=LD(u32,4,r4,4233055u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4233056u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4233072u:goto L409770;
case 4233095u:goto L409787;
default:goto out_flags;}
L409770:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4233072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4233078u);
r1=LD(u32,4,(8u+r1),4233081u);
r2=LD(u32,4,(8u+r5),4233084u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233087u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4233088u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4233089u);r4=p;}
{u32 t=4236736u,p=r4-4;ST(u32,4,p,4233095u,4233090u);r4=p;pc=t;goto out;}
L409787:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4233100u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4233101u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4233104u:goto L409790;
case 4233122u:goto L4097a2;
default:goto out_flags;}
L409790:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4233104u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4233108u);
ST(u32,4,(0u+r4),r6,4233114u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4233122u,4233117u);r4=p;pc=t;goto out;}
L4097a2:steps+=9;
r0=LD(u32,4,(8u+r4),4233122u);
r1=LD(u32,4,(12u+r4),4233126u);
ST(u32,4,(8u+r6),r0,4233130u);
ST(u32,4,(0u+r6),8039180u,4233133u);
ST(u32,4,(12u+r6),r1,4233139u);
ST(u32,4,(16u+r6),0u,4233142u);
r0=r6;
{u32 x=LD(u32,4,r4,4233151u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4233152u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4097d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4233168u:goto L4097d0;
case 4233191u:goto L4097e7;
default:goto out_flags;}
L4097d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4233168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4233174u);
r1=LD(u32,4,(8u+r1),4233177u);
r2=LD(u32,4,(8u+r5),4233180u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233183u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4233184u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4233185u);r4=p;}
{u32 t=4237200u,p=r4-4;ST(u32,4,p,4233191u,4233186u);r4=p;pc=t;goto out;}
L4097e7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4233196u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4233197u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4097f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4233200u:goto L4097f0;
case 4233218u:goto L409802;
default:goto out_flags;}
L4097f0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4233200u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4233204u);
ST(u32,4,(0u+r4),r6,4233210u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4233218u,4233213u);r4=p;pc=t;goto out;}
L409802:steps+=9;
r0=LD(u32,4,(8u+r4),4233218u);
r1=LD(u32,4,(12u+r4),4233222u);
ST(u32,4,(8u+r6),r0,4233226u);
ST(u32,4,(0u+r6),8039192u,4233229u);
ST(u32,4,(12u+r6),r1,4233235u);
ST(u32,4,(16u+r6),0u,4233238u);
r0=r6;
{u32 x=LD(u32,4,r4,4233247u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4233248u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4233264u:goto L409830;
case 4233278u:goto L40983e;
default:goto out_flags;}
L409830:steps+=5;
r0=LD(u32,4,(8u+r1),4233264u);
r1=LD(u32,4,(12u+r1),4233267u);
r2=LD(u32,4,(4u+r4),4233270u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4233278u,4233276u);r4=p;pc=t;goto out;}
L40983e:steps+=8;
r1=LD(u32,4,(8547524u),4233278u);
r1=LD(u32,4,(120u+r1),4233284u);
r2=LD(u32,4,(8u+r1),4233287u);
ST(u32,4,(8u+r2),r0,4233290u);
ST(u32,4,(0u+r2),4u,4233293u);
{u32 x=LD(u32,4,(8u+r1),4233299u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4233299u);}
r0=1u;
{pc=LD(u32,4,r4,4233308u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4233312u:goto L409860;
case 4233330u:goto L409872;
default:goto out_flags;}
L409860:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4233312u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4233316u);
ST(u32,4,(0u+r4),r6,4233322u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4233330u,4233325u);r4=p;pc=t;goto out;}
L409872:steps+=9;
r0=LD(u32,4,(8u+r4),4233330u);
r1=LD(u32,4,(12u+r4),4233334u);
ST(u32,4,(8u+r6),r0,4233338u);
ST(u32,4,(0u+r6),8039204u,4233341u);
ST(u32,4,(12u+r6),r1,4233347u);
ST(u32,4,(16u+r6),0u,4233350u);
r0=r6;
{u32 x=LD(u32,4,r4,4233359u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4233360u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4098a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4233376u:goto L4098a0;
case 4233390u:goto L4098ae;
default:goto out_flags;}
L4098a0:steps+=5;
r0=LD(u32,4,(8u+r1),4233376u);
r1=LD(u32,4,(12u+r1),4233379u);
r2=LD(u32,4,(4u+r4),4233382u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4233390u,4233388u);r4=p;pc=t;goto out;}
L4098ae:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4233392u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4098c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4233408u:goto L4098c0;
case 4233426u:goto L4098d2;
default:goto out_flags;}
L4098c0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4233408u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4233412u);
ST(u32,4,(0u+r4),r6,4233418u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4233426u,4233421u);r4=p;pc=t;goto out;}
L4098d2:steps+=9;
r0=LD(u32,4,(8u+r4),4233426u);
r1=LD(u32,4,(12u+r4),4233430u);
ST(u32,4,(8u+r6),r0,4233434u);
ST(u32,4,(0u+r6),8039216u,4233437u);
ST(u32,4,(12u+r6),r1,4233443u);
ST(u32,4,(16u+r6),0u,4233446u);
r0=r6;
{u32 x=LD(u32,4,r4,4233455u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4233456u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4233472u:goto L409900;
case 4233495u:goto L409917;
default:goto out_flags;}
L409900:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4233472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4233478u);
r1=LD(u32,4,(8u+r1),4233481u);
r2=LD(u32,4,(8u+r5),4233484u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233487u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4233488u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4233489u);r4=p;}
{u32 t=4237392u,p=r4-4;ST(u32,4,p,4233495u,4233490u);r4=p;pc=t;goto out;}
L409917:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4233500u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4233501u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4233504u:goto L409920;
case 4233522u:goto L409932;
default:goto out_flags;}
L409920:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4233504u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4233508u);
ST(u32,4,(0u+r4),r6,4233514u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4233522u,4233517u);r4=p;pc=t;goto out;}
L409932:steps+=9;
r0=LD(u32,4,(8u+r4),4233522u);
r1=LD(u32,4,(12u+r4),4233526u);
ST(u32,4,(8u+r6),r0,4233530u);
ST(u32,4,(0u+r6),8039228u,4233533u);
ST(u32,4,(12u+r6),r1,4233539u);
ST(u32,4,(16u+r6),0u,4233542u);
r0=r6;
{u32 x=LD(u32,4,r4,4233551u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4233552u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4233568u:goto L409960;
case 4233591u:goto L409977;
default:goto out_flags;}
L409960:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4233568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4233574u);
r1=LD(u32,4,(8u+r1),4233577u);
r2=LD(u32,4,(8u+r5),4233580u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233583u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4233584u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4233585u);r4=p;}
{u32 t=4237504u,p=r4-4;ST(u32,4,p,4233591u,4233586u);r4=p;pc=t;goto out;}
L409977:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4233596u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4233597u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4233600u:goto L409980;
default:goto out_flags;}
L409980:steps+=8;
r0=LD(u32,4,(8547524u),4233600u);
r0=LD(u32,4,(120u+r0),4233605u);
r1=LD(u32,4,(8u+r0),4233608u);
ST(u32,4,(0u+r1),4u,4233611u);
ST(u32,4,(8u+r1),0u,4233617u);
{u32 x=LD(u32,4,(8u+r0),4233624u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4233624u);}
r0=1u;
{pc=LD(u32,4,r4,4233633u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4099b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4233648u:goto L4099b0;
default:goto out_flags;}
L4099b0:steps+=8;
r0=LD(u32,4,(8547524u),4233648u);
r0=LD(u32,4,(120u+r0),4233653u);
r1=LD(u32,4,(8u+r0),4233656u);
ST(u32,4,(0u+r1),4u,4233659u);
ST(u32,4,(8u+r1),r2,4233665u);
{u32 x=LD(u32,4,(8u+r0),4233668u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4233668u);}
r0=1u;
{pc=LD(u32,4,r4,4233677u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4099d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4233680u:goto L4099d0;
case 4233726u:goto L4099fe;
case 4233735u:goto L409a07;
case 4233739u:goto L409a0b;
case 4233741u:goto L409a0d;
case 4233778u:goto L409a32;
case 4233813u:goto L409a55;
case 4233820u:goto L409a5c;
case 4233830u:goto L409a66;
case 4233833u:goto L409a69;
default:goto out_flags;}
L4099d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4233680u);r4=p;}
{u32 x=7894216u,p=r4-4;ST(u32,4,p,x,4233682u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4233687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233693u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4233697u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4233698u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4233699u);r4=p;}
r0=LD(u32,4,(8474856u),4233700u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233707u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4233712u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L409a0b;
L4099fe:steps+=4;
r0=LD(u32,4,(0u+r6),4233726u);
r2=LD(u32,4,(8u+r0),4233728u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4233735u,4233733u);r4=p;pc=t;goto out;}
L409a07:steps+=2;
r7=r0;
goto L409a0d;
L409a0b:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L409a0d:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4233741u);r4=p;}
{u32 x=8038644u,p=r4-4;ST(u32,4,p,x,4233743u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4233752u);
ST(u32,4,(44u+r4),0u,4233760u);
ST(u8,1,(28u+r4),0u,4233768u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4233778u,4233773u);r4=p;pc=t;goto out;}
L409a32:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4233784u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4233787u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,4233792u);
r1=LD(u32,4,(8547524u),4233800u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4233806u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4233807u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4233813u,4233808u);r4=p;pc=t;goto out;}
L409a55:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4233813u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L409a69;
L409a5c:steps+=3;
r2=LD(u32,4,(20u+r4),4233820u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4233824u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4233830u,4233825u);r4=p;pc=t;goto out;}
L409a66:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L409a69:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),4233838u);
ST(u32,4,(0u+X->fs),r1,4233842u);
{u32 x=LD(u32,4,r4,4233849u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4233850u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4233851u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4233852u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4233856u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4233920u:goto L409ac0;
case 4233936u:goto L409ad0;
case 4233942u:goto L409ad6;
case 4233945u:goto L409ad9;
default:goto out_flags;}
L409ac0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4233920u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4233925u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4233928u);
if(zf)goto L409ad9;
L409ad0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4233936u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4233942u,4233937u);r4=p;pc=t;goto out;}
L409ad6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L409ad9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4233947u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4233948u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4233952u:goto L409ae0;
case 4233968u:goto L409af0;
case 4233974u:goto L409af6;
case 4233977u:goto L409af9;
default:goto out_flags;}
L409ae0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4233952u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4233957u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4233960u);
if(zf)goto L409af9;
L409af0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4233968u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4233974u,4233969u);r4=p;pc=t;goto out;}
L409af6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L409af9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4233979u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4233980u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4233984u:goto L409b00;
case 4234000u:goto L409b10;
case 4234006u:goto L409b16;
case 4234009u:goto L409b19;
default:goto out_flags;}
L409b00:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4233984u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4233989u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4233992u);
if(zf)goto L409b19;
L409b10:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4234000u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4234006u,4234001u);r4=p;pc=t;goto out;}
L409b16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L409b19:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4234011u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4234012u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234016u:goto L409b20;
case 4234032u:goto L409b30;
case 4234038u:goto L409b36;
case 4234041u:goto L409b39;
default:goto out_flags;}
L409b20:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4234016u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4234021u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4234024u);
if(zf)goto L409b39;
L409b30:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4234032u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4234038u,4234033u);r4=p;pc=t;goto out;}
L409b36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L409b39:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4234043u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4234044u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234048u:goto L409b40;
case 4234064u:goto L409b50;
case 4234070u:goto L409b56;
case 4234073u:goto L409b59;
default:goto out_flags;}
L409b40:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4234048u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4234053u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4234056u);
if(zf)goto L409b59;
L409b50:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4234064u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4234070u,4234065u);r4=p;pc=t;goto out;}
L409b56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L409b59:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4234075u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4234076u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234080u:goto L409b60;
case 4234096u:goto L409b70;
case 4234102u:goto L409b76;
case 4234105u:goto L409b79;
default:goto out_flags;}
L409b60:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4234080u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4234085u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4234088u);
if(zf)goto L409b79;
L409b70:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4234096u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4234102u,4234097u);r4=p;pc=t;goto out;}
L409b76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L409b79:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4234107u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4234108u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234112u:goto L409b80;
case 4234128u:goto L409b90;
case 4234134u:goto L409b96;
case 4234137u:goto L409b99;
default:goto out_flags;}
L409b80:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4234112u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4234117u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4234120u);
if(zf)goto L409b99;
L409b90:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4234128u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4234134u,4234129u);r4=p;pc=t;goto out;}
L409b96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L409b99:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4234139u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4234140u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234144u:goto L409ba0;
case 4234160u:goto L409bb0;
case 4234166u:goto L409bb6;
case 4234169u:goto L409bb9;
default:goto out_flags;}
L409ba0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4234144u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4234149u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4234152u);
if(zf)goto L409bb9;
L409bb0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4234160u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4234166u,4234161u);r4=p;pc=t;goto out;}
L409bb6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L409bb9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4234171u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4234172u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234176u:goto L409bc0;
default:goto out_flags;}
L409bc0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4234176u);
{pc=LD(u32,4,r4,4234182u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234192u:goto L409bd0;
default:goto out_flags;}
L409bd0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4234192u);
{pc=LD(u32,4,r4,4234198u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234208u:goto L409be0;
default:goto out_flags;}
L409be0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4234208u);
{pc=LD(u32,4,r4,4234214u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234224u:goto L409bf0;
default:goto out_flags;}
L409bf0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4234224u);
{pc=LD(u32,4,r4,4234230u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234240u:goto L409c00;
default:goto out_flags;}
L409c00:steps+=2;
ST(u32,4,(0u+r0),8039068u,4234240u);
{pc=LD(u32,4,r4,4234246u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234256u:goto L409c10;
default:goto out_flags;}
L409c10:steps+=2;
ST(u32,4,(0u+r0),8039068u,4234256u);
{pc=LD(u32,4,r4,4234262u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234272u:goto L409c20;
default:goto out_flags;}
L409c20:steps+=2;
ST(u32,4,(0u+r0),8039068u,4234272u);
{pc=LD(u32,4,r4,4234278u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234288u:goto L409c30;
case 4234320u:goto L409c50;
default:goto out_flags;}
L409c30:steps+=2;
ST(u32,4,(0u+r0),8039068u,4234288u);
{pc=LD(u32,4,r4,4234294u);r4+=4;goto out;}
L409c50:steps+=4;
ST(u32,4,(4u+r6),0u,4234320u);
ST(u32,4,(8u+r6),0u,4234327u);
ST(u32,4,(12u+r6),0u,4234334u);
{pc=LD(u32,4,r4,4234341u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234384u:goto L409c90;
default:goto out_flags;}
L409c90:steps+=6;
r1=LD(u32,4,(4u+r4),4234384u);
ST(u32,4,(4u+r0),r1,4234388u);
r1=LD(u32,4,(8u+r4),4234391u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4234397u);
{pc=LD(u32,4,r4,4234399u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234416u:goto L409cb0;
default:goto out_flags;}
L409cb0:steps+=6;
r1=LD(u32,4,(4u+r4),4234416u);
ST(u32,4,(4u+r0),r1,4234420u);
r1=LD(u32,4,(8u+r4),4234423u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4234429u);
{pc=LD(u32,4,r4,4234431u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234448u:goto L409cd0;
default:goto out_flags;}
L409cd0:steps+=6;
r1=LD(u32,4,(4u+r4),4234448u);
ST(u32,4,(4u+r0),r1,4234452u);
r1=LD(u32,4,(8u+r4),4234455u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4234461u);
{pc=LD(u32,4,r4,4234463u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234480u:goto L409cf0;
default:goto out_flags;}
L409cf0:steps+=2;
r0=LD(u32,4,(0u+r0),4234480u);
{pc=LD(u32,4,r4,4234482u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234512u:goto L409d10;
default:goto out_flags;}
L409d10:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4234512u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4234513u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4234517u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4234518u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234528u:goto L409d20;
case 4234574u:goto L409d4e;
case 4234576u:goto L409d50;
case 4234589u:goto L409d5d;
case 4234596u:goto L409d64;
default:goto out_flags;}
L409d20:steps+=19;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4234528u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4234529u);r4=p;}
r3=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4234532u);r4=p;}
r6=r1;
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4234544u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4234544u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(0u+r3+(r1<<2));
if(zf)goto L409d64;
L409d4e:steps+=1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L409d50:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4234576u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4234578u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4234580u);r4=p;}
r1=(0u+r3+(r6<<0));
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4234589u,4234584u);r4=p;pc=t;goto out;}
L409d5d:steps+=3;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4234576u;goto out_flags;}goto L409d50;}
L409d64:steps+=5;
{u32 x=LD(u32,4,r4,4234596u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4234599u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4234600u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4234601u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234608u:goto L409d70;
case 4234672u:goto L409db0;
case 4234676u:goto L409db4;
case 4234684u:goto L409dbc;
case 4234698u:goto L409dca;
case 4234708u:goto L409dd4;
case 4234713u:goto L409dd9;
case 4234720u:goto L409de0;
case 4234729u:goto L409de9;
default:goto out_flags;}
L409d70:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4234608u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4234611u);r4=p;}
{u32 x=7797808u,p=r4-4;ST(u32,4,p,x,4234613u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4234618u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4234624u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4234628u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4234629u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4234630u);r4=p;}
r0=LD(u32,4,(8474856u),4234631u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4234638u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4234642u);
ST(u32,4,(4294967280u+r5),r4,4234648u);
r3=r1;
r7=r2;
r6=LD(u32,4,(8u+r5),4234655u);
ST(u32,4,(4294967276u+r5),r6,4234658u);
ST(u32,4,(4294967292u+r5),0u,4234661u);
r4=(0u+r4);
L409db0:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L409de9;
L409db4:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4234676u);r4=p;}
r1=r6;
{u32 t=4237872u,p=r4-4;ST(u32,4,p,4234684u,4234679u);r4=p;pc=t;goto out;}
L409dbc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4234693u);
{if(steps>=X->end){pc=4234672u;goto out_flags;}goto L409db0;}
L409dca:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4234698u);
r7=LD(u32,4,(8u+r5),4234701u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L409de0;
L409dd4:steps+=1;
{u32 t=4235648u,p=r4-4;ST(u32,4,p,4234713u,4234708u);r4=p;pc=t;goto out;}
L409dd9:steps+=3;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4234708u;goto out_flags;}goto L409dd4;}
L409de0:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4234720u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4234722u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4234729u,4234724u);r4=p;pc=t;goto out;}
L409de9:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4234729u);
ST(u32,4,(0u+X->fs),r1,4234732u);
{u32 x=LD(u32,4,r4,4234739u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4234740u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4234741u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4234742u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4234745u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4234746u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234752u:goto L409e00;
default:goto out_flags;}
L409e00:steps+=3;
ST(u32,4,(4u+r0),4221088u,4234752u);
ST(u32,4,(0u+r0),r1,4234759u);
{pc=LD(u32,4,r4,4234761u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234768u:goto L409e10;
default:goto out_flags;}
L409e10:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4234770u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234784u:goto L409e20;
default:goto out_flags;}
L409e20:steps+=2;
r0=LD(u32,4,(0u+r0),4234784u);
{pc=LD(u32,4,r4,4234786u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234816u:goto L409e40;
default:goto out_flags;}
L409e40:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4234816u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4234817u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4234821u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4234822u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234832u:goto L409e50;
case 4234836u:goto L409e54;
case 4234837u:goto L409e55;
case 4234841u:goto L409e59;
case 4234863u:goto L409e6f;
case 4234873u:goto L409e79;
case 4234874u:goto L409e7a;
default:goto out_flags;}
L409e50:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L409e7a;
L409e54:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4234836u);r4=p;}
L409e55:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L409e6f;
L409e59:steps+=8;
r6=LD(u32,4,(0u+r2),4234841u);
ST(u32,4,(0u+r0),r6,4234843u);
r6=LD(u32,4,(4u+r2),4234845u);
ST(u32,4,(4u+r0),r6,4234848u);
r6=LD(u32,4,(8u+r2),4234851u);
ST(u32,4,(8u+r0),r6,4234854u);
r6=LD(u32,4,(12u+r2),4234857u);
ST(u32,4,(12u+r0),r6,4234860u);
L409e6f:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4234837u;goto out_flags;}goto L409e55;}
L409e79:steps+=1;
{u32 x=LD(u32,4,r4,4234873u);r4+=4;r6=x;}
L409e7a:steps+=1;
{pc=LD(u32,4,r4,4234874u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234880u:goto L409e80;
case 4234887u:goto L409e87;
case 4234896u:goto L409e90;
case 4234902u:goto L409e96;
case 4234911u:goto L409e9f;
case 4234914u:goto L409ea2;
case 4234934u:goto L409eb6;
case 4234935u:goto L409eb7;
default:goto out_flags;}
L409e80:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4234880u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L409eb7;
L409e87:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4234887u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(0u+r3);
L409e90:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4234896u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L409ea2;
L409e96:steps+=3;
r0=LD(u32,4,(4u+r6),4234902u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4234905u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4234911u,4234906u);r4=p;pc=t;goto out;}
L409e9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L409ea2:steps+=6;
ST(u32,4,(24u+r6),15u,4234914u);
ST(u32,4,(20u+r6),r3,4234921u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4234924u);
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4234896u;goto out_flags;}goto L409e90;}
L409eb6:steps+=1;
{u32 x=LD(u32,4,r4,4234934u);r4+=4;r3=x;}
L409eb7:steps+=2;
{u32 x=LD(u32,4,r4,4234935u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4234936u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4234944u:goto L409ec0;
case 4234972u:goto L409edc;
case 4234983u:goto L409ee7;
case 4234995u:goto L409ef3;
case 4235002u:goto L409efa;
default:goto out_flags;}
L409ec0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4234944u);r4=p;}
r1=LD(u32,4,(8u+r4),4234945u);
ST(u8,1,(0u+r4),0u,4234949u);
r0=LD(u32,4,(0u+r4),4234953u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4234956u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4234957u);r4=p;}
r1=LD(u32,4,(16u+r4),4234958u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4234962u);r4=p;}
r2=LD(u32,4,(24u+r4),4234963u);
{u32 t=4236000u,p=r4-4;ST(u32,4,p,4234972u,4234967u);r4=p;pc=t;goto out;}
L409edc:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4234975u);r4+=4;goto out;}
L409ee7:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4234983u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4234985u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4234987u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4234995u,4234990u);r4=p;pc=t;goto out;}
L409ef3:steps+=3;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4234983u;goto out_flags;}goto L409ee7;}
L409efa:steps+=2;
{u32 x=LD(u32,4,r4,4235002u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4235003u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4235008u:goto L409f00;
default:goto out_flags;}
L409f00:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4235008u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4235009u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4235013u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4235014u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4235024u:goto L409f10;
case 4235077u:goto L409f45;
case 4235079u:goto L409f47;
case 4235093u:goto L409f55;
case 4235097u:goto L409f59;
default:goto out_flags;}
L409f10:steps+=22;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4235024u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4235025u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4235026u);r4=p;}
r6=r0;
r5=LD(u32,4,(16u+r4),4235029u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4235042u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4235042u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r5;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L409f59;
L409f45:steps+=1;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L409f47:steps+=5;
{u32 x=r6,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(0u+r6+(r5<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4235085u);r4=p;}
r1=r6;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,4235093u,4235088u);r4=p;pc=t;goto out;}
L409f55:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4235079u;goto out_flags;}goto L409f47;}
L409f59:steps+=5;
{u32 x=LD(u32,4,r4,4235097u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4235098u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,4235101u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4235102u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4235120u:goto L409f70;
case 4235147u:goto L409f8b;
case 4235157u:goto L409f95;
case 4235186u:goto L409fb2;
case 4235187u:goto L409fb3;
default:goto out_flags;}
L409f70:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4235120u);r4=p;}
r1=LD(u32,4,(12u+r4),4235121u);
ST(u8,1,(0u+r4),0u,4235125u);
r0=LD(u32,4,(0u+r4),4235129u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235132u);r4=p;}
r0=LD(u32,4,(16u+r4),4235133u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4235137u);r4=p;}
r1=LD(u32,4,(16u+r4),4235138u);
{u32 t=4238992u,p=r4-4;ST(u32,4,p,4235147u,4235142u);r4=p;pc=t;goto out;}
L409f8b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4235150u);r4+=4;goto out;}
L409f95:steps+=11;
r6=LD(u32,4,(0u+r1),4235157u);
ST(u32,4,(0u+r0),r6,4235159u);
r6=LD(u32,4,(4u+r1),4235161u);
ST(u32,4,(4u+r0),r6,4235164u);
r6=LD(u32,4,(8u+r1),4235167u);
ST(u32,4,(8u+r0),r6,4235170u);
r6=LD(u32,4,(12u+r1),4235173u);
ST(u32,4,(12u+r0),r6,4235176u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4235157u;goto out_flags;}goto L409f95;}
L409fb2:steps+=1;
{u32 x=LD(u32,4,r4,4235186u);r4+=4;r6=x;}
L409fb3:steps+=1;
{pc=LD(u32,4,r4,4235187u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4235200u:goto L409fc0;
default:goto out_flags;}
L409fc0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4235200u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4235201u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4235205u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4235206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f409fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4235216u:goto L409fd0;
case 4235247u:goto L409fef;
default:goto out_flags;}
L409fd0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4235216u);r4=p;}
r2=LD(u32,4,(16u+r4),4235217u);
ST(u8,1,(0u+r4),0u,4235221u);
r0=LD(u32,4,(0u+r4),4235225u);
r1=LD(u32,4,(0u+r4),4235228u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235231u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4235232u);r4=p;}
r1=LD(u32,4,(16u+r4),4235233u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4235237u);r4=p;}
r2=LD(u32,4,(24u+r4),4235238u);
{u32 t=4236320u,p=r4-4;ST(u32,4,p,4235247u,4235242u);r4=p;pc=t;goto out;}
L409fef:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4235250u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40a000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4235264u:goto L40a000;
default:goto out_flags;}
L40a000:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4235264u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4235265u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4235269u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4235270u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40a010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4235280u:goto L40a010;
case 4235287u:goto L40a017;
case 4235296u:goto L40a020;
case 4235302u:goto L40a026;
case 4235311u:goto L40a02f;
case 4235314u:goto L40a032;
case 4235334u:goto L40a046;
case 4235335u:goto L40a047;
default:goto out_flags;}
L40a010:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4235280u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40a047;
L40a017:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4235287u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(0u+r3);
L40a020:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4235296u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40a032;
L40a026:steps+=3;
r0=LD(u32,4,(4u+r6),4235302u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235305u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4235311u,4235306u);r4=p;pc=t;goto out;}
L40a02f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40a032:steps+=6;
ST(u32,4,(24u+r6),15u,4235314u);
ST(u32,4,(20u+r6),r3,4235321u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4235324u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4235296u;goto out_flags;}goto L40a020;}
L40a046:steps+=1;
{u32 x=LD(u32,4,r4,4235334u);r4+=4;r3=x;}
L40a047:steps+=2;
{u32 x=LD(u32,4,r4,4235335u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4235336u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40a050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4235344u:goto L40a050;
case 4235361u:goto L40a061;
default:goto out_flags;}
L40a050:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4235344u);r4=p;}
r0=LD(u32,4,(12u+r4),4235345u);
r1=LD(u32,4,(8u+r4),4235349u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235353u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4235354u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4235355u);r4=p;}
{u32 t=4236384u,p=r4-4;ST(u32,4,p,4235361u,4235356u);r4=p;pc=t;goto out;}
L40a061:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4235364u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4235365u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f40a070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4235376u:goto L40a070;
case 4235391u:goto L40a07f;
case 4235414u:goto L40a096;
default:goto out_flags;}
L40a070:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4235383u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4235384u);r4=p;}
{u32 t=4238592u,p=r4-4;ST(u32,4,p,4235391u,4235386u);r4=p;pc=t;goto out;}
L40a07f:steps+=7;
r1=LD(u32,4,(12u+r4),4235391u);
r2=LD(u32,4,(20u+r4),4235395u);
r0=LD(u32,4,(28u+r4),4235399u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4235406u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(20u+r4),4235410u),p=r4-4;ST(u32,4,p,4235414u,4235410u);r4=p;pc=t;goto out;}
L40a096:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4235419u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
