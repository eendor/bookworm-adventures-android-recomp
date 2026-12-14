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
u32 a2_f433ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4406976u:goto L433ec0;
case 4407033u:goto L433ef9;
case 4407037u:goto L433efd;
case 4407063u:goto L433f17;
case 4407076u:goto L433f24;
case 4407084u:goto L433f2c;
case 4407089u:goto L433f31;
case 4407093u:goto L433f35;
case 4407099u:goto L433f3b;
case 4407104u:goto L433f40;
case 4407111u:goto L433f47;
case 4407143u:goto L433f67;
case 4407148u:goto L433f6c;
case 4407159u:goto L433f77;
case 4407164u:goto L433f7c;
case 4407167u:goto L433f7f;
case 4407189u:goto L433f95;
case 4407195u:goto L433f9b;
case 4407217u:goto L433fb1;
case 4407225u:goto L433fb9;
case 4407234u:goto L433fc2;
default:goto out_flags;}
L433ec0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4406976u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4406979u);r4=p;}
{u32 x=7119104u,p=r4-4;ST(u32,4,p,x,4406981u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4406986u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4406992u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4406996u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4406997u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4406998u);r4=p;}
r0=LD(u32,4,(7721152u),4406999u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4407006u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4407010u);
ST(u32,4,(4294967280u+r5),r4,4407016u);
r3=r1;
r7=LD(u32,4,(8u+r5),4407021u);
r0=LD(u32,4,(4u+r3),4407024u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L433efd;
L433ef9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L433f17;
L433efd:steps+=10;
r1=LD(u32,4,(8u+r3),4407037u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4407047u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4407047u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L433f17:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,4407065u);
ST(u32,4,(8u+r7),r1,4407068u);
ST(u32,4,(12u+r7),r1,4407071u);
if(zf)goto L433f9b;
L433f24:steps+=2;
{u32 x=r6,y=(30678337u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L433f31;
L433f2c:steps+=1;
{u32 t=4402464u,p=r4-4;ST(u32,4,p,4407089u,4407084u);r4=p;pc=t;goto out;}
L433f31:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L433f40;
L433f35:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4407093u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4407099u,4407094u);r4=p;pc=t;goto out;}
L433f3b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L433f47;
L433f40:steps+=2;
r1=r6;
{u32 t=4407552u,p=r4-4;ST(u32,4,p,4407111u,4407106u);r4=p;pc=t;goto out;}
L433f47:steps+=9;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4407119u);
ST(u32,4,(8u+r7),r0,4407122u);
ST(u32,4,(12u+r7),r6,4407125u);
ST(u32,4,(4294967292u+r5),0u,4407128u);
r6=LD(u32,4,(8u+r3),4407135u);
{u32 x=LD(u32,4,(4u+r3),4407138u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L433f6c;
L433f67:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4407148u,4407143u);r4=p;pc=t;goto out;}
L433f6c:steps+=4;
r1=LD(u32,4,(4u+r3),4407148u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),4407151u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r1,4407154u);
if((cf|zf))goto L433f7f;
L433f77:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4407164u,4407159u);r4=p;pc=t;goto out;}
L433f7c:steps+=1;
r1=LD(u32,4,(4294967276u+r5),4407164u);
L433f7f:steps+=9;
r0=LD(u32,4,(4u+r7),4407167u);
ST(u8,1,(4294967276u+r5),0u,4407170u);
r2=LD(u32,4,(4294967276u+r5),4407174u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4407177u);r4=p;}
r2=LD(u32,4,(8u+r5),4407178u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4407181u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4407182u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4407183u);r4=p;}
{u32 t=4413344u,p=r4-4;ST(u32,4,p,4407189u,4407184u);r4=p;pc=t;goto out;}
L433f95:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,4407192u);
L433f9b:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),4407197u);
ST(u32,4,(0u+X->fs),r1,4407200u);
{u32 x=LD(u32,4,r4,4407207u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4407208u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4407209u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4407210u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4407213u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4407214u);r4+=8;goto out;}
L433fb1:steps+=2;
r3=LD(u32,4,(8u+r5),4407217u);
{u32 t=4399200u,p=r4-4;ST(u32,4,p,4407225u,4407220u);r4=p;pc=t;goto out;}
L433fb9:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4407225u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4407227u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4407234u,4407229u);r4=p;pc=t;goto out;}
L433fc2:steps+=1;
X->fpc=4407234u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f433fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4407248u:goto L433fd0;
default:goto out_flags;}
L433fd0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4407248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r5),4407254u);
ST(u32,4,(4u+r0),r1,4407257u);
r1=LD(u32,4,(12u+r5),4407260u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4407265u);
r4=r5;
{u32 x=LD(u32,4,r4,4407269u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4407270u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f433ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4407280u:goto L433ff0;
case 4407320u:goto L434018;
default:goto out_flags;}
L433ff0:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4407283u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4407288u);
r1=LD(u32,4,(8u+r4),4407292u);
r2=LD(u32,4,(8u+r4),4407296u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4407300u);
r0=LD(u32,4,(4u+r4),4407304u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4407308u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4407309u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4407310u);r4=p;}
r0=r6;
r1=r7;
{u32 t=4412560u,p=r4-4;ST(u32,4,p,4407320u,4407315u);r4=p;pc=t;goto out;}
L434018:steps+=14;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4407327u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4407327u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<1));
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4407350u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4407354u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f434040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4407360u:goto L434040;
case 4407389u:goto L43405d;
default:goto out_flags;}
L434040:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4407360u);r4=p;}
r1=LD(u32,4,(12u+r4),4407361u);
ST(u8,1,(0u+r4),0u,4407365u);
r0=LD(u32,4,(0u+r4),4407369u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4407372u);r4=p;}
r0=LD(u32,4,(16u+r4),4407373u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4407377u);r4=p;}
r1=LD(u32,4,(16u+r4),4407378u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4407382u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4407383u);r4=p;}
{u32 t=4414640u,p=r4-4;ST(u32,4,p,4407389u,4407384u);r4=p;pc=t;goto out;}
L43405d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4407392u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f434070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4407408u:goto L434070;
case 4407419u:goto L43407b;
case 4407424u:goto L434080;
case 4407430u:goto L434086;
case 4407443u:goto L434093;
default:goto out_flags;}
L434070:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4407408u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4407409u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4407410u);r4=p;}
r6=r1;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(zf)goto L434093;
L43407b:steps+=1;
goto L434080;
L434080:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4407424u);r4=p;}
{u32 t=4409840u,p=r4-4;ST(u32,4,p,4407430u,4407425u);r4=p;pc=t;goto out;}
L434086:steps+=5;
r0=LD(u32,4,(16u+r3),4407430u);
ST(u32,4,(16u+r6),r0,4407433u);
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4407424u;goto out_flags;}goto L434080;}
L434093:steps+=4;
{u32 x=LD(u32,4,r4,4407443u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4407444u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4407445u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4407446u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4340a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4407456u:goto L4340a0;
case 4407485u:goto L4340bd;
default:goto out_flags;}
L4340a0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4407456u);r4=p;}
r1=LD(u32,4,(12u+r4),4407457u);
ST(u8,1,(0u+r4),0u,4407461u);
r0=LD(u32,4,(0u+r4),4407465u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4407468u);r4=p;}
r0=LD(u32,4,(16u+r4),4407469u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4407473u);r4=p;}
r1=LD(u32,4,(16u+r4),4407474u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4407478u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4407479u);r4=p;}
{u32 t=4414800u,p=r4-4;ST(u32,4,p,4407485u,4407480u);r4=p;pc=t;goto out;}
L4340bd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4407488u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4340d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4407504u:goto L4340d0;
case 4407514u:goto L4340da;
case 4407520u:goto L4340e0;
case 4407525u:goto L4340e5;
case 4407535u:goto L4340ef;
default:goto out_flags;}
L4340d0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4407504u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4407509u);r4=p;}
r7=r0;
if(zf)goto L4340ef;
L4340da:steps+=1;
r3=(0u+r3);
L4340e0:steps+=1;
{u32 t=4409232u,p=r4-4;ST(u32,4,p,4407525u,4407520u);r4=p;pc=t;goto out;}
L4340e5:steps+=3;
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4407520u;goto out_flags;}goto L4340e0;}
L4340ef:steps+=3;
{u32 x=LD(u32,4,r4,4407535u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4407536u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4407537u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f434100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4407552u:goto L434100;
case 4407569u:goto L434111;
case 4407590u:goto L434126;
case 4407613u:goto L43413d;
case 4407625u:goto L434149;
case 4407629u:goto L43414d;
case 4407631u:goto L43414f;
default:goto out_flags;}
L434100:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4407557u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4407557u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43413d;
L434111:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4407572u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4407577u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,4407590u,4407585u);r4=p;pc=t;goto out;}
L434126:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,4407590u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4407599u);r4=p;}
ST(u32,4,(12u+r4),7231108u,4407600u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4407613u,4407608u);r4=p;pc=t;goto out;}
L43413d:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4407619u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4407625u,4407620u);r4=p;pc=t;goto out;}
L434149:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L43414f;
L43414d:steps+=1;
X->fpc=4407629u;X->fault=2;goto fault;
L43414f:steps+=1;
{pc=LD(u32,4,r4,4407631u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f434150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4407632u:goto L434150;
case 4407656u:goto L434168;
case 4407664u:goto L434170;
case 4407684u:goto L434184;
default:goto out_flags;}
L434150:steps+=12;
r0=r1;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4407645u);r4=p;}
r7=r0;
r0=r2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L434184;
L434168:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(0u+r3);
L434170:steps+=7;
r7=LD(u32,4,(4294967288u+r1),4407664u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r1<<0)),r7,4407672u);
r7=LD(u32,4,(4u+r1),4407675u);
ST(u32,4,(4u+r2+(r1<<0)),r7,4407678u);
if(!zf){if(steps>=X->end){pc=4407664u;goto out_flags;}goto L434170;}
L434184:steps+=2;
{u32 x=LD(u32,4,r4,4407684u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4407685u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f434190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4407696u:goto L434190;
case 4407724u:goto L4341ac;
default:goto out_flags;}
L434190:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4407696u);r4=p;}
r1=LD(u32,4,(12u+r4),4407697u);
ST(u8,1,(0u+r4),0u,4407701u);
r0=LD(u32,4,(0u+r4),4407705u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4407708u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4407709u);r4=p;}
r1=LD(u32,4,(20u+r4),4407710u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4407714u);r4=p;}
r2=LD(u32,4,(20u+r4),4407715u);
{u32 t=4414960u,p=r4-4;ST(u32,4,p,4407724u,4407719u);r4=p;pc=t;goto out;}
L4341ac:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4407727u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4341c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4407744u:goto L4341c0;
case 4407759u:goto L4341cf;
case 4407780u:goto L4341e4;
case 4407803u:goto L4341fb;
case 4407815u:goto L434207;
default:goto out_flags;}
L4341c0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4407749u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4407749u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4341fb;
L4341cf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4407762u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4407767u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,4407780u,4407775u);r4=p;pc=t;goto out;}
L4341e4:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,4407780u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4407789u);r4=p;}
ST(u32,4,(12u+r4),7231108u,4407790u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4407803u,4407798u);r4=p;pc=t;goto out;}
L4341fb:steps+=4;
r2=(0u+r1+(r1<<1));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4407809u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4407815u,4407810u);r4=p;pc=t;goto out;}
L434207:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4407821u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f434210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4407824u:goto L434210;
case 4407853u:goto L43422d;
default:goto out_flags;}
L434210:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4407824u);r4=p;}
r1=LD(u32,4,(12u+r4),4407825u);
ST(u8,1,(0u+r4),0u,4407829u);
r0=LD(u32,4,(0u+r4),4407833u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4407836u);r4=p;}
r0=LD(u32,4,(16u+r4),4407837u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4407841u);r4=p;}
r1=LD(u32,4,(16u+r4),4407842u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4407846u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4407847u);r4=p;}
{u32 t=4415104u,p=r4-4;ST(u32,4,p,4407853u,4407848u);r4=p;pc=t;goto out;}
L43422d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4407856u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f434240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4407872u:goto L434240;
case 4407883u:goto L43424b;
case 4407888u:goto L434250;
case 4407893u:goto L434255;
case 4407903u:goto L43425f;
default:goto out_flags;}
L434240:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4407872u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4407873u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4407878u);r4=p;}
r7=r0;
if(zf)goto L43425f;
L43424b:steps+=1;
goto L434250;
L434250:steps+=1;
{u32 t=4409456u,p=r4-4;ST(u32,4,p,4407893u,4407888u);r4=p;pc=t;goto out;}
L434255:steps+=3;
{u32 x=r6,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4407888u;goto out_flags;}goto L434250;}
L43425f:steps+=4;
{u32 x=LD(u32,4,r4,4407903u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4407904u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4407905u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4407906u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f434270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4407920u:goto L434270;
case 4407937u:goto L434281;
case 4407958u:goto L434296;
case 4407981u:goto L4342ad;
case 4407993u:goto L4342b9;
default:goto out_flags;}
L434270:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4407925u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4407925u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(248u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4342ad;
L434281:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4407940u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4407945u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,4407958u,4407953u);r4=p;pc=t;goto out;}
L434296:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,4407958u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4407967u);r4=p;}
ST(u32,4,(12u+r4),7231108u,4407968u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4407981u,4407976u);r4=p;pc=t;goto out;}
L4342ad:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(248u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4407987u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4407993u,4407988u);r4=p;pc=t;goto out;}
L4342b9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4407999u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4342c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4408000u:goto L4342c0;
case 4408037u:goto L4342e5;
default:goto out_flags;}
L4342c0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4408000u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4u+r4),0u,4408009u);
r0=LD(u32,4,(4u+r4),4408014u);
r1=LD(u32,4,(4u+r4),4408018u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4408022u);r4=p;}
r0=LD(u32,4,(20u+r5),4408023u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4408026u);r4=p;}
r1=LD(u32,4,(12u+r5),4408027u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4408030u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4408031u);r4=p;}
{u32 t=4413008u,p=r4-4;ST(u32,4,p,4408037u,4408032u);r4=p;pc=t;goto out;}
L4342e5:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4408042u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4408043u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4342f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4408048u:goto L4342f0;
case 4408075u:goto L43430b;
case 4408079u:goto L43430f;
case 4408087u:goto L434317;
case 4408104u:goto L434328;
case 4408149u:goto L434355;
case 4408162u:goto L434362;
case 4408166u:goto L434366;
case 4408179u:goto L434373;
case 4408183u:goto L434377;
case 4408198u:goto L434386;
case 4408203u:goto L43438b;
case 4408215u:goto L434397;
case 4408218u:goto L43439a;
case 4408226u:goto L4343a2;
case 4408231u:goto L4343a7;
case 4408243u:goto L4343b3;
case 4408256u:goto L4343c0;
case 4408259u:goto L4343c3;
case 4408272u:goto L4343d0;
default:goto out_flags;}
L4342f0:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4408051u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4408052u);r4=p;}
r5=LD(u32,4,(24u+r4),4408053u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4408057u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4408058u);r4=p;}
r7=LD(u32,4,(36u+r4),4408059u);
r0=r7;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L434386;
L43430b:steps+=1;
r6=LD(u32,4,(40u+r4),4408075u);
L43430f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4343a2;
L434317:steps+=7;
r0=LD(u32,4,(44u+r4),4408087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4408091u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4408092u);r4=p;}
r1=(24u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4408097u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4408098u);r4=p;}
{u32 t=4411888u,p=r4-4;ST(u32,4,p,4408104u,4408099u);r4=p;pc=t;goto out;}
L434328:steps+=20;
r3=LD(u32,4,(36u+r4),4408104u);
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r0;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(32u+r4),4408124u);
r2=r7;
r1=r0;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L434366;
L434355:steps+=6;
r2=LD(u32,4,(44u+r4),4408149u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4408153u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4408154u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4408155u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4408156u);r4=p;}
{u32 t=4408048u,p=r4-4;ST(u32,4,p,4408162u,4408157u);r4=p;pc=t;goto out;}
L434362:steps+=2;
r5=r3;
goto L434377;
L434366:steps+=6;
r0=LD(u32,4,(44u+r4),4408166u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4408170u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4408171u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4408172u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4408173u);r4=p;}
{u32 t=4408048u,p=r4-4;ST(u32,4,p,4408179u,4408174u);r4=p;pc=t;goto out;}
L434373:steps+=1;
r7=LD(u32,4,(32u+r4),4408179u);
L434377:steps+=6;
r0=r7;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4408079u;goto out_flags;}goto L43430f;}
L434386:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L43439a;
L43438b:steps+=5;
r0=LD(u32,4,(44u+r4),4408203u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4408207u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4408208u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4408209u);r4=p;}
{u32 t=4412416u,p=r4-4;ST(u32,4,p,4408215u,4408210u);r4=p;pc=t;goto out;}
L434397:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43439a:steps+=6;
{u32 x=LD(u32,4,r4,4408218u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4408219u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4408220u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4408221u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4408225u);r4+=4;goto out;}
L4343a2:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4408198u;goto out_flags;}goto L434386;}
L4343a7:steps+=5;
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4343c3;
L4343b3:steps+=5;
r2=LD(u32,4,(44u+r4),4408243u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4408247u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4408248u);r4=p;}
r0=r5;
{u32 t=4413984u,p=r4-4;ST(u32,4,p,4408256u,4408251u);r4=p;pc=t;goto out;}
L4343c0:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4343c3:steps+=4;
r3=LD(u32,4,(44u+r4),4408259u);
r1=r7;
r0=r5;
{u32 t=4414064u,p=r4-4;ST(u32,4,p,4408272u,4408267u);r4=p;pc=t;goto out;}
L4343d0:steps+=6;
{u32 x=LD(u32,4,r4,4408272u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4408273u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4408274u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4408275u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4408279u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4343e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4408288u:goto L4343e0;
case 4408344u:goto L434418;
case 4408348u:goto L43441c;
case 4408362u:goto L43442a;
case 4408371u:goto L434433;
case 4408380u:goto L43443c;
case 4408394u:goto L43444a;
case 4408404u:goto L434454;
case 4408409u:goto L434459;
case 4408416u:goto L434460;
case 4408421u:goto L434465;
case 4408425u:goto L434469;
case 4408436u:goto L434474;
default:goto out_flags;}
L4343e0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4408288u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4408291u);r4=p;}
{u32 x=7129969u,p=r4-4;ST(u32,4,p,x,4408293u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4408298u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4408304u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4408308u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4408309u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4408310u);r4=p;}
r0=LD(u32,4,(7721152u),4408311u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4408318u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4408322u);
ST(u32,4,(4294967280u+r5),r4,4408328u);
r7=r1;
r6=LD(u32,4,(8u+r5),4408333u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4408338u);
ST(u32,4,(4294967292u+r5),r3,4408341u);
L434418:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L434469;
L43441c:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4408348u);
ST(u32,4,(4294967268u+r5),r6,4408351u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4408356u);
if(zf)goto L43443c;
L43442a:steps+=3;
r1=LD(u32,4,(12u+r5),4408362u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4408365u);r4=p;}
{u32 t=4406288u,p=r4-4;ST(u32,4,p,4408371u,4408366u);r4=p;pc=t;goto out;}
L434433:steps+=3;
r0=LD(u32,4,(12u+r5),4408371u);
r1=LD(u32,4,(16u+r0),4408374u);
ST(u32,4,(16u+r6),r1,4408377u);
L43443c:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4408386u);
ST(u32,4,(8u+r5),r6,4408389u);
{if(steps>=X->end){pc=4408344u;goto out_flags;}goto L434418;}
L43444a:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4408394u);
r7=LD(u32,4,(8u+r5),4408397u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L434460;
L434454:steps+=1;
{u32 t=4410976u,p=r4-4;ST(u32,4,p,4408409u,4408404u);r4=p;pc=t;goto out;}
L434459:steps+=3;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4408404u;goto out_flags;}goto L434454;}
L434460:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4408418u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4408419u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4408425u,4408420u);r4=p;pc=t;goto out;}
L434465:steps+=1;
{pc=LD(u32,4,r4,4408421u);r4+=9888;goto out;}
L434469:steps+=3;
r1=LD(u32,4,(4294967284u+r5),4408425u);
ST(u32,4,(0u+X->fs),r1,4408428u);
{u32 x=LD(u32,4,r4,4408435u);r4+=4;r1=x;}
L434474:steps+=6;
{u32 x=LD(u32,4,r4,4408436u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4408437u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4408438u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4408441u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4408442u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f434480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4408448u:goto L434480;
case 4408512u:goto L4344c0;
case 4408516u:goto L4344c4;
case 4408530u:goto L4344d2;
case 4408536u:goto L4344d8;
case 4408554u:goto L4344ea;
case 4408564u:goto L4344f4;
case 4408569u:goto L4344f9;
case 4408579u:goto L434503;
case 4408588u:goto L43450c;
default:goto out_flags;}
L434480:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4408448u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4408451u);r4=p;}
{u32 x=7085121u,p=r4-4;ST(u32,4,p,x,4408453u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4408458u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4408464u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4408468u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4408469u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4408470u);r4=p;}
r0=LD(u32,4,(7721152u),4408471u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4408478u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4408482u);
ST(u32,4,(4294967280u+r5),r4,4408488u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4408495u);
ST(u32,4,(4294967276u+r5),r6,4408498u);
ST(u32,4,(4294967292u+r5),0u,4408501u);
r4=(0u+r4);
L4344c0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43450c;
L4344c4:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4408516u);
ST(u32,4,(4294967268u+r5),r6,4408519u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4408524u);
if(zf)goto L4344d8;
L4344d2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4408530u);r4=p;}
{u32 t=4405440u,p=r4-4;ST(u32,4,p,4408536u,4408531u);r4=p;pc=t;goto out;}
L4344d8:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),0u,4408545u);
ST(u32,4,(8u+r5),r6,4408549u);
{if(steps>=X->end){pc=4408512u;goto out_flags;}goto L4344c0;}
L4344ea:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4408554u);
r7=LD(u32,4,(8u+r5),4408557u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L434503;
L4344f4:steps+=1;
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4408569u,4408564u);r4=p;pc=t;goto out;}
L4344f9:steps+=3;
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4408564u;goto out_flags;}goto L4344f4;}
L434503:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4408579u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4408581u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4408588u,4408583u);r4=p;pc=t;goto out;}
L43450c:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4408588u);
ST(u32,4,(0u+X->fs),r1,4408591u);
{u32 x=LD(u32,4,r4,4408598u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4408599u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4408600u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4408601u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4408604u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4408605u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f434520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4408608u:goto L434520;
case 4408656u:goto L434550;
case 4408658u:goto L434552;
case 4408666u:goto L43455a;
case 4408672u:goto L434560;
case 4408676u:goto L434564;
case 4408684u:goto L43456c;
case 4408698u:goto L43457a;
case 4408708u:goto L434584;
case 4408713u:goto L434589;
case 4408720u:goto L434590;
case 4408729u:goto L434599;
default:goto out_flags;}
L434520:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4408608u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4408611u);r4=p;}
{u32 x=7085072u,p=r4-4;ST(u32,4,p,x,4408613u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4408618u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4408624u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4408628u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4408629u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4408630u);r4=p;}
r0=LD(u32,4,(7721152u),4408631u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4408638u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4408642u);
ST(u32,4,(4294967280u+r5),r4,4408648u);
r3=r1;
r7=r2;
r6=LD(u32,4,(8u+r5),4408655u);
goto L434552;
L434550:steps+=1;
if(!zf)goto L43455a;
L434552:steps+=3;
ST(u32,4,(4294967276u+r5),r6,4408658u);
ST(u32,4,(4294967292u+r5),0u,4408661u);
r4=(0u+r4);
goto L434560;
L43455a:steps+=2;
{u32 x=LD(u8,1,(0u+r0),4408666u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4408666u);}
r4=(0u+r4);
L434560:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L434599;
L434564:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4408676u);r4=p;}
r1=r3;
{u32 t=4413648u,p=r4-4;ST(u32,4,p,4408684u,4408679u);r4=p;pc=t;goto out;}
L43456c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4408693u);
{if(steps>=X->end){pc=4408672u;goto out_flags;}goto L434560;}
L43457a:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4408698u);
r7=LD(u32,4,(8u+r5),4408701u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L434590;
L434584:steps+=1;
{u32 t=4397104u,p=r4-4;ST(u32,4,p,4408713u,4408708u);r4=p;pc=t;goto out;}
L434589:steps+=3;
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4408708u;goto out_flags;}goto L434584;}
L434590:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4408720u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4408722u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4408729u,4408724u);r4=p;pc=t;goto out;}
L434599:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4408729u);
ST(u32,4,(0u+X->fs),r1,4408732u);
{u32 x=LD(u32,4,r4,4408739u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4408740u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4408741u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4408742u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4408745u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4408746u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4345b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4408752u:goto L4345b0;
case 4408802u:goto L4345e2;
case 4408816u:goto L4345f0;
case 4408820u:goto L4345f4;
case 4408828u:goto L4345fc;
case 4408838u:goto L434606;
default:goto out_flags;}
L4345b0:steps+=22;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4408752u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4408753u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4408754u);r4=p;}
r5=LD(u32,4,(16u+r4),4408755u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4408759u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4408762u);r4=p;}
r7=r1;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4408774u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4408774u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(248u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L434606;
L4345e2:steps+=4;
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4408806u);
goto L4345f4;
L4345f0:steps+=1;
r0=LD(u32,4,(24u+r4),4408816u);
L4345f4:steps+=2;
r6=(0u+r0+(r7<<0));
{u32 t=4409456u,p=r4-4;ST(u32,4,p,4408828u,4408823u);r4=p;pc=t;goto out;}
L4345fc:steps+=3;
{u32 x=r7,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4408816u;goto out_flags;}goto L4345f0;}
L434606:steps+=7;
{u32 x=LD(u32,4,r4,4408838u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4408839u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4408840u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,4408843u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4408844u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4408845u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f434610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4408848u:goto L434610;
case 4408904u:goto L434648;
case 4408908u:goto L43464c;
case 4408922u:goto L43465a;
case 4408932u:goto L434664;
case 4408949u:goto L434675;
case 4408959u:goto L43467f;
case 4408960u:goto L434680;
case 4408965u:goto L434685;
case 4408975u:goto L43468f;
case 4408984u:goto L434698;
default:goto out_flags;}
L434610:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4408848u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4408851u);r4=p;}
{u32 x=7143249u,p=r4-4;ST(u32,4,p,x,4408853u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4408858u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4408864u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4408868u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4408869u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4408870u);r4=p;}
r0=LD(u32,4,(7721152u),4408871u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4408878u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4408882u);
ST(u32,4,(4294967280u+r5),r4,4408888u);
r7=r1;
r6=LD(u32,4,(8u+r5),4408893u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4408898u);
ST(u32,4,(4294967292u+r5),r3,4408901u);
L434648:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L434698;
L43464c:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4408908u);
ST(u32,4,(4294967268u+r5),r6,4408911u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4408916u);
if(zf)goto L434664;
L43465a:steps+=4;
r0=LD(u32,4,(12u+r5),4408922u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4408925u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4408926u);r4=p;}
{u32 t=4405760u,p=r4-4;ST(u32,4,p,4408932u,4408927u);r4=p;pc=t;goto out;}
L434664:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4408941u);
ST(u32,4,(8u+r5),r6,4408944u);
{if(steps>=X->end){pc=4408904u;goto out_flags;}goto L434648;}
L434675:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4408949u);
r7=LD(u32,4,(8u+r5),4408952u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43468f;
L43467f:steps+=1;

L434680:steps+=1;
{u32 t=4379200u,p=r4-4;ST(u32,4,p,4408965u,4408960u);r4=p;pc=t;goto out;}
L434685:steps+=3;
{u32 x=r6,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4408960u;goto out_flags;}goto L434680;}
L43468f:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4408977u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4408978u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4408984u,4408979u);r4=p;pc=t;goto out;}
L434698:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4408984u);
ST(u32,4,(0u+X->fs),r1,4408987u);
{u32 x=LD(u32,4,r4,4408994u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4408995u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4408996u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4408997u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4409000u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4409001u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4346b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4409008u:goto L4346b0;
case 4409020u:goto L4346bc;
case 4409024u:goto L4346c0;
case 4409031u:goto L4346c7;
case 4409044u:goto L4346d4;
case 4409053u:goto L4346dd;
case 4409056u:goto L4346e0;
case 4409072u:goto L4346f0;
case 4409074u:goto L4346f2;
default:goto out_flags;}
L4346b0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4409008u);r4=p;}
r5=LD(u32,4,(8u+r4),4409009u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4409013u);r4=p;}
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4346f2;
L4346bc:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4409020u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4409021u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4346c0:steps+=3;
r0=LD(u32,4,(4u+r6),4409024u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4346e0;
L4346c7:steps+=4;
r1=LD(u32,4,(20u+r4),4409031u);
r7=LD(u32,4,(8u+r6),4409035u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4409038u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4409044u,4409039u);r4=p;pc=t;goto out;}
L4346d4:steps+=3;
r2=LD(u32,4,(4u+r6),4409044u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4409047u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4409053u,4409048u);r4=p;pc=t;goto out;}
L4346dd:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4346e0:steps+=6;
ST(u32,4,(4u+r6),r3,4409056u);
ST(u32,4,(8u+r6),r3,4409059u);
ST(u32,4,(12u+r6),r3,4409062u);
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4409024u;goto out_flags;}goto L4346c0;}
L4346f0:steps+=2;
{u32 x=LD(u32,4,r4,4409072u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4409073u);r4+=4;r3=x;}
L4346f2:steps+=3;
{u32 x=LD(u32,4,r4,4409074u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4409075u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4409076u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f434700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4409088u:goto L434700;
case 4409100u:goto L43470c;
case 4409107u:goto L434713;
case 4409112u:goto L434718;
case 4409121u:goto L434721;
case 4409124u:goto L434724;
case 4409146u:goto L43473a;
case 4409148u:goto L43473c;
default:goto out_flags;}
L434700:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4409088u);r4=p;}
r5=LD(u32,4,(8u+r4),4409089u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4409093u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43473c;
L43470c:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4409100u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4409101u);r4=p;}
r6=(44u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L434713:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4409107u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L434724;
L434718:steps+=3;
r0=LD(u32,4,(4294967276u+r6),4409112u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4409115u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4409121u,4409116u);r4=p;pc=t;goto out;}
L434721:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L434724:steps+=7;
ST(u32,4,(0u+r6),15u,4409124u);
ST(u32,4,(4294967292u+r6),r3,4409130u);
ST(u8,1,(4294967276u+r6),((r3>>0)&255u),4409133u);
{u32 x=r7,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4409107u;goto out_flags;}goto L434713;}
L43473a:steps+=2;
{u32 x=LD(u32,4,r4,4409146u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4409147u);r4+=4;r3=x;}
L43473c:steps+=3;
{u32 x=LD(u32,4,r4,4409148u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4409149u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4409150u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f434740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4409152u:goto L434740;
case 4409164u:goto L43474c;
case 4409168u:goto L434750;
case 4409209u:goto L434779;
case 4409216u:goto L434780;
case 4409217u:goto L434781;
default:goto out_flags;}
L434740:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4409152u);r4=p;}
r5=LD(u32,4,(8u+r4),4409153u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4409157u);r4=p;}
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L434781;
L43474c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4409164u);r4=p;}
r3=(20u+r7);
L434750:steps+=15;
SAVE_REGS;SAVE_FLAGS;*X->eip=4409168u;if(X->exec(X->cpu,3,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4409168u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4409170u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4409172u;if(X->exec(X->cpu,5,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4409172u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4409174u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4409176u;if(X->exec(X->cpu,3,67972152426500ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4409176u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4409179u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4409180u;if(X->exec(X->cpu,5,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4409180u;}LOAD_REGS;LOAD_FLAGS;
r1=(20u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=4409186u;if(X->exec(X->cpu,3,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4409186u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4409189u;if(X->exec(X->cpu,5,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4409189u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4409192u;if(X->exec(X->cpu,3,67972152426508ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4409192u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4409195u;if(X->exec(X->cpu,5,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4409195u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4409198u;if(X->exec(X->cpu,3,67972152426512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4409198u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4409201u;if(X->exec(X->cpu,5,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4409201u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4409209u,4409204u);r4=p;pc=t;goto out;}
L434779:steps+=3;
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4409168u;goto out_flags;}goto L434750;}
L434780:steps+=1;
{u32 x=LD(u32,4,r4,4409216u);r4+=4;r3=x;}
L434781:steps+=3;
{u32 x=LD(u32,4,r4,4409217u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4409218u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4409219u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f434790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4409232u:goto L434790;
case 4409244u:goto L43479c;
case 4409260u:goto L4347ac;
case 4409276u:goto L4347bc;
default:goto out_flags;}
L434790:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4409232u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4409234u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4409236u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4409244u,4409239u);r4=p;pc=t;goto out;}
L43479c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4409244u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4409246u);r4=p;}
r0=(28u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4409251u);r4=p;}
r1=(28u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4409260u,4409255u);r4=p;pc=t;goto out;}
L4347ac:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4409260u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4409262u);r4=p;}
r1=(56u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4409267u);r4=p;}
r1=(56u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4409276u,4409271u);r4=p;pc=t;goto out;}
L4347bc:steps+=40;
r2=LD(u32,4,(84u+r7),4409276u);
ST(u32,4,(84u+r6),r2,4409279u);
r0=LD(u32,4,(88u+r7),4409282u);
ST(u32,4,(88u+r6),r0,4409285u);
r1=LD(u32,4,(92u+r7),4409288u);
ST(u32,4,(92u+r6),r1,4409291u);
r2=LD(u32,4,(96u+r7),4409294u);
ST(u32,4,(96u+r6),r2,4409297u);
r0=LD(u32,4,(100u+r7),4409300u);
ST(u32,4,(100u+r6),r0,4409303u);
r1=LD(u32,4,(104u+r7),4409306u);
ST(u32,4,(104u+r6),r1,4409309u);
r2=LD(u32,4,(108u+r7),4409312u);
ST(u32,4,(108u+r6),r2,4409315u);
r0=LD(u32,4,(112u+r7),4409318u);
ST(u32,4,(112u+r6),r0,4409321u);
r1=LD(u32,4,(116u+r7),4409324u);
ST(u32,4,(116u+r6),r1,4409327u);
r2=LD(u32,4,(120u+r7),4409330u);
ST(u32,4,(120u+r6),r2,4409333u);
r0=LD(u32,4,(124u+r7),4409336u);
ST(u32,4,(124u+r6),r0,4409339u);
r1=LD(u32,4,(128u+r7),4409342u);
ST(u32,4,(128u+r6),r1,4409348u);
r2=LD(u8,1,(132u+r7),4409354u);
ST(u8,1,(132u+r6),((r2>>0)&255u),4409361u);
r0=LD(u8,1,(133u+r7),4409367u);
ST(u8,1,(133u+r6),((r0>>0)&255u),4409374u);
r1=LD(u8,1,(134u+r7),4409380u);
ST(u8,1,(134u+r6),((r1>>0)&255u),4409387u);
r2=LD(u8,1,(135u+r7),4409393u);
ST(u8,1,(135u+r6),((r2>>0)&255u),4409400u);
r0=LD(u8,1,(136u+r7),4409406u);
ST(u8,1,(136u+r6),((r0>>0)&255u),4409413u);
r1=LD(u8,1,(137u+r7),4409419u);
ST(u8,1,(137u+r6),((r1>>0)&255u),4409426u);
r2=LD(u8,1,(138u+r7),4409432u);
ST(u8,1,(138u+r6),((r2>>0)&255u),4409439u);
r0=r6;
{pc=LD(u32,4,r4,4409447u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f434870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4409456u:goto L434870;
case 4409466u:goto L43487a;
case 4409479u:goto L434887;
case 4409495u:goto L434897;
case 4409507u:goto L4348a3;
case 4409529u:goto L4348b9;
case 4409545u:goto L4348c9;
case 4409579u:goto L4348eb;
case 4409601u:goto L434901;
default:goto out_flags;}
L434870:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4409456u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4410576u,p=r4-4;ST(u32,4,p,4409466u,4409461u);r4=p;pc=t;goto out;}
L43487a:steps+=5;
r0=(16u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4409469u);r4=p;}
r1=(16u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4409473u);r4=p;}
{u32 t=4411040u,p=r4-4;ST(u32,4,p,4409479u,4409474u);r4=p;pc=t;goto out;}
L434887:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4409479u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4409481u);r4=p;}
r2=(32u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4409486u);r4=p;}
r1=(32u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4409495u,4409490u);r4=p;pc=t;goto out;}
L434897:steps+=4;
r0=(60u+r6);
r3=(60u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4409501u);r4=p;}
{u32 t=4410256u,p=r4-4;ST(u32,4,p,4409507u,4409502u);r4=p;pc=t;goto out;}
L4348a3:steps+=8;
r1=LD(u32,4,(76u+r7),4409507u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4409510u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4409512u);r4=p;}
r2=(80u+r7);
ST(u32,4,(76u+r6),r1,4409517u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4409520u);r4=p;}
r1=(80u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4409529u,4409524u);r4=p;pc=t;goto out;}
L4348b9:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4409529u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4409531u);r4=p;}
r0=(108u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4409536u);r4=p;}
r1=(108u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4409545u,4409540u);r4=p;pc=t;goto out;}
L4348c9:steps+=8;
r1=LD(u32,4,(136u+r7),4409545u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4409551u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4409553u);r4=p;}
r2=(140u+r7);
ST(u32,4,(136u+r6),r1,4409561u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4409567u);r4=p;}
r1=(140u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4409579u,4409574u);r4=p;pc=t;goto out;}
L4348eb:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4409579u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4409581u);r4=p;}
r0=(168u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4409589u);r4=p;}
r1=(168u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4409601u,4409596u);r4=p;pc=t;goto out;}
L434901:steps+=39;
r1=LD(u32,4,(196u+r7),4409601u);
ST(u32,4,(196u+r6),r1,4409607u);
r2=LD(u32,4,(200u+r7),4409613u);
ST(u32,4,(200u+r6),r2,4409619u);
r0=LD(u32,4,(204u+r7),4409625u);
ST(u32,4,(204u+r6),r0,4409631u);
r1=LD(u32,4,(208u+r7),4409637u);
ST(u32,4,(208u+r6),r1,4409643u);
r2=LD(u32,4,(212u+r7),4409649u);
ST(u32,4,(212u+r6),r2,4409655u);
r0=LD(u32,4,(216u+r7),4409661u);
ST(u32,4,(216u+r6),r0,4409667u);
r1=LD(u32,4,(220u+r7),4409673u);
ST(u32,4,(220u+r6),r1,4409679u);
r2=LD(u32,4,(224u+r7),4409685u);
ST(u32,4,(224u+r6),r2,4409691u);
r0=LD(u32,4,(228u+r7),4409697u);
ST(u32,4,(228u+r6),r0,4409703u);
r1=LD(u32,4,(232u+r7),4409709u);
ST(u32,4,(232u+r6),r1,4409715u);
r2=LD(u32,4,(236u+r7),4409721u);
ST(u32,4,(236u+r6),r2,4409727u);
r0=LD(u8,1,(240u+r7),4409733u);
ST(u8,1,(240u+r6),((r0>>0)&255u),4409740u);
r1=LD(u8,1,(241u+r7),4409746u);
ST(u8,1,(241u+r6),((r1>>0)&255u),4409753u);
r2=LD(u8,1,(242u+r7),4409759u);
ST(u8,1,(242u+r6),((r2>>0)&255u),4409766u);
r0=LD(u8,1,(243u+r7),4409772u);
ST(u8,1,(243u+r6),((r0>>0)&255u),4409779u);
r1=LD(u8,1,(244u+r7),4409785u);
ST(u8,1,(244u+r6),((r1>>0)&255u),4409792u);
r2=LD(u8,1,(245u+r7),4409798u);
ST(u8,1,(245u+r6),((r2>>0)&255u),4409805u);
r0=LD(u8,1,(246u+r7),4409811u);
ST(u8,1,(246u+r6),((r0>>0)&255u),4409818u);
r0=r6;
{u32 x=LD(u32,4,r4,4409826u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4409827u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4349f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4409840u:goto L4349f0;
case 4409856u:goto L434a00;
case 4409863u:goto L434a07;
case 4409889u:goto L434a21;
case 4409896u:goto L434a28;
case 4409905u:goto L434a31;
case 4409912u:goto L434a38;
case 4409916u:goto L434a3c;
case 4409940u:goto L434a54;
case 4409944u:goto L434a58;
case 4409977u:goto L434a79;
case 4409993u:goto L434a89;
case 4410003u:goto L434a93;
case 4410027u:goto L434aab;
case 4410054u:goto L434ac6;
case 4410058u:goto L434aca;
case 4410062u:goto L434ace;
case 4410086u:goto L434ae6;
case 4410090u:goto L434aea;
case 4410097u:goto L434af1;
case 4410119u:goto L434b07;
case 4410135u:goto L434b17;
case 4410147u:goto L434b23;
case 4410151u:goto L434b27;
case 4410166u:goto L434b36;
case 4410178u:goto L434b42;
case 4410181u:goto L434b45;
case 4410188u:goto L434b4c;
case 4410203u:goto L434b5b;
case 4410212u:goto L434b64;
case 4410216u:goto L434b68;
case 4410232u:goto L434b78;
case 4410235u:goto L434b7b;
default:goto out_flags;}
L4349f0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4409840u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4409841u);r4=p;}
r5=LD(u32,4,(12u+r4),4409842u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4409848u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4409849u);r4=p;}
if(zf)goto L434b7b;
L434a00:steps+=3;
r0=LD(u32,4,(4u+r3),4409856u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L434a21;
L434a07:steps+=10;
r1=LD(u32,4,(8u+r3),4409863u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4409873u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4409873u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L434a31;
L434a21:steps+=2;
r0=r5;
{u32 t=4212576u,p=r4-4;ST(u32,4,p,4409896u,4409891u);r4=p;pc=t;goto out;}
L434a28:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4409898u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4409899u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4409900u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4409901u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4409902u);r4+=8;goto out;}
L434a31:steps+=3;
r6=LD(u32,4,(4u+r5),4409905u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L434a3c;
L434a38:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L434a54;
L434a3c:steps+=9;
r7=LD(u32,4,(8u+r5),4409916u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4409926u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4409926u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L434a54:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L434ac6;
L434a58:steps+=11;
r7=LD(u32,4,(8u+r3),4409944u);
ST(u8,1,(20u+r4),0u,4409947u);
r0=LD(u32,4,(20u+r4),4409952u);
r1=LD(u32,4,(20u+r4),4409956u);
r2=LD(u32,4,(20u+r4),4409960u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4409964u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4409965u);r4=p;}
r1=LD(u32,4,(4u+r3),4409966u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4409969u);r4=p;}
r0=r6;
{u32 t=4224048u,p=r4-4;ST(u32,4,p,4409977u,4409972u);r4=p;pc=t;goto out;}
L434a79:steps+=5;
r1=LD(u32,4,(32u+r4),4409977u);
r7=LD(u32,4,(8u+r5),4409981u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4409987u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4409993u,4409988u);r4=p;pc=t;goto out;}
L434a89:steps+=4;
r0=LD(u32,4,(4u+r3),4409993u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L434aab;
L434a93:steps+=9;
r1=LD(u32,4,(8u+r3),4410003u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4410013u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4410013u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L434aab:steps+=11;
r2=(0u+(r0<<3));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4u+r5),4410036u);
r1=(0u+r0+(r2<<2));
ST(u32,4,(8u+r5),r1,4410042u);
r0=r5;
{u32 x=LD(u32,4,r4,4410047u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4410048u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4410049u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4410050u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4410051u);r4+=8;goto out;}
L434ac6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L434ace;
L434aca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L434ae6;
L434ace:steps+=9;
r7=LD(u32,4,(12u+r5),4410062u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4410072u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4410072u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L434ae6:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L434b23;
L434aea:steps+=2;
r1=r5;
{u32 t=4212288u,p=r4-4;ST(u32,4,p,4410097u,4410092u);r4=p;pc=t;goto out;}
L434af1:steps+=7;
r2=(0u+(r0<<3));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4u+r3),4410106u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4410109u);r4=p;}
r7=(0u+r0+(r2<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4410113u);r4=p;}
{u32 t=4223472u,p=r4-4;ST(u32,4,p,4410119u,4410114u);r4=p;pc=t;goto out;}
L434b07:steps+=6;
r0=LD(u32,4,(8u+r3),4410119u);
r2=LD(u32,4,(8u+r5),4410122u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4410128u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4410129u);r4=p;}
{u32 t=4413504u,p=r4-4;ST(u32,4,p,4410135u,4410130u);r4=p;pc=t;goto out;}
L434b17:steps+=7;
ST(u32,4,(8u+r5),r0,4410135u);
r0=r5;
{u32 x=LD(u32,4,r4,4410140u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4410141u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4410142u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4410143u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4410144u);r4+=8;goto out;}
L434b23:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L434b45;
L434b27:steps+=5;
r1=LD(u32,4,(20u+r4),4410151u);
r7=LD(u32,4,(8u+r5),4410155u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4410158u);r4=p;}
r0=r6;
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4410166u,4410161u);r4=p;pc=t;goto out;}
L434b36:steps+=4;
r2=LD(u32,4,(4u+r5),4410166u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4410172u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4410178u,4410173u);r4=p;pc=t;goto out;}
L434b42:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L434b45:steps+=2;
r1=r3;
{u32 t=4212288u,p=r4-4;ST(u32,4,p,4410188u,4410183u);r4=p;pc=t;goto out;}
L434b4c:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r5),r1,4410192u);
ST(u32,4,(8u+r5),r1,4410195u);
ST(u32,4,(12u+r5),r1,4410198u);
if(zf)goto L434b7b;
L434b5b:steps+=3;
r6=r0;
r7=r5;
{u32 t=4213952u,p=r4-4;ST(u32,4,p,4410212u,4410207u);r4=p;pc=t;goto out;}
L434b64:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L434b7b;
L434b68:steps+=6;
r0=LD(u32,4,(8u+r3),4410216u);
r1=LD(u32,4,(4u+r3),4410219u);
r2=LD(u32,4,(4u+r5),4410222u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4410225u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4410226u);r4=p;}
{u32 t=4413504u,p=r4-4;ST(u32,4,p,4410232u,4410227u);r4=p;pc=t;goto out;}
L434b78:steps+=1;
ST(u32,4,(8u+r5),r0,4410232u);
L434b7b:steps+=6;
{u32 x=LD(u32,4,r4,4410235u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4410236u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4410239u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4410240u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4410241u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f434b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4410256u:goto L434b90;
case 4410272u:goto L434ba0;
case 4410279u:goto L434ba7;
case 4410291u:goto L434bb3;
case 4410298u:goto L434bba;
case 4410307u:goto L434bc3;
case 4410314u:goto L434bca;
case 4410318u:goto L434bce;
case 4410326u:goto L434bd6;
case 4410330u:goto L434bda;
case 4410339u:goto L434be3;
case 4410352u:goto L434bf0;
case 4410355u:goto L434bf3;
case 4410362u:goto L434bfa;
case 4410382u:goto L434c0e;
case 4410408u:goto L434c28;
case 4410412u:goto L434c2c;
case 4410416u:goto L434c30;
case 4410424u:goto L434c38;
case 4410428u:goto L434c3c;
case 4410432u:goto L434c40;
case 4410436u:goto L434c44;
case 4410444u:goto L434c4c;
case 4410456u:goto L434c58;
case 4410469u:goto L434c65;
case 4410481u:goto L434c71;
case 4410485u:goto L434c75;
case 4410491u:goto L434c7b;
case 4410494u:goto L434c7e;
case 4410501u:goto L434c85;
case 4410505u:goto L434c89;
case 4410513u:goto L434c91;
case 4410528u:goto L434ca0;
case 4410535u:goto L434ca7;
case 4410539u:goto L434cab;
case 4410553u:goto L434cb9;
case 4410556u:goto L434cbc;
default:goto out_flags;}
L434b90:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4410256u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4410257u);r4=p;}
r5=LD(u32,4,(12u+r4),4410258u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4410264u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4410265u);r4=p;}
if(zf)goto L434cbc;
L434ba0:steps+=3;
r6=LD(u32,4,(4u+r3),4410272u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L434bb3;
L434ba7:steps+=5;
r0=LD(u32,4,(8u+r3),4410279u);
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
if(!zf)goto L434bc3;
L434bb3:steps+=2;
r0=r5;
{u32 t=4232816u,p=r4-4;ST(u32,4,p,4410298u,4410293u);r4=p;pc=t;goto out;}
L434bba:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4410300u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4410301u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4410302u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4410303u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4410304u);r4+=8;goto out;}
L434bc3:steps+=3;
r2=LD(u32,4,(4u+r5),4410307u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L434bce;
L434bca:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L434bd6;
L434bce:steps+=3;
r1=LD(u32,4,(8u+r5),4410318u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L434bd6:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L434c28;
L434bda:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L434bf3;
L434be3:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4410343u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4410344u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4410345u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4410346u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4410352u,4410347u);r4=p;pc=t;goto out;}
L434bf0:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L434bf3:steps+=3;
r1=LD(u32,4,(4u+r3),4410355u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L434c0e;
L434bfa:steps+=10;
r1=LD(u32,4,(4u+r5),4410362u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r1+(r0<<2));
ST(u32,4,(8u+r5),r2,4410370u);
r0=r5;
{u32 x=LD(u32,4,r4,4410375u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4410376u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4410377u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4410378u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4410379u);r4+=8;goto out;}
L434c0e:steps+=12;
r0=LD(u32,4,(8u+r3),4410382u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r5),4410387u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
ST(u32,4,(8u+r5),r2,4410396u);
r0=r5;
{u32 x=LD(u32,4,r4,4410401u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4410402u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4410403u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4410404u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4410405u);r4+=8;goto out;}
L434c28:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L434c30;
L434c2c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L434c38;
L434c30:steps+=3;
r0=LD(u32,4,(12u+r5),4410416u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L434c38:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L434c71;
L434c3c:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L434c44;
L434c40:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L434c4c;
L434c44:steps+=3;
r0=LD(u32,4,(8u+r5),4410436u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L434c4c:steps+=4;
r7=r6;
r6=(0u+r7+(r0<<2));
r0=r6;
{u32 t=4323056u,p=r4-4;ST(u32,4,p,4410456u,4410451u);r4=p;pc=t;goto out;}
L434c58:steps+=4;
r1=LD(u32,4,(8u+r5),4410456u);
r0=LD(u32,4,(8u+r3),4410459u);
r2=r6;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4410469u,4410464u);r4=p;pc=t;goto out;}
L434c65:steps+=7;
ST(u32,4,(8u+r5),r0,4410469u);
r0=r5;
{u32 x=LD(u32,4,r4,4410474u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4410475u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4410476u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4410477u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4410478u);r4+=8;goto out;}
L434c71:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L434c7e;
L434c75:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4410485u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4410491u,4410486u);r4=p;pc=t;goto out;}
L434c7b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L434c7e:steps+=3;
r0=LD(u32,4,(4u+r3),4410494u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L434c89;
L434c85:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L434c91;
L434c89:steps+=3;
r6=LD(u32,4,(8u+r3),4410505u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L434c91:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r5),r0,4410517u);
ST(u32,4,(8u+r5),r0,4410520u);
ST(u32,4,(12u+r5),r0,4410523u);
if(zf)goto L434cbc;
L434ca0:steps+=2;
r7=r5;
{u32 t=4304848u,p=r4-4;ST(u32,4,p,4410535u,4410530u);r4=p;pc=t;goto out;}
L434ca7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L434cbc;
L434cab:steps+=4;
r1=LD(u32,4,(4u+r5),4410539u);
r2=LD(u32,4,(4u+r3),4410542u);
r0=LD(u32,4,(8u+r3),4410545u);
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4410553u,4410548u);r4=p;pc=t;goto out;}
L434cb9:steps+=1;
ST(u32,4,(8u+r5),r0,4410553u);
L434cbc:steps+=6;
{u32 x=LD(u32,4,r4,4410556u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4410557u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4410560u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4410561u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4410562u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f434cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4410576u:goto L434cd0;
case 4410593u:goto L434ce1;
case 4410600u:goto L434ce8;
case 4410626u:goto L434d02;
case 4410633u:goto L434d09;
case 4410641u:goto L434d11;
case 4410648u:goto L434d18;
case 4410652u:goto L434d1c;
case 4410674u:goto L434d32;
case 4410678u:goto L434d36;
case 4410708u:goto L434d54;
case 4410725u:goto L434d65;
case 4410735u:goto L434d6f;
case 4410755u:goto L434d83;
case 4410797u:goto L434dad;
case 4410801u:goto L434db1;
case 4410805u:goto L434db5;
case 4410827u:goto L434dcb;
case 4410831u:goto L434dcf;
case 4410838u:goto L434dd6;
case 4410857u:goto L434de9;
case 4410873u:goto L434df9;
case 4410884u:goto L434e04;
case 4410888u:goto L434e08;
case 4410897u:goto L434e11;
case 4410906u:goto L434e1a;
case 4410909u:goto L434e1d;
case 4410916u:goto L434e24;
case 4410931u:goto L434e33;
case 4410938u:goto L434e3a;
case 4410942u:goto L434e3e;
case 4410949u:goto L434e45;
case 4410958u:goto L434e4e;
case 4410961u:goto L434e51;
default:goto out_flags;}
L434cd0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4410576u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4410577u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4410578u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4410579u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4410580u);r4=p;}
r3=r0;
r7=r1;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L434e51;
L434ce1:steps+=3;
r0=LD(u32,4,(4u+r3),4410593u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L434d02;
L434ce8:steps+=10;
r6=LD(u32,4,(8u+r3),4410600u);
r1=r6;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4410612u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4410612u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L434d11;
L434d02:steps+=2;
r0=r7;
{u32 t=4411504u,p=r4-4;ST(u32,4,p,4410633u,4410628u);r4=p;pc=t;goto out;}
L434d09:steps+=7;
r0=r7;
{u32 x=LD(u32,4,r4,4410635u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4410636u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4410637u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4410638u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4410639u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4410640u);r4+=4;goto out;}
L434d11:steps+=3;
r5=LD(u32,4,(4u+r7),4410641u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L434d1c;
L434d18:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L434d32;
L434d1c:steps+=8;
r2=LD(u32,4,(8u+r7),4410652u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4410662u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4410662u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L434d32:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L434dad;
L434d36:steps+=10;
ST(u8,1,(16u+r4),0u,4410678u);
r0=LD(u32,4,(16u+r4),4410683u);
r1=LD(u32,4,(16u+r4),4410687u);
r2=LD(u32,4,(16u+r4),4410691u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4410695u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4410696u);r4=p;}
r1=LD(u32,4,(4u+r3),4410697u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4410700u);r4=p;}
r0=r5;
{u32 t=4414224u,p=r4-4;ST(u32,4,p,4410708u,4410703u);r4=p;pc=t;goto out;}
L434d54:steps+=6;
r1=LD(u32,4,(28u+r4),4410708u);
r2=LD(u32,4,(8u+r7),4410712u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4410718u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4410719u);r4=p;}
{u32 t=4409008u,p=r4-4;ST(u32,4,p,4410725u,4410720u);r4=p;pc=t;goto out;}
L434d65:steps+=4;
r0=LD(u32,4,(4u+r3),4410725u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L434d83;
L434d6f:steps+=11;
r1=LD(u32,4,(4u+r7),4410735u);
r0=(0u+r0+(r0<<2));
r2=(0u+r1+(r0<<2));
ST(u32,4,(8u+r7),r2,4410744u);
r0=r7;
{u32 x=LD(u32,4,r4,4410749u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4410750u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4410751u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4410752u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4410753u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4410754u);r4+=4;goto out;}
L434d83:steps+=19;
r3=LD(u32,4,(8u+r3),4410755u);
r1=LD(u32,4,(4u+r7),4410758u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4410768u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4410768u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
r2=(0u+r1+(r0<<2));
ST(u32,4,(8u+r7),r2,4410786u);
r0=r7;
{u32 x=LD(u32,4,r4,4410791u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4410792u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4410793u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4410794u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4410795u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4410796u);r4+=4;goto out;}
L434dad:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L434db5;
L434db1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L434dcb;
L434db5:steps+=8;
r2=LD(u32,4,(12u+r7),4410805u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4410815u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4410815u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L434dcb:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L434e04;
L434dcf:steps+=2;
r1=r7;
{u32 t=6380544u,p=r4-4;ST(u32,4,p,4410838u,4410833u);r4=p;pc=t;goto out;}
L434dd6:steps+=7;
r6=LD(u32,4,(4u+r3),4410838u);
r0=(0u+r0+(r0<<2));
r6=(0u+r6+(r0<<2));
r0=LD(u32,4,(4u+r3),4410847u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4410850u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4410851u);r4=p;}
{u32 t=4413552u,p=r4-4;ST(u32,4,p,4410857u,4410852u);r4=p;pc=t;goto out;}
L434de9:steps+=6;
r1=LD(u32,4,(8u+r3),4410857u);
r2=LD(u32,4,(8u+r7),4410860u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4410866u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4410867u);r4=p;}
{u32 t=4407360u,p=r4-4;ST(u32,4,p,4410873u,4410868u);r4=p;pc=t;goto out;}
L434df9:steps+=8;
ST(u32,4,(8u+r7),r0,4410873u);
r0=r7;
{u32 x=LD(u32,4,r4,4410878u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4410879u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4410880u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4410881u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4410882u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4410883u);r4+=4;goto out;}
L434e04:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L434e1d;
L434e08:steps+=3;
r1=LD(u32,4,(8u+r7),4410888u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4410891u);r4=p;}
{u32 t=4400592u,p=r4-4;ST(u32,4,p,4410897u,4410892u);r4=p;pc=t;goto out;}
L434e11:steps+=3;
r2=LD(u32,4,(4u+r7),4410897u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4410900u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4410906u,4410901u);r4=p;pc=t;goto out;}
L434e1a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L434e1d:steps+=2;
r1=r3;
{u32 t=6380544u,p=r4-4;ST(u32,4,p,4410916u,4410911u);r4=p;pc=t;goto out;}
L434e24:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,4410920u);
ST(u32,4,(8u+r7),r1,4410923u);
ST(u32,4,(12u+r7),r1,4410926u);
if(zf)goto L434e51;
L434e33:steps+=2;
r6=r0;
{u32 t=4398784u,p=r4-4;ST(u32,4,p,4410938u,4410933u);r4=p;pc=t;goto out;}
L434e3a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L434e51;
L434e3e:steps+=6;
r0=LD(u32,4,(8u+r3),4410942u);
r1=LD(u32,4,(4u+r3),4410945u);
r2=LD(u32,4,(4u+r7),4410948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4410951u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4410952u);r4=p;}
{u32 t=4407360u,p=r4-4;ST(u32,4,p,4410958u,4410953u);r4=p;pc=t;goto out;}
L434e45:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4410949u);r4=p;}
{u32 x=((r0>>0)&255u),y=(80u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4410952u);r4=p;}
{u32 t=4407360u,p=r4-4;ST(u32,4,p,4410958u,4410953u);r4=p;pc=t;goto out;}
L434e4e:steps+=1;
ST(u32,4,(8u+r7),r0,4410958u);
L434e51:steps+=7;
r0=r7;
{u32 x=LD(u32,4,r4,4410963u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4410964u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4410965u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4410966u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4410967u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4410968u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f434e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4410976u:goto L434e60;
case 4410984u:goto L434e68;
case 4410997u:goto L434e75;
case 4411006u:goto L434e7e;
case 4411010u:goto L434e82;
default:goto out_flags;}
L434e60:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4410976u);r4=p;}
r0=LD(u32,4,(4u+r6),4410977u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L434e82;
L434e68:steps+=5;
r1=LD(u32,4,(0u+r4),4410984u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4410987u);r4=p;}
r7=LD(u32,4,(8u+r6),4410988u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4410991u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4410997u,4410992u);r4=p;pc=t;goto out;}
L434e75:steps+=3;
r2=LD(u32,4,(4u+r6),4410997u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4411000u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4411006u,4411001u);r4=p;pc=t;goto out;}
L434e7e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4411009u);r4+=4;r7=x;}
L434e82:steps+=5;
ST(u32,4,(4u+r6),0u,4411010u);
ST(u32,4,(8u+r6),0u,4411017u);
ST(u32,4,(12u+r6),0u,4411024u);
{u32 x=LD(u32,4,r4,4411031u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4411032u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f434ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4411040u:goto L434ea0;
case 4411061u:goto L434eb5;
case 4411068u:goto L434ebc;
case 4411094u:goto L434ed6;
case 4411101u:goto L434edd;
case 4411111u:goto L434ee7;
case 4411118u:goto L434eee;
case 4411122u:goto L434ef2;
case 4411150u:goto L434f0e;
case 4411158u:goto L434f16;
case 4411191u:goto L434f37;
case 4411203u:goto L434f43;
case 4411208u:goto L434f48;
case 4411218u:goto L434f52;
case 4411229u:goto L434f5d;
case 4411251u:goto L434f73;
case 4411297u:goto L434fa1;
case 4411301u:goto L434fa5;
case 4411305u:goto L434fa9;
case 4411333u:goto L434fc5;
case 4411337u:goto L434fc9;
case 4411344u:goto L434fd0;
case 4411362u:goto L434fe2;
case 4411382u:goto L434ff6;
case 4411395u:goto L435003;
case 4411399u:goto L435007;
case 4411409u:goto L435011;
case 4411418u:goto L43501a;
case 4411425u:goto L435021;
case 4411432u:goto L435028;
case 4411447u:goto L435037;
case 4411454u:goto L43503e;
case 4411458u:goto L435042;
case 4411478u:goto L435056;
case 4411481u:goto L435059;
default:goto out_flags;}
L434ea0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411040u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4411041u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4411042u);r4=p;}
r5=LD(u32,4,(16u+r4),4411043u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4411047u);r4=p;}
r6=LD(u32,4,(24u+r4),4411048u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4411054u);r4=p;}
if(zf)goto L435059;
L434eb5:steps+=3;
r7=LD(u32,4,(4u+r6),4411061u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L434ed6;
L434ebc:steps+=10;
r1=LD(u32,4,(8u+r6),4411068u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4411078u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4411078u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L434ee7;
L434ed6:steps+=2;
r6=r5;
{u32 t=4411568u,p=r4-4;ST(u32,4,p,4411101u,4411096u);r4=p;pc=t;goto out;}
L434edd:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4411103u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4411104u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4411105u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4411106u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4411107u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4411108u);r4+=12;goto out;}
L434ee7:steps+=3;
r3=LD(u32,4,(4u+r5),4411111u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L434ef2;
L434eee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L434f0e;
L434ef2:steps+=10;
r6=LD(u32,4,(8u+r5),4411122u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4411132u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4411132u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(28u+r4),4411136u);
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L434f0e:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L434fa1;
L434f16:steps+=12;
r1=LD(u32,4,(28u+r4),4411158u);
r2=LD(u32,4,(28u+r4),4411162u);
r6=LD(u32,4,(8u+r6),4411166u);
ST(u8,1,(24u+r4),0u,4411169u);
r0=LD(u32,4,(24u+r4),4411174u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4411178u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411179u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4411180u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4411181u);r4=p;}
r0=r3;
r1=r7;
{u32 t=4414304u,p=r4-4;ST(u32,4,p,4411191u,4411186u);r4=p;pc=t;goto out;}
L434f37:steps+=5;
r3=LD(u32,4,(8u+r5),4411191u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L434f52;
L434f43:steps+=1;
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4411208u,4411203u);r4=p;pc=t;goto out;}
L434f48:steps+=3;
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4411203u;goto out_flags;}goto L434f43;}
L434f52:steps+=4;
r1=LD(u32,4,(28u+r4),4411218u);
r0=LD(u32,4,(4u+r1),4411222u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L434f73;
L434f5d:steps+=10;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r5),4411235u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,4411238u);
r0=r5;
{u32 x=LD(u32,4,r4,4411243u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4411244u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4411245u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4411246u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4411247u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4411248u);r4+=12;goto out;}
L434f73:steps+=19;
r1=LD(u32,4,(8u+r1),4411251u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4411261u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4411261u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r5),4411281u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,4411284u);
r0=r5;
{u32 x=LD(u32,4,r4,4411289u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4411290u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4411291u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4411292u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4411293u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4411294u);r4+=12;goto out;}
L434fa1:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L434fa9;
L434fa5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L434fc5;
L434fa9:steps+=10;
r6=LD(u32,4,(12u+r5),4411305u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4411315u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4411315u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(28u+r4),4411319u);
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L434fc5:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L435003;
L434fc9:steps+=2;
r1=r5;
{u32 t=4397344u,p=r4-4;ST(u32,4,p,4411344u,4411339u);r4=p;pc=t;goto out;}
L434fd0:steps+=7;
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4411352u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4411355u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4411356u);r4=p;}
{u32 t=4413600u,p=r4-4;ST(u32,4,p,4411362u,4411357u);r4=p;pc=t;goto out;}
L434fe2:steps+=7;
r0=LD(u32,4,(40u+r4),4411362u);
r1=LD(u32,4,(8u+r0),4411366u);
r2=LD(u32,4,(8u+r5),4411369u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411375u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4411376u);r4=p;}
{u32 t=4407456u,p=r4-4;ST(u32,4,p,4411382u,4411377u);r4=p;pc=t;goto out;}
L434ff6:steps+=8;
ST(u32,4,(8u+r5),r0,4411382u);
r0=r5;
{u32 x=LD(u32,4,r4,4411387u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4411388u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4411389u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4411390u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4411391u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4411392u);r4+=12;goto out;}
L435003:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435021;
L435007:steps+=3;
r7=LD(u32,4,(8u+r5),4411399u);
r0=r3;
{u32 t=4401520u,p=r4-4;ST(u32,4,p,4411409u,4411404u);r4=p;pc=t;goto out;}
L435011:steps+=3;
r2=LD(u32,4,(4u+r5),4411409u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4411412u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4411418u,4411413u);r4=p;pc=t;goto out;}
L43501a:steps+=2;
r6=LD(u32,4,(32u+r4),4411418u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L435021:steps+=2;
r1=r6;
{u32 t=4397344u,p=r4-4;ST(u32,4,p,4411432u,4411427u);r4=p;pc=t;goto out;}
L435028:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r5),r1,4411436u);
ST(u32,4,(8u+r5),r1,4411439u);
ST(u32,4,(12u+r5),r1,4411442u);
if(zf)goto L435059;
L435037:steps+=2;
r7=r5;
{u32 t=4399136u,p=r4-4;ST(u32,4,p,4411454u,4411449u);r4=p;pc=t;goto out;}
L43503e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435059;
L435042:steps+=7;
r0=LD(u32,4,(28u+r4),4411458u);
r1=LD(u32,4,(8u+r0),4411462u);
r2=LD(u32,4,(4u+r0),4411465u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411468u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4411469u);r4=p;}
r2=LD(u32,4,(4u+r5),4411470u);
{u32 t=4407456u,p=r4-4;ST(u32,4,p,4411478u,4411473u);r4=p;pc=t;goto out;}
L435056:steps+=1;
ST(u32,4,(8u+r5),r0,4411478u);
L435059:steps+=7;
{u32 x=LD(u32,4,r4,4411481u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4411482u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4411485u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4411486u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4411487u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4411488u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f435070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4411504u:goto L435070;
case 4411520u:goto L435080;
case 4411525u:goto L435085;
case 4411533u:goto L43508d;
case 4411538u:goto L435092;
case 4411552u:goto L4350a0;
default:goto out_flags;}
L435070:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4411507u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4411508u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4411509u);r4=p;}
r7=r0;
r3=LD(u32,4,(8u+r7),4411512u);
{u32 x=LD(u32,4,(4u+r7),4411515u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L435085;
L435080:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4411525u,4411520u);r4=p;pc=t;goto out;}
L435085:steps+=3;
r6=LD(u32,4,(4u+r7),4411525u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4411528u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L435092;
L43508d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4411538u,4411533u);r4=p;pc=t;goto out;}
L435092:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4411538u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4411539u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4411540u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4411541u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4411546u);r4=p;}
{u32 t=4411632u,p=r4-4;ST(u32,4,p,4411552u,4411547u);r4=p;pc=t;goto out;}
L4350a0:steps+=5;
{u32 x=LD(u32,4,r4,4411552u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4411553u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4411554u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4411558u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4350b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4411568u:goto L4350b0;
case 4411581u:goto L4350bd;
case 4411586u:goto L4350c2;
case 4411594u:goto L4350ca;
case 4411599u:goto L4350cf;
case 4411614u:goto L4350de;
default:goto out_flags;}
L4350b0:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4411571u);r4=p;}
r3=LD(u32,4,(8u+r6),4411572u);
{u32 x=LD(u32,4,(4u+r6),4411575u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4411578u);r4=p;}
if((cf|zf))goto L4350c2;
L4350bd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4411586u,4411581u);r4=p;pc=t;goto out;}
L4350c2:steps+=3;
r7=LD(u32,4,(4u+r6),4411586u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4411589u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4350cf;
L4350ca:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4411599u,4411594u);r4=p;pc=t;goto out;}
L4350cf:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4411599u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4411600u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4411601u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4411602u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4411607u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4411608u);r4=p;}
{u32 t=4411760u,p=r4-4;ST(u32,4,p,4411614u,4411609u);r4=p;pc=t;goto out;}
L4350de:steps+=4;
{u32 x=LD(u32,4,r4,4411614u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4411615u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4411619u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4350f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4411632u:goto L4350f0;
case 4411648u:goto L435100;
case 4411654u:goto L435106;
case 4411659u:goto L43510b;
case 4411671u:goto L435117;
case 4411701u:goto L435135;
case 4411720u:goto L435148;
case 4411730u:goto L435152;
default:goto out_flags;}
L4350f0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411632u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4411633u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4411634u);r4=p;}
r5=LD(u32,4,(16u+r4),4411635u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4411639u);r4=p;}
r6=LD(u32,4,(24u+r4),4411640u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435106;
L435100:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),4411648u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43510b;
L435106:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4411659u,4411654u);r4=p;pc=t;goto out;}
L43510b:steps+=4;
r3=LD(u32,4,(28u+r4),4411659u);
r1=LD(u32,4,(36u+r4),4411663u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435152;
L435117:steps+=10;
r6=LD(u32,4,(8u+r7),4411671u);
ST(u8,1,(20u+r4),0u,4411674u);
r0=LD(u32,4,(20u+r4),4411679u);
r2=LD(u32,4,(20u+r4),4411683u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4411687u);r4=p;}
r0=LD(u32,4,(24u+r4),4411688u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4411692u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4411693u);r4=p;}
r0=r3;
{u32 t=4414224u,p=r4-4;ST(u32,4,p,4411701u,4411696u);r4=p;pc=t;goto out;}
L435135:steps+=7;
r1=LD(u32,4,(32u+r4),4411701u);
r2=LD(u32,4,(8u+r7),4411705u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411711u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4411712u);r4=p;}
r6=r0;
{u32 t=4409008u,p=r4-4;ST(u32,4,p,4411720u,4411715u);r4=p;pc=t;goto out;}
L435148:steps+=3;
ST(u32,4,(8u+r7),r6,4411720u);
r6=LD(u32,4,(32u+r4),4411723u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L435152:steps+=8;
ST(u32,4,(0u+r5),r6,4411730u);
{u32 x=LD(u32,4,r4,4411733u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r3,4411734u);
r0=r5;
{u32 x=LD(u32,4,r4,4411739u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4411740u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4411741u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4411742u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f435170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4411760u:goto L435170;
case 4411774u:goto L43517e;
case 4411780u:goto L435184;
case 4411785u:goto L435189;
case 4411797u:goto L435195;
case 4411830u:goto L4351b6;
case 4411844u:goto L4351c4;
case 4411849u:goto L4351c9;
case 4411859u:goto L4351d3;
case 4411872u:goto L4351e0;
default:goto out_flags;}
L435170:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4411760u);r4=p;}
r5=LD(u32,4,(8u+r4),4411761u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4411765u);r4=p;}
r6=LD(u32,4,(20u+r4),4411766u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435184;
L43517e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r4),4411774u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435189;
L435184:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4411785u,4411780u);r4=p;pc=t;goto out;}
L435189:steps+=4;
r1=LD(u32,4,(32u+r4),4411785u);
r2=LD(u32,4,(24u+r4),4411789u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4351e0;
L435195:steps+=13;
r0=LD(u32,4,(8u+r5),4411797u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4411800u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4411801u);r4=p;}
ST(u8,1,(20u+r4),0u,4411802u);
r6=LD(u32,4,(20u+r4),4411807u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4411811u);r4=p;}
r6=LD(u32,4,(24u+r4),4411812u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4411816u);r4=p;}
r6=LD(u32,4,(28u+r4),4411817u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4411821u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4411822u);r4=p;}
r0=r2;
{u32 t=4414304u,p=r4-4;ST(u32,4,p,4411830u,4411825u);r4=p;pc=t;goto out;}
L4351b6:steps+=6;
r3=LD(u32,4,(8u+r5),4411830u);
r7=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf)goto L4351d3;
L4351c4:steps+=1;
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4411849u,4411844u);r4=p;pc=t;goto out;}
L4351c9:steps+=3;
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4411844u;goto out_flags;}goto L4351c4;}
L4351d3:steps+=5;
r2=LD(u32,4,(32u+r4),4411859u);
r6=LD(u32,4,(28u+r4),4411863u);
ST(u32,4,(8u+r5),r7,4411867u);
{u32 x=LD(u32,4,r4,4411870u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4411871u);r4+=4;r3=x;}
L4351e0:steps+=6;
r0=LD(u32,4,(16u+r4),4411872u);
ST(u32,4,(0u+r0),r6,4411876u);
{u32 x=LD(u32,4,r4,4411878u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r2,4411879u);
{u32 x=LD(u32,4,r4,4411882u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4411883u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4351f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4411888u:goto L4351f0;
case 4411935u:goto L43521f;
case 4411945u:goto L435229;
case 4411952u:goto L435230;
case 4411959u:goto L435237;
case 4411966u:goto L43523e;
case 4411970u:goto L435242;
case 4411974u:goto L435246;
case 4411977u:goto L435249;
case 4411978u:goto L43524a;
case 4411982u:goto L43524e;
case 4411985u:goto L435251;
case 4411993u:goto L435259;
case 4412000u:goto L435260;
case 4412004u:goto L435264;
case 4412011u:goto L43526b;
case 4412015u:goto L43526f;
case 4412018u:goto L435272;
case 4412022u:goto L435276;
case 4412029u:goto L43527d;
case 4412037u:goto L435285;
case 4412043u:goto L43528b;
case 4412048u:goto L435290;
case 4412054u:goto L435296;
case 4412061u:goto L43529d;
case 4412067u:goto L4352a3;
case 4412074u:goto L4352aa;
case 4412099u:goto L4352c3;
case 4412108u:goto L4352cc;
case 4412114u:goto L4352d2;
case 4412117u:goto L4352d5;
case 4412123u:goto L4352db;
case 4412130u:goto L4352e2;
case 4412136u:goto L4352e8;
case 4412143u:goto L4352ef;
case 4412167u:goto L435307;
case 4412187u:goto L43531b;
case 4412195u:goto L435323;
case 4412197u:goto L435325;
case 4412207u:goto L43532f;
case 4412211u:goto L435333;
case 4412229u:goto L435345;
case 4412233u:goto L435349;
case 4412235u:goto L43534b;
case 4412287u:goto L43537f;
case 4412300u:goto L43538c;
case 4412307u:goto L435393;
case 4412327u:goto L4353a7;
case 4412357u:goto L4353c5;
case 4412385u:goto L4353e1;
default:goto out_flags;}
L4351f0:steps+=21;
r1=LD(u32,4,(12u+r4),4411888u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4411895u);r4=p;}
r3=LD(u32,4,(28u+r4),4411896u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4411900u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4411901u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4411902u);r4=p;}
r7=LD(u32,4,(32u+r4),4411903u);
r0=r1;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4411919u);r4=p;}
{u32 x=r1,y=(4294967288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(0u+r7+(r0<<3));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4411926u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4411927u);r4=p;}
r0=r7;
{u32 t=4413792u,p=r4-4;ST(u32,4,p,4411935u,4411930u);r4=p;pc=t;goto out;}
L43521f:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(8u+r6);
if(!cf)goto L435251;
L435229:steps+=1;
r4=(0u+r4);
L435230:steps+=4;
r7=(4294967288u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4411955u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4411956u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4411959u,4411957u);r4=p;pc=t;goto out;}
L435237:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L435251;
L43523e:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4411966u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4411967u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4411970u,4411968u);r4=p;pc=t;goto out;}
L435242:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L435251;
goto L435249;
L435246:steps+=1;
X->fpc=4411974u;X->fault=2;goto fault;
L435249:steps+=3;
r6=r7;
{u32 x=LD(u32,4,(32u+r4),4411979u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4411952u;goto out_flags;}goto L435230;}
goto L435251;
L43524a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4411978u;if(X->exec(X->cpu,21,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4411978u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L435272;
L43524e:steps+=1;
{u32 x=LD(u8,1,(4294967263u+r2),4411982u),y=(((r2>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967263u+r2),z,4411982u);}
L435251:steps+=3;
r7=LD(u32,4,(36u+r4),4411985u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43527d;
L435259:steps+=1;
r4=(0u+r4);
L435260:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4412000u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4412001u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4412004u,4412002u);r4=p;pc=t;goto out;}
L435264:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43527d;
L43526b:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4412011u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4412012u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4412015u,4412013u);r4=p;pc=t;goto out;}
L43526f:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L435272:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43527d;
L435276:steps+=3;
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4412000u;goto out_flags;}goto L435260;}
L43527d:steps+=3;
r3=r6;
r7=r5;
ST(u32,4,(16u+r4),r3,4412033u);
L435285:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r4),4412037u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4352cc;
L43528b:steps+=1;
goto L435290;
L435290:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4412048u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4412049u);r4=p;}
{u32 t=LD(u32,4,(48u+r4),4412050u),p=r4-4;ST(u32,4,p,4412054u,4412050u);r4=p;pc=t;goto out;}
L435296:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4352c3;
L43529d:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4412061u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4412062u);r4=p;}
{u32 t=LD(u32,4,(48u+r4),4412063u),p=r4-4;ST(u32,4,p,4412067u,4412063u);r4=p;pc=t;goto out;}
L4352a3:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4352cc;
L4352aa:steps+=10;
r2=LD(u32,4,(0u+r7),4412074u);
r0=r5;
r1=LD(u32,4,(0u+r0),4412078u);
ST(u32,4,(0u+r0),r2,4412080u);
ST(u32,4,(0u+r7),r1,4412082u);
r2=LD(u32,4,(4u+r7),4412084u);
r1=LD(u32,4,(4u+r0),4412087u);
ST(u32,4,(4u+r0),r2,4412090u);
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r7),r1,4412096u);
L4352c3:steps+=3;
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(36u+r4),4412102u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4412048u;goto out_flags;}goto L435290;}
L4352cc:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r4),4412108u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L435323;
L4352d2:steps+=1;
{u32 x=r3,y=(4294967288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4352d5:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4412117u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4412118u);r4=p;}
{u32 t=LD(u32,4,(48u+r4),4412119u),p=r4-4;ST(u32,4,p,4412123u,4412119u);r4=p;pc=t;goto out;}
L4352db:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L435307;
L4352e2:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4412130u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4412131u);r4=p;}
{u32 t=LD(u32,4,(48u+r4),4412132u),p=r4-4;ST(u32,4,p,4412136u,4412132u);r4=p;pc=t;goto out;}
L4352e8:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43531b;
L4352ef:steps+=9;
r0=LD(u32,4,(4294967288u+r6),4412143u);
r1=LD(u32,4,(0u+r3),4412146u);
{u32 x=r6,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r6),r1,4412151u);
ST(u32,4,(0u+r3),r0,4412153u);
r2=LD(u32,4,(4u+r3),4412155u);
r0=LD(u32,4,(4u+r6),4412158u);
ST(u32,4,(4u+r6),r2,4412161u);
ST(u32,4,(4u+r3),r0,4412164u);
L435307:steps+=6;
r0=LD(u32,4,(16u+r4),4412167u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(32u+r4),4412177u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4412181u);
if(cf){if(steps>=X->end){pc=4412117u;goto out_flags;}goto L4352d5;}
L43531b:steps+=2;
r3=LD(u32,4,(16u+r4),4412187u);
{u32 x=r3,y=(LD(u32,4,(32u+r4),4412191u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L435323:steps+=1;
if(!zf)goto L43537f;
L435325:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r4),4412197u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4353e1;
L43532f:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435349;
L435333:steps+=8;
r0=LD(u32,4,(0u+r6),4412211u);
r1=LD(u32,4,(0u+r5),4412213u);
ST(u32,4,(0u+r6),r1,4412216u);
ST(u32,4,(0u+r5),r0,4412218u);
r2=LD(u32,4,(4u+r5),4412221u);
r0=LD(u32,4,(4u+r6),4412224u);
ST(u32,4,(4u+r6),r2,4412227u);
ST(u32,4,(4u+r5),r0,4412230u);
goto L435349;
L435345:steps+=4;
{u32 x=((r0>>0)&255u),y=(137u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=4412234u;X->fault=2;goto fault;
L435349:steps+=1;
r1=r6;
L43534b:steps+=17;
r2=LD(u32,4,(0u+r1),4412235u);
r0=r7;
ST(u32,4,(20u+r4),r2,4412239u);
r2=LD(u32,4,(0u+r0),4412243u);
ST(u32,4,(0u+r1),r2,4412245u);
r2=LD(u32,4,(20u+r4),4412247u);
ST(u32,4,(0u+r0),r2,4412251u);
r2=LD(u32,4,(4u+r1),4412253u);
ST(u32,4,(20u+r4),r2,4412256u);
r2=LD(u32,4,(4u+r0),4412260u);
ST(u32,4,(4u+r1),r2,4412263u);
r1=LD(u32,4,(20u+r4),4412266u);
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4u+r0),r1,4412279u);
{if(steps>=X->end){pc=4412037u;goto out_flags;}goto L435285;}
L43537f:steps+=4;
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(LD(u32,4,(36u+r4),4412290u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,4412294u);
if(!zf)goto L4353c5;
L43538c:steps+=3;
{u32 x=r6,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4353a7;
L435393:steps+=8;
r0=LD(u32,4,(0u+r3),4412307u);
r2=LD(u32,4,(0u+r6),4412309u);
ST(u32,4,(0u+r3),r2,4412311u);
ST(u32,4,(0u+r6),r0,4412313u);
r1=LD(u32,4,(4u+r6),4412315u);
r0=LD(u32,4,(4u+r3),4412318u);
ST(u32,4,(4u+r3),r1,4412321u);
ST(u32,4,(4u+r6),r0,4412324u);
L4353a7:steps+=10;
r0=LD(u32,4,(0u+r6),4412327u);
r2=LD(u32,4,(4294967288u+r5),4412329u);
{u32 x=r5,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r6),r2,4412335u);
ST(u32,4,(0u+r5),r0,4412337u);
r1=LD(u32,4,(4u+r5),4412340u);
r0=LD(u32,4,(4u+r6),4412343u);
ST(u32,4,(4u+r6),r1,4412346u);
ST(u32,4,(4u+r5),r0,4412349u);
{if(steps>=X->end){pc=4412037u;goto out_flags;}goto L435285;}
L4353c5:steps+=10;
r0=LD(u32,4,(0u+r7),4412357u);
r2=LD(u32,4,(0u+r3),4412359u);
ST(u32,4,(0u+r7),r2,4412361u);
ST(u32,4,(0u+r3),r0,4412363u);
r0=LD(u32,4,(4u+r7),4412365u);
r1=LD(u32,4,(4u+r3),4412368u);
ST(u32,4,(4u+r7),r1,4412371u);
ST(u32,4,(4u+r3),r0,4412374u);
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4412037u;goto out_flags;}goto L435285;}
L4353e1:steps+=9;
r0=LD(u32,4,(28u+r4),4412385u);
{u32 x=LD(u32,4,r4,4412389u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4412390u);
{u32 x=LD(u32,4,r4,4412392u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4412393u);
{u32 x=LD(u32,4,r4,4412396u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4412397u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4412401u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f435400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4412416u:goto L435400;
case 4412432u:goto L435410;
case 4412439u:goto L435417;
case 4412448u:goto L435420;
case 4412456u:goto L435428;
case 4412463u:goto L43542f;
case 4412467u:goto L435433;
case 4412471u:goto L435437;
case 4412480u:goto L435440;
case 4412485u:goto L435445;
case 4412492u:goto L43544c;
case 4412499u:goto L435453;
case 4412510u:goto L43545e;
case 4412517u:goto L435465;
case 4412521u:goto L435469;
case 4412525u:goto L43546d;
case 4412534u:goto L435476;
case 4412537u:goto L435479;
case 4412541u:goto L43547d;
case 4412553u:goto L435489;
default:goto out_flags;}
L435400:steps+=8;
r0=LD(u32,4,(8u+r4),4412416u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4412420u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4412421u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4412422u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4412423u);r4=p;}
r7=LD(u32,4,(20u+r4),4412424u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435489;
L435410:steps+=3;
r6=(8u+r7);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435489;
L435417:steps+=2;
r5=(8u+r6);
r3=(0u+r3);
L435420:steps+=4;
r3=LD(u32,4,(28u+r4),4412448u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4412452u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4412453u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4412456u,4412454u);r4=p;pc=t;goto out;}
L435428:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435445;
L43542f:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43547d;
L435433:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43547d;
L435437:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4412471u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4412472u);r4=p;}
r0=r6;
{u32 t=4415552u,p=r4-4;ST(u32,4,p,4412480u,4412475u);r4=p;pc=t;goto out;}
L435440:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L43547d;
L435445:steps+=4;
r7=(4294967280u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4412488u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4412489u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4412492u,4412490u);r4=p;pc=t;goto out;}
L43544c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435479;
L435453:steps+=5;
r3=r7;
{u32 x=r7,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4412504u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4412505u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4412506u),p=r4-4;ST(u32,4,p,4412510u,4412506u);r4=p;pc=t;goto out;}
L43545e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4412499u;goto out_flags;}goto L435453;}
L435465:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435479;
L435469:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435479;
L43546d:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4412525u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4412526u);r4=p;}
r0=r6;
{u32 t=4415552u,p=r4-4;ST(u32,4,p,4412534u,4412529u);r4=p;pc=t;goto out;}
L435476:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L435479:steps+=1;
r7=LD(u32,4,(20u+r4),4412537u);
L43547d:steps+=4;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),4412547u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4412448u;goto out_flags;}goto L435420;}
L435489:steps+=5;
{u32 x=LD(u32,4,r4,4412553u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4412554u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4412555u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4412556u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4412557u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f435490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4412560u:goto L435490;
case 4412570u:goto L43549a;
case 4412576u:goto L4354a0;
case 4412620u:goto L4354cc;
case 4412630u:goto L4354d6;
case 4412632u:goto L4354d8;
default:goto out_flags;}
L435490:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4412560u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4412565u);r4=p;}
r7=r0;
if(zf)goto L4354d8;
L43549a:steps+=1;
r3=(0u+r3);
L4354a0:steps+=16;
SAVE_REGS;SAVE_FLAGS;*X->eip=4412576u;if(X->exec(X->cpu,3,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4412576u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4412578u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4412580u;if(X->exec(X->cpu,5,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4412580u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4412582u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4412584u;if(X->exec(X->cpu,3,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4412584u;}LOAD_REGS;LOAD_FLAGS;
r0=(20u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=4412590u;if(X->exec(X->cpu,5,67972152426500ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4412590u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4412593u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4412594u;if(X->exec(X->cpu,3,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4412594u;}LOAD_REGS;LOAD_FLAGS;
r1=(20u+r7);
SAVE_REGS;SAVE_FLAGS;*X->eip=4412600u;if(X->exec(X->cpu,5,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4412600u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4412603u;if(X->exec(X->cpu,3,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4412603u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4412606u;if(X->exec(X->cpu,5,67972152426508ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4412606u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4412609u;if(X->exec(X->cpu,3,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4412609u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4412612u;if(X->exec(X->cpu,5,67972152426512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4412612u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4412620u,4412615u);r4=p;pc=t;goto out;}
L4354cc:steps+=4;
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4412576u;goto out_flags;}goto L4354a0;}
L4354d6:steps+=1;
r0=r7;
L4354d8:steps+=3;
{u32 x=LD(u32,4,r4,4412632u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4412633u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4412634u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4354e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4412640u:goto L4354e0;
case 4412682u:goto L43550a;
case 4412688u:goto L435510;
case 4412700u:goto L43551c;
case 4412711u:goto L435527;
default:goto out_flags;}
L4354e0:steps+=20;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4412640u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4412641u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4412642u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4412643u);r4=p;}
r7=r0;
r3=r1;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4412655u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4412655u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r7;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435527;
L43550a:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r4=(0u+r4);
L435510:steps+=4;
{u32 x=r3,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(0u+r7+(r3<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4412694u);r4=p;}
{u32 t=4409840u,p=r4-4;ST(u32,4,p,4412700u,4412695u);r4=p;pc=t;goto out;}
L43551c:steps+=4;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(16u+r3),4412702u);
ST(u32,4,(16u+r7+(r3<<0)),r2,4412705u);
if(!zf){if(steps>=X->end){pc=4412688u;goto out_flags;}goto L435510;}
L435527:steps+=6;
{u32 x=LD(u32,4,r4,4412711u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4412714u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4412715u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4412716u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4412717u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f435530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4412720u:goto L435530;
case 4412763u:goto L43555b;
case 4412784u:goto L435570;
case 4412788u:goto L435574;
case 4412802u:goto L435582;
case 4412806u:goto L435586;
default:goto out_flags;}
L435530:steps+=19;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4412720u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4412721u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4412722u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4412725u);r4=p;}
r7=r1;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4412735u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4412735u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r5=r6;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435586;
L43555b:steps+=4;
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,4412767u);
goto L435574;
L435570:steps+=1;
r0=LD(u32,4,(12u+r4),4412784u);
L435574:steps+=3;
{u32 x=r7,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(0u+r0+(r7<<0));
{u32 t=4409232u,p=r4-4;ST(u32,4,p,4412802u,4412797u);r4=p;pc=t;goto out;}
L435582:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4412784u;goto out_flags;}goto L435570;}
L435586:steps+=6;
{u32 x=LD(u32,4,r4,4412806u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4412807u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4412810u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4412811u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4412812u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f435590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4412816u:goto L435590;
case 4412859u:goto L4355bb;
default:goto out_flags;}
L435590:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4412819u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4412820u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4412825u);
r2=LD(u32,4,(12u+r4),4412829u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4412833u);
r0=LD(u32,4,(8u+r4),4412837u);
r3=r1;
r1=LD(u32,4,(12u+r4),4412843u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4412847u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4412848u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4412849u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4414144u,p=r4-4;ST(u32,4,p,4412859u,4412854u);r4=p;pc=t;goto out;}
L4355bb:steps+=17;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4412866u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4412866u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<1));
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r0=r7;
{u32 x=LD(u32,4,r4,4412891u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4412894u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4412898u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4355f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4412912u:goto L4355f0;
case 4412955u:goto L43561b;
case 4412976u:goto L435630;
case 4412980u:goto L435634;
case 4412994u:goto L435642;
case 4412998u:goto L435646;
default:goto out_flags;}
L4355f0:steps+=19;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4412912u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4412913u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4412914u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4412917u);r4=p;}
r7=r1;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2216757315u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4412927u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4412927u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(248u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r5=r6;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435646;
L43561b:steps+=4;
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,4412959u);
goto L435634;
L435630:steps+=1;
r0=LD(u32,4,(12u+r4),4412976u);
L435634:steps+=3;
{u32 x=r7,y=(248u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(0u+r0+(r7<<0));
{u32 t=4409456u,p=r4-4;ST(u32,4,p,4412994u,4412989u);r4=p;pc=t;goto out;}
L435642:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4412976u;goto out_flags;}goto L435630;}
L435646:steps+=6;
{u32 x=LD(u32,4,r4,4412998u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4412999u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4413002u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4413003u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4413004u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f435650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4413008u:goto L435650;
case 4413064u:goto L435688;
case 4413069u:goto L43568d;
case 4413083u:goto L43569b;
case 4413107u:goto L4356b3;
case 4413121u:goto L4356c1;
case 4413131u:goto L4356cb;
case 4413136u:goto L4356d0;
case 4413141u:goto L4356d5;
case 4413148u:goto L4356dc;
case 4413157u:goto L4356e5;
default:goto out_flags;}
L435650:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4413008u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4413011u);r4=p;}
{u32 x=7085041u,p=r4-4;ST(u32,4,p,x,4413013u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4413018u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4413024u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4413028u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4413029u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4413030u);r4=p;}
r0=LD(u32,4,(7721152u),4413031u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4413038u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4413042u);
ST(u32,4,(4294967280u+r5),r4,4413048u);
r6=LD(u32,4,(12u+r5),4413051u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4413058u);
ST(u32,4,(4294967292u+r5),r3,4413061u);
L435688:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4413064u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4356e5;
L43568d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4413069u);
ST(u32,4,(4294967268u+r5),r6,4413072u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4413077u);
if(zf)goto L4356b3;
L43569b:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4413083u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4413085u);r4=p;}
ST(u32,4,(24u+r6),15u,4413086u);
ST(u32,4,(20u+r6),r3,4413093u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4413096u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4413099u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4413107u,4413102u);r4=p;pc=t;goto out;}
L4356b3:steps+=5;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4413110u);
ST(u32,4,(12u+r5),r6,4413113u);
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4413064u;goto out_flags;}goto L435688;}
L4356c1:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4413121u);
r7=LD(u32,4,(12u+r5),4413124u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4356dc;
L4356cb:steps+=1;
goto L4356d0;
L4356d0:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,4413141u,4413136u);r4=p;pc=t;goto out;}
L4356d5:steps+=3;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4413136u;goto out_flags;}goto L4356d0;}
L4356dc:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4413150u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4413151u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4413157u,4413152u);r4=p;pc=t;goto out;}
L4356e5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4413159u);
ST(u32,4,(0u+X->fs),r1,4413162u);
{u32 x=LD(u32,4,r4,4413169u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4413170u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4413171u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4413172u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4413175u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4413176u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f435700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4413184u:goto L435700;
case 4413240u:goto L435738;
case 4413245u:goto L43573d;
case 4413259u:goto L43574b;
case 4413267u:goto L435753;
case 4413273u:goto L435759;
case 4413287u:goto L435767;
case 4413297u:goto L435771;
case 4413302u:goto L435776;
case 4413309u:goto L43577d;
case 4413318u:goto L435786;
default:goto out_flags;}
L435700:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4413184u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4413187u);r4=p;}
{u32 x=7136641u,p=r4-4;ST(u32,4,p,x,4413189u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4413194u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4413200u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4413204u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4413205u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4413206u);r4=p;}
r0=LD(u32,4,(7721152u),4413207u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4413214u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4413218u);
ST(u32,4,(4294967280u+r5),r4,4413224u);
r6=LD(u32,4,(12u+r5),4413227u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4413234u);
ST(u32,4,(4294967292u+r5),r3,4413237u);
L435738:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4413240u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435786;
L43573d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4413245u);
ST(u32,4,(4294967268u+r5),r6,4413248u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4413253u);
if(zf)goto L435759;
L43574b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4413259u);r4=p;}
r1=r7;
{u32 t=4406288u,p=r4-4;ST(u32,4,p,4413267u,4413262u);r4=p;pc=t;goto out;}
L435753:steps+=2;
r0=LD(u32,4,(16u+r7),4413267u);
ST(u32,4,(16u+r6),r0,4413270u);
L435759:steps+=5;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4413276u);
ST(u32,4,(12u+r5),r6,4413279u);
{u32 x=r7,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4413240u;goto out_flags;}goto L435738;}
L435767:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4413287u);
r7=LD(u32,4,(12u+r5),4413290u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43577d;
L435771:steps+=1;
{u32 t=4410976u,p=r4-4;ST(u32,4,p,4413302u,4413297u);r4=p;pc=t;goto out;}
L435776:steps+=3;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4413297u;goto out_flags;}goto L435771;}
L43577d:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4413311u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4413312u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4413318u,4413313u);r4=p;pc=t;goto out;}
L435786:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4413320u);
ST(u32,4,(0u+X->fs),r1,4413323u);
{u32 x=LD(u32,4,r4,4413330u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4413331u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4413332u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4413333u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4413336u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4413337u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4357a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4413344u:goto L4357a0;
case 4413400u:goto L4357d8;
case 4413405u:goto L4357dd;
case 4413419u:goto L4357eb;
case 4413425u:goto L4357f1;
case 4413445u:goto L435805;
case 4413455u:goto L43580f;
case 4413456u:goto L435810;
case 4413461u:goto L435815;
case 4413471u:goto L43581f;
case 4413480u:goto L435828;
default:goto out_flags;}
L4357a0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4413344u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4413347u);r4=p;}
{u32 x=7105281u,p=r4-4;ST(u32,4,p,x,4413349u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4413354u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4413360u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4413364u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4413365u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4413366u);r4=p;}
r0=LD(u32,4,(7721152u),4413367u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4413374u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4413378u);
ST(u32,4,(4294967280u+r5),r4,4413384u);
r6=LD(u32,4,(12u+r5),4413387u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4413394u);
ST(u32,4,(4294967292u+r5),r3,4413397u);
L4357d8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4413400u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435828;
L4357dd:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4413405u);
ST(u32,4,(4294967268u+r5),r6,4413408u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4413413u);
if(zf)goto L4357f1;
L4357eb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4413419u);r4=p;}
{u32 t=4405440u,p=r4-4;ST(u32,4,p,4413425u,4413420u);r4=p;pc=t;goto out;}
L4357f1:steps+=5;
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4413431u);
ST(u32,4,(12u+r5),r6,4413434u);
{u32 x=r7,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4413400u;goto out_flags;}goto L4357d8;}
L435805:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4413445u);
r7=LD(u32,4,(12u+r5),4413448u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43581f;
L43580f:steps+=1;

L435810:steps+=1;
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4413461u,4413456u);r4=p;pc=t;goto out;}
L435815:steps+=3;
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4413456u;goto out_flags;}goto L435810;}
L43581f:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4413473u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4413474u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4413480u,4413475u);r4=p;pc=t;goto out;}
L435828:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4413482u);
ST(u32,4,(0u+X->fs),r1,4413485u);
{u32 x=LD(u32,4,r4,4413492u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4413493u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4413494u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4413495u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4413498u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4413499u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f435840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4413504u:goto L435840;
case 4413533u:goto L43585d;
default:goto out_flags;}
L435840:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4413504u);r4=p;}
r1=LD(u32,4,(12u+r4),4413505u);
ST(u8,1,(0u+r4),0u,4413509u);
r0=LD(u32,4,(0u+r4),4413513u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4413516u);r4=p;}
r0=LD(u32,4,(16u+r4),4413517u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4413521u);r4=p;}
r1=LD(u32,4,(16u+r4),4413522u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4413526u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4413527u);r4=p;}
{u32 t=4415264u,p=r4-4;ST(u32,4,p,4413533u,4413528u);r4=p;pc=t;goto out;}
L43585d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4413536u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f435870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4413552u:goto L435870;
case 4413584u:goto L435890;
default:goto out_flags;}
L435870:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4413552u);r4=p;}
r1=LD(u32,4,(8u+r4),4413553u);
r2=LD(u32,4,(8u+r4),4413557u);
ST(u8,1,(0u+r4),0u,4413561u);
r0=LD(u32,4,(0u+r4),4413565u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4413568u);r4=p;}
r0=LD(u32,4,(16u+r4),4413569u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4413573u);r4=p;}
r1=LD(u32,4,(16u+r4),4413574u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4413578u);r4=p;}
{u32 t=4414224u,p=r4-4;ST(u32,4,p,4413584u,4413579u);r4=p;pc=t;goto out;}
L435890:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4413587u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4358a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4413600u:goto L4358a0;
case 4413637u:goto L4358c5;
default:goto out_flags;}
L4358a0:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4413600u);r4=p;}
r1=LD(u32,4,(12u+r4),4413601u);
r2=LD(u32,4,(12u+r4),4413605u);
ST(u8,1,(0u+r4),0u,4413609u);
r0=LD(u32,4,(0u+r4),4413613u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4413616u);r4=p;}
r0=LD(u32,4,(16u+r4),4413617u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4413621u);r4=p;}
r1=LD(u32,4,(16u+r4),4413622u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4413626u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4413627u);r4=p;}
r0=LD(u32,4,(32u+r4),4413628u);
{u32 t=4414304u,p=r4-4;ST(u32,4,p,4413637u,4413632u);r4=p;pc=t;goto out;}
L4358c5:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4413640u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4358d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4413648u:goto L4358d0;
case 4413705u:goto L435909;
case 4413767u:goto L435947;
case 4413771u:goto L43594b;
default:goto out_flags;}
L4358d0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4413648u);r4=p;}
{u32 x=7084993u,p=r4-4;ST(u32,4,p,x,4413650u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4413655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4413661u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4413662u);r4=p;}
r0=LD(u32,4,(7721152u),4413663u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4413670u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4413675u);
r0=LD(u32,4,(24u+r4),4413681u);
ST(u32,4,(24u+r4),r0,4413685u);
ST(u32,4,(4u+r4),r0,4413689u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,4413695u);
if(zf)goto L435947;
L435909:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=4413705u;if(X->exec(X->cpu,3,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4413705u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4413707u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4413709u;if(X->exec(X->cpu,5,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4413709u;}LOAD_REGS;LOAD_FLAGS;
r2=(20u+r1);
SAVE_REGS;SAVE_FLAGS;*X->eip=4413714u;if(X->exec(X->cpu,3,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4413714u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4413717u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4413719u;if(X->exec(X->cpu,5,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4413719u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4413722u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4413723u;if(X->exec(X->cpu,3,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4413723u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4413726u;if(X->exec(X->cpu,5,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4413726u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4413729u;if(X->exec(X->cpu,3,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4413729u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4413732u;if(X->exec(X->cpu,5,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4413732u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4413735u;if(X->exec(X->cpu,3,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4413735u;}LOAD_REGS;LOAD_FLAGS;
r1=(20u+r0);
SAVE_REGS;SAVE_FLAGS;*X->eip=4413741u;if(X->exec(X->cpu,5,66048007077904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4413741u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r1),15u,4413744u);
ST(u32,4,(20u+r1),0u,4413751u);
ST(u8,1,(4u+r1),0u,4413758u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4413767u,4413762u);r4=p;pc=t;goto out;}
L435947:steps+=1;
r1=LD(u32,4,(8u+r4),4413767u);
L43594b:steps+=4;
ST(u32,4,(0u+X->fs),r1,4413771u);
{u32 x=LD(u32,4,r4,4413778u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4413782u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f435960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4413792u:goto L435960;
case 4413820u:goto L43597c;
case 4413868u:goto L4359ac;
case 4413893u:goto L4359c5;
case 4413917u:goto L4359dd;
case 4413937u:goto L4359f1;
case 4413948u:goto L4359fc;
case 4413962u:goto L435a0a;
default:goto out_flags;}
L435960:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4413795u);r4=p;}
r3=LD(u32,4,(20u+r4),4413796u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4413800u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4413801u);r4=p;}
r7=r0;
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4359fc;
L43597c:steps+=18;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4413832u);r4=p;}
r5=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(0u+r0+(r7<<0));
ST(u32,4,(16u+r4),r0,4413844u);
r0=LD(u32,4,(36u+r4),4413848u);
{u32 k=(4u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4413855u);r4=p;}
r3=(0u+r7+(r5<<0));
ST(u32,4,(24u+r4),r6,4413859u);
{u32 t=4414400u,p=r4-4;ST(u32,4,p,4413868u,4413863u);r4=p;pc=t;goto out;}
L4359ac:steps+=8;
r6=LD(u32,4,(32u+r4),4413868u);
r0=LD(u32,4,(20u+r4),4413872u);
r1=LD(u32,4,(40u+r4),4413876u);
r7=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4413882u);r4=p;}
r3=(0u+r0+(r6<<0));
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4414400u,p=r4-4;ST(u32,4,p,4413893u,4413888u);r4=p;pc=t;goto out;}
L4359c5:steps+=8;
r3=LD(u32,4,(40u+r4),4413893u);
r2=LD(u32,4,(44u+r4),4413897u);
r6=r3;
{u32 x=r6,y=(LD(u32,4,(24u+r4),4413903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4413909u);r4=p;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4414400u,p=r4-4;ST(u32,4,p,4413917u,4413912u);r4=p;pc=t;goto out;}
L4359dd:steps+=6;
r0=LD(u32,4,(48u+r4),4413917u);
r7=LD(u32,4,(32u+r4),4413921u);
r3=r6;
r6=LD(u32,4,(40u+r4),4413927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4413931u);r4=p;}
{u32 t=4414400u,p=r4-4;ST(u32,4,p,4413937u,4413932u);r4=p;pc=t;goto out;}
L4359f1:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4413940u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4413941u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4413942u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4413943u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4413947u);r4+=4;goto out;}
L4359fc:steps+=4;
r1=LD(u32,4,(32u+r4),4413948u);
r6=LD(u32,4,(24u+r4),4413952u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4413956u);r4=p;}
{u32 t=4414400u,p=r4-4;ST(u32,4,p,4413962u,4413957u);r4=p;pc=t;goto out;}
L435a0a:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4413965u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4413966u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4413967u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4413971u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f435a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4413984u:goto L435a20;
case 4414013u:goto L435a3d;
case 4414016u:goto L435a40;
case 4414043u:goto L435a5b;
case 4414050u:goto L435a62;
default:goto out_flags;}
L435a20:steps+=16;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4413984u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4413985u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4413986u);r4=p;}
r5=LD(u32,4,(16u+r4),4413987u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4413991u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4413992u);r4=p;}
r7=r0;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(3u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r0=r5;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L435a62;
L435a3d:steps+=1;
r3=(0u+r7+(r6<<3));
L435a40:steps+=11;
r0=LD(u32,4,(4294967292u+r3),4414016u);
r1=LD(u32,4,(4294967288u+r3),4414019u);
r2=LD(u32,4,(28u+r4),4414022u);
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4414029u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4414030u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4414031u);r4=p;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4414035u);r4=p;}
r0=r6;
{u32 t=4414512u,p=r4-4;ST(u32,4,p,4414043u,4414038u);r4=p;pc=t;goto out;}
L435a5b:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4414016u;goto out_flags;}goto L435a40;}
L435a62:steps+=6;
{u32 x=LD(u32,4,r4,4414050u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4414051u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4414052u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4414053u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4414054u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4414055u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f435a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4414064u:goto L435a70;
case 4414083u:goto L435a83;
case 4414121u:goto L435aa9;
case 4414137u:goto L435ab9;
default:goto out_flags;}
L435a70:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4414064u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4414065u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4414066u);r4=p;}
r7=r0;
r6=r1;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L435ab9;
L435a83:steps+=14;
r1=LD(u32,4,(4294967292u+r7+(r6<<0)),4414083u);
r0=LD(u32,4,(4294967288u+r7+(r6<<0)),4414087u);
r2=LD(u32,4,(0u+r7),4414091u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4414093u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4414094u);r4=p;}
r0=(4294967288u+r6);
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4294967288u+r7+(r6<<0)),r2,4414101u);
r2=LD(u32,4,(4u+r7),4414105u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4414108u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4414109u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r7+(r6<<0)),r2,4414112u);
{u32 t=4414512u,p=r4-4;ST(u32,4,p,4414121u,4414116u);r4=p;pc=t;goto out;}
L435aa9:steps+=6;
{u32 x=r6,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4414083u;goto out_flags;}goto L435a83;}
L435ab9:steps+=4;
{u32 x=LD(u32,4,r4,4414137u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4414138u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4414139u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4414140u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f435ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4414144u:goto L435ac0;
case 4414154u:goto L435aca;
case 4414160u:goto L435ad0;
case 4414212u:goto L435b04;
case 4414216u:goto L435b08;
case 4414218u:goto L435b0a;
default:goto out_flags;}
L435ac0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4414144u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4414149u);r4=p;}
r7=r0;
if(zf)goto L435b0a;
L435aca:steps+=1;
r3=(0u+r3);
L435ad0:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=4414160u;if(X->exec(X->cpu,3,67701569486800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4414160u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4414166u;if(X->exec(X->cpu,5,67976447393744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4414166u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4414172u;if(X->exec(X->cpu,3,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4414172u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4414175u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4414177u;if(X->exec(X->cpu,5,67972152426500ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4414177u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4414180u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4414182u;if(X->exec(X->cpu,3,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4414182u;}LOAD_REGS;LOAD_FLAGS;
r0=(20u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=4414188u;if(X->exec(X->cpu,5,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4414188u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4414191u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4414192u;if(X->exec(X->cpu,3,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4414192u;}LOAD_REGS;LOAD_FLAGS;
r1=(20u+r7);
SAVE_REGS;SAVE_FLAGS;*X->eip=4414198u;if(X->exec(X->cpu,5,67972152426508ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4414198u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4414201u;if(X->exec(X->cpu,3,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4414201u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4414204u;if(X->exec(X->cpu,5,67972152426512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4414204u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4414212u,4414207u);r4=p;pc=t;goto out;}
L435b04:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4414160u;goto out_flags;}goto L435ad0;}
L435b08:steps+=1;
r0=r7;
L435b0a:steps+=3;
{u32 x=LD(u32,4,r4,4414218u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4414219u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4414220u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f435b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4414224u:goto L435b10;
case 4414263u:goto L435b37;
case 4414272u:goto L435b40;
case 4414281u:goto L435b49;
case 4414295u:goto L435b57;
default:goto out_flags;}
L435b10:steps+=18;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4414224u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4414225u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4414226u);r4=p;}
r3=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4414229u);r4=p;}
r7=r0;
r1=r6;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4414241u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4414241u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r0<<2));
r5=(0u+r7+(r0<<2));
if(zf)goto L435b57;
L435b37:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r4=(0u+r4);
L435b40:steps+=3;
r1=(0u+r7+(r3<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4414275u);r4=p;}
{u32 t=4409840u,p=r4-4;ST(u32,4,p,4414281u,4414276u);r4=p;pc=t;goto out;}
L435b49:steps+=5;
r2=LD(u32,4,(16u+r3),4414281u);
ST(u32,4,(16u+r7+(r3<<0)),r2,4414284u);
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4414272u;goto out_flags;}goto L435b40;}
L435b57:steps+=6;
{u32 x=LD(u32,4,r4,4414295u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4414298u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4414299u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4414300u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4414301u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f435b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4414304u:goto L435b60;
case 4414353u:goto L435b91;
case 4414368u:goto L435ba0;
case 4414372u:goto L435ba4;
case 4414380u:goto L435bac;
case 4414390u:goto L435bb6;
default:goto out_flags;}
L435b60:steps+=21;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4414304u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4414305u);r4=p;}
r5=LD(u32,4,(12u+r4),4414306u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4414310u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4414313u);r4=p;}
r7=r1;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4414325u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4414325u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435bb6;
L435b91:steps+=4;
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4414357u);
goto L435ba4;
L435ba0:steps+=1;
r0=LD(u32,4,(20u+r4),4414368u);
L435ba4:steps+=2;
r6=(0u+r0+(r7<<0));
{u32 t=4409232u,p=r4-4;ST(u32,4,p,4414380u,4414375u);r4=p;pc=t;goto out;}
L435bac:steps+=3;
{u32 x=r7,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4414368u;goto out_flags;}goto L435ba0;}
L435bb6:steps+=6;
{u32 x=LD(u32,4,r4,4414390u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4414391u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4414392u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,4414395u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4414396u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f435bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4414400u:goto L435bc0;
case 4414409u:goto L435bc9;
case 4414416u:goto L435bd0;
case 4414436u:goto L435be4;
case 4414440u:goto L435be8;
case 4414447u:goto L435bef;
case 4414467u:goto L435c03;
case 4414471u:goto L435c07;
case 4414479u:goto L435c0f;
case 4414499u:goto L435c23;
default:goto out_flags;}
L435bc0:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4414400u);r4=p;}
r5=LD(u32,4,(8u+r4),4414401u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4414405u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4414406u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,4414409u,4414407u);r4=p;pc=t;goto out;}
L435bc9:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435be4;
L435bd0:steps+=8;
r0=LD(u32,4,(0u+r6),4414416u);
r1=LD(u32,4,(0u+r7),4414418u);
ST(u32,4,(0u+r6),r1,4414420u);
ST(u32,4,(0u+r7),r0,4414422u);
r2=LD(u32,4,(4u+r7),4414424u);
r0=LD(u32,4,(4u+r6),4414427u);
ST(u32,4,(4u+r6),r2,4414430u);
ST(u32,4,(4u+r7),r0,4414433u);
L435be4:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4414436u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4414437u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,4414440u,4414438u);r4=p;pc=t;goto out;}
L435be8:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435c03;
L435bef:steps+=8;
r0=LD(u32,4,(0u+r3),4414447u);
r1=LD(u32,4,(0u+r6),4414449u);
ST(u32,4,(0u+r3),r1,4414451u);
ST(u32,4,(0u+r6),r0,4414453u);
r2=LD(u32,4,(4u+r6),4414455u);
r0=LD(u32,4,(4u+r3),4414458u);
ST(u32,4,(4u+r3),r2,4414461u);
ST(u32,4,(4u+r6),r0,4414464u);
L435c03:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4414467u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4414468u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,4414471u,4414469u);r4=p;pc=t;goto out;}
L435c07:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4414476u);r4+=4;r5=x;}
if(zf)goto L435c23;
L435c0f:steps+=8;
r0=LD(u32,4,(0u+r6),4414479u);
r1=LD(u32,4,(0u+r7),4414481u);
ST(u32,4,(0u+r6),r1,4414483u);
ST(u32,4,(0u+r7),r0,4414485u);
r2=LD(u32,4,(4u+r7),4414487u);
r0=LD(u32,4,(4u+r6),4414490u);
ST(u32,4,(4u+r6),r2,4414493u);
ST(u32,4,(4u+r7),r0,4414496u);
L435c23:steps+=1;
{pc=LD(u32,4,r4,4414499u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f435c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4414512u:goto L435c30;
case 4414533u:goto L435c45;
case 4414545u:goto L435c51;
case 4414552u:goto L435c58;
case 4414555u:goto L435c5b;
case 4414579u:goto L435c73;
case 4414581u:goto L435c75;
case 4414599u:goto L435c87;
case 4414627u:goto L435ca3;
default:goto out_flags;}
L435c30:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4414512u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4414513u);r4=p;}
r5=LD(u32,4,(12u+r4),4414514u);
r3=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4414520u);r4=p;}
r6=(2u+r3+(r3<<0));
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,4414527u);
if(!(sf^of))goto L435c73;
L435c45:steps+=5;
r0=(0u+r7+(r6<<3));
r1=(4294967288u+r0);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4414539u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4414540u);r4=p;}
{u32 t=LD(u32,4,(28u+r4),4414541u),p=r4-4;ST(u32,4,p,4414545u,4414541u);r4=p;pc=t;goto out;}
L435c51:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435c5b;
L435c58:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L435c5b:steps+=8;
r2=LD(u32,4,(0u+r7+(r6<<3)),4414555u);
ST(u32,4,(0u+r7+(r3<<3)),r2,4414558u);
r0=LD(u32,4,(4u+r7+(r6<<3)),4414561u);
ST(u32,4,(4u+r7+(r3<<3)),r0,4414565u);
r3=r6;
r6=(2u+r6+(r6<<0));
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4414533u;goto out_flags;}goto L435c45;}
L435c73:steps+=1;
if(!zf)goto L435c87;
L435c75:steps+=5;
r1=LD(u32,4,(4294967288u+r7+(r5<<3)),4414581u);
ST(u32,4,(0u+r7+(r3<<3)),r1,4414585u);
r2=LD(u32,4,(4294967292u+r7+(r5<<3)),4414588u);
ST(u32,4,(4u+r7+(r3<<3)),r2,4414592u);
r3=(4294967295u+r5);
L435c87:steps+=11;
r0=LD(u32,4,(20u+r4),4414599u);
r1=LD(u32,4,(28u+r4),4414603u);
r2=LD(u32,4,(24u+r4),4414607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4414611u);r4=p;}
r0=LD(u32,4,(20u+r4),4414612u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4414616u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4414617u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4414618u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4414619u);r4=p;}
r0=r3;
{u32 t=4415440u,p=r4-4;ST(u32,4,p,4414627u,4414622u);r4=p;pc=t;goto out;}
L435ca3:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4414630u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4414631u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4414632u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4414633u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f435cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4414640u:goto L435cb0;
case 4414696u:goto L435ce8;
case 4414701u:goto L435ced;
case 4414715u:goto L435cfb;
case 4414723u:goto L435d03;
case 4414729u:goto L435d09;
case 4414743u:goto L435d17;
case 4414753u:goto L435d21;
case 4414758u:goto L435d26;
case 4414765u:goto L435d2d;
case 4414774u:goto L435d36;
default:goto out_flags;}
L435cb0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4414640u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4414643u);r4=p;}
{u32 x=7136593u,p=r4-4;ST(u32,4,p,x,4414645u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4414650u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4414656u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4414660u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4414661u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4414662u);r4=p;}
r0=LD(u32,4,(7721152u),4414663u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4414670u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4414674u);
ST(u32,4,(4294967280u+r5),r4,4414680u);
r6=LD(u32,4,(12u+r5),4414683u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4414690u);
ST(u32,4,(4294967292u+r5),r3,4414693u);
L435ce8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4414696u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435d36;
L435ced:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4414701u);
ST(u32,4,(4294967268u+r5),r6,4414704u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4414709u);
if(zf)goto L435d09;
L435cfb:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4414715u);r4=p;}
r1=r7;
{u32 t=4406288u,p=r4-4;ST(u32,4,p,4414723u,4414718u);r4=p;pc=t;goto out;}
L435d03:steps+=2;
r0=LD(u32,4,(16u+r7),4414723u);
ST(u32,4,(16u+r6),r0,4414726u);
L435d09:steps+=5;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4414732u);
ST(u32,4,(12u+r5),r6,4414735u);
{u32 x=r7,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4414696u;goto out_flags;}goto L435ce8;}
L435d17:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4414743u);
r7=LD(u32,4,(12u+r5),4414746u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435d2d;
L435d21:steps+=1;
{u32 t=4410976u,p=r4-4;ST(u32,4,p,4414758u,4414753u);r4=p;pc=t;goto out;}
L435d26:steps+=3;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4414753u;goto out_flags;}goto L435d21;}
L435d2d:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4414767u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4414768u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4414774u,4414769u);r4=p;pc=t;goto out;}
L435d36:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4414776u);
ST(u32,4,(0u+X->fs),r1,4414779u);
{u32 x=LD(u32,4,r4,4414786u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4414787u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4414788u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4414789u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4414792u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4414793u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f435d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4414800u:goto L435d50;
case 4414856u:goto L435d88;
case 4414861u:goto L435d8d;
case 4414875u:goto L435d9b;
case 4414881u:goto L435da1;
case 4414901u:goto L435db5;
case 4414911u:goto L435dbf;
case 4414912u:goto L435dc0;
case 4414917u:goto L435dc5;
case 4414927u:goto L435dcf;
case 4414936u:goto L435dd8;
default:goto out_flags;}
L435d50:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4414800u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4414803u);r4=p;}
{u32 x=7105233u,p=r4-4;ST(u32,4,p,x,4414805u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4414810u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4414816u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4414820u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4414821u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4414822u);r4=p;}
r0=LD(u32,4,(7721152u),4414823u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4414830u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4414834u);
ST(u32,4,(4294967280u+r5),r4,4414840u);
r6=LD(u32,4,(12u+r5),4414843u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4414850u);
ST(u32,4,(4294967292u+r5),r3,4414853u);
L435d88:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4414856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435dd8;
L435d8d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4414861u);
ST(u32,4,(4294967268u+r5),r6,4414864u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4414869u);
if(zf)goto L435da1;
L435d9b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4414875u);r4=p;}
{u32 t=4405440u,p=r4-4;ST(u32,4,p,4414881u,4414876u);r4=p;pc=t;goto out;}
L435da1:steps+=5;
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4414887u);
ST(u32,4,(12u+r5),r6,4414890u);
{u32 x=r7,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4414856u;goto out_flags;}goto L435d88;}
L435db5:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4414901u);
r7=LD(u32,4,(12u+r5),4414904u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435dcf;
L435dbf:steps+=1;

L435dc0:steps+=1;
{u32 t=4384800u,p=r4-4;ST(u32,4,p,4414917u,4414912u);r4=p;pc=t;goto out;}
L435dc5:steps+=3;
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4414912u;goto out_flags;}goto L435dc0;}
L435dcf:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4414929u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4414930u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4414936u,4414931u);r4=p;pc=t;goto out;}
L435dd8:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4414938u);
ST(u32,4,(0u+X->fs),r1,4414941u);
{u32 x=LD(u32,4,r4,4414948u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4414949u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4414950u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4414951u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4414954u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4414955u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f435df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4414960u:goto L435df0;
case 4415024u:goto L435e30;
case 4415028u:goto L435e34;
case 4415036u:goto L435e3c;
case 4415050u:goto L435e4a;
case 4415060u:goto L435e54;
case 4415065u:goto L435e59;
case 4415072u:goto L435e60;
case 4415081u:goto L435e69;
default:goto out_flags;}
L435df0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4414960u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4414963u);r4=p;}
{u32 x=7105184u,p=r4-4;ST(u32,4,p,x,4414965u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4414970u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4414976u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4414980u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4414981u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4414982u);r4=p;}
r0=LD(u32,4,(7721152u),4414983u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4414990u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4414994u);
ST(u32,4,(4294967280u+r5),r4,4415000u);
r7=LD(u32,4,(8u+r5),4415003u);
r3=r1;
r6=r2;
ST(u32,4,(4294967276u+r5),r7,4415010u);
ST(u32,4,(4294967292u+r5),0u,4415013u);
r4=(0u+r4);
L435e30:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435e69;
L435e34:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4415028u);r4=p;}
r1=r6;
{u32 t=4413648u,p=r4-4;ST(u32,4,p,4415036u,4415031u);r4=p;pc=t;goto out;}
L435e3c:steps+=5;
{u32 x=r7,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r5),r7,4415042u);
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4415024u;goto out_flags;}goto L435e30;}
L435e4a:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4415050u);
r7=LD(u32,4,(8u+r5),4415053u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435e60;
L435e54:steps+=1;
{u32 t=4397104u,p=r4-4;ST(u32,4,p,4415065u,4415060u);r4=p;pc=t;goto out;}
L435e59:steps+=3;
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4415060u;goto out_flags;}goto L435e54;}
L435e60:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4415072u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4415074u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4415081u,4415076u);r4=p;pc=t;goto out;}
L435e69:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),4415083u);
ST(u32,4,(0u+X->fs),r1,4415086u);
{u32 x=LD(u32,4,r4,4415093u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4415094u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4415095u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4415096u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4415099u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4415100u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f435e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4415104u:goto L435e80;
case 4415160u:goto L435eb8;
case 4415165u:goto L435ebd;
case 4415179u:goto L435ecb;
case 4415186u:goto L435ed2;
case 4415206u:goto L435ee6;
case 4415216u:goto L435ef0;
case 4415221u:goto L435ef5;
case 4415231u:goto L435eff;
case 4415240u:goto L435f08;
default:goto out_flags;}
L435e80:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4415104u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4415107u);r4=p;}
{u32 x=7152369u,p=r4-4;ST(u32,4,p,x,4415109u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4415114u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4415120u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4415124u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4415125u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4415126u);r4=p;}
r0=LD(u32,4,(7721152u),4415127u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4415134u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4415138u);
ST(u32,4,(4294967280u+r5),r4,4415144u);
r6=LD(u32,4,(12u+r5),4415147u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4415154u);
ST(u32,4,(4294967292u+r5),r3,4415157u);
L435eb8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4415160u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435f08;
L435ebd:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4415165u);
ST(u32,4,(4294967268u+r5),r6,4415168u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4415173u);
if(zf)goto L435ed2;
L435ecb:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4415179u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4415180u);r4=p;}
{u32 t=4405760u,p=r4-4;ST(u32,4,p,4415186u,4415181u);r4=p;pc=t;goto out;}
L435ed2:steps+=5;
{u32 x=r6,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4415192u);
ST(u32,4,(12u+r5),r6,4415195u);
{u32 x=r7,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4415160u;goto out_flags;}goto L435eb8;}
L435ee6:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4415206u);
r7=LD(u32,4,(12u+r5),4415209u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435eff;
L435ef0:steps+=1;
{u32 t=4379200u,p=r4-4;ST(u32,4,p,4415221u,4415216u);r4=p;pc=t;goto out;}
L435ef5:steps+=3;
{u32 x=r6,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4415216u;goto out_flags;}goto L435ef0;}
L435eff:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4415233u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4415234u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4415240u,4415235u);r4=p;pc=t;goto out;}
L435f08:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4415242u);
ST(u32,4,(0u+X->fs),r1,4415245u);
{u32 x=LD(u32,4,r4,4415252u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4415253u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4415254u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4415255u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4415258u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4415259u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f435f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4415264u:goto L435f20;
case 4415320u:goto L435f58;
case 4415325u:goto L435f5d;
case 4415339u:goto L435f6b;
case 4415363u:goto L435f83;
case 4415377u:goto L435f91;
case 4415387u:goto L435f9b;
case 4415392u:goto L435fa0;
case 4415397u:goto L435fa5;
case 4415404u:goto L435fac;
case 4415413u:goto L435fb5;
default:goto out_flags;}
L435f20:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4415264u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4415267u);r4=p;}
{u32 x=7084945u,p=r4-4;ST(u32,4,p,x,4415269u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4415274u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4415280u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4415284u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4415285u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4415286u);r4=p;}
r0=LD(u32,4,(7721152u),4415287u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4415294u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4415298u);
ST(u32,4,(4294967280u+r5),r4,4415304u);
r6=LD(u32,4,(12u+r5),4415307u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4415314u);
ST(u32,4,(4294967292u+r5),r3,4415317u);
L435f58:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4415320u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435fb5;
L435f5d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4415325u);
ST(u32,4,(4294967268u+r5),r6,4415328u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4415333u);
if(zf)goto L435f83;
L435f6b:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4415339u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4415341u);r4=p;}
ST(u32,4,(24u+r6),15u,4415342u);
ST(u32,4,(20u+r6),r3,4415349u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4415352u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4415355u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4415363u,4415358u);r4=p;pc=t;goto out;}
L435f83:steps+=5;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4415366u);
ST(u32,4,(12u+r5),r6,4415369u);
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4415320u;goto out_flags;}goto L435f58;}
L435f91:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4415377u);
r7=LD(u32,4,(12u+r5),4415380u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L435fac;
L435f9b:steps+=1;
goto L435fa0;
L435fa0:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,4415397u,4415392u);r4=p;pc=t;goto out;}
L435fa5:steps+=3;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4415392u;goto out_flags;}goto L435fa0;}
L435fac:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4415406u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4415407u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4415413u,4415408u);r4=p;pc=t;goto out;}
L435fb5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4415415u);
ST(u32,4,(0u+X->fs),r1,4415418u);
{u32 x=LD(u32,4,r4,4415425u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4415426u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4415427u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4415428u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4415431u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4415432u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f435fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4415440u:goto L435fd0;
case 4415465u:goto L435fe9;
case 4415472u:goto L435ff0;
case 4415486u:goto L435ffe;
case 4415493u:goto L436005;
case 4415524u:goto L436024;
case 4415525u:goto L436025;
default:goto out_flags;}
L435fd0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4415440u);r4=p;}
r5=LD(u32,4,(8u+r4),4415441u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4415445u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4415446u);r4=p;}
r7=r0;
r0=(4294967295u+r7);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(20u+r4),4415459u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L436025;
L435fe9:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4415465u);r4=p;}
r3=(0u+r3);
L435ff0:steps+=5;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4415476u);r4=p;}
r3=(0u+r5+(r6<<3));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4415481u);r4=p;}
{u32 t=LD(u32,4,(44u+r4),4415482u),p=r4-4;ST(u32,4,p,4415486u,4415482u);r4=p;pc=t;goto out;}
L435ffe:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436024;
L436005:steps+=12;
r1=LD(u32,4,(0u+r3),4415493u);
ST(u32,4,(0u+r5+(r7<<3)),r1,4415495u);
r2=LD(u32,4,(4u+r3),4415499u);
r0=(4294967295u+r6);
ST(u32,4,(4u+r5+(r7<<3)),r2,4415505u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(24u+r4),4415516u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((sf^of)){if(steps>=X->end){pc=4415472u;goto out_flags;}goto L435ff0;}
L436024:steps+=1;
{u32 x=LD(u32,4,r4,4415524u);r4+=4;r3=x;}
L436025:steps+=8;
r0=LD(u32,4,(24u+r4),4415525u);
r1=LD(u32,4,(28u+r4),4415529u);
ST(u32,4,(0u+r5+(r7<<3)),r0,4415533u);
ST(u32,4,(4u+r5+(r7<<3)),r1,4415537u);
{u32 x=LD(u32,4,r4,4415541u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4415542u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4415543u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4415544u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f436040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4415552u:goto L436040;
case 4415589u:goto L436065;
case 4415600u:goto L436070;
case 4415604u:goto L436074;
case 4415608u:goto L436078;
case 4415616u:goto L436080;
case 4415638u:goto L436096;
case 4415642u:goto L43609a;
case 4415646u:goto L43609e;
case 4415648u:goto L4360a0;
case 4415671u:goto L4360b7;
case 4415682u:goto L4360c2;
case 4415693u:goto L4360cd;
case 4415697u:goto L4360d1;
case 4415720u:goto L4360e8;
default:goto out_flags;}
L436040:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4415555u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4415556u);r4=p;}
r5=LD(u32,4,(24u+r4),4415557u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4415561u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4415562u);r4=p;}
r7=LD(u32,4,(28u+r4),4415563u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r5;
r3=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
r6=r3;
if(zf)goto L436070;
L436065:steps+=6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4415590u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4415590u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
if(!zf){if(steps>=X->end){pc=4415589u;goto out_flags;}goto L436065;}
L436070:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4360e8;
L436074:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4360e8;
L436078:steps+=2;
r7=(0u+r7+(r0<<3));
goto L436080;
L436080:steps+=8;
r1=LD(u32,4,(0u+r7),4415616u);
r2=LD(u32,4,(4u+r7),4415618u);
ST(u32,4,(16u+r4),r1,4415621u);
r1=(0u+r7+(r3<<3));
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
ST(u32,4,(20u+r4),r2,4415632u);
if(!zf)goto L43609a;
L436096:steps+=1;
r1=LD(u32,4,(28u+r4),4415638u);
L43609a:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4360d1;
L43609e:steps+=1;
r7=r7;
L4360a0:steps+=10;
r2=LD(u32,4,(0u+r1),4415648u);
ST(u32,4,(0u+r6),r2,4415650u);
r2=LD(u32,4,(4u+r1),4415652u);
ST(u32,4,(4u+r6),r2,4415655u);
r2=r5;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!(sf^of))goto L4360c2;
L4360b7:steps+=3;
r2=(0u+(r3<<3));
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4360cd;
L4360c2:steps+=4;
r1=r3;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(28u+r4),4415686u);
r1=(0u+r2+(r1<<3));
L4360cd:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4415648u;goto out_flags;}goto L4360a0;}
L4360d1:steps+=8;
r1=LD(u32,4,(16u+r4),4415697u);
r2=LD(u32,4,(20u+r4),4415701u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r1,4415713u);
ST(u32,4,(4u+r6),r2,4415715u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=4415616u;goto out_flags;}goto L436080;}
L4360e8:steps+=6;
{u32 x=LD(u32,4,r4,4415720u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4415721u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4415722u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4415723u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4415727u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4360f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4415728u:goto L4360f0;
default:goto out_flags;}
L4360f0:steps+=2;
{u32 x=r1,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=4376784u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f436100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4415744u:goto L436100;
case 4415792u:goto L436130;
case 4415888u:goto L436190;
case 4415895u:goto L436197;
case 4415907u:goto L4361a3;
case 4415931u:goto L4361bb;
case 4415938u:goto L4361c2;
case 4415950u:goto L4361ce;
case 4415974u:goto L4361e6;
case 4415981u:goto L4361ed;
case 4415988u:goto L4361f4;
case 4416000u:goto L436200;
case 4416047u:goto L43622f;
default:goto out_flags;}
L436100:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4415744u);r4=p;}
{u32 x=7152310u,p=r4-4;ST(u32,4,p,x,4415746u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4415751u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4415757u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4415758u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4415759u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4415760u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4415761u);r4=p;}
r0=LD(u32,4,(7721152u),4415762u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4415769u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4415774u);
r7=r1;
r6=LD(u32,4,(36u+r4),4415782u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4415786u);r4=p;}
{u32 t=5262432u,p=r4-4;ST(u32,4,p,4415792u,4415787u);r4=p;pc=t;goto out;}
L436130:steps+=17;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,4415794u);
ST(u32,4,(0u+r6),7315676u,4415798u);
ST(u32,4,(180u+r6),15u,4415804u);
ST(u32,4,(176u+r6),r3,4415814u);
ST(u8,1,(160u+r6),((r3>>0)&255u),4415820u);
ST(u8,1,(28u+r4),1u,4415826u);
ST(u32,4,(200u+r6),r7,4415831u);
ST(u8,1,(148u+r6),((r3>>0)&255u),4415837u);
ST(u32,4,(136u+r6),4294967295u,4415843u);
r0=LD(u32,4,(7786656u),4415853u);
ST(u32,4,(184u+r6),r0,4415858u);
ST(u8,1,(152u+r6),((r3>>0)&255u),4415864u);
ST(u8,1,(153u+r6),((r3>>0)&255u),4415870u);
r1=LD(u32,4,(7786656u),4415876u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4415882u);r4=p;}
{u32 t=5612528u,p=r4-4;ST(u32,4,p,4415888u,4415883u);r4=p;pc=t;goto out;}
L436190:steps+=2;
r7=r0;
{u32 t=5612752u,p=r4-4;ST(u32,4,p,4415895u,4415890u);r4=p;pc=t;goto out;}
L436197:steps+=4;
r2=LD(u32,4,(0u+r7),4415895u);
r0=LD(u32,4,(136u+r2),4415897u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4415907u,4415905u);r4=p;pc=t;goto out;}
L4361a3:steps+=5;
r1=LD(u32,4,(200u+r6),4415907u);
ST(u32,4,(192u+r6),r7,4415913u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4415919u);r4=p;}
r1=LD(u32,4,(7786656u),4415920u);
{u32 t=5612528u,p=r4-4;ST(u32,4,p,4415931u,4415926u);r4=p;pc=t;goto out;}
L4361bb:steps+=2;
r7=r0;
{u32 t=5612592u,p=r4-4;ST(u32,4,p,4415938u,4415933u);r4=p;pc=t;goto out;}
L4361c2:steps+=4;
r2=LD(u32,4,(0u+r7),4415938u);
r0=LD(u32,4,(136u+r2),4415940u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4415950u,4415948u);r4=p;pc=t;goto out;}
L4361ce:steps+=5;
r1=LD(u32,4,(200u+r6),4415950u);
ST(u32,4,(188u+r6),r7,4415956u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4415962u);r4=p;}
r1=LD(u32,4,(7786656u),4415963u);
{u32 t=5612528u,p=r4-4;ST(u32,4,p,4415974u,4415969u);r4=p;pc=t;goto out;}
L4361e6:steps+=2;
r7=r0;
{u32 t=5612592u,p=r4-4;ST(u32,4,p,4415981u,4415976u);r4=p;pc=t;goto out;}
L4361ed:steps+=2;
r0=r7;
{u32 t=5612752u,p=r4-4;ST(u32,4,p,4415988u,4415983u);r4=p;pc=t;goto out;}
L4361f4:steps+=4;
r2=LD(u32,4,(0u+r7),4415988u);
r0=LD(u32,4,(136u+r2),4415990u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4416000u,4415998u);r4=p;pc=t;goto out;}
L436200:steps+=12;
r0=LD(u32,4,(200u+r6),4416000u);
ST(u32,4,(196u+r6),r7,4416006u);
ST(u8,1,(150u+r6),((r3>>0)&255u),4416012u);
ST(u8,1,(151u+r6),((r3>>0)&255u),4416018u);
r1=LD(u32,4,(196u+r0),4416024u);
r2=LD(u32,4,(192u+r0),4416030u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4416036u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4416037u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4416038u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4416039u);r4=p;}
r1=r6;
{u32 t=5263680u,p=r4-4;ST(u32,4,p,4416047u,4416042u);r4=p;pc=t;goto out;}
L43622f:steps+=15;
{u32 x=LD(u32,4,(72u+r6),4416047u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r6),z,4416047u);}
ST(u8,1,(85u+r6),((r3>>0)&255u),4416051u);
ST(u8,1,(90u+r6),1u,4416054u);
ST(u32,4,(140u+r6),r3,4416058u);
ST(u32,4,(144u+r6),42u,4416064u);
ST(u8,1,(64u+r6),1u,4416074u);
r0=r6;
r1=LD(u32,4,(20u+r4),4416080u);
ST(u32,4,(0u+X->fs),r1,4416084u);
{u32 x=LD(u32,4,r4,4416091u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4416092u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4416093u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4416094u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4416098u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f436270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4416112u:goto L436270;
case 4416121u:goto L436279;
case 4416128u:goto L436280;
case 4416134u:goto L436286;
case 4416137u:goto L436289;
default:goto out_flags;}
L436270:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4416112u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4416115u);r4=p;}
{u32 t=4416144u,p=r4-4;ST(u32,4,p,4416121u,4416116u);r4=p;pc=t;goto out;}
L436279:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4416121u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436289;
L436280:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4416128u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4416134u,4416129u);r4=p;pc=t;goto out;}
L436286:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L436289:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4416139u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4416140u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f436290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4416144u:goto L436290;
case 4416205u:goto L4362cd;
case 4416213u:goto L4362d5;
case 4416223u:goto L4362df;
case 4416231u:goto L4362e7;
case 4416241u:goto L4362f1;
case 4416249u:goto L4362f9;
case 4416258u:goto L436302;
case 4416270u:goto L43630e;
case 4416273u:goto L436311;
case 4416307u:goto L436333;
default:goto out_flags;}
L436290:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4416144u);r4=p;}
{u32 x=7065606u,p=r4-4;ST(u32,4,p,x,4416146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4416151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4416157u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4416158u);r4=p;}
r0=LD(u32,4,(7721152u),4416159u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4416166u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4416171u);
r6=LD(u32,4,(24u+r4),4416177u);
ST(u32,4,(0u+r6),7315676u,4416181u);
ST(u32,4,(16u+r4),1u,4416187u);
r1=LD(u32,4,(192u+r6),4416195u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4362d5;
L4362cd:steps+=4;
r0=LD(u32,4,(0u+r1),4416205u);
r2=LD(u32,4,(0u+r0),4416207u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4416209u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4416213u,4416211u);r4=p;pc=t;goto out;}
L4362d5:steps+=3;
r1=LD(u32,4,(196u+r6),4416213u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4362e7;
L4362df:steps+=4;
r0=LD(u32,4,(0u+r1),4416223u);
r2=LD(u32,4,(0u+r0),4416225u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4416227u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4416231u,4416229u);r4=p;pc=t;goto out;}
L4362e7:steps+=3;
r1=LD(u32,4,(188u+r6),4416231u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4362f9;
L4362f1:steps+=4;
r0=LD(u32,4,(0u+r1),4416241u);
r2=LD(u32,4,(0u+r0),4416243u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4416245u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4416249u,4416247u);r4=p;pc=t;goto out;}
L4362f9:steps+=2;
{u32 x=LD(u32,4,(180u+r6),4416249u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L436311;
L436302:steps+=3;
r0=LD(u32,4,(160u+r6),4416258u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4416264u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4416270u,4416265u);r4=p;pc=t;goto out;}
L43630e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L436311:steps+=5;
ST(u32,4,(180u+r6),15u,4416273u);
ST(u32,4,(176u+r6),0u,4416283u);
r1=r6;
ST(u8,1,(160u+r6),0u,4416295u);
{u32 t=5262608u,p=r4-4;ST(u32,4,p,4416307u,4416302u);r4=p;pc=t;goto out;}
L436333:steps+=6;
r1=LD(u32,4,(8u+r4),4416307u);
ST(u32,4,(0u+X->fs),r1,4416311u);
{u32 x=LD(u32,4,r4,4416318u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4416319u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4416323u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f436350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4416336u:goto L436350;
case 4416428u:goto L4363ac;
case 4416441u:goto L4363b9;
case 4416461u:goto L4363cd;
default:goto out_flags;}
L436350:steps+=19;
r0=LD(u32,4,(7786656u),4416336u);
r1=LD(u32,4,(48u+r0),4416341u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(136u+r6),r1,4416347u);
ST(u8,1,(149u+r6),1u,4416353u);
r2=LD(u32,4,(7785712u),4416360u);
r0=LD(u32,4,(40u+r2),4416366u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(140u+r6),r0,4416371u);
ST(u8,1,(150u+r6),0u,4416377u);
ST(u8,1,(151u+r6),0u,4416384u);
r1=LD(u32,4,(7786804u),4416391u);
r2=LD(u32,4,(36u+r1),4416397u);
r1=LD(u32,4,(200u+r6),4416400u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4416408u);r4=p;}
ST(u32,4,(144u+r6),r2,4416410u);
ST(u8,1,(148u+r6),0u,4416416u);
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4416428u,4416423u);r4=p;pc=t;goto out;}
L4363ac:steps+=3;
{u32 x=LD(u8,1,(4u+r4),4416428u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(200u+r6),4416433u);
if(zf)goto L4363cd;
L4363b9:steps+=5;
r0=LD(u32,4,(0u+r1),4416441u);
r2=LD(u32,4,(7786956u),4416443u);
r0=LD(u32,4,(216u+r0),4416449u);
ST(u32,4,(4u+r4),r2,4416455u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L4363cd:steps+=5;
r2=LD(u32,4,(0u+r1),4416461u);
r0=LD(u32,4,(7786076u),4416463u);
r2=LD(u32,4,(216u+r2),4416468u);
ST(u32,4,(4u+r4),r0,4416474u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4363e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4416480u:goto L4363e0;
case 4416525u:goto L43640d;
case 4416538u:goto L43641a;
case 4416558u:goto L43642e;
default:goto out_flags;}
L4363e0:steps+=10;
r1=LD(u32,4,(200u+r6),4416480u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4416486u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4416489u);r4=p;}
ST(u8,1,(148u+r6),((r3>>0)&255u),4416490u);
ST(u8,1,(149u+r6),((r3>>0)&255u),4416496u);
ST(u32,4,(136u+r6),r3,4416502u);
ST(u8,1,(150u+r6),((r3>>0)&255u),4416508u);
ST(u8,1,(151u+r6),((r3>>0)&255u),4416514u);
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4416525u,4416520u);r4=p;pc=t;goto out;}
L43640d:steps+=4;
{u32 x=LD(u8,1,(8u+r4),4416525u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(200u+r6),4416529u);
{u32 x=LD(u32,4,r4,4416535u);r4+=4;r3=x;}
if(zf)goto L43642e;
L43641a:steps+=5;
r0=LD(u32,4,(0u+r1),4416538u);
r2=LD(u32,4,(7786524u),4416540u);
r0=LD(u32,4,(216u+r0),4416546u);
ST(u32,4,(4u+r4),r2,4416552u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L43642e:steps+=5;
r2=LD(u32,4,(0u+r1),4416558u);
r0=LD(u32,4,(7785688u),4416560u);
r2=LD(u32,4,(216u+r2),4416565u);
ST(u32,4,(4u+r4),r0,4416571u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f436450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4416592u:goto L436450;
case 4416609u:goto L436461;
case 4416623u:goto L43646f;
case 4416641u:goto L436481;
case 4416645u:goto L436485;
case 4416653u:goto L43648d;
case 4416661u:goto L436495;
case 4416669u:goto L43649d;
case 4416677u:goto L4364a5;
case 4416696u:goto L4364b8;
case 4416710u:goto L4364c6;
case 4416725u:goto L4364d5;
case 4416729u:goto L4364d9;
case 4416756u:goto L4364f4;
case 4416763u:goto L4364fb;
case 4416771u:goto L436503;
case 4416781u:goto L43650d;
case 4416794u:goto L43651a;
case 4416806u:goto L436526;
case 4416822u:goto L436536;
case 4416830u:goto L43653e;
case 4416845u:goto L43654d;
case 4416853u:goto L436555;
case 4416871u:goto L436567;
case 4416890u:goto L43657a;
case 4416898u:goto L436582;
case 4416913u:goto L436591;
case 4416917u:goto L436595;
case 4416944u:goto L4365b0;
case 4416951u:goto L4365b7;
case 4416961u:goto L4365c1;
case 4416970u:goto L4365ca;
case 4416978u:goto L4365d2;
case 4416999u:goto L4365e7;
case 4417023u:goto L4365ff;
case 4417045u:goto L436615;
case 4417061u:goto L436625;
default:goto out_flags;}
L436450:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4416592u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4416598u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4416599u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4416600u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4416601u);r4=p;}
r6=r1;
{u32 t=5264032u,p=r4-4;ST(u32,4,p,4416609u,4416604u);r4=p;pc=t;goto out;}
L436461:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(150u+r6),4416611u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436625;
L43646f:steps+=3;
{u32 x=LD(u8,1,(149u+r6),4416623u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(136u+r6),4416629u);
if(zf)goto L43653e;
L436481:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4364c6;
L436485:steps+=2;
{u32 x=LD(u32,4,(140u+r6),4416645u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4364c6;
L43648d:steps+=2;
{u32 x=LD(u8,1,(148u+r6),4416653u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4364c6;
L436495:steps+=2;
{u32 x=LD(u8,1,(152u+r6),4416661u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4364a5;
L43649d:steps+=2;
{u32 x=LD(u8,1,(153u+r6),4416669u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4364c6;
L4364a5:steps+=4;
r0=LD(u32,4,(200u+r6),4416677u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4416683u);r4=p;}
ST(u8,1,(150u+r6),1u,4416684u);
{u32 t=4467136u,p=r4-4;ST(u32,4,p,4416696u,4416691u);r4=p;pc=t;goto out;}
L4364b8:steps+=8;
ST(u8,1,(152u+r6),((r3>>0)&255u),4416696u);
{u32 x=LD(u32,4,r4,4416702u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4416703u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4416704u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4416705u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4416708u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4416709u);r4+=4;goto out;}
L4364c6:steps+=6;
r0=LD(u32,4,(40u+r6),4416710u);
r2=(u32)((i32)r0>>31);
r7=5u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4416719u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4416719u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4364fb;
L4364d5:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4364fb;
L4364d9:steps+=9;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(136u+r6),r1,4416732u);
r2=LD(u32,4,(7786656u),4416738u);
r0=LD(u32,4,(48u+r2),4416744u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4364fb;
L4364f4:steps+=1;
ST(u8,1,(151u+r6),1u,4416756u);
L4364fb:steps+=2;
{u32 x=LD(u8,1,(151u+r6),4416763u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436526;
L436503:steps+=3;
r0=LD(u32,4,(140u+r6),4416771u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L436526;
L43650d:steps+=4;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r6),r0,4416786u);
if((sf^of))goto L436526;
L43651a:steps+=2;
ST(u8,1,(151u+r6),((r3>>0)&255u),4416794u);
ST(u32,4,(140u+r6),r3,4416800u);
L436526:steps+=5;
r2=LD(u32,4,(0u+r6),4416806u);
r0=LD(u32,4,(68u+r2),4416808u);
{u32 x=LD(u32,4,(144u+r6),4416811u),y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r6),z,4416811u);}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4416822u,4416820u);r4=p;pc=t;goto out;}
L436536:steps+=7;
{u32 x=LD(u32,4,r4,4416822u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4416823u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4416824u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4416825u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4416828u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4416829u);r4+=4;goto out;}
L43653e:steps+=5;
r0=LD(u32,4,(7786656u),4416830u);
r7=LD(u32,4,(48u+r0),4416835u);
r2=(4294967295u+r7);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436582;
L43654d:steps+=2;
{u32 x=LD(u8,1,(148u+r6),4416845u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436582;
L436555:steps+=5;
r0=LD(u32,4,(7785712u),4416853u);
r2=LD(u32,4,(40u+r0),4416858u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(140u+r6),4416863u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436582;
L436567:steps+=4;
r0=LD(u32,4,(200u+r6),4416871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4416877u);r4=p;}
ST(u8,1,(150u+r6),1u,4416878u);
{u32 t=4467136u,p=r4-4;ST(u32,4,p,4416890u,4416885u);r4=p;pc=t;goto out;}
L43657a:steps+=7;
{u32 x=LD(u32,4,r4,4416890u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4416891u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4416892u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4416893u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4416896u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4416897u);r4+=4;goto out;}
L436582:steps+=6;
r0=LD(u32,4,(40u+r6),4416898u);
r2=(u32)((i32)r0>>31);
r5=5u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4416907u;if(X->exec(X->cpu,21,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4416907u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4365ca;
L436591:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4365ca;
L436595:steps+=9;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(136u+r6),r1,4416920u);
r2=LD(u32,4,(7786656u),4416926u);
r0=LD(u32,4,(48u+r2),4416932u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4365b7;
L4365b0:steps+=1;
ST(u8,1,(151u+r6),1u,4416944u);
L4365b7:steps+=3;
r0=LD(u32,4,(7786656u),4416951u);
{u32 x=r1,y=(LD(u32,4,(48u+r0),4416956u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4365ca;
L4365c1:steps+=2;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(136u+r6),r1,4416964u);
L4365ca:steps+=2;
{u32 x=LD(u8,1,(151u+r6),4416970u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436615;
L4365d2:steps+=6;
r1=LD(u32,4,(7785712u),4416978u);
r2=LD(u32,4,(40u+r1),4416984u);
r0=LD(u32,4,(140u+r6),4416987u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L436615;
L4365e7:steps+=7;
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(140u+r6),r0,4417002u);
r1=LD(u32,4,(7785712u),4417008u);
r2=LD(u32,4,(40u+r1),4417014u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L436615;
L4365ff:steps+=5;
ST(u8,1,(151u+r6),((r3>>0)&255u),4417023u);
r0=LD(u32,4,(7785712u),4417029u);
r1=LD(u32,4,(40u+r0),4417034u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(140u+r6),r1,4417039u);
L436615:steps+=5;
r2=LD(u32,4,(0u+r6),4417045u);
r0=LD(u32,4,(68u+r2),4417047u);
{u32 x=LD(u32,4,(144u+r6),4417050u),y=(4294967287u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r6),z,4417050u);}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4417061u,4417059u);r4=p;pc=t;goto out;}
L436625:steps+=7;
{u32 x=LD(u32,4,r4,4417061u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4417062u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4417063u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4417064u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4417067u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4417068u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f436630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4417072u:goto L436630;
case 4417095u:goto L436647;
case 4417105u:goto L436651;
case 4417114u:goto L43665a;
case 4417118u:goto L43665e;
case 4417137u:goto L436671;
case 4417144u:goto L436678;
case 4417156u:goto L436684;
case 4417165u:goto L43668d;
case 4417177u:goto L436699;
case 4417196u:goto L4366ac;
case 4417218u:goto L4366c2;
case 4417261u:goto L4366ed;
case 4417293u:goto L43670d;
case 4417343u:goto L43673f;
case 4417356u:goto L43674c;
case 4417369u:goto L436759;
case 4417382u:goto L436766;
case 4417395u:goto L436773;
case 4417446u:goto L4367a6;
case 4417459u:goto L4367b3;
case 4417471u:goto L4367bf;
case 4417508u:goto L4367e4;
case 4417524u:goto L4367f4;
case 4417553u:goto L436811;
default:goto out_flags;}
L436630:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4417072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4417081u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4417082u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(148u+r6),4417085u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4417092u);r4=p;}
if(!zf)goto L436678;
L436647:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(149u+r6),4417095u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43665e;
L436651:steps+=2;
{u32 x=LD(u32,4,(136u+r6),4417105u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436671;
L43665a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436678;
L43665e:steps+=5;
r0=LD(u32,4,(7786656u),4417118u);
r1=LD(u32,4,(48u+r0),4417123u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(136u+r6),4417129u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436678;
L436671:steps+=1;
ST(u8,1,(148u+r6),1u,4417137u);
L436678:steps+=3;
{u32 x=LD(u8,1,(150u+r6),4417144u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),4417151u);
if(zf)goto L4366ac;
L436684:steps+=2;
{u32 x=LD(u8,1,(149u+r6),4417156u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4366ac;
L43668d:steps+=3;
r0=7894496u;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4417177u,4417172u);r4=p;pc=t;goto out;}
L436699:steps+=8;
r2=LD(u32,4,(60u+r6),4417177u);
r0=LD(u32,4,(56u+r6),4417180u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4417183u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4417184u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4417185u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4417187u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4417196u,4417191u);r4=p;pc=t;goto out;}
L4366ac:steps+=6;
r0=LD(u32,4,(136u+r6),4417196u);
r1=LD(u32,4,(184u+r6),4417202u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4417208u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4417210u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4417212u);r4=p;}
{u32 t=5146352u,p=r4-4;ST(u32,4,p,4417218u,4417213u);r4=p;pc=t;goto out;}
L4366c2:steps+=14;
r0=LD(u32,4,(56u+r6),4417218u);
r1=LD(u32,4,(7786656u),4417221u);
r1=LD(u32,4,(48u+r1),4417227u);
{u32 x=r1,y=(LD(u32,4,(136u+r6),4417230u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4417239u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4417246u);r4=p;}
r0=r1;
r1=LD(u32,4,(188u+r6),4417249u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4417255u);r4=p;}
{u32 t=5146352u,p=r4-4;ST(u32,4,p,4417261u,4417256u);r4=p;pc=t;goto out;}
L4366ed:steps+=11;
r0=LD(u32,4,(60u+r6),4417261u);
r1=LD(u32,4,(192u+r6),4417264u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4417278u);r4=p;}
r0=LD(u32,4,(136u+r6),4417279u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4417285u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4417287u);r4=p;}
{u32 t=5146352u,p=r4-4;ST(u32,4,p,4417293u,4417288u);r4=p;pc=t;goto out;}
L43670d:steps+=18;
r2=LD(u32,4,(7786656u),4417293u);
r1=LD(u32,4,(48u+r2),4417299u);
r0=LD(u32,4,(60u+r6),4417302u);
{u32 x=r1,y=(LD(u32,4,(136u+r6),4417305u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4417316u);r4=p;}
r0=LD(u32,4,(56u+r6),4417317u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4417328u);r4=p;}
r0=r1;
r1=LD(u32,4,(196u+r6),4417331u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4417337u);r4=p;}
{u32 t=5146352u,p=r4-4;ST(u32,4,p,4417343u,4417338u);r4=p;pc=t;goto out;}
L43673f:steps+=2;
{u32 x=LD(u8,1,(152u+r6),4417343u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436811;
L43674c:steps+=2;
{u32 x=LD(u8,1,(149u+r6),4417356u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436811;
L436759:steps+=2;
{u32 x=LD(u32,4,(136u+r6),4417369u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436811;
L436766:steps+=2;
{u32 x=LD(u32,4,(140u+r6),4417382u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436811;
L436773:steps+=10;
r0=200u;
ST(u8,1,(153u+r6),1u,4417400u);
ST(u32,4,(20u+r4),r0,4417407u);
ST(u32,4,(28u+r4),r0,4417411u);
r0=LD(u32,4,(7786584u),4417415u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4417420u);r4=p;}
r3=(20u+r4);
ST(u32,4,(20u+r4),225u,4417425u);
ST(u32,4,(28u+r4),350u,4417433u);
{u32 t=5144992u,p=r4-4;ST(u32,4,p,4417446u,4417441u);r4=p;pc=t;goto out;}
L4367a6:steps+=3;
r1=LD(u32,4,(7785596u),4417446u);
r0=r7;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4417459u,4417454u);r4=p;pc=t;goto out;}
L4367b3:steps+=3;
r0=7894496u;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4417471u,4417466u);r4=p;pc=t;goto out;}
L4367bf:steps+=11;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4417471u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4417473u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4417475u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4417477u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4417479u);r4=p;}
{u32 x=340u,p=r4-4;ST(u32,4,p,x,4417481u);r4=p;}
{u32 x=310u,p=r4-4;ST(u32,4,p,x,4417486u);r4=p;}
{u32 x=225u,p=r4-4;ST(u32,4,p,x,4417491u);r4=p;}
{u32 x=r6,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4417502u);r4=p;}
{u32 t=5146672u,p=r4-4;ST(u32,4,p,4417508u,4417503u);r4=p;pc=t;goto out;}
L4367e4:steps+=3;
r1=LD(u32,4,(7787084u),4417508u);
{u32 x=217u,p=r4-4;ST(u32,4,p,x,4417514u);r4=p;}
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4417524u,4417519u);r4=p;pc=t;goto out;}
L4367f4:steps+=11;
r2=350u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(225u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4417543u);r4=p;}
r3=r1;
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4417553u,4417548u);r4=p;pc=t;goto out;}
L436811:steps+=6;
{u32 x=LD(u32,4,r4,4417553u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4417554u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4417555u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4417558u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4417559u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f436820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4417568u:goto L436820;
case 4417617u:goto L436851;
case 4417738u:goto L4368ca;
case 4417756u:goto L4368dc;
case 4417763u:goto L4368e3;
case 4417777u:goto L4368f1;
case 4417779u:goto L4368f3;
case 4417798u:goto L436906;
case 4417827u:goto L436923;
case 4417893u:goto L436965;
case 4417907u:goto L436973;
case 4417952u:goto L4369a0;
case 4417974u:goto L4369b6;
case 4417995u:goto L4369cb;
case 4418005u:goto L4369d5;
case 4418008u:goto L4369d8;
case 4418022u:goto L4369e6;
case 4418033u:goto L4369f1;
case 4418040u:goto L4369f8;
case 4418093u:goto L436a2d;
case 4418107u:goto L436a3b;
case 4418125u:goto L436a4d;
default:goto out_flags;}
L436820:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4417568u);r4=p;}
{u32 x=7136535u,p=r4-4;ST(u32,4,p,x,4417570u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4417575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4417581u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4417585u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4417586u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4417587u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4417588u);r4=p;}
r0=LD(u32,4,(7721152u),4417589u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4417596u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4417601u);
r6=LD(u32,4,(64u+r4),4417607u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4417611u);r4=p;}
{u32 t=5262432u,p=r4-4;ST(u32,4,p,4417617u,4417612u);r4=p;pc=t;goto out;}
L436851:steps+=20;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(56u+r4),r3,4417619u);
r0=LD(u32,4,(68u+r4),4417623u);
ST(u32,4,(136u+r6),7315980u,4417627u);
ST(u32,4,(140u+r6),7303820u,4417637u);
r5=(136u+r6);
ST(u32,4,(148u+r6),r0,4417653u);
ST(u32,4,(0u+r6),7315996u,4417659u);
ST(u32,4,(0u+r5),7316280u,4417665u);
ST(u32,4,(140u+r6),7316292u,4417672u);
r0=15u;
ST(u32,4,(176u+r6),r0,4417687u);
ST(u32,4,(172u+r6),r3,4417693u);
ST(u8,1,(156u+r6),((r3>>0)&255u),4417699u);
ST(u32,4,(204u+r6),r0,4417705u);
ST(u32,4,(200u+r6),r3,4417711u);
ST(u8,1,(184u+r6),((r3>>0)&255u),4417717u);
{u32 x=260u,p=r4-4;ST(u32,4,p,x,4417723u);r4=p;}
ST(u8,1,(60u+r4),2u,4417728u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4417738u,4417733u);r4=p;pc=t;goto out;}
L4368ca:steps+=6;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(68u+r4),r7,4417743u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(56u+r4),3u,4417749u);
if(zf)goto L4368f1;
L4368dc:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4417756u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4417757u);r4=p;}
{u32 t=5304528u,p=r4-4;ST(u32,4,p,4417763u,4417758u);r4=p;pc=t;goto out;}
L4368e3:steps+=3;
ST(u32,4,(0u+r7),7330700u,4417763u);
ST(u32,4,(256u+r7),r6,4417769u);
goto L4368f3;
L4368f1:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4368f3:steps+=5;
ST(u8,1,(56u+r4),2u,4417779u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4417784u);r4=p;}
r1=r6;
ST(u32,4,(144u+r6),r7,4417787u);
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4417798u,4417793u);r4=p;pc=t;goto out;}
L436906:steps+=9;
r0=LD(u32,4,(148u+r6),4417798u);
r1=LD(u32,4,(196u+r0),4417804u);
r2=LD(u32,4,(192u+r0),4417810u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4417816u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4417817u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4417818u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4417819u);r4=p;}
r1=r6;
{u32 t=5263680u,p=r4-4;ST(u32,4,p,4417827u,4417822u);r4=p;pc=t;goto out;}
L436923:steps+=19;
r7=LD(u32,4,(148u+r6),4417827u);
r0=LD(u32,4,(196u+r7),4417833u);
r1=LD(u32,4,(144u+r6),4417839u);
r5=LD(u32,4,(0u+r1),4417845u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=480u,p=r4-4;ST(u32,4,p,x,4417857u);r4=p;}
{u32 x=640u,p=r4-4;ST(u32,4,p,x,4417862u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4417867u);r4=p;}
r0=LD(u32,4,(192u+r7),4417868u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(320u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4417884u);r4=p;}
r0=LD(u32,4,(160u+r5),4417885u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4417893u,4417891u);r4=p;pc=t;goto out;}
L436965:steps+=5;
r1=LD(u32,4,(144u+r6),4417893u);
r2=LD(u32,4,(0u+r1),4417899u);
r0=LD(u32,4,(124u+r2),4417901u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4417904u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4417907u,4417905u);r4=p;pc=t;goto out;}
L436973:steps+=9;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4417907u);r4=p;}
{u32 x=7315956u,p=r4-4;ST(u32,4,p,x,4417909u);r4=p;}
r1=(28u+r4);
ST(u8,1,(216u+r6),1u,4417918u);
ST(u8,1,(214u+r6),((r3>>0)&255u),4417925u);
ST(u32,4,(52u+r4),15u,4417931u);
ST(u32,4,(48u+r4),r3,4417939u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4417943u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4417952u,4417947u);r4=p;pc=t;goto out;}
L4369a0:steps+=6;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4417956u);r4=p;}
r0=(140u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4417963u);r4=p;}
ST(u8,1,(64u+r4),4u,4417964u);
{u32 t=4846576u,p=r4-4;ST(u32,4,p,4417974u,4417969u);r4=p;pc=t;goto out;}
L4369b6:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(56u+r4),2u,4417977u);
{u32 x=LD(u32,4,(44u+r4),4417982u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(208u+r6),r0,4417987u);
if(cf)goto L4369d8;
L4369cb:steps+=3;
r2=LD(u32,4,(24u+r4),4417995u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4417999u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4418005u,4418000u);r4=p;pc=t;goto out;}
L4369d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4369d8:steps+=4;
r0=LD(u32,4,(208u+r6),4418008u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4418014u);r4=p;}
r1=r6;
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4418022u,4418017u);r4=p;pc=t;goto out;}
L4369e6:steps+=2;
r1=LD(u32,4,(7786988u),4418022u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4418033u,4418028u);r4=p;pc=t;goto out;}
L4369f1:steps+=2;
r7=r0;
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4418040u,4418035u);r4=p;pc=t;goto out;}
L4369f8:steps+=22;
r2=LD(u32,4,(60u+r6),4418040u);
r1=LD(u32,4,(208u+r6),4418043u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4418049u);r4=p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(56u+r6),4418052u);
r5=LD(u32,4,(0u+r1),4418055u);
{u32 x=r2,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4418060u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4418061u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(80u+r4),r0,4418067u);
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(80u+r4),4418076u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(160u+r5),4418084u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4418090u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4418093u,4418091u);r4=p;pc=t;goto out;}
L436a2d:steps+=5;
r1=LD(u32,4,(208u+r6),4418093u);
r2=LD(u32,4,(0u+r1),4418099u);
r0=LD(u32,4,(124u+r2),4418101u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4418104u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4418107u,4418105u);r4=p;pc=t;goto out;}
L436a3b:steps+=5;
r1=LD(u32,4,(208u+r6),4418107u);
r2=LD(u32,4,(0u+r1),4418113u);
r0=LD(u32,4,(148u+r2),4418115u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4418121u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4418125u,4418123u);r4=p;pc=t;goto out;}
L436a4d:steps+=13;
{u32 x=LD(u32,4,(68u+r6),4418125u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r6),z,4418125u);}
ST(u8,1,(213u+r6),((r3>>0)&255u),4418129u);
ST(u8,1,(215u+r6),((r3>>0)&255u),4418135u);
r0=r6;
r1=LD(u32,4,(48u+r4),4418143u);
ST(u32,4,(0u+X->fs),r1,4418147u);
{u32 x=LD(u32,4,r4,4418154u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4418155u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4418156u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4418157u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4418158u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4418162u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f436a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4418176u:goto L436a80;
case 4418184u:goto L436a88;
case 4418191u:goto L436a8f;
case 4418197u:goto L436a95;
case 4418200u:goto L436a98;
default:goto out_flags;}
L436a80:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4418176u);r4=p;}
r6=r1;
{u32 t=4418208u,p=r4-4;ST(u32,4,p,4418184u,4418179u);r4=p;pc=t;goto out;}
L436a88:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4418184u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436a98;
L436a8f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4418191u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4418197u,4418192u);r4=p;pc=t;goto out;}
L436a95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L436a98:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4418202u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4418203u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f436aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4418208u:goto L436aa0;
case 4418293u:goto L436af5;
case 4418302u:goto L436afe;
case 4418314u:goto L436b0a;
case 4418317u:goto L436b0d;
case 4418348u:goto L436b2c;
case 4418360u:goto L436b38;
case 4418363u:goto L436b3b;
case 4418392u:goto L436b58;
default:goto out_flags;}
L436aa0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4418208u);r4=p;}
{u32 x=7065556u,p=r4-4;ST(u32,4,p,x,4418210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4418215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4418221u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4418222u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4418223u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4418224u);r4=p;}
r0=LD(u32,4,(7721152u),4418225u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4418232u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4418237u);
r6=r1;
ST(u32,4,(12u+r4),r6,4418245u);
ST(u32,4,(0u+r6),7315996u,4418249u);
ST(u32,4,(136u+r6),7316280u,4418255u);
ST(u32,4,(140u+r6),7316292u,4418265u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4418277u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4418278u);r4=p;}
ST(u32,4,(32u+r4),2u,4418280u);
{u32 t=5252320u,p=r4-4;ST(u32,4,p,4418293u,4418288u);r4=p;pc=t;goto out;}
L436af5:steps+=2;
{u32 x=LD(u32,4,(204u+r6),4418293u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L436b0d;
L436afe:steps+=3;
r0=LD(u32,4,(184u+r6),4418302u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4418308u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4418314u,4418309u);r4=p;pc=t;goto out;}
L436b0a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L436b0d:steps+=5;
ST(u32,4,(204u+r6),15u,4418317u);
ST(u32,4,(200u+r6),r3,4418327u);
ST(u8,1,(184u+r6),((r3>>0)&255u),4418333u);
{u32 x=LD(u32,4,(176u+r6),4418339u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L436b3b;
L436b2c:steps+=3;
r1=LD(u32,4,(156u+r6),4418348u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4418354u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4418360u,4418355u);r4=p;pc=t;goto out;}
L436b38:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L436b3b:steps+=5;
ST(u32,4,(176u+r6),15u,4418363u);
ST(u32,4,(172u+r6),r3,4418373u);
r1=r6;
ST(u8,1,(156u+r6),((r3>>0)&255u),4418381u);
{u32 t=5262608u,p=r4-4;ST(u32,4,p,4418392u,4418387u);r4=p;pc=t;goto out;}
L436b58:steps+=7;
r1=LD(u32,4,(16u+r4),4418392u);
ST(u32,4,(0u+X->fs),r1,4418396u);
{u32 x=LD(u32,4,r4,4418403u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4418404u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4418405u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4418409u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f436b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4418416u:goto L436b70;
default:goto out_flags;}
L436b70:steps+=2;
ST(u8,1,(77u+r1),1u,4418416u);
{pc=LD(u32,4,r4,4418420u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f436b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4418432u:goto L436b80;
case 4418457u:goto L436b99;
case 4418461u:goto L436b9d;
case 4418466u:goto L436ba2;
case 4418481u:goto L436bb1;
default:goto out_flags;}
L436b80:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4418432u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4418433u);r4=p;}
r6=r1;
r1=LD(u32,4,(16u+r4),4418437u);
r0=LD(u32,4,(20u+r1),4418441u);
{u32 x=7315164u,p=r4-4;ST(u32,4,p,x,4418444u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4418449u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4418450u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4418457u,4418452u);r4=p;pc=t;goto out;}
L436b99:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436bb1;
L436b9d:steps+=2;
{u32 x=LD(u8,1,(78u+r6),4418461u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436bb1;
L436ba2:steps+=3;
r0=(4294967160u+r6);
ST(u8,1,(77u+r6),1u,4418472u);
{u32 t=4418496u,p=r4-4;ST(u32,4,p,4418481u,4418476u);r4=p;pc=t;goto out;}
L436bb1:steps+=2;
{u32 x=LD(u32,4,r4,4418481u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4418482u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f436bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4418496u:goto L436bc0;
case 4418523u:goto L436bdb;
case 4418562u:goto L436c02;
case 4418585u:goto L436c19;
case 4418600u:goto L436c28;
case 4418610u:goto L436c32;
case 4418624u:goto L436c40;
case 4418643u:goto L436c53;
case 4418653u:goto L436c5d;
case 4418662u:goto L436c66;
case 4418686u:goto L436c7e;
case 4418697u:goto L436c89;
default:goto out_flags;}
L436bc0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4418496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4418508u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4418509u);r4=p;}
r7=r0;
r0=LD(u32,4,(144u+r7),4418512u);
{u32 t=5306400u,p=r4-4;ST(u32,4,p,4418523u,4418518u);r4=p;pc=t;goto out;}
L436bdb:steps+=7;
r0=LD(u32,4,(144u+r7),4418523u);
ST(u8,1,(213u+r7),1u,4418529u);
ST(u8,1,(204u+r0),0u,4418536u);
r0=LD(u32,4,(148u+r7),4418543u);
{u32 x=LD(u32,4,(68u+r7),4418549u),y=(4294967293u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r7),z,4418549u);}
{u32 x=LD(u32,4,(2344u+r0),4418553u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436c19;
L436c02:steps+=4;
r6=LD(u32,4,(2148u+r0),4418562u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4418568u);r4=p;}
ST(u32,4,(2344u+r0),2u,4418570u);
{u32 t=4416336u,p=r4-4;ST(u32,4,p,4418585u,4418580u);r4=p;pc=t;goto out;}
L436c19:steps+=3;
r6=LD(u32,4,(148u+r7),4418585u);
{u32 x=LD(u8,1,(2473u+r6),4418591u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436c5d;
L436c28:steps+=3;
r0=LD(u32,4,(2060u+r6),4418600u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436c5d;
L436c32:steps+=5;
r1=LD(u32,4,(800u+r6),4418610u);
r2=LD(u32,4,(0u+r1),4418616u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4418618u);r4=p;}
r0=LD(u32,4,(16u+r2),4418619u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4418624u,4418622u);r4=p;pc=t;goto out;}
L436c40:steps+=6;
r2=LD(u32,4,(0u+r6),4418624u);
r0=LD(u32,4,(2060u+r6),4418626u);
r2=LD(u32,4,(136u+r2),4418632u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4418638u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4418643u,4418641u);r4=p;pc=t;goto out;}
L436c53:steps+=1;
ST(u32,4,(2060u+r6),0u,4418643u);
L436c5d:steps+=2;
{u32 x=LD(u32,4,(172u+r7),4418653u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L436c89;
L436c66:steps+=8;
r1=LD(u32,4,(7893980u),4418662u);
r0=LD(u32,4,(0u+r1),4418668u);
r2=LD(u32,4,(32u+r0),4418670u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4418673u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4418675u);r4=p;}
{u32 x=r7,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4418683u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4418686u,4418684u);r4=p;pc=t;goto out;}
L436c7e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4418686u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4418691u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4418697u,4418692u);r4=p;pc=t;goto out;}
L436c89:steps+=5;
{u32 x=LD(u32,4,r4,4418697u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4418698u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4418701u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4418702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f436c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4418704u:goto L436c90;
case 4418736u:goto L436cb0;
case 4418748u:goto L436cbc;
case 4418767u:goto L436ccf;
case 4418780u:goto L436cdc;
case 4418797u:goto L436ced;
case 4418808u:goto L436cf8;
case 4418825u:goto L436d09;
case 4418838u:goto L436d16;
case 4418850u:goto L436d22;
case 4418857u:goto L436d29;
case 4418866u:goto L436d32;
case 4418875u:goto L436d3b;
case 4418895u:goto L436d4f;
case 4418930u:goto L436d72;
case 4418939u:goto L436d7b;
case 4418952u:goto L436d88;
case 4418970u:goto L436d9a;
case 4418977u:goto L436da1;
default:goto out_flags;}
L436c90:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4418704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4418713u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4418714u);r4=p;}
r6=LD(u32,4,(8u+r5),4418715u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4418718u);r4=p;}
r7=r1;
r0=LD(u32,4,(148u+r7),4418721u);
{u32 x=LD(u32,4,(2044u+r0),4418727u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436ccf;
L436cb0:steps+=3;
r0=7894496u;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4418748u,4418743u);r4=p;pc=t;goto out;}
L436cbc:steps+=8;
r1=LD(u32,4,(60u+r7),4418748u);
r2=LD(u32,4,(56u+r7),4418751u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4418754u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4418755u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4418756u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4418758u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4418767u,4418762u);r4=p;pc=t;goto out;}
L436ccf:steps+=2;
{u32 x=LD(u8,1,(212u+r7),4418767u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436da1;
L436cdc:steps+=5;
r3=LD(u32,4,(7787568u),4418780u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4418786u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4418788u);r4=p;}
r0=r6;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4418797u,4418792u);r4=p;pc=t;goto out;}
L436ced:steps+=2;
r1=LD(u32,4,(7786708u),4418797u);
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4418808u,4418803u);r4=p;pc=t;goto out;}
L436cf8:steps+=7;
r2=LD(u32,4,(60u+r7),4418808u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4418813u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4418814u);r4=p;}
r3=r1;
r0=r6;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4418825u,4418820u);r4=p;pc=t;goto out;}
L436d09:steps+=3;
r1=LD(u32,4,(7787264u),4418825u);
r0=r6;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4418838u,4418833u);r4=p;pc=t;goto out;}
L436d16:steps+=3;
r0=7894480u;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4418850u,4418845u);r4=p;pc=t;goto out;}
L436d22:steps+=2;
r0=r6;
{u32 t=5137824u,p=r4-4;ST(u32,4,p,4418857u,4418852u);r4=p;pc=t;goto out;}
L436d29:steps+=3;
r1=r0;
r0=r6;
{u32 t=5137824u,p=r4-4;ST(u32,4,p,4418866u,4418861u);r4=p;pc=t;goto out;}
L436d32:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r1),4418868u);
r2=LD(u32,4,(4u+r0),4418870u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4418875u,4418873u);r4=p;pc=t;goto out;}
L436d3b:steps+=8;
r2=LD(u32,4,(0u+r3),4418875u);
{u32 x=r0,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4418880u);r4=p;}
r0=(180u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4418887u);r4=p;}
r0=LD(u32,4,(28u+r2),4418888u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4418895u,4418893u);r4=p;pc=t;goto out;}
L436d4f:steps+=15;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(56u+r7),4418900u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(15u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4418915u);r4=p;}
r0=(180u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4418922u);r4=p;}
r0=r6;
{u32 t=5142416u,p=r4-4;ST(u32,4,p,4418930u,4418925u);r4=p;pc=t;goto out;}
L436d72:steps+=2;
{u32 x=LD(u8,1,(216u+r7),4418930u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436da1;
L436d7b:steps+=3;
r1=LD(u32,4,(7786972u),4418939u);
r0=r6;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4418952u,4418947u);r4=p;pc=t;goto out;}
L436d88:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4418952u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=255u;
r0=(20u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4418970u,4418965u);r4=p;pc=t;goto out;}
L436d9a:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4418977u,4418972u);r4=p;pc=t;goto out;}
L436da1:steps+=6;
{u32 x=LD(u32,4,r4,4418977u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4418978u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4418979u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4418982u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4418983u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f436db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4418992u:goto L436db0;
case 4419000u:goto L436db8;
case 4419009u:goto L436dc1;
case 4419021u:goto L436dcd;
case 4419036u:goto L436ddc;
case 4419045u:goto L436de5;
case 4419061u:goto L436df5;
case 4419070u:goto L436dfe;
case 4419079u:goto L436e07;
case 4419086u:goto L436e0e;
case 4419088u:goto L436e10;
case 4419097u:goto L436e19;
case 4419106u:goto L436e22;
case 4419131u:goto L436e3b;
default:goto out_flags;}
L436db0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4418992u);r4=p;}
r6=r1;
{u32 t=5264032u,p=r4-4;ST(u32,4,p,4419000u,4418995u);r4=p;pc=t;goto out;}
L436db8:steps+=2;
{u32 x=LD(u8,1,(214u+r6),4419000u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436e3b;
L436dc1:steps+=3;
r1=LD(u32,4,(144u+r6),4419009u);
{u32 x=LD(u8,1,(84u+r1),4419015u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436de5;
L436dcd:steps+=3;
r0=LD(u32,4,(148u+r6),4419021u);
{u32 x=LD(u32,4,(2044u+r0),4419027u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436de5;
L436ddc:steps+=4;
r2=LD(u32,4,(0u+r1),4419036u);
r0=LD(u32,4,(124u+r2),4419038u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4419041u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4419045u,4419043u);r4=p;pc=t;goto out;}
L436de5:steps+=4;
r0=LD(u32,4,(148u+r6),4419045u);
r0=LD(u32,4,(2148u+r0),4419051u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436e19;
L436df5:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4419061u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436e0e;
L436dfe:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4419070u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L436e0e;
L436e07:steps+=2;
r0=1u;
goto L436e10;
L436e0e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L436e10:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436e3b;
L436e19:steps+=2;
{u32 x=LD(u8,1,(215u+r6),4419097u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L436e3b;
L436e22:steps+=6;
r1=LD(u32,4,(208u+r6),4419106u);
ST(u8,1,(215u+r6),1u,4419112u);
r2=LD(u32,4,(0u+r1),4419119u);
r0=LD(u32,4,(148u+r2),4419121u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4419127u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4419131u,4419129u);r4=p;pc=t;goto out;}
L436e3b:steps+=2;
{u32 x=LD(u32,4,r4,4419131u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4419132u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f436e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4419136u:goto L436e40;
case 4419198u:goto L436e7e;
case 4419219u:goto L436e93;
case 4419238u:goto L436ea6;
case 4419249u:goto L436eb1;
case 4419259u:goto L436ebb;
case 4419262u:goto L436ebe;
case 4419285u:goto L436ed5;
case 4419295u:goto L436edf;
case 4419298u:goto L436ee2;
case 4419316u:goto L436ef4;
case 4419326u:goto L436efe;
case 4419329u:goto L436f01;
default:goto out_flags;}
L436e40:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4419136u);r4=p;}
{u32 x=7105144u,p=r4-4;ST(u32,4,p,x,4419138u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4419143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4419149u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4419150u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4419151u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4419152u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4419153u);r4=p;}
r0=LD(u32,4,(7721152u),4419154u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4419161u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4419166u);
r7=r1;
r0=(36u+r4);
ST(u32,4,(28u+r4),2u,4419178u);
r6=LD(u32,4,(144u+r7),4419186u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4419192u);r4=p;}
{u32 t=5306032u,p=r4-4;ST(u32,4,p,4419198u,4419193u);r4=p;pc=t;goto out;}
L436e7e:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4419198u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4419202u);r4=p;}
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4419207u);r4=p;}
r1=(152u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4419219u,4419214u);r4=p;pc=t;goto out;}
L436e93:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4419219u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4419221u);r4=p;}
r2=(100u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4419226u);r4=p;}
r1=(180u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4419238u,4419233u);r4=p;pc=t;goto out;}
L436ea6:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(60u+r4),4419243u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L436ebe;
L436eb1:steps+=3;
r0=LD(u32,4,(40u+r4),4419249u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4419253u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4419259u,4419254u);r4=p;pc=t;goto out;}
L436ebb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L436ebe:steps+=6;
{u32 x=LD(u32,4,(88u+r4),4419262u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(60u+r4),r7,4419271u);
ST(u32,4,(56u+r4),r3,4419275u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4419279u);
if(cf)goto L436ee2;
L436ed5:steps+=3;
r1=LD(u32,4,(68u+r4),4419285u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4419289u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4419295u,4419290u);r4=p;pc=t;goto out;}
L436edf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L436ee2:steps+=5;
{u32 x=LD(u32,4,(116u+r4),4419298u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r7,4419302u);
ST(u32,4,(84u+r4),r3,4419306u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4419310u);
if(cf)goto L436f01;
L436ef4:steps+=3;
r2=LD(u32,4,(96u+r4),4419316u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4419320u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4419326u,4419321u);r4=p;pc=t;goto out;}
L436efe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L436f01:steps+=8;
r1=LD(u32,4,(20u+r4),4419329u);
ST(u32,4,(0u+X->fs),r1,4419333u);
{u32 x=LD(u32,4,r4,4419340u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4419341u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4419342u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4419343u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4419347u);r4+=88;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f436f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4419360u:goto L436f20;
case 4419433u:goto L436f69;
case 4419446u:goto L436f76;
case 4419459u:goto L436f83;
case 4419472u:goto L436f90;
case 4419483u:goto L436f9b;
case 4419491u:goto L436fa3;
case 4419509u:goto L436fb5;
case 4419517u:goto L436fbd;
case 4419529u:goto L436fc9;
case 4419543u:goto L436fd7;
case 4419575u:goto L436ff7;
case 4419601u:goto L437011;
case 4419610u:goto L43701a;
case 4419627u:goto L43702b;
case 4419641u:goto L437039;
case 4419666u:goto L437052;
case 4419694u:goto L43706e;
case 4419701u:goto L437075;
case 4419710u:goto L43707e;
case 4419722u:goto L43708a;
case 4419754u:goto L4370aa;
default:goto out_flags;}
L436f20:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4419360u);r4=p;}
{u32 x=7119051u,p=r4-4;ST(u32,4,p,x,4419362u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4419367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4419373u);r4=p;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4419380u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(140u+r4),r0,4419387u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4419394u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4419395u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4419396u);r4=p;}
r0=LD(u32,4,(7721152u),4419397u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4419404u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,4419412u);
r3=r1;
{u32 x=LD(u8,1,(214u+r3),4419420u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43708a;
L436f69:steps+=2;
{u32 x=LD(u8,1,(216u+r3),4419433u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43708a;
L436f76:steps+=2;
{u32 x=LD(u8,1,(213u+r3),4419446u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43708a;
L436f83:steps+=2;
{u32 x=LD(u8,1,(212u+r3),4419459u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43708a;
L436f90:steps+=2;
r1=LD(u32,4,(148u+r3),4419472u);
{u32 t=4478688u,p=r4-4;ST(u32,4,p,4419483u,4419478u);r4=p;pc=t;goto out;}
L436f9b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43708a;
L436fa3:steps+=5;
r1=LD(u32,4,(148u+r3),4419491u);
r0=LD(u32,4,(0u+r1),4419497u);
r2=LD(u32,4,(292u+r0),4419499u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4419505u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4419509u,4419507u);r4=p;pc=t;goto out;}
L436fb5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43708a;
L436fbd:steps+=2;
{u32 x=LD(u8,1,(213u+r3),4419517u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43708a;
L436fc9:steps+=3;
{u32 x=7315964u,p=r4-4;ST(u32,4,p,x,4419529u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4419543u,4419538u);r4=p;pc=t;goto out;}
L436fd7:steps+=7;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4419547u);r4=p;}
r1=(104u+r4);
ST(u32,4,(172u+r4),0u,4419552u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4419563u);r4=p;}
r1=LD(u32,4,(144u+r3),4419564u);
{u32 t=5306768u,p=r4-4;ST(u32,4,p,4419575u,4419570u);r4=p;pc=t;goto out;}
L436ff7:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4419575u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(132u+r4);
r2=r0;
ST(u8,1,(172u+r4),1u,4419588u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4419601u,4419596u);r4=p;pc=t;goto out;}
L437011:steps+=2;
r1=(100u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4419610u,4419605u);r4=p;pc=t;goto out;}
L43701a:steps+=3;
r1=(44u+r4);
ST(u8,1,(168u+r4),4u,4419614u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4419627u,4419622u);r4=p;pc=t;goto out;}
L43702b:steps+=3;
{u32 x=7315964u,p=r4-4;ST(u32,4,p,x,4419627u);r4=p;}
r1=(20u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4419641u,4419636u);r4=p;pc=t;goto out;}
L437039:steps+=6;
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4419643u);r4=p;}
r7=7315972u;
r6=(76u+r4);
ST(u8,1,(172u+r4),5u,4419653u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4419666u,4419661u);r4=p;pc=t;goto out;}
L437052:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4419669u);r4=p;}
ST(u8,1,(172u+r4),6u,4419670u);
r0=LD(u32,4,(144u+r3),4419678u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4419684u);r4=p;}
r1=(24u+r4);
{u32 t=5306528u,p=r4-4;ST(u32,4,p,4419694u,4419689u);r4=p;pc=t;goto out;}
L43706e:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4419701u,4419696u);r4=p;pc=t;goto out;}
L437075:steps+=2;
r1=(16u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4419710u,4419705u);r4=p;pc=t;goto out;}
L43707e:steps+=2;
r1=(128u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4419722u,4419717u);r4=p;pc=t;goto out;}
L43708a:steps+=9;
r1=LD(u32,4,(160u+r4),4419722u);
ST(u32,4,(0u+X->fs),r1,4419729u);
{u32 x=LD(u32,4,r4,4419736u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4419737u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4419738u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4419739u);r4+=4;r3=x;}
r1=LD(u32,4,(140u+r4),4419740u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4419754u,4419749u);r4=p;pc=t;goto out;}
L4370aa:steps+=2;
{u32 x=r4,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4419760u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4370c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4419776u:goto L4370c0;
default:goto out_flags;}
L4370c0:steps+=4;
r1=LD(u32,4,(144u+r0),4419776u);
ST(u8,1,(214u+r0),1u,4419782u);
ST(u32,4,(136u+r1),2u,4419789u);
{pc=4418496u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4370e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4419808u:goto L4370e0;
case 4419818u:goto L4370ea;
case 4419846u:goto L437106;
case 4419868u:goto L43711c;
default:goto out_flags;}
L4370e0:steps+=4;
{u32 x=LD(u32,4,(4u+r4),4419808u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4419813u);r4=p;}
r6=r1;
if(!zf)goto L43711c;
L4370ea:steps+=5;
r0=LD(u32,4,(4u+r6),4419818u);
ST(u8,1,(74u+r6),1u,4419821u);
ST(u32,4,(136u+r0),2u,4419825u);
r0=(4294967156u+r6);
{u32 t=4418496u,p=r4-4;ST(u32,4,p,4419846u,4419841u);r4=p;pc=t;goto out;}
L437106:steps+=6;
r1=LD(u32,4,(68u+r6),4419846u);
r2=LD(u32,4,(0u+r1),4419849u);
{u32 x=LD(u32,4,r4,4419851u);r4+=4;r6=x;}
ST(u32,4,(4u+r4),1u,4419852u);
r0=LD(u32,4,(148u+r2),4419860u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L43711c:steps+=2;
{u32 x=LD(u32,4,r4,4419868u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4419869u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f437120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4419872u:goto L437120;
case 4419923u:goto L437153;
case 4420135u:goto L437227;
case 4420151u:goto L437237;
case 4420157u:goto L43723d;
case 4420159u:goto L43723f;
case 4420161u:goto L437241;
case 4420180u:goto L437254;
default:goto out_flags;}
L437120:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4419872u);r4=p;}
{u32 x=7207713u,p=r4-4;ST(u32,4,p,x,4419874u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4419879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4419885u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4419886u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4419887u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4419888u);r4=p;}
r0=LD(u32,4,(7721152u),4419889u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4419896u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4419901u);
r6=LD(u32,4,(32u+r4),4419907u);
r0=LD(u32,4,(36u+r4),4419911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4419915u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4419916u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4419917u);r4=p;}
{u32 t=5293104u,p=r4-4;ST(u32,4,p,4419923u,4419918u);r4=p;pc=t;goto out;}
L437153:steps+=33;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,4419925u);
ST(u32,4,(288u+r6),7311460u,4419929u);
ST(u32,4,(0u+r6),7316340u,4419939u);
ST(u32,4,(288u+r6),7316636u,4419945u);
ST(u32,4,(328u+r6),r3,4419955u);
ST(u32,4,(332u+r6),r3,4419961u);
ST(u32,4,(336u+r6),r3,4419967u);
ST(u32,4,(340u+r6),r3,4419973u);
ST(u32,4,(372u+r6),15u,4419979u);
ST(u32,4,(368u+r6),r3,4419989u);
ST(u8,1,(352u+r6),((r3>>0)&255u),4419995u);
ST(u8,1,(24u+r4),1u,4420001u);
ST(u32,4,(404u+r6),r3,4420006u);
ST(u32,4,(408u+r6),r3,4420012u);
ST(u32,4,(412u+r6),r3,4420018u);
ST(u32,4,(416u+r6),r3,4420024u);
{u32 x=308u,p=r4-4;ST(u32,4,p,x,4420030u);r4=p;}
ST(u32,4,(292u+r6),255u,4420035u);
ST(u32,4,(392u+r6),27u,4420045u);
ST(u32,4,(388u+r6),1u,4420055u);
ST(u8,1,(381u+r6),((r3>>0)&255u),4420065u);
ST(u8,1,(382u+r6),((r3>>0)&255u),4420071u);
ST(u8,1,(383u+r6),((r3>>0)&255u),4420077u);
ST(u8,1,(384u+r6),((r3>>0)&255u),4420083u);
ST(u8,1,(380u+r6),((r3>>0)&255u),4420089u);
ST(u8,1,(400u+r6),1u,4420095u);
ST(u8,1,(299u+r6),((r3>>0)&255u),4420102u);
ST(u8,1,(300u+r6),((r3>>0)&255u),4420108u);
ST(u8,1,(124u+r6),1u,4420114u);
ST(u8,1,(296u+r6),((r3>>0)&255u),4420118u);
ST(u8,1,(297u+r6),((r3>>0)&255u),4420124u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4420135u,4420130u);r4=p;pc=t;goto out;}
L437227:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r4),r0,4420138u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),2u,4420144u);
if(zf)goto L43723f;
L437237:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4420151u);r4=p;}
{u32 t=4767632u,p=r4-4;ST(u32,4,p,4420157u,4420152u);r4=p;pc=t;goto out;}
L43723d:steps+=1;
goto L437241;
L43723f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L437241:steps+=5;
ST(u8,1,(24u+r4),1u,4420161u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4420166u);r4=p;}
r1=r6;
ST(u32,4,(396u+r6),r0,4420169u);
{u32 t=5252528u,p=r4-4;ST(u32,4,p,4420180u,4420175u);r4=p;pc=t;goto out;}
L437254:steps+=20;
ST(u32,4,(344u+r6),r3,4420180u);
ST(u8,1,(301u+r6),1u,4420186u);
ST(u8,1,(385u+r6),((r3>>0)&255u),4420193u);
ST(u32,4,(324u+r6),r3,4420199u);
ST(u32,4,(320u+r6),r3,4420205u);
ST(u32,4,(420u+r6),r3,4420211u);
ST(u32,4,(376u+r6),r3,4420217u);
ST(u8,1,(298u+r6),((r3>>0)&255u),4420223u);
ST(u32,4,(308u+r6),r3,4420229u);
ST(u32,4,(312u+r6),r3,4420235u);
ST(u32,4,(304u+r6),r3,4420241u);
ST(u32,4,(316u+r6),r3,4420247u);
r0=r6;
r1=LD(u32,4,(16u+r4),4420255u);
ST(u32,4,(0u+X->fs),r1,4420259u);
{u32 x=LD(u32,4,r4,4420266u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4420267u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4420268u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4420272u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4372c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4420288u:goto L4372c0;
case 4420296u:goto L4372c8;
case 4420303u:goto L4372cf;
case 4420309u:goto L4372d5;
case 4420312u:goto L4372d8;
default:goto out_flags;}
L4372c0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4420288u);r4=p;}
r6=r1;
{u32 t=4420320u,p=r4-4;ST(u32,4,p,4420296u,4420291u);r4=p;pc=t;goto out;}
L4372c8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4420296u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4372d8;
L4372cf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4420303u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4420309u,4420304u);r4=p;pc=t;goto out;}
L4372d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4372d8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4420314u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4420315u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4372e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4420320u:goto L4372e0;
case 4420393u:goto L437329;
case 4420403u:goto L437333;
case 4420411u:goto L43733b;
case 4420420u:goto L437344;
case 4420432u:goto L437350;
case 4420435u:goto L437353;
case 4420477u:goto L43737d;
default:goto out_flags;}
L4372e0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4420320u);r4=p;}
{u32 x=7065478u,p=r4-4;ST(u32,4,p,x,4420322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4420327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4420333u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4420334u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4420335u);r4=p;}
r0=LD(u32,4,(7721152u),4420336u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4420343u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4420348u);
r6=r1;
ST(u32,4,(8u+r4),r6,4420356u);
ST(u32,4,(0u+r6),7316340u,4420360u);
ST(u32,4,(288u+r6),7316636u,4420366u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4420376u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4420378u);r4=p;}
ST(u32,4,(28u+r4),1u,4420380u);
{u32 t=5252320u,p=r4-4;ST(u32,4,p,4420393u,4420388u);r4=p;pc=t;goto out;}
L437329:steps+=3;
r1=LD(u32,4,(344u+r6),4420393u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43733b;
L437333:steps+=4;
r0=LD(u32,4,(0u+r1),4420403u);
r2=LD(u32,4,(0u+r0),4420405u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4420407u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4420411u,4420409u);r4=p;pc=t;goto out;}
L43733b:steps+=2;
{u32 x=LD(u32,4,(372u+r6),4420411u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L437353;
L437344:steps+=3;
r0=LD(u32,4,(352u+r6),4420420u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4420426u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4420432u,4420427u);r4=p;pc=t;goto out;}
L437350:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L437353:steps+=6;
ST(u32,4,(372u+r6),15u,4420435u);
ST(u32,4,(368u+r6),0u,4420445u);
r1=r6;
ST(u8,1,(352u+r6),0u,4420457u);
ST(u32,4,(20u+r4),4294967295u,4420464u);
{u32 t=5293424u,p=r4-4;ST(u32,4,p,4420477u,4420472u);r4=p;pc=t;goto out;}
L43737d:steps+=6;
r1=LD(u32,4,(12u+r4),4420477u);
ST(u32,4,(0u+X->fs),r1,4420481u);
{u32 x=LD(u32,4,r4,4420488u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4420489u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4420493u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f437390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4420496u:goto L437390;
case 4420504u:goto L437398;
case 4420539u:goto L4373bb;
case 4420555u:goto L4373cb;
case 4420559u:goto L4373cf;
case 4420575u:goto L4373df;
default:goto out_flags;}
L437390:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4420496u);r4=p;}
r6=r1;
{u32 t=5295456u,p=r4-4;ST(u32,4,p,4420504u,4420499u);r4=p;pc=t;goto out;}
L437398:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(381u+r6),4420504u)))<<0)&255u);
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(400u+r6),4420524u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(292u+r6),r0,4420531u);
if(zf)goto L4373df;
L4373bb:steps+=4;
r1=LD(u32,4,(396u+r6),4420539u);
r2=LD(u32,4,(0u+r1),4420545u);
r0=LD(u32,4,(500u+r2),4420547u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4420555u,4420553u);r4=p;pc=t;goto out;}
L4373cb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4373df;
L4373cf:steps+=4;
r1=LD(u32,4,(396u+r6),4420559u);
r2=LD(u32,4,(0u+r1),4420565u);
r0=LD(u32,4,(400u+r2),4420567u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4420575u,4420573u);r4=p;pc=t;goto out;}
L4373df:steps+=6;
r2=LD(u32,4,(0u+r6),4420575u);
r0=LD(u32,4,(68u+r2),4420577u);
ST(u8,1,(296u+r6),0u,4420580u);
r1=r6;
{u32 x=LD(u32,4,r4,4420589u);r4+=4;r6=x;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4373f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4420592u:goto L4373f0;
case 4420600u:goto L4373f8;
case 4420642u:goto L437422;
case 4420646u:goto L437426;
case 4420662u:goto L437436;
default:goto out_flags;}
L4373f0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4420592u);r4=p;}
r6=r1;
{u32 t=5295632u,p=r4-4;ST(u32,4,p,4420600u,4420595u);r4=p;pc=t;goto out;}
L4373f8:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(382u+r6),4420600u)))<<0)&255u);
r1=LD(u32,4,(396u+r6),4420606u);
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(292u+r6),r0,4420626u);
r2=LD(u32,4,(0u+r1),4420632u);
r0=LD(u32,4,(500u+r2),4420634u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4420642u,4420640u);r4=p;pc=t;goto out;}
L437422:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L437436;
L437426:steps+=4;
r1=LD(u32,4,(396u+r6),4420646u);
r2=LD(u32,4,(0u+r1),4420652u);
r0=LD(u32,4,(396u+r2),4420654u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4420662u,4420660u);r4=p;pc=t;goto out;}
L437436:steps+=5;
r2=LD(u32,4,(0u+r6),4420662u);
r0=LD(u32,4,(68u+r2),4420664u);
r1=r6;
{u32 x=LD(u32,4,r4,4420669u);r4+=4;r6=x;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f437440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4420672u:goto L437440;
case 4420697u:goto L437459;
case 4420732u:goto L43747c;
default:goto out_flags;}
L437440:steps+=10;
r0=LD(u32,4,(12u+r4),4420672u);
r2=LD(u32,4,(4u+r4),4420676u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4420680u);r4=p;}
r6=r1;
r1=LD(u32,4,(12u+r4),4420683u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4420687u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4420688u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4420689u);r4=p;}
r1=r6;
{u32 t=5264176u,p=r4-4;ST(u32,4,p,4420697u,4420692u);r4=p;pc=t;goto out;}
L437459:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(383u+r6),4420697u)))<<0)&255u);
r2=LD(u32,4,(0u+r6),4420703u);
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=r6;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(292u+r6),r0,4420721u);
r0=LD(u32,4,(68u+r2),4420727u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4420732u,4420730u);r4=p;pc=t;goto out;}
L43747c:steps+=2;
{u32 x=LD(u32,4,r4,4420732u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4420733u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f437480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4420736u:goto L437480;
case 4420768u:goto L4374a0;
case 4420775u:goto L4374a7;
case 4420782u:goto L4374ae;
case 4420800u:goto L4374c0;
case 4420815u:goto L4374cf;
case 4420829u:goto L4374dd;
case 4420850u:goto L4374f2;
case 4420860u:goto L4374fc;
default:goto out_flags;}
L437480:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(384u+r1),4420736u)))<<0)&255u);
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(89u+r1),4420756u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(292u+r1),r0,4420760u);
if(zf)goto L4374a7;
L4374a0:steps+=1;
ST(u8,1,(296u+r1),1u,4420768u);
L4374a7:steps+=3;
r2=LD(u32,4,(0u+r1),4420775u);
r0=LD(u32,4,(68u+r2),4420777u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4420782u,4420780u);r4=p;pc=t;goto out;}
L4374ae:steps+=1;
{pc=LD(u32,4,r4,4420782u);r4+=12;goto out;}
L4374c0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4420800u);r4=p;}
r6=LD(u32,4,(292u+r1),4420801u);
{u32 x=r6,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4374fc;
L4374cf:steps+=5;
r0=LD(u32,4,(40u+r1),4420815u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4420819u;if(X->exec(X->cpu,21,66322884985220ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4420819u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4374fc;
L4374dd:steps+=5;
r0=LD(u32,4,(392u+r1),4420829u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(292u+r1),r0,4420842u);
if(((sf^of)|zf))goto L4374fc;
L4374f2:steps+=1;
ST(u32,4,(292u+r1),255u,4420850u);
L4374fc:steps+=2;
{u32 x=LD(u32,4,r4,4420860u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4420861u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f437500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4420864u:goto L437500;
case 4420872u:goto L437508;
case 4420881u:goto L437511;
case 4420891u:goto L43751b;
case 4420900u:goto L437524;
case 4420913u:goto L437531;
case 4420922u:goto L43753a;
case 4420928u:goto L437540;
case 4420937u:goto L437549;
case 4420947u:goto L437553;
case 4420954u:goto L43755a;
case 4420963u:goto L437563;
case 4420972u:goto L43756c;
case 4420978u:goto L437572;
case 4420984u:goto L437578;
case 4421012u:goto L437594;
case 4421016u:goto L437598;
case 4421026u:goto L4375a2;
case 4421030u:goto L4375a6;
case 4421044u:goto L4375b4;
case 4421051u:goto L4375bb;
case 4421056u:goto L4375c0;
case 4421061u:goto L4375c5;
case 4421069u:goto L4375cd;
case 4421077u:goto L4375d5;
case 4421085u:goto L4375dd;
case 4421089u:goto L4375e1;
case 4421094u:goto L4375e6;
case 4421102u:goto L4375ee;
case 4421110u:goto L4375f6;
case 4421114u:goto L4375fa;
case 4421119u:goto L4375ff;
case 4421127u:goto L437607;
case 4421135u:goto L43760f;
case 4421139u:goto L437613;
case 4421148u:goto L43761c;
case 4421156u:goto L437624;
case 4421160u:goto L437628;
case 4421169u:goto L437631;
case 4421177u:goto L437639;
default:goto out_flags;}
L437500:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4420864u);r4=p;}
r6=r1;
{u32 t=5296000u,p=r4-4;ST(u32,4,p,4420872u,4420867u);r4=p;pc=t;goto out;}
L437508:steps+=2;
{u32 x=LD(u8,1,(301u+r6),4420872u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43753a;
L437511:steps+=3;
r1=LD(u32,4,(344u+r6),4420881u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43753a;
L43751b:steps+=2;
{u32 x=LD(u8,1,(356u+r1),4420891u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43753a;
L437524:steps+=6;
r0=LD(u32,4,(0u+r1),4420900u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4420902u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4420902u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(96u+r0),4420904u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4420907u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4420908u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4420908u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4420913u,4420911u);r4=p;pc=t;goto out;}
L437531:steps+=4;
r0=LD(u32,4,(0u+r6),4420913u);
r2=LD(u32,4,(76u+r0),4420915u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4420922u,4420920u);r4=p;pc=t;goto out;}
L43753a:steps+=2;
{u32 x=LD(u8,1,(89u+r6),4420922u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43755a;
L437540:steps+=2;
{u32 x=LD(u8,1,(382u+r6),4420928u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437563;
L437549:steps+=3;
r0=LD(u32,4,(292u+r6),4420937u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L437563;
L437553:steps+=2;
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L437563;
L43755a:steps+=4;
r0=LD(u32,4,(0u+r6),4420954u);
r2=LD(u32,4,(76u+r0),4420956u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4420963u,4420961u);r4=p;pc=t;goto out;}
L437563:steps+=2;
{u32 x=LD(u8,1,(298u+r6),4420963u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4375b4;
L43756c:steps+=2;
{u32 x=LD(u8,1,(89u+r6),4420972u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4375b4;
L437572:steps+=2;
{u32 x=LD(u8,1,(88u+r6),4420978u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4375b4;
L437578:steps+=6;
r0=LD(u32,4,(316u+r6),4420984u);
{u32 x=LD(u32,4,(304u+r6),4420990u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(304u+r6),z,4420990u);}
r1=LD(u32,4,(304u+r6),4420996u);
r2=LD(u32,4,(308u+r6),4421002u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L437598;
L437594:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4375a6;
L437598:steps+=3;
r2=LD(u32,4,(312u+r6),4421016u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4375b4;
L4375a2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4375b4;
L4375a6:steps+=3;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(316u+r6),r0,4421032u);
ST(u32,4,(304u+r6),r2,4421038u);
L4375b4:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(86u+r6),4421044u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437613;
L4375bb:steps+=2;
{u32 x=LD(u8,1,(89u+r6),4421051u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4375dd;
L4375c0:steps+=2;
{u32 x=LD(u8,1,(88u+r6),4421056u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4375dd;
L4375c5:steps+=2;
{u32 x=LD(u8,1,(381u+r6),4421061u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4375d5;
L4375cd:steps+=2;
{u32 x=LD(u8,1,(384u+r6),4421069u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4375dd;
L4375d5:steps+=3;
r1=r6;
{u32 x=LD(u32,4,r4,4421079u);r4+=4;r6=x;}
{pc=4420800u;goto out_flags;}
L4375dd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437613;
L4375e1:steps+=2;
{u32 x=LD(u8,1,(88u+r6),4421089u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4375f6;
L4375e6:steps+=2;
{u32 x=LD(u8,1,(383u+r6),4421094u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4375f6;
L4375ee:steps+=3;
r1=r6;
{u32 x=LD(u32,4,r4,4421104u);r4+=4;r6=x;}
{pc=4420800u;goto out_flags;}
L4375f6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437613;
L4375fa:steps+=2;
{u32 x=LD(u8,1,(89u+r6),4421114u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43760f;
L4375ff:steps+=2;
{u32 x=LD(u8,1,(382u+r6),4421119u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43760f;
L437607:steps+=3;
r1=r6;
{u32 x=LD(u32,4,r4,4421129u);r4+=4;r6=x;}
{pc=4420800u;goto out_flags;}
L43760f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437628;
L437613:steps+=2;
{u32 x=LD(u8,1,(380u+r6),4421139u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437624;
L43761c:steps+=3;
r1=r6;
{u32 x=LD(u32,4,r4,4421150u);r4+=4;r6=x;}
{pc=4420800u;goto out_flags;}
L437624:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437639;
L437628:steps+=2;
{u32 x=LD(u8,1,(297u+r6),4421160u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437639;
L437631:steps+=3;
r1=r6;
{u32 x=LD(u32,4,r4,4421171u);r4+=4;r6=x;}
{pc=4420800u;goto out_flags;}
L437639:steps+=2;
{u32 x=LD(u32,4,r4,4421177u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4421178u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f437640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4421184u:goto L437640;
case 4421196u:goto L43764c;
case 4421205u:goto L437655;
case 4421214u:goto L43765e;
default:goto out_flags;}
L437640:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4421184u);r4=p;}
r7=r1;
{u32 x=LD(u8,1,(385u+r7),4421187u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43765e;
L43764c:steps+=2;
{u32 x=LD(u8,1,(257u+r7),4421196u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43765e;
L437655:steps+=2;
r1=LD(u32,4,(8u+r4),4421205u);
{u32 t=4421232u,p=r4-4;ST(u32,4,p,4421214u,4421209u);r4=p;pc=t;goto out;}
L43765e:steps+=2;
{u32 x=LD(u32,4,r4,4421214u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4421215u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f437670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4421232u:goto L437670;
case 4421298u:goto L4376b2;
case 4421307u:goto L4376bb;
case 4421312u:goto L4376c0;
case 4421327u:goto L4376cf;
case 4421336u:goto L4376d8;
case 4421345u:goto L4376e1;
case 4421352u:goto L4376e8;
case 4421371u:goto L4376fb;
case 4421385u:goto L437709;
case 4421415u:goto L437727;
case 4421436u:goto L43773c;
case 4421445u:goto L437745;
case 4421451u:goto L43774b;
case 4421457u:goto L437751;
case 4421463u:goto L437757;
case 4421467u:goto L43775b;
case 4421476u:goto L437764;
case 4421506u:goto L437782;
case 4421520u:goto L437790;
case 4421549u:goto L4377ad;
case 4421586u:goto L4377d2;
case 4421601u:goto L4377e1;
case 4421614u:goto L4377ee;
case 4421624u:goto L4377f8;
case 4421632u:goto L437800;
case 4421640u:goto L437808;
case 4421645u:goto L43780d;
case 4421653u:goto L437815;
case 4421658u:goto L43781a;
case 4421678u:goto L43782e;
case 4421682u:goto L437832;
case 4421693u:goto L43783d;
case 4421699u:goto L437843;
case 4421709u:goto L43784d;
case 4421729u:goto L437861;
case 4421737u:goto L437869;
case 4421749u:goto L437875;
case 4421758u:goto L43787e;
case 4421764u:goto L437884;
case 4421784u:goto L437898;
case 4421788u:goto L43789c;
case 4421796u:goto L4378a4;
case 4421805u:goto L4378ad;
case 4421811u:goto L4378b3;
case 4421825u:goto L4378c1;
case 4421829u:goto L4378c5;
case 4421835u:goto L4378cb;
case 4421848u:goto L4378d8;
case 4421857u:goto L4378e1;
case 4421885u:goto L4378fd;
case 4421892u:goto L437904;
case 4421914u:goto L43791a;
case 4421928u:goto L437928;
case 4421936u:goto L437930;
case 4421948u:goto L43793c;
case 4421968u:goto L437950;
case 4421972u:goto L437954;
case 4421991u:goto L437967;
case 4422000u:goto L437970;
case 4422026u:goto L43798a;
case 4422045u:goto L43799d;
case 4422058u:goto L4379aa;
case 4422065u:goto L4379b1;
case 4422074u:goto L4379ba;
case 4422081u:goto L4379c1;
case 4422109u:goto L4379dd;
case 4422116u:goto L4379e4;
case 4422141u:goto L4379fd;
case 4422148u:goto L437a04;
case 4422153u:goto L437a09;
case 4422173u:goto L437a1d;
case 4422177u:goto L437a21;
case 4422189u:goto L437a2d;
case 4422209u:goto L437a41;
case 4422213u:goto L437a45;
case 4422232u:goto L437a58;
case 4422241u:goto L437a61;
case 4422269u:goto L437a7d;
case 4422276u:goto L437a84;
case 4422284u:goto L437a8c;
case 4422292u:goto L437a94;
case 4422306u:goto L437aa2;
case 4422310u:goto L437aa6;
case 4422323u:goto L437ab3;
case 4422332u:goto L437abc;
case 4422344u:goto L437ac8;
case 4422351u:goto L437acf;
case 4422358u:goto L437ad6;
case 4422364u:goto L437adc;
case 4422369u:goto L437ae1;
case 4422383u:goto L437aef;
case 4422392u:goto L437af8;
case 4422394u:goto L437afa;
case 4422400u:goto L437b00;
case 4422413u:goto L437b0d;
case 4422419u:goto L437b13;
case 4422426u:goto L437b1a;
case 4422439u:goto L437b27;
case 4422444u:goto L437b2c;
case 4422452u:goto L437b34;
case 4422459u:goto L437b3b;
case 4422469u:goto L437b45;
case 4422474u:goto L437b4a;
case 4422477u:goto L437b4d;
case 4422484u:goto L437b54;
case 4422521u:goto L437b79;
case 4422530u:goto L437b82;
case 4422539u:goto L437b8b;
case 4422560u:goto L437ba0;
case 4422569u:goto L437ba9;
case 4422574u:goto L437bae;
case 4422581u:goto L437bb5;
case 4422592u:goto L437bc0;
case 4422606u:goto L437bce;
case 4422615u:goto L437bd7;
case 4422622u:goto L437bde;
case 4422647u:goto L437bf7;
case 4422656u:goto L437c00;
case 4422663u:goto L437c07;
default:goto out_flags;}
L437670:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4421232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4421238u);r4=p;}
{u32 x=7105083u,p=r4-4;ST(u32,4,p,x,4421240u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4421245u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4421251u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4421255u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4421256u);r4=p;}
r0=LD(u32,4,(7721152u),4421257u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4421264u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4421269u);
r6=r1;
{u32 x=LD(u8,1,(257u+r7),4421277u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,4421284u);
if(!zf)goto L437c07;
L4376b2:steps+=2;
{u32 x=LD(u8,1,(385u+r7),4421298u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4376cf;
L4376bb:steps+=1;
{u32 t=5137504u,p=r4-4;ST(u32,4,p,4421312u,4421307u);r4=p;pc=t;goto out;}
L4376c0:steps+=6;
r0=LD(u32,4,(52u+r7),4421312u);
r1=LD(u32,4,(48u+r7),4421315u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4421318u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4421319u);r4=p;}
r1=r6;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,4421327u,4421322u);r4=p;pc=t;goto out;}
L4376cf:steps+=2;
{u32 x=LD(u32,4,(172u+r7),4421327u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437745;
L4376d8:steps+=2;
{u32 x=LD(u32,4,(160u+r7),4421336u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L437745;
L4376e1:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,4421345u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4421352u,4421347u);r4=p;pc=t;goto out;}
L4376e8:steps+=7;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r3,4421357u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r0,4421365u);
if(zf)goto L437727;
L4376fb:steps+=3;
{u32 x=7316320u,p=r4-4;ST(u32,4,p,x,4421371u);r4=p;}
r1=(36u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4421385u,4421380u);r4=p;pc=t;goto out;}
L437709:steps+=9;
r2=LD(u32,4,(16u+r7),4421385u);
r0=LD(u32,4,(92u+r2),4421388u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4421391u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4421393u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4421395u);r4=p;}
r2=(44u+r4);
r0=r3;
ST(u32,4,(32u+r4),1u,4421402u);
{u32 t=5220064u,p=r4-4;ST(u32,4,p,4421415u,4421410u);r4=p;pc=t;goto out;}
L437727:steps+=4;
{u32 x=LD(u8,1,(20u+r4),4421415u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),4294967295u,4421420u);
ST(u32,4,(172u+r7),r0,4421428u);
if(zf)goto L437745;
L43773c:steps+=2;
r1=(32u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4421445u,4421440u);r4=p;pc=t;goto out;}
L437745:steps+=2;
{u32 x=LD(u8,1,(88u+r7),4421445u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43775b;
L43774b:steps+=2;
{u32 x=LD(u8,1,(89u+r7),4421451u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43775b;
L437751:steps+=2;
{u32 x=LD(u8,1,(86u+r7),4421457u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43775b;
L437757:steps+=2;
r2=(r2&4294967040u)|((((u32)(1u))<<0)&255u);
goto L437764;
L43775b:steps+=2;
ST(u8,1,(19u+r4),0u,4421467u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(19u+r4),4421472u)))<<0)&255u);
L437764:steps+=8;
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(256u+r7),4421476u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(172u+r7),4421482u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r2>>0)&255u),4421492u);
ST(u32,4,(24u+r4),r0,4421496u);
ST(u32,4,(20u+r4),r0,4421500u);
if(zf)goto L4377e1;
L437782:steps+=5;
r2=LD(u32,4,(0u+r1),4421506u);
r2=LD(u32,4,(28u+r2),4421508u);
r0=(140u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4421517u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4421520u,4421518u);r4=p;pc=t;goto out;}
L437790:steps+=11;
r1=LD(u32,4,(56u+r7),4421520u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r1=LD(u32,4,(172u+r7),4421527u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1),4421536u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(24u+r4),r0,4421540u);
r0=LD(u32,4,(4u+r2),4421544u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4421549u,4421547u);r4=p;pc=t;goto out;}
L4377ad:steps+=13;
r3=LD(u32,4,(60u+r7),4421549u);
r1=r0;
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4421559u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4421559u;}LOAD_REGS;LOAD_FLAGS;
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(172u+r7),4421570u);
r2=LD(u32,4,(0u+r1),4421576u);
r0=LD(u32,4,(4u+r2),4421578u);
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4421586u,4421584u);r4=p;pc=t;goto out;}
L4377d2:steps+=6;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(19u+r4),4421591u)))<<0)&255u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r0,4421597u);
L4377e1:steps+=3;
r1=LD(u32,4,(172u+r7),4421601u);
r0=r6;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4421614u,4421609u);r4=p;pc=t;goto out;}
L4377ee:steps+=3;
r1=LD(u32,4,(176u+r7),4421614u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43780d;
L4377f8:steps+=2;
{u32 x=LD(u32,4,(184u+r7),4421624u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43780d;
L437800:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4421632u);r4=p;}
r1=r7;
{u32 t=5293776u,p=r4-4;ST(u32,4,p,4421640u,4421635u);r4=p;pc=t;goto out;}
L437808:steps+=1;
goto L437b79;
L43780d:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437a09;
L437815:steps+=2;
{u32 x=LD(u8,1,(86u+r7),4421653u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43783d;
L43781a:steps+=5;
r3=LD(u32,4,(188u+r7),4421658u);
r2=(240u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4421670u);r4=p;}
r0=r2;
{u32 t=5293664u,p=r4-4;ST(u32,4,p,4421678u,4421673u);r4=p;pc=t;goto out;}
L43782e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43783d;
L437832:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4421682u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4421684u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4421686u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4421687u);r4=p;}
goto L437b00;
L43783d:steps+=2;
{u32 x=LD(u8,1,(89u+r7),4421693u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43784d;
L437843:steps+=2;
{u32 x=LD(u8,1,(88u+r7),4421699u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43791a;
L43784d:steps+=5;
r3=LD(u32,4,(180u+r7),4421709u);
r2=(208u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4421721u);r4=p;}
r0=r2;
{u32 t=5293664u,p=r4-4;ST(u32,4,p,4421729u,4421724u);r4=p;pc=t;goto out;}
L437861:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43791a;
L437869:steps+=2;
{u32 x=LD(u32,4,(292u+r7),4421737u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4421682u;goto out_flags;}goto L437832;}
L437875:steps+=2;
{u32 x=LD(u8,1,(296u+r7),4421749u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437884;
L43787e:steps+=2;
{u32 x=LD(u8,1,(88u+r7),4421758u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4378a4;
L437884:steps+=5;
r3=LD(u32,4,(184u+r7),4421764u);
r2=(224u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4421776u);r4=p;}
r0=r2;
{u32 t=5293664u,p=r4-4;ST(u32,4,p,4421784u,4421779u);r4=p;pc=t;goto out;}
L437898:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4378a4;
L43789c:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4421788u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4421790u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4421792u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4421793u);r4=p;}
goto L4378cb;
L4378a4:steps+=2;
{u32 x=LD(u8,1,(296u+r7),4421796u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4378d8;
L4378ad:steps+=2;
{u32 x=LD(u8,1,(88u+r7),4421805u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4378d8;
L4378b3:steps+=4;
r2=(192u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4421817u);r4=p;}
r0=r2;
{u32 t=5293664u,p=r4-4;ST(u32,4,p,4421825u,4421820u);r4=p;pc=t;goto out;}
L4378c1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4378d8;
L4378c5:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4421829u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4421831u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4421833u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4421834u);r4=p;}
L4378cb:steps+=5;
r0=LD(u32,4,(0u+r7),4421835u);
r2=LD(u32,4,(280u+r0),4421837u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4421843u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4421848u,4421846u);r4=p;pc=t;goto out;}
L4378d8:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4421848u);r4=p;}
r1=r6;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4421857u,4421852u);r4=p;pc=t;goto out;}
L4378e1:steps+=7;
r0=LD(u32,4,(292u+r7),4421857u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4421863u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4421869u);r4=p;}
r1=r2;
r0=(40u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4421885u,4421880u);r4=p;pc=t;goto out;}
L4378fd:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4421892u,4421887u);r4=p;pc=t;goto out;}
L437904:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4421892u);r4=p;}
r0=(208u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4421900u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4421902u);r4=p;}
r0=LD(u32,4,(180u+r7),4421903u);
goto L437ae1;
L43791a:steps+=4;
r3=(192u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4421920u);r4=p;}
r0=r3;
{u32 t=5293664u,p=r4-4;ST(u32,4,p,4421928u,4421923u);r4=p;pc=t;goto out;}
L437928:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437b0d;
L437930:steps+=2;
{u32 x=LD(u32,4,(292u+r7),4421936u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43798a;
L43793c:steps+=5;
r2=LD(u32,4,(180u+r7),4421948u);
r1=(208u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4421960u);r4=p;}
r0=r1;
{u32 t=5293664u,p=r4-4;ST(u32,4,p,4421968u,4421963u);r4=p;pc=t;goto out;}
L437950:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437967;
L437954:steps+=9;
r0=LD(u32,4,(0u+r7),4421972u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4421974u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4421976u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4421978u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4421979u);r4=p;}
r2=LD(u32,4,(280u+r0),4421980u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4421986u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4421991u,4421989u);r4=p;pc=t;goto out;}
L437967:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4421991u);r4=p;}
r1=r6;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4422000u,4421995u);r4=p;pc=t;goto out;}
L437970:steps+=6;
r0=LD(u32,4,(292u+r7),4422000u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4422006u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4422007u);r4=p;}
r2=255u;
r0=(40u+r4);
goto L437ac8;
L43798a:steps+=9;
r0=LD(u32,4,(0u+r7),4422026u);
r2=LD(u32,4,(280u+r0),4422028u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4422034u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4422036u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4422038u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4422039u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4422040u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4422045u,4422043u);r4=p;pc=t;goto out;}
L43799d:steps+=2;
{u32 x=LD(u8,1,(298u+r7),4422045u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437b0d;
L4379aa:steps+=2;
r1=r6;
{u32 t=5137504u,p=r4-4;ST(u32,4,p,4422065u,4422060u);r4=p;pc=t;goto out;}
L4379b1:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4422065u);r4=p;}
r1=r6;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4422074u,4422069u);r4=p;pc=t;goto out;}
L4379ba:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4422074u);r4=p;}
{u32 t=5137904u,p=r4-4;ST(u32,4,p,4422081u,4422076u);r4=p;pc=t;goto out;}
L4379c1:steps+=7;
r0=LD(u32,4,(304u+r7),4422081u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4422087u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4422093u);r4=p;}
r1=r2;
r0=(40u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4422109u,4422104u);r4=p;pc=t;goto out;}
L4379dd:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4422116u,4422111u);r4=p;pc=t;goto out;}
L4379e4:steps+=10;
r0=LD(u32,4,(176u+r7),4422116u);
r2=LD(u32,4,(0u+r7),4422122u);
r2=LD(u32,4,(280u+r2),4422124u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4422130u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4422132u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4422134u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4422135u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4422136u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4422141u,4422139u);r4=p;pc=t;goto out;}
L4379fd:steps+=2;
r1=r6;
{u32 t=5137648u,p=r4-4;ST(u32,4,p,4422148u,4422143u);r4=p;pc=t;goto out;}
L437a04:steps+=1;
goto L437b0d;
L437a09:steps+=5;
r2=LD(u32,4,(184u+r7),4422153u);
r3=(224u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4422165u);r4=p;}
r0=r3;
{u32 t=5293664u,p=r4-4;ST(u32,4,p,4422173u,4422168u);r4=p;pc=t;goto out;}
L437a1d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437a94;
L437a21:steps+=2;
{u32 x=LD(u32,4,(292u+r7),4422177u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437a8c;
L437a2d:steps+=5;
r2=LD(u32,4,(180u+r7),4422189u);
r1=(208u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4422201u);r4=p;}
r0=r1;
{u32 t=5293664u,p=r4-4;ST(u32,4,p,4422209u,4422204u);r4=p;pc=t;goto out;}
L437a41:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437a58;
L437a45:steps+=9;
r0=LD(u32,4,(0u+r7),4422213u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4422215u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4422217u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4422219u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4422220u);r4=p;}
r2=LD(u32,4,(280u+r0),4422221u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4422227u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4422232u,4422230u);r4=p;pc=t;goto out;}
L437a58:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4422232u);r4=p;}
r1=r6;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4422241u,4422236u);r4=p;pc=t;goto out;}
L437a61:steps+=7;
r0=LD(u32,4,(292u+r7),4422241u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4422247u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4422253u);r4=p;}
r1=r2;
r0=(40u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4422269u,4422264u);r4=p;pc=t;goto out;}
L437a7d:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4422276u,4422271u);r4=p;pc=t;goto out;}
L437a84:steps+=2;
r0=LD(u32,4,(184u+r7),4422276u);
goto L437adc;
L437a8c:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4422284u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4422286u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4422288u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4422289u);r4=p;}
goto L437b00;
L437a94:steps+=4;
r3=(192u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4422298u);r4=p;}
r0=r3;
{u32 t=5293664u,p=r4-4;ST(u32,4,p,4422306u,4422301u);r4=p;pc=t;goto out;}
L437aa2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437b0d;
L437aa6:steps+=3;
r2=255u;
{u32 x=LD(u32,4,(292u+r7),4422315u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437afa;
L437ab3:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4422323u);r4=p;}
r1=r6;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4422332u,4422327u);r4=p;pc=t;goto out;}
L437abc:steps+=4;
r0=LD(u32,4,(292u+r7),4422332u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4422338u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4422339u);r4=p;}
r0=(68u+r4);
L437ac8:steps+=2;
r1=r2;
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4422351u,4422346u);r4=p;pc=t;goto out;}
L437acf:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4422358u,4422353u);r4=p;pc=t;goto out;}
L437ad6:steps+=1;
r0=LD(u32,4,(176u+r7),4422358u);
L437adc:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4422364u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4422366u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4422368u);r4=p;}
L437ae1:steps+=6;
r2=LD(u32,4,(0u+r7),4422369u);
r2=LD(u32,4,(280u+r2),4422371u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4422377u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4422378u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4422383u,4422381u);r4=p;pc=t;goto out;}
L437aef:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4422383u);r4=p;}
r1=r6;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4422392u,4422387u);r4=p;pc=t;goto out;}
L437af8:steps+=1;
goto L437b0d;
L437afa:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4422394u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4422396u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4422398u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4422399u);r4=p;}
L437b00:steps+=5;
r0=LD(u32,4,(0u+r7),4422400u);
r2=LD(u32,4,(280u+r0),4422402u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4422408u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4422413u,4422411u);r4=p;pc=t;goto out;}
L437b0d:steps+=2;
{u32 x=LD(u8,1,(89u+r7),4422413u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437b34;
L437b13:steps+=3;
r1=LD(u32,4,(96u+r7),4422419u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437b27;
L437b1a:steps+=5;
r0=LD(u32,4,(100u+r7),4422426u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L437b2c;
L437b27:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4422444u,4422439u);r4=p;pc=t;goto out;}
L437b2c:steps+=3;
r0=LD(u32,4,(96u+r7),4422444u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L437b4d;
L437b34:steps+=3;
r0=LD(u32,4,(96u+r7),4422452u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437b45;
L437b3b:steps+=4;
r1=LD(u32,4,(100u+r7),4422459u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L437b4a;
L437b45:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4422474u,4422469u);r4=p;pc=t;goto out;}
L437b4a:steps+=1;
r0=LD(u32,4,(96u+r7),4422474u);
L437b4d:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4422484u,4422479u);r4=p;pc=t;goto out;}
L437b54:steps+=11;
r2=LD(u32,4,(420u+r7),4422484u);
r0=LD(u32,4,(20u+r4),4422490u);
r1=(1u+r2+(r0<<0));
r2=LD(u32,4,(24u+r4),4422498u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4422502u);r4=p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4422506u);r4=p;}
r0=(140u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4422513u);r4=p;}
r0=r6;
{u32 t=5142416u,p=r4-4;ST(u32,4,p,4422521u,4422516u);r4=p;pc=t;goto out;}
L437b79:steps+=2;
{u32 x=LD(u8,1,(301u+r7),4422521u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L437bf7;
L437b82:steps+=2;
{u32 x=LD(u32,4,(344u+r7),4422530u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437bf7;
L437b8b:steps+=6;
r1=LD(u32,4,(324u+r7),4422539u);
r2=LD(u32,4,(320u+r7),4422545u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4422551u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4422552u);r4=p;}
r1=r6;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,4422560u,4422555u);r4=p;pc=t;goto out;}
L437ba0:steps+=2;
{u32 x=LD(u32,4,(336u+r7),4422560u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437bc0;
L437ba9:steps+=1;
{u32 t=5137504u,p=r4-4;ST(u32,4,p,4422574u,4422569u);r4=p;pc=t;goto out;}
L437bae:steps+=2;
r1=r6;
{u32 t=5144496u,p=r4-4;ST(u32,4,p,4422581u,4422576u);r4=p;pc=t;goto out;}
L437bb5:steps+=2;
r0=(328u+r7);
{u32 t=5144832u,p=r4-4;ST(u32,4,p,4422592u,4422587u);r4=p;pc=t;goto out;}
L437bc0:steps+=5;
r1=LD(u32,4,(344u+r7),4422592u);
r0=LD(u32,4,(0u+r1),4422598u);
r2=LD(u32,4,(104u+r0),4422600u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4422603u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4422606u,4422604u);r4=p;pc=t;goto out;}
L437bce:steps+=2;
{u32 x=LD(u32,4,(336u+r7),4422606u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437bde;
L437bd7:steps+=2;
r1=r6;
{u32 t=5137648u,p=r4-4;ST(u32,4,p,4422622u,4422617u);r4=p;pc=t;goto out;}
L437bde:steps+=8;
r0=LD(u32,4,(324u+r7),4422622u);
r1=LD(u32,4,(320u+r7),4422628u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4422638u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4422639u);r4=p;}
r1=r6;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,4422647u,4422642u);r4=p;pc=t;goto out;}
L437bf7:steps+=2;
{u32 x=LD(u8,1,(385u+r7),4422647u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L437c07;
L437c00:steps+=2;
r1=r6;
{u32 t=5137648u,p=r4-4;ST(u32,4,p,4422663u,4422658u);r4=p;pc=t;goto out;}
L437c07:steps+=8;
r1=LD(u32,4,(80u+r4),4422663u);
ST(u32,4,(0u+X->fs),r1,4422667u);
{u32 x=LD(u32,4,r4,4422674u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4422675u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4422676u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4422679u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4422680u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
