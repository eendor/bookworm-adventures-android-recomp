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
u32 a1_f43e050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4448336u:goto L43e050;
default:goto out_flags;}
L43e050:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4448336u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4448337u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4448341u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4448342u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4448352u:goto L43e060;
case 4448416u:goto L43e0a0;
case 4448420u:goto L43e0a4;
case 4448434u:goto L43e0b2;
case 4448440u:goto L43e0b8;
case 4448458u:goto L43e0ca;
case 4448468u:goto L43e0d4;
case 4448473u:goto L43e0d9;
case 4448483u:goto L43e0e3;
case 4448492u:goto L43e0ec;
default:goto out_flags;}
L43e060:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4448352u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4448355u);r4=p;}
{u32 x=7812945u,p=r4-4;ST(u32,4,p,x,4448357u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4448362u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4448368u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4448372u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4448373u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4448374u);r4=p;}
r0=LD(u32,4,(8474856u),4448375u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4448382u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4448386u);
ST(u32,4,(4294967280u+r5),r4,4448392u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4448399u);
ST(u32,4,(4294967276u+r5),r6,4448402u);
ST(u32,4,(4294967292u+r5),0u,4448405u);
r4=(0u+r4);
L43e0a0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43e0ec;
L43e0a4:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4448420u);
ST(u32,4,(4294967268u+r5),r6,4448423u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4448428u);
if(zf)goto L43e0b8;
L43e0b2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4448434u);r4=p;}
{u32 t=4442528u,p=r4-4;ST(u32,4,p,4448440u,4448435u);r4=p;pc=t;goto out;}
L43e0b8:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),0u,4448449u);
ST(u32,4,(8u+r5),r6,4448453u);
{if(steps>=X->end){pc=4448416u;goto out_flags;}goto L43e0a0;}
L43e0ca:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4448458u);
r7=LD(u32,4,(8u+r5),4448461u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e0e3;
L43e0d4:steps+=1;
{u32 t=4419136u,p=r4-4;ST(u32,4,p,4448473u,4448468u);r4=p;pc=t;goto out;}
L43e0d9:steps+=3;
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4448468u;goto out_flags;}goto L43e0d4;}
L43e0e3:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4448483u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4448485u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4448492u,4448487u);r4=p;pc=t;goto out;}
L43e0ec:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4448492u);
ST(u32,4,(0u+X->fs),r1,4448495u);
{u32 x=LD(u32,4,r4,4448502u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4448503u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4448504u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4448505u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4448508u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4448509u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4448512u:goto L43e100;
default:goto out_flags;}
L43e100:steps+=2;
r0=LD(u32,4,(0u+r0),4448512u);
{pc=LD(u32,4,r4,4448514u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4448544u:goto L43e120;
case 4448577u:goto L43e141;
case 4448596u:goto L43e154;
case 4448597u:goto L43e155;
default:goto out_flags;}
L43e120:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4448544u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4448545u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4448549u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4448550u);r4+=4;goto out;}
L43e141:steps+=7;
r7=LD(u32,4,(0u+r1),4448577u);
ST(u32,4,(0u+r2+(r1<<0)),r7,4448579u);
r7=LD(u32,4,(4u+r1),4448582u);
ST(u32,4,(4u+r2+(r1<<0)),r7,4448585u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4448577u;goto out_flags;}goto L43e141;}
L43e154:steps+=1;
{u32 x=LD(u32,4,r4,4448596u);r4+=4;r7=x;}
L43e155:steps+=1;
{pc=LD(u32,4,r4,4448597u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4448608u:goto L43e160;
case 4448612u:goto L43e164;
case 4448613u:goto L43e165;
case 4448617u:goto L43e169;
case 4448627u:goto L43e173;
case 4448637u:goto L43e17d;
case 4448638u:goto L43e17e;
default:goto out_flags;}
L43e160:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43e17e;
L43e164:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4448612u);r4=p;}
L43e165:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e173;
L43e169:steps+=4;
r6=LD(u32,4,(0u+r2),4448617u);
ST(u32,4,(0u+r0),r6,4448619u);
r6=LD(u32,4,(4u+r2),4448621u);
ST(u32,4,(4u+r0),r6,4448624u);
L43e173:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4448613u;goto out_flags;}goto L43e165;}
L43e17d:steps+=1;
{u32 x=LD(u32,4,r4,4448637u);r4+=4;r6=x;}
L43e17e:steps+=1;
{pc=LD(u32,4,r4,4448638u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4448640u:goto L43e180;
default:goto out_flags;}
L43e180:steps+=2;
r0=LD(u32,4,(0u+r0),4448640u);
{pc=LD(u32,4,r4,4448642u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4448672u:goto L43e1a0;
default:goto out_flags;}
L43e1a0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4448672u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4448673u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4448677u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4448678u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4448688u:goto L43e1b0;
case 4448728u:goto L43e1d8;
default:goto out_flags;}
L43e1b0:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4448691u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4448696u);
r1=LD(u32,4,(8u+r4),4448700u);
r2=LD(u32,4,(8u+r4),4448704u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4448708u);
r0=LD(u32,4,(4u+r4),4448712u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4448716u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4448717u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4448718u);r4=p;}
r0=r6;
r1=r7;
{u32 t=4454560u,p=r4-4;ST(u32,4,p,4448728u,4448723u);r4=p;pc=t;goto out;}
L43e1d8:steps+=14;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4448735u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4448735u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<1));
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4448758u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4448762u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4448768u:goto L43e200;
case 4448824u:goto L43e238;
case 4448829u:goto L43e23d;
case 4448843u:goto L43e24b;
case 4448899u:goto L43e283;
case 4448914u:goto L43e292;
case 4448924u:goto L43e29c;
case 4448928u:goto L43e2a0;
case 4448933u:goto L43e2a5;
case 4448940u:goto L43e2ac;
case 4448949u:goto L43e2b5;
default:goto out_flags;}
L43e200:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4448768u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4448771u);r4=p;}
{u32 x=7812897u,p=r4-4;ST(u32,4,p,x,4448773u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4448778u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4448784u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4448788u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4448789u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4448790u);r4=p;}
r0=LD(u32,4,(8474856u),4448791u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4448798u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4448802u);
ST(u32,4,(4294967280u+r5),r4,4448808u);
r7=r1;
r6=LD(u32,4,(8u+r5),4448813u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4448818u);
ST(u32,4,(4294967292u+r5),r3,4448821u);
L43e238:steps+=2;
{u32 x=LD(u32,4,(12u+r5),4448824u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43e2b5;
L43e23d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4448829u);
ST(u32,4,(4294967268u+r5),r6,4448832u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4448837u);
if(zf)goto L43e283;
L43e24b:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=4448843u;if(X->exec(X->cpu,4,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4448843u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4448845u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4448847u;if(X->exec(X->cpu,5,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4448847u;}LOAD_REGS;LOAD_FLAGS;
r1=(20u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=4448852u;if(X->exec(X->cpu,4,67972152426500ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4448852u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4448855u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4448856u;if(X->exec(X->cpu,5,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4448856u;}LOAD_REGS;LOAD_FLAGS;
r0=(20u+r7);
SAVE_REGS;SAVE_FLAGS;*X->eip=4448862u;if(X->exec(X->cpu,4,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4448862u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4448865u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4448866u;if(X->exec(X->cpu,5,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4448866u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4448869u;if(X->exec(X->cpu,4,67972152426508ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4448869u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4448872u;if(X->exec(X->cpu,5,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4448872u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4448875u;if(X->exec(X->cpu,4,67972152426512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4448875u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4448878u;if(X->exec(X->cpu,5,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4448878u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r1),15u,4448881u);
ST(u32,4,(20u+r1),r3,4448888u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4448891u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4448899u,4448894u);r4=p;pc=t;goto out;}
L43e283:steps+=5;
{u32 x=LD(u32,4,(12u+r5),4448899u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,4448899u);}
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4448906u);
ST(u32,4,(8u+r5),r6,4448909u);
{if(steps>=X->end){pc=4448824u;goto out_flags;}goto L43e238;}
L43e292:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4448914u);
r7=LD(u32,4,(8u+r5),4448917u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e2ac;
L43e29c:steps+=1;
r4=(0u+r4);
L43e2a0:steps+=1;
{u32 t=4452848u,p=r4-4;ST(u32,4,p,4448933u,4448928u);r4=p;pc=t;goto out;}
L43e2a5:steps+=3;
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4448928u;goto out_flags;}goto L43e2a0;}
L43e2ac:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4448942u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4448943u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4448949u,4448944u);r4=p;pc=t;goto out;}
L43e2b5:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4448949u);
ST(u32,4,(0u+X->fs),r1,4448952u);
{u32 x=LD(u32,4,r4,4448959u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4448960u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4448961u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4448962u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4448965u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4448966u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4448976u:goto L43e2d0;
default:goto out_flags;}
L43e2d0:steps+=2;
r0=LD(u32,4,(0u+r0),4448976u);
{pc=LD(u32,4,r4,4448978u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4449008u:goto L43e2f0;
default:goto out_flags;}
L43e2f0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4449008u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4449009u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4449013u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4449014u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4449024u:goto L43e300;
case 4449074u:goto L43e332;
case 4449088u:goto L43e340;
case 4449092u:goto L43e344;
case 4449100u:goto L43e34c;
case 4449110u:goto L43e356;
default:goto out_flags;}
L43e300:steps+=22;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4449024u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4449025u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4449026u);r4=p;}
r5=LD(u32,4,(16u+r4),4449027u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4449031u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4449034u);r4=p;}
r7=r1;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4449046u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4449046u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(188u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e356;
L43e332:steps+=4;
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4449078u);
goto L43e344;
L43e340:steps+=1;
r0=LD(u32,4,(24u+r4),4449088u);
L43e344:steps+=2;
r6=(0u+r0+(r7<<0));
{u32 t=4450864u,p=r4-4;ST(u32,4,p,4449100u,4449095u);r4=p;pc=t;goto out;}
L43e34c:steps+=3;
{u32 x=r7,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4449088u;goto out_flags;}goto L43e340;}
L43e356:steps+=7;
{u32 x=LD(u32,4,r4,4449110u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4449111u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4449112u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,4449115u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4449116u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4449117u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4449120u:goto L43e360;
case 4449176u:goto L43e398;
case 4449180u:goto L43e39c;
case 4449194u:goto L43e3aa;
case 4449204u:goto L43e3b4;
case 4449221u:goto L43e3c5;
case 4449231u:goto L43e3cf;
case 4449232u:goto L43e3d0;
case 4449237u:goto L43e3d5;
case 4449247u:goto L43e3df;
case 4449256u:goto L43e3e8;
default:goto out_flags;}
L43e360:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4449120u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4449123u);r4=p;}
{u32 x=7883009u,p=r4-4;ST(u32,4,p,x,4449125u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4449130u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449136u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4449140u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4449141u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4449142u);r4=p;}
r0=LD(u32,4,(8474856u),4449143u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449150u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4449154u);
ST(u32,4,(4294967280u+r5),r4,4449160u);
r7=r1;
r6=LD(u32,4,(8u+r5),4449165u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4449170u);
ST(u32,4,(4294967292u+r5),r3,4449173u);
L43e398:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43e3e8;
L43e39c:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4449180u);
ST(u32,4,(4294967268u+r5),r6,4449183u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4449188u);
if(zf)goto L43e3b4;
L43e3aa:steps+=4;
r0=LD(u32,4,(12u+r5),4449194u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449197u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4449198u);r4=p;}
{u32 t=4442912u,p=r4-4;ST(u32,4,p,4449204u,4449199u);r4=p;pc=t;goto out;}
L43e3b4:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4449213u);
ST(u32,4,(8u+r5),r6,4449216u);
{if(steps>=X->end){pc=4449176u;goto out_flags;}goto L43e398;}
L43e3c5:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4449221u);
r7=LD(u32,4,(8u+r5),4449224u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e3df;
L43e3cf:steps+=1;

L43e3d0:steps+=1;
{u32 t=4414528u,p=r4-4;ST(u32,4,p,4449237u,4449232u);r4=p;pc=t;goto out;}
L43e3d5:steps+=3;
{u32 x=r6,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4449232u;goto out_flags;}goto L43e3d0;}
L43e3df:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4449249u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4449250u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4449256u,4449251u);r4=p;pc=t;goto out;}
L43e3e8:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4449256u);
ST(u32,4,(0u+X->fs),r1,4449259u);
{u32 x=LD(u32,4,r4,4449266u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4449267u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4449268u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4449269u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4449272u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4449273u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4449280u:goto L43e400;
case 4449292u:goto L43e40c;
case 4449296u:goto L43e410;
case 4449303u:goto L43e417;
case 4449316u:goto L43e424;
case 4449325u:goto L43e42d;
case 4449328u:goto L43e430;
case 4449344u:goto L43e440;
case 4449346u:goto L43e442;
default:goto out_flags;}
L43e400:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4449280u);r4=p;}
r5=LD(u32,4,(8u+r4),4449281u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4449285u);r4=p;}
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e442;
L43e40c:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4449292u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4449293u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L43e410:steps+=3;
r0=LD(u32,4,(4u+r6),4449296u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e430;
L43e417:steps+=4;
r1=LD(u32,4,(20u+r4),4449303u);
r7=LD(u32,4,(8u+r6),4449307u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4449310u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4449316u,4449311u);r4=p;pc=t;goto out;}
L43e424:steps+=3;
r2=LD(u32,4,(4u+r6),4449316u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4449319u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4449325u,4449320u);r4=p;pc=t;goto out;}
L43e42d:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43e430:steps+=6;
ST(u32,4,(4u+r6),r3,4449328u);
ST(u32,4,(8u+r6),r3,4449331u);
ST(u32,4,(12u+r6),r3,4449334u);
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4449296u;goto out_flags;}goto L43e410;}
L43e440:steps+=2;
{u32 x=LD(u32,4,r4,4449344u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4449345u);r4+=4;r3=x;}
L43e442:steps+=3;
{u32 x=LD(u32,4,r4,4449346u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4449347u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4449348u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4449360u:goto L43e450;
case 4449389u:goto L43e46d;
default:goto out_flags;}
L43e450:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4449360u);r4=p;}
r1=LD(u32,4,(12u+r4),4449361u);
ST(u8,1,(0u+r4),0u,4449365u);
r0=LD(u32,4,(0u+r4),4449369u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449372u);r4=p;}
r0=LD(u32,4,(16u+r4),4449373u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4449377u);r4=p;}
r1=LD(u32,4,(16u+r4),4449378u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4449382u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449383u);r4=p;}
{u32 t=4458736u,p=r4-4;ST(u32,4,p,4449389u,4449384u);r4=p;pc=t;goto out;}
L43e46d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4449392u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4449408u:goto L43e480;
default:goto out_flags;}
L43e480:steps+=2;
r0=LD(u32,4,(0u+r0),4449408u);
{pc=LD(u32,4,r4,4449410u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4449424u:goto L43e490;
case 4449435u:goto L43e49b;
case 4449440u:goto L43e4a0;
case 4449446u:goto L43e4a6;
case 4449459u:goto L43e4b3;
default:goto out_flags;}
L43e490:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4449424u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4449425u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4449426u);r4=p;}
r6=r1;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(zf)goto L43e4b3;
L43e49b:steps+=1;
goto L43e4a0;
L43e4a0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4449440u);r4=p;}
{u32 t=4451184u,p=r4-4;ST(u32,4,p,4449446u,4449441u);r4=p;pc=t;goto out;}
L43e4a6:steps+=5;
r0=LD(u32,4,(16u+r3),4449446u);
ST(u32,4,(16u+r6),r0,4449449u);
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4449440u;goto out_flags;}goto L43e4a0;}
L43e4b3:steps+=4;
{u32 x=LD(u32,4,r4,4449459u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4449460u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4449461u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4449462u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4449488u:goto L43e4d0;
default:goto out_flags;}
L43e4d0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4449488u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4449489u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4449493u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4449494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4449504u:goto L43e4e0;
case 4449540u:goto L43e504;
case 4449559u:goto L43e517;
case 4449564u:goto L43e51c;
case 4449574u:goto L43e526;
default:goto out_flags;}
L43e4e0:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(20u+r4),4449507u);
ST(u8,1,(4u+r4),0u,4449511u);
r0=LD(u32,4,(4u+r4),4449516u);
r1=LD(u32,4,(4u+r4),4449520u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449524u);r4=p;}
r0=LD(u32,4,(20u+r4),4449525u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4449529u);r4=p;}
r1=LD(u32,4,(20u+r4),4449530u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4449534u);r4=p;}
{u32 t=4454768u,p=r4-4;ST(u32,4,p,4449540u,4449535u);r4=p;pc=t;goto out;}
L43e504:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4449543u);r4+=4;goto out;}
L43e517:steps+=1;
{u32 t=4419136u,p=r4-4;ST(u32,4,p,4449564u,4449559u);r4=p;pc=t;goto out;}
L43e51c:steps+=3;
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4449559u;goto out_flags;}goto L43e517;}
L43e526:steps+=2;
{u32 x=LD(u32,4,r4,4449574u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4449575u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4449584u:goto L43e530;
case 4449613u:goto L43e54d;
default:goto out_flags;}
L43e530:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4449584u);r4=p;}
r1=LD(u32,4,(12u+r4),4449585u);
ST(u8,1,(0u+r4),0u,4449589u);
r0=LD(u32,4,(0u+r4),4449593u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449596u);r4=p;}
r0=LD(u32,4,(16u+r4),4449597u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4449601u);r4=p;}
r1=LD(u32,4,(16u+r4),4449602u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4449606u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449607u);r4=p;}
{u32 t=4458896u,p=r4-4;ST(u32,4,p,4449613u,4449608u);r4=p;pc=t;goto out;}
L43e54d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4449616u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4449632u:goto L43e560;
case 4449664u:goto L43e580;
case 4449669u:goto L43e585;
case 4449679u:goto L43e58f;
default:goto out_flags;}
L43e560:steps+=2;
r0=LD(u32,4,(0u+r0),4449632u);
{pc=LD(u32,4,r4,4449634u);r4+=4;goto out;}
L43e580:steps+=1;
{u32 t=4450592u,p=r4-4;ST(u32,4,p,4449669u,4449664u);r4=p;pc=t;goto out;}
L43e585:steps+=3;
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4449664u;goto out_flags;}goto L43e580;}
L43e58f:steps+=3;
{u32 x=LD(u32,4,r4,4449679u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4449680u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4449681u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4449712u:goto L43e5b0;
default:goto out_flags;}
L43e5b0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4449712u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4449713u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4449717u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4449718u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4449728u:goto L43e5c0;
case 4449759u:goto L43e5df;
default:goto out_flags;}
L43e5c0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4449728u);r4=p;}
r2=LD(u32,4,(16u+r4),4449729u);
ST(u8,1,(0u+r4),0u,4449733u);
r0=LD(u32,4,(0u+r4),4449737u);
r1=LD(u32,4,(0u+r4),4449740u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449743u);r4=p;}
r0=LD(u32,4,(16u+r4),4449744u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4449748u);r4=p;}
r1=LD(u32,4,(16u+r4),4449749u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4449753u);r4=p;}
{u32 t=4454912u,p=r4-4;ST(u32,4,p,4449759u,4449754u);r4=p;pc=t;goto out;}
L43e5df:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4449762u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4449792u:goto L43e600;
case 4449819u:goto L43e61b;
case 4449829u:goto L43e625;
case 4449846u:goto L43e636;
case 4449847u:goto L43e637;
default:goto out_flags;}
L43e600:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4449792u);r4=p;}
r1=LD(u32,4,(12u+r4),4449793u);
ST(u8,1,(0u+r4),0u,4449797u);
r0=LD(u32,4,(0u+r4),4449801u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449804u);r4=p;}
r0=LD(u32,4,(16u+r4),4449805u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4449809u);r4=p;}
r1=LD(u32,4,(16u+r4),4449810u);
{u32 t=4459056u,p=r4-4;ST(u32,4,p,4449819u,4449814u);r4=p;pc=t;goto out;}
L43e61b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4449822u);r4+=4;goto out;}
L43e625:steps+=7;
r6=LD(u32,4,(0u+r1),4449829u);
ST(u32,4,(0u+r0),r6,4449831u);
r6=LD(u32,4,(4u+r1),4449833u);
ST(u32,4,(4u+r0),r6,4449836u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4449829u;goto out_flags;}goto L43e625;}
L43e636:steps+=1;
{u32 x=LD(u32,4,r4,4449846u);r4+=4;r6=x;}
L43e637:steps+=1;
{pc=LD(u32,4,r4,4449847u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4449856u:goto L43e640;
case 4449904u:goto L43e670;
case 4449924u:goto L43e684;
default:goto out_flags;}
L43e640:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4449856u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4449857u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4449861u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4449862u);r4+=4;goto out;}
L43e670:steps+=7;
r7=LD(u32,4,(4294967288u+r1),4449904u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r1<<0)),r7,4449912u);
r7=LD(u32,4,(4u+r1),4449915u);
ST(u32,4,(4u+r2+(r1<<0)),r7,4449918u);
if(!zf){if(steps>=X->end){pc=4449904u;goto out_flags;}goto L43e670;}
L43e684:steps+=2;
{u32 x=LD(u32,4,r4,4449924u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4449925u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4449936u:goto L43e690;
case 4449948u:goto L43e69c;
case 4449955u:goto L43e6a3;
case 4449960u:goto L43e6a8;
case 4449969u:goto L43e6b1;
case 4449972u:goto L43e6b4;
case 4449994u:goto L43e6ca;
case 4449996u:goto L43e6cc;
default:goto out_flags;}
L43e690:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4449936u);r4=p;}
r5=LD(u32,4,(8u+r4),4449937u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4449941u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e6cc;
L43e69c:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4449948u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4449949u);r4=p;}
r6=(44u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L43e6a3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4449955u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43e6b4;
L43e6a8:steps+=3;
r0=LD(u32,4,(4294967276u+r6),4449960u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4449963u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4449969u,4449964u);r4=p;pc=t;goto out;}
L43e6b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43e6b4:steps+=7;
ST(u32,4,(0u+r6),15u,4449972u);
ST(u32,4,(4294967292u+r6),r3,4449978u);
ST(u8,1,(4294967276u+r6),((r3>>0)&255u),4449981u);
{u32 x=r7,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4449955u;goto out_flags;}goto L43e6a3;}
L43e6ca:steps+=2;
{u32 x=LD(u32,4,r4,4449994u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4449995u);r4+=4;r3=x;}
L43e6cc:steps+=3;
{u32 x=LD(u32,4,r4,4449996u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4449997u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4449998u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4450000u:goto L43e6d0;
case 4450029u:goto L43e6ed;
default:goto out_flags;}
L43e6d0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4450000u);r4=p;}
r1=LD(u32,4,(12u+r4),4450001u);
ST(u8,1,(0u+r4),0u,4450005u);
r0=LD(u32,4,(0u+r4),4450009u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4450012u);r4=p;}
r0=LD(u32,4,(16u+r4),4450013u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4450017u);r4=p;}
r1=LD(u32,4,(16u+r4),4450018u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4450022u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4450023u);r4=p;}
{u32 t=4459088u,p=r4-4;ST(u32,4,p,4450029u,4450024u);r4=p;pc=t;goto out;}
L43e6ed:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4450032u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4450048u:goto L43e700;
case 4450060u:goto L43e70c;
case 4450064u:goto L43e710;
case 4450105u:goto L43e739;
case 4450112u:goto L43e740;
case 4450113u:goto L43e741;
default:goto out_flags;}
L43e700:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4450048u);r4=p;}
r5=LD(u32,4,(8u+r4),4450049u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4450053u);r4=p;}
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43e741;
L43e70c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4450060u);r4=p;}
r3=(20u+r7);
L43e710:steps+=15;
SAVE_REGS;SAVE_FLAGS;*X->eip=4450064u;if(X->exec(X->cpu,4,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4450064u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4450066u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4450068u;if(X->exec(X->cpu,5,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4450068u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4450070u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4450072u;if(X->exec(X->cpu,4,67972152426500ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4450072u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4450075u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4450076u;if(X->exec(X->cpu,5,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4450076u;}LOAD_REGS;LOAD_FLAGS;
r1=(20u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=4450082u;if(X->exec(X->cpu,4,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4450082u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4450085u;if(X->exec(X->cpu,5,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4450085u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4450088u;if(X->exec(X->cpu,4,67972152426508ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4450088u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4450091u;if(X->exec(X->cpu,5,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4450091u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4450094u;if(X->exec(X->cpu,4,67972152426512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4450094u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4450097u;if(X->exec(X->cpu,5,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4450097u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4450105u,4450100u);r4=p;pc=t;goto out;}
L43e739:steps+=3;
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4450064u;goto out_flags;}goto L43e710;}
L43e740:steps+=1;
{u32 x=LD(u32,4,r4,4450112u);r4+=4;r3=x;}
L43e741:steps+=3;
{u32 x=LD(u32,4,r4,4450113u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4450114u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4450115u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4450128u:goto L43e750;
default:goto out_flags;}
L43e750:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4450128u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4450129u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4450133u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4450134u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4450144u:goto L43e760;
case 4450175u:goto L43e77f;
case 4450199u:goto L43e797;
case 4450204u:goto L43e79c;
case 4450214u:goto L43e7a6;
default:goto out_flags;}
L43e760:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4450144u);r4=p;}
r2=LD(u32,4,(16u+r4),4450145u);
ST(u8,1,(0u+r4),0u,4450149u);
r0=LD(u32,4,(0u+r4),4450153u);
r1=LD(u32,4,(0u+r4),4450156u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4450159u);r4=p;}
r0=LD(u32,4,(16u+r4),4450160u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4450164u);r4=p;}
r1=LD(u32,4,(16u+r4),4450165u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4450169u);r4=p;}
{u32 t=4455152u,p=r4-4;ST(u32,4,p,4450175u,4450170u);r4=p;pc=t;goto out;}
L43e77f:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4450178u);r4+=4;goto out;}
L43e797:steps+=1;
{u32 t=4414528u,p=r4-4;ST(u32,4,p,4450204u,4450199u);r4=p;pc=t;goto out;}
L43e79c:steps+=3;
{u32 x=r6,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4450199u;goto out_flags;}goto L43e797;}
L43e7a6:steps+=2;
{u32 x=LD(u32,4,r4,4450214u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4450215u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4450224u:goto L43e7b0;
case 4450253u:goto L43e7cd;
default:goto out_flags;}
L43e7b0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4450224u);r4=p;}
r1=LD(u32,4,(12u+r4),4450225u);
ST(u8,1,(0u+r4),0u,4450229u);
r0=LD(u32,4,(0u+r4),4450233u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4450236u);r4=p;}
r0=LD(u32,4,(16u+r4),4450237u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4450241u);r4=p;}
r1=LD(u32,4,(16u+r4),4450242u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4450246u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4450247u);r4=p;}
{u32 t=4459296u,p=r4-4;ST(u32,4,p,4450253u,4450248u);r4=p;pc=t;goto out;}
L43e7cd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4450256u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4450272u:goto L43e7e0;
case 4450283u:goto L43e7eb;
case 4450288u:goto L43e7f0;
case 4450293u:goto L43e7f5;
case 4450303u:goto L43e7ff;
default:goto out_flags;}
L43e7e0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4450272u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4450273u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4450278u);r4=p;}
r7=r0;
if(zf)goto L43e7ff;
L43e7eb:steps+=1;
goto L43e7f0;
L43e7f0:steps+=1;
{u32 t=4450864u,p=r4-4;ST(u32,4,p,4450293u,4450288u);r4=p;pc=t;goto out;}
L43e7f5:steps+=3;
{u32 x=r6,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4450288u;goto out_flags;}goto L43e7f0;}
L43e7ff:steps+=4;
{u32 x=LD(u32,4,r4,4450303u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4450304u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4450305u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4450306u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4450320u:goto L43e810;
default:goto out_flags;}
L43e810:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4450320u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4450321u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4450325u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4450326u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4450336u:goto L43e820;
case 4450372u:goto L43e844;
default:goto out_flags;}
L43e820:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(20u+r4),4450339u);
ST(u8,1,(4u+r4),0u,4450343u);
r0=LD(u32,4,(4u+r4),4450348u);
r1=LD(u32,4,(4u+r4),4450352u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4450356u);r4=p;}
r0=LD(u32,4,(20u+r4),4450357u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4450361u);r4=p;}
r1=LD(u32,4,(20u+r4),4450362u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4450366u);r4=p;}
{u32 t=4455296u,p=r4-4;ST(u32,4,p,4450372u,4450367u);r4=p;pc=t;goto out;}
L43e844:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4450375u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4450384u:goto L43e850;
case 4450412u:goto L43e86c;
case 4450454u:goto L43e896;
default:goto out_flags;}
L43e850:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4450384u);r4=p;}
r1=LD(u32,4,(16u+r4),4450385u);
ST(u8,1,(0u+r4),0u,4450389u);
r0=LD(u32,4,(0u+r4),4450393u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4450396u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4450397u);r4=p;}
r1=LD(u32,4,(28u+r4),4450398u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4450402u);r4=p;}
r2=LD(u32,4,(24u+r4),4450403u);
{u32 t=4455424u,p=r4-4;ST(u32,4,p,4450412u,4450407u);r4=p;pc=t;goto out;}
L43e86c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4450415u);r4+=4;goto out;}
L43e896:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4450456u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4450457u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4450464u:goto L43e8a0;
case 4450493u:goto L43e8bd;
default:goto out_flags;}
L43e8a0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4450464u);r4=p;}
r1=LD(u32,4,(16u+r4),4450465u);
ST(u8,1,(0u+r4),0u,4450469u);
r0=LD(u32,4,(0u+r4),4450473u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4450476u);r4=p;}
r0=LD(u32,4,(24u+r4),4450477u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4450481u);r4=p;}
r1=LD(u32,4,(20u+r4),4450482u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4450486u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4450487u);r4=p;}
{u32 t=4455664u,p=r4-4;ST(u32,4,p,4450493u,4450488u);r4=p;pc=t;goto out;}
L43e8bd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4450496u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4450512u:goto L43e8d0;
case 4450541u:goto L43e8ed;
default:goto out_flags;}
L43e8d0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4450512u);r4=p;}
r1=LD(u32,4,(16u+r4),4450513u);
ST(u8,1,(0u+r4),0u,4450517u);
r0=LD(u32,4,(0u+r4),4450521u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4450524u);r4=p;}
r0=LD(u32,4,(24u+r4),4450525u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4450529u);r4=p;}
r1=LD(u32,4,(20u+r4),4450530u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4450534u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4450535u);r4=p;}
{u32 t=4455856u,p=r4-4;ST(u32,4,p,4450541u,4450536u);r4=p;pc=t;goto out;}
L43e8ed:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4450544u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4450560u:goto L43e900;
case 4450569u:goto L43e909;
default:goto out_flags;}
L43e900:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4450560u);r4=p;}
r3=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4450563u);r4=p;}
{u32 t=4451184u,p=r4-4;ST(u32,4,p,4450569u,4450564u);r4=p;pc=t;goto out;}
L43e909:steps+=5;
r0=LD(u32,4,(16u+r3),4450569u);
ST(u32,4,(16u+r6),r0,4450572u);
r0=r6;
{u32 x=LD(u32,4,r4,4450577u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4450578u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43e920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4450592u:goto L43e920;
case 4450604u:goto L43e92c;
case 4450620u:goto L43e93c;
case 4450636u:goto L43e94c;
default:goto out_flags;}
L43e920:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4450592u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4450594u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4450596u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4450604u,4450599u);r4=p;pc=t;goto out;}
L43e92c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4450604u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4450606u);r4=p;}
r0=(28u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4450611u);r4=p;}
r1=(28u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4450620u,4450615u);r4=p;pc=t;goto out;}
L43e93c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4450620u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4450622u);r4=p;}
r1=(56u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4450627u);r4=p;}
r1=(56u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4450636u,4450631u);r4=p;pc=t;goto out;}
L43e94c:steps+=40;
r2=LD(u32,4,(84u+r7),4450636u);
ST(u32,4,(84u+r6),r2,4450639u);
r0=LD(u32,4,(88u+r7),4450642u);
ST(u32,4,(88u+r6),r0,4450645u);
r1=LD(u32,4,(92u+r7),4450648u);
ST(u32,4,(92u+r6),r1,4450651u);
r2=LD(u32,4,(96u+r7),4450654u);
ST(u32,4,(96u+r6),r2,4450657u);
r0=LD(u32,4,(100u+r7),4450660u);
ST(u32,4,(100u+r6),r0,4450663u);
r1=LD(u32,4,(104u+r7),4450666u);
ST(u32,4,(104u+r6),r1,4450669u);
r2=LD(u32,4,(108u+r7),4450672u);
ST(u32,4,(108u+r6),r2,4450675u);
r0=LD(u32,4,(112u+r7),4450678u);
ST(u32,4,(112u+r6),r0,4450681u);
r1=LD(u32,4,(116u+r7),4450684u);
ST(u32,4,(116u+r6),r1,4450687u);
r2=LD(u32,4,(120u+r7),4450690u);
ST(u32,4,(120u+r6),r2,4450693u);
r0=LD(u32,4,(124u+r7),4450696u);
ST(u32,4,(124u+r6),r0,4450699u);
r1=LD(u32,4,(128u+r7),4450702u);
ST(u32,4,(128u+r6),r1,4450708u);
r2=LD(u8,1,(132u+r7),4450714u);
ST(u8,1,(132u+r6),((r2>>0)&255u),4450721u);
r0=LD(u8,1,(133u+r7),4450727u);
ST(u8,1,(133u+r6),((r0>>0)&255u),4450734u);
r1=LD(u8,1,(134u+r7),4450740u);
ST(u8,1,(134u+r6),((r1>>0)&255u),4450747u);
r2=LD(u8,1,(135u+r7),4450753u);
ST(u8,1,(135u+r6),((r2>>0)&255u),4450760u);
r0=LD(u8,1,(136u+r7),4450766u);
ST(u8,1,(136u+r6),((r0>>0)&255u),4450773u);
r1=LD(u8,1,(137u+r7),4450779u);
ST(u8,1,(137u+r6),((r1>>0)&255u),4450786u);
r2=LD(u8,1,(138u+r7),4450792u);
ST(u8,1,(138u+r6),((r2>>0)&255u),4450799u);
r0=r6;
{pc=LD(u32,4,r4,4450807u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43ea30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4450864u:goto L43ea30;
case 4450874u:goto L43ea3a;
case 4450885u:goto L43ea45;
case 4450901u:goto L43ea55;
case 4450913u:goto L43ea61;
case 4450935u:goto L43ea77;
case 4450951u:goto L43ea87;
default:goto out_flags;}
L43ea30:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4450864u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4451920u,p=r4-4;ST(u32,4,p,4450874u,4450869u);r4=p;pc=t;goto out;}
L43ea3a:steps+=3;
r3=(16u+r7);
r0=(16u+r6);
{u32 t=4452400u,p=r4-4;ST(u32,4,p,4450885u,4450880u);r4=p;pc=t;goto out;}
L43ea45:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4450885u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4450887u);r4=p;}
r0=(32u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4450892u);r4=p;}
r1=(32u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4450901u,4450896u);r4=p;pc=t;goto out;}
L43ea55:steps+=4;
r1=(60u+r6);
r3=(60u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4450907u);r4=p;}
{u32 t=4451600u,p=r4-4;ST(u32,4,p,4450913u,4450908u);r4=p;pc=t;goto out;}
L43ea61:steps+=8;
r2=LD(u32,4,(76u+r7),4450913u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4450916u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4450918u);r4=p;}
r0=(80u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4450923u);r4=p;}
r1=(80u+r6);
ST(u32,4,(76u+r6),r2,4450927u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4450935u,4450930u);r4=p;pc=t;goto out;}
L43ea77:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4450935u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4450937u);r4=p;}
r1=(108u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4450942u);r4=p;}
r1=(108u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4450951u,4450946u);r4=p;pc=t;goto out;}
L43ea87:steps+=39;
r2=LD(u32,4,(136u+r7),4450951u);
ST(u32,4,(136u+r6),r2,4450957u);
r0=LD(u32,4,(140u+r7),4450963u);
ST(u32,4,(140u+r6),r0,4450969u);
r1=LD(u32,4,(144u+r7),4450975u);
ST(u32,4,(144u+r6),r1,4450981u);
r2=LD(u32,4,(148u+r7),4450987u);
ST(u32,4,(148u+r6),r2,4450993u);
r0=LD(u32,4,(152u+r7),4450999u);
ST(u32,4,(152u+r6),r0,4451005u);
r1=LD(u32,4,(156u+r7),4451011u);
ST(u32,4,(156u+r6),r1,4451017u);
r2=LD(u32,4,(160u+r7),4451023u);
ST(u32,4,(160u+r6),r2,4451029u);
r0=LD(u32,4,(164u+r7),4451035u);
ST(u32,4,(164u+r6),r0,4451041u);
r1=LD(u32,4,(168u+r7),4451047u);
ST(u32,4,(168u+r6),r1,4451053u);
r2=LD(u32,4,(172u+r7),4451059u);
ST(u32,4,(172u+r6),r2,4451065u);
r0=LD(u32,4,(176u+r7),4451071u);
ST(u32,4,(176u+r6),r0,4451077u);
r1=LD(u8,1,(180u+r7),4451083u);
ST(u8,1,(180u+r6),((r1>>0)&255u),4451090u);
r2=LD(u8,1,(181u+r7),4451096u);
ST(u8,1,(181u+r6),((r2>>0)&255u),4451103u);
r0=LD(u8,1,(182u+r7),4451109u);
ST(u8,1,(182u+r6),((r0>>0)&255u),4451116u);
r1=LD(u8,1,(183u+r7),4451122u);
ST(u8,1,(183u+r6),((r1>>0)&255u),4451129u);
r2=LD(u8,1,(184u+r7),4451135u);
ST(u8,1,(184u+r6),((r2>>0)&255u),4451142u);
r0=LD(u8,1,(185u+r7),4451148u);
ST(u8,1,(185u+r6),((r0>>0)&255u),4451155u);
r1=LD(u8,1,(186u+r7),4451161u);
ST(u8,1,(186u+r6),((r1>>0)&255u),4451168u);
r0=r6;
{u32 x=LD(u32,4,r4,4451176u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4451177u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43eb70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4451184u:goto L43eb70;
case 4451200u:goto L43eb80;
case 4451207u:goto L43eb87;
case 4451233u:goto L43eba1;
case 4451240u:goto L43eba8;
case 4451249u:goto L43ebb1;
case 4451256u:goto L43ebb8;
case 4451260u:goto L43ebbc;
case 4451284u:goto L43ebd4;
case 4451288u:goto L43ebd8;
case 4451321u:goto L43ebf9;
case 4451337u:goto L43ec09;
case 4451347u:goto L43ec13;
case 4451371u:goto L43ec2b;
case 4451398u:goto L43ec46;
case 4451402u:goto L43ec4a;
case 4451406u:goto L43ec4e;
case 4451430u:goto L43ec66;
case 4451434u:goto L43ec6a;
case 4451441u:goto L43ec71;
case 4451463u:goto L43ec87;
case 4451479u:goto L43ec97;
case 4451491u:goto L43eca3;
case 4451495u:goto L43eca7;
case 4451510u:goto L43ecb6;
case 4451522u:goto L43ecc2;
case 4451525u:goto L43ecc5;
case 4451532u:goto L43eccc;
case 4451547u:goto L43ecdb;
case 4451556u:goto L43ece4;
case 4451560u:goto L43ece8;
case 4451576u:goto L43ecf8;
case 4451579u:goto L43ecfb;
default:goto out_flags;}
L43eb70:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4451184u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4451185u);r4=p;}
r5=LD(u32,4,(12u+r4),4451186u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4451192u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4451193u);r4=p;}
if(zf)goto L43ecfb;
L43eb80:steps+=3;
r0=LD(u32,4,(4u+r3),4451200u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43eba1;
L43eb87:steps+=10;
r1=LD(u32,4,(8u+r3),4451207u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4451217u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4451217u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L43ebb1;
L43eba1:steps+=2;
r0=r5;
{u32 t=4214704u,p=r4-4;ST(u32,4,p,4451240u,4451235u);r4=p;pc=t;goto out;}
L43eba8:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4451242u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4451243u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4451244u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4451245u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4451246u);r4+=8;goto out;}
L43ebb1:steps+=3;
r6=LD(u32,4,(4u+r5),4451249u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43ebbc;
L43ebb8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43ebd4;
L43ebbc:steps+=9;
r7=LD(u32,4,(8u+r5),4451260u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4451270u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4451270u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43ebd4:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43ec46;
L43ebd8:steps+=11;
r7=LD(u32,4,(8u+r3),4451288u);
ST(u8,1,(20u+r4),0u,4451291u);
r0=LD(u32,4,(20u+r4),4451296u);
r1=LD(u32,4,(20u+r4),4451300u);
r2=LD(u32,4,(20u+r4),4451304u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4451308u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4451309u);r4=p;}
r1=LD(u32,4,(4u+r3),4451310u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4451313u);r4=p;}
r0=r6;
{u32 t=4234528u,p=r4-4;ST(u32,4,p,4451321u,4451316u);r4=p;pc=t;goto out;}
L43ebf9:steps+=5;
r1=LD(u32,4,(32u+r4),4451321u);
r7=LD(u32,4,(8u+r5),4451325u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4451331u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4451337u,4451332u);r4=p;pc=t;goto out;}
L43ec09:steps+=4;
r0=LD(u32,4,(4u+r3),4451337u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43ec2b;
L43ec13:steps+=9;
r1=LD(u32,4,(8u+r3),4451347u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4451357u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4451357u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43ec2b:steps+=11;
r2=(0u+(r0<<3));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4u+r5),4451380u);
r1=(0u+r0+(r2<<2));
ST(u32,4,(8u+r5),r1,4451386u);
r0=r5;
{u32 x=LD(u32,4,r4,4451391u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4451392u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4451393u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4451394u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4451395u);r4+=8;goto out;}
L43ec46:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43ec4e;
L43ec4a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43ec66;
L43ec4e:steps+=9;
r7=LD(u32,4,(12u+r5),4451406u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4451416u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4451416u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43ec66:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43eca3;
L43ec6a:steps+=2;
r1=r5;
{u32 t=4214416u,p=r4-4;ST(u32,4,p,4451441u,4451436u);r4=p;pc=t;goto out;}
L43ec71:steps+=7;
r2=(0u+(r0<<3));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4u+r3),4451450u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4451453u);r4=p;}
r7=(0u+r0+(r2<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4451457u);r4=p;}
{u32 t=4231312u,p=r4-4;ST(u32,4,p,4451463u,4451458u);r4=p;pc=t;goto out;}
L43ec87:steps+=6;
r0=LD(u32,4,(8u+r3),4451463u);
r2=LD(u32,4,(8u+r5),4451466u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4451472u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4451473u);r4=p;}
{u32 t=4456016u,p=r4-4;ST(u32,4,p,4451479u,4451474u);r4=p;pc=t;goto out;}
L43ec97:steps+=7;
ST(u32,4,(8u+r5),r0,4451479u);
r0=r5;
{u32 x=LD(u32,4,r4,4451484u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4451485u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4451486u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4451487u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4451488u);r4+=8;goto out;}
L43eca3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43ecc5;
L43eca7:steps+=5;
r1=LD(u32,4,(20u+r4),4451495u);
r7=LD(u32,4,(8u+r5),4451499u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4451502u);r4=p;}
r0=r6;
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4451510u,4451505u);r4=p;pc=t;goto out;}
L43ecb6:steps+=4;
r2=LD(u32,4,(4u+r5),4451510u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4451516u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4451522u,4451517u);r4=p;pc=t;goto out;}
L43ecc2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43ecc5:steps+=2;
r1=r3;
{u32 t=4214416u,p=r4-4;ST(u32,4,p,4451532u,4451527u);r4=p;pc=t;goto out;}
L43eccc:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r5),r1,4451536u);
ST(u32,4,(8u+r5),r1,4451539u);
ST(u32,4,(12u+r5),r1,4451542u);
if(zf)goto L43ecfb;
L43ecdb:steps+=3;
r6=r0;
r7=r5;
{u32 t=4216992u,p=r4-4;ST(u32,4,p,4451556u,4451551u);r4=p;pc=t;goto out;}
L43ece4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43ecfb;
L43ece8:steps+=6;
r0=LD(u32,4,(8u+r3),4451560u);
r1=LD(u32,4,(4u+r3),4451563u);
r2=LD(u32,4,(4u+r5),4451566u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4451569u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4451570u);r4=p;}
{u32 t=4456016u,p=r4-4;ST(u32,4,p,4451576u,4451571u);r4=p;pc=t;goto out;}
L43ecf8:steps+=1;
ST(u32,4,(8u+r5),r0,4451576u);
L43ecfb:steps+=6;
{u32 x=LD(u32,4,r4,4451579u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4451580u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4451583u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4451584u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4451585u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43ed10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4451600u:goto L43ed10;
case 4451616u:goto L43ed20;
case 4451623u:goto L43ed27;
case 4451635u:goto L43ed33;
case 4451642u:goto L43ed3a;
case 4451651u:goto L43ed43;
case 4451658u:goto L43ed4a;
case 4451662u:goto L43ed4e;
case 4451670u:goto L43ed56;
case 4451674u:goto L43ed5a;
case 4451683u:goto L43ed63;
case 4451696u:goto L43ed70;
case 4451699u:goto L43ed73;
case 4451706u:goto L43ed7a;
case 4451726u:goto L43ed8e;
case 4451752u:goto L43eda8;
case 4451756u:goto L43edac;
case 4451760u:goto L43edb0;
case 4451768u:goto L43edb8;
case 4451772u:goto L43edbc;
case 4451776u:goto L43edc0;
case 4451780u:goto L43edc4;
case 4451788u:goto L43edcc;
case 4451800u:goto L43edd8;
case 4451813u:goto L43ede5;
case 4451825u:goto L43edf1;
case 4451829u:goto L43edf5;
case 4451835u:goto L43edfb;
case 4451838u:goto L43edfe;
case 4451845u:goto L43ee05;
case 4451849u:goto L43ee09;
case 4451857u:goto L43ee11;
case 4451872u:goto L43ee20;
case 4451879u:goto L43ee27;
case 4451883u:goto L43ee2b;
case 4451897u:goto L43ee39;
case 4451900u:goto L43ee3c;
default:goto out_flags;}
L43ed10:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4451600u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4451601u);r4=p;}
r5=LD(u32,4,(12u+r4),4451602u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4451608u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4451609u);r4=p;}
if(zf)goto L43ee3c;
L43ed20:steps+=3;
r6=LD(u32,4,(4u+r3),4451616u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43ed33;
L43ed27:steps+=5;
r0=LD(u32,4,(8u+r3),4451623u);
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
if(!zf)goto L43ed43;
L43ed33:steps+=2;
r0=r5;
{u32 t=4452928u,p=r4-4;ST(u32,4,p,4451642u,4451637u);r4=p;pc=t;goto out;}
L43ed3a:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4451644u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4451645u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4451646u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4451647u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4451648u);r4+=8;goto out;}
L43ed43:steps+=3;
r2=LD(u32,4,(4u+r5),4451651u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43ed4e;
L43ed4a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L43ed56;
L43ed4e:steps+=3;
r1=LD(u32,4,(8u+r5),4451662u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L43ed56:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43eda8;
L43ed5a:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L43ed73;
L43ed63:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4451687u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4451688u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4451689u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4451690u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4451696u,4451691u);r4=p;pc=t;goto out;}
L43ed70:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43ed73:steps+=3;
r1=LD(u32,4,(4u+r3),4451699u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43ed8e;
L43ed7a:steps+=10;
r1=LD(u32,4,(4u+r5),4451706u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r1+(r0<<2));
ST(u32,4,(8u+r5),r2,4451714u);
r0=r5;
{u32 x=LD(u32,4,r4,4451719u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4451720u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4451721u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4451722u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4451723u);r4+=8;goto out;}
L43ed8e:steps+=12;
r0=LD(u32,4,(8u+r3),4451726u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r5),4451731u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
ST(u32,4,(8u+r5),r2,4451740u);
r0=r5;
{u32 x=LD(u32,4,r4,4451745u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4451746u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4451747u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4451748u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4451749u);r4+=8;goto out;}
L43eda8:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43edb0;
L43edac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43edb8;
L43edb0:steps+=3;
r0=LD(u32,4,(12u+r5),4451760u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L43edb8:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43edf1;
L43edbc:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43edc4;
L43edc0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43edcc;
L43edc4:steps+=3;
r0=LD(u32,4,(8u+r5),4451780u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L43edcc:steps+=4;
r7=r6;
r6=(0u+r7+(r0<<2));
r0=r6;
{u32 t=4351280u,p=r4-4;ST(u32,4,p,4451800u,4451795u);r4=p;pc=t;goto out;}
L43edd8:steps+=4;
r1=LD(u32,4,(8u+r5),4451800u);
r0=LD(u32,4,(8u+r3),4451803u);
r2=r6;
{u32 t=4456064u,p=r4-4;ST(u32,4,p,4451813u,4451808u);r4=p;pc=t;goto out;}
L43ede5:steps+=7;
ST(u32,4,(8u+r5),r0,4451813u);
r0=r5;
{u32 x=LD(u32,4,r4,4451818u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4451819u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4451820u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4451821u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4451822u);r4+=8;goto out;}
L43edf1:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43edfe;
L43edf5:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4451829u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4451835u,4451830u);r4=p;pc=t;goto out;}
L43edfb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43edfe:steps+=3;
r0=LD(u32,4,(4u+r3),4451838u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43ee09;
L43ee05:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L43ee11;
L43ee09:steps+=3;
r6=LD(u32,4,(8u+r3),4451849u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L43ee11:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r5),r0,4451861u);
ST(u32,4,(8u+r5),r0,4451864u);
ST(u32,4,(12u+r5),r0,4451867u);
if(zf)goto L43ee3c;
L43ee20:steps+=2;
r7=r5;
{u32 t=4326528u,p=r4-4;ST(u32,4,p,4451879u,4451874u);r4=p;pc=t;goto out;}
L43ee27:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43ee3c;
L43ee2b:steps+=4;
r1=LD(u32,4,(4u+r5),4451883u);
r2=LD(u32,4,(4u+r3),4451886u);
r0=LD(u32,4,(8u+r3),4451889u);
{u32 t=4456064u,p=r4-4;ST(u32,4,p,4451897u,4451892u);r4=p;pc=t;goto out;}
L43ee39:steps+=1;
ST(u32,4,(8u+r5),r0,4451897u);
L43ee3c:steps+=6;
{u32 x=LD(u32,4,r4,4451900u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4451901u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4451904u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4451905u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4451906u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43ee50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4451920u:goto L43ee50;
case 4451937u:goto L43ee61;
case 4451944u:goto L43ee68;
case 4451970u:goto L43ee82;
case 4451977u:goto L43ee89;
case 4451985u:goto L43ee91;
case 4451992u:goto L43ee98;
case 4451996u:goto L43ee9c;
case 4452018u:goto L43eeb2;
case 4452022u:goto L43eeb6;
case 4452052u:goto L43eed4;
case 4452069u:goto L43eee5;
case 4452079u:goto L43eeef;
case 4452099u:goto L43ef03;
case 4452141u:goto L43ef2d;
case 4452145u:goto L43ef31;
case 4452149u:goto L43ef35;
case 4452171u:goto L43ef4b;
case 4452175u:goto L43ef4f;
case 4452182u:goto L43ef56;
case 4452201u:goto L43ef69;
case 4452217u:goto L43ef79;
case 4452228u:goto L43ef84;
case 4452232u:goto L43ef88;
case 4452241u:goto L43ef91;
case 4452250u:goto L43ef9a;
case 4452253u:goto L43ef9d;
case 4452260u:goto L43efa4;
case 4452275u:goto L43efb3;
case 4452282u:goto L43efba;
case 4452286u:goto L43efbe;
case 4452302u:goto L43efce;
case 4452305u:goto L43efd1;
default:goto out_flags;}
L43ee50:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4451920u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4451921u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4451922u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4451923u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4451924u);r4=p;}
r3=r0;
r7=r1;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43efd1;
L43ee61:steps+=3;
r0=LD(u32,4,(4u+r3),4451937u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43ee82;
L43ee68:steps+=10;
r6=LD(u32,4,(8u+r3),4451944u);
r1=r6;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4451956u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4451956u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L43ee91;
L43ee82:steps+=2;
r0=r7;
{u32 t=4452992u,p=r4-4;ST(u32,4,p,4451977u,4451972u);r4=p;pc=t;goto out;}
L43ee89:steps+=7;
r0=r7;
{u32 x=LD(u32,4,r4,4451979u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4451980u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4451981u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4451982u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4451983u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4451984u);r4+=4;goto out;}
L43ee91:steps+=3;
r5=LD(u32,4,(4u+r7),4451985u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43ee9c;
L43ee98:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43eeb2;
L43ee9c:steps+=8;
r2=LD(u32,4,(8u+r7),4451996u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4452006u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4452006u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43eeb2:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43ef2d;
L43eeb6:steps+=10;
ST(u8,1,(16u+r4),0u,4452022u);
r0=LD(u32,4,(16u+r4),4452027u);
r1=LD(u32,4,(16u+r4),4452031u);
r2=LD(u32,4,(16u+r4),4452035u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4452039u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4452040u);r4=p;}
r1=LD(u32,4,(4u+r3),4452041u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4452044u);r4=p;}
r0=r5;
{u32 t=4458096u,p=r4-4;ST(u32,4,p,4452052u,4452047u);r4=p;pc=t;goto out;}
L43eed4:steps+=6;
r1=LD(u32,4,(28u+r4),4452052u);
r2=LD(u32,4,(8u+r7),4452056u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4452062u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4452063u);r4=p;}
{u32 t=4449280u,p=r4-4;ST(u32,4,p,4452069u,4452064u);r4=p;pc=t;goto out;}
L43eee5:steps+=4;
r0=LD(u32,4,(4u+r3),4452069u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43ef03;
L43eeef:steps+=11;
r1=LD(u32,4,(4u+r7),4452079u);
r0=(0u+r0+(r0<<2));
r2=(0u+r1+(r0<<2));
ST(u32,4,(8u+r7),r2,4452088u);
r0=r7;
{u32 x=LD(u32,4,r4,4452093u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4452094u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4452095u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4452096u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4452097u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4452098u);r4+=4;goto out;}
L43ef03:steps+=19;
r3=LD(u32,4,(8u+r3),4452099u);
r1=LD(u32,4,(4u+r7),4452102u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4452112u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4452112u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
r2=(0u+r1+(r0<<2));
ST(u32,4,(8u+r7),r2,4452130u);
r0=r7;
{u32 x=LD(u32,4,r4,4452135u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4452136u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4452137u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4452138u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4452139u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4452140u);r4+=4;goto out;}
L43ef2d:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43ef35;
L43ef31:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43ef4b;
L43ef35:steps+=8;
r2=LD(u32,4,(12u+r7),4452149u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4452159u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4452159u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43ef4b:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43ef84;
L43ef4f:steps+=2;
r1=r7;
{u32 t=4431072u,p=r4-4;ST(u32,4,p,4452182u,4452177u);r4=p;pc=t;goto out;}
L43ef56:steps+=7;
r6=LD(u32,4,(4u+r3),4452182u);
r0=(0u+r0+(r0<<2));
r6=(0u+r6+(r0<<2));
r0=LD(u32,4,(4u+r3),4452191u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4452194u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4452195u);r4=p;}
{u32 t=4456112u,p=r4-4;ST(u32,4,p,4452201u,4452196u);r4=p;pc=t;goto out;}
L43ef69:steps+=6;
r1=LD(u32,4,(8u+r3),4452201u);
r2=LD(u32,4,(8u+r7),4452204u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4452210u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4452211u);r4=p;}
{u32 t=4456160u,p=r4-4;ST(u32,4,p,4452217u,4452212u);r4=p;pc=t;goto out;}
L43ef79:steps+=8;
ST(u32,4,(8u+r7),r0,4452217u);
r0=r7;
{u32 x=LD(u32,4,r4,4452222u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4452223u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4452224u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4452225u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4452226u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4452227u);r4+=4;goto out;}
L43ef84:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43ef9d;
L43ef88:steps+=3;
r1=LD(u32,4,(8u+r7),4452232u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4452235u);r4=p;}
{u32 t=4436368u,p=r4-4;ST(u32,4,p,4452241u,4452236u);r4=p;pc=t;goto out;}
L43ef91:steps+=3;
r2=LD(u32,4,(4u+r7),4452241u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4452244u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4452250u,4452245u);r4=p;pc=t;goto out;}
L43ef9a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43ef9d:steps+=2;
r1=r3;
{u32 t=4431072u,p=r4-4;ST(u32,4,p,4452260u,4452255u);r4=p;pc=t;goto out;}
L43efa4:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,4452264u);
ST(u32,4,(8u+r7),r1,4452267u);
ST(u32,4,(12u+r7),r1,4452270u);
if(zf)goto L43efd1;
L43efb3:steps+=2;
r6=r0;
{u32 t=4433376u,p=r4-4;ST(u32,4,p,4452282u,4452277u);r4=p;pc=t;goto out;}
L43efba:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43efd1;
L43efbe:steps+=6;
r0=LD(u32,4,(8u+r3),4452286u);
r1=LD(u32,4,(4u+r3),4452289u);
r2=LD(u32,4,(4u+r7),4452292u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4452295u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4452296u);r4=p;}
{u32 t=4456160u,p=r4-4;ST(u32,4,p,4452302u,4452297u);r4=p;pc=t;goto out;}
L43efce:steps+=1;
ST(u32,4,(8u+r7),r0,4452302u);
L43efd1:steps+=7;
r0=r7;
{u32 x=LD(u32,4,r4,4452307u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4452308u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4452309u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4452310u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4452311u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4452312u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43eff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4452336u:goto L43eff0;
case 4452344u:goto L43eff8;
case 4452357u:goto L43f005;
case 4452366u:goto L43f00e;
case 4452370u:goto L43f012;
default:goto out_flags;}
L43eff0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4452336u);r4=p;}
r0=LD(u32,4,(4u+r6),4452337u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f012;
L43eff8:steps+=5;
r1=LD(u32,4,(0u+r4),4452344u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4452347u);r4=p;}
r7=LD(u32,4,(8u+r6),4452348u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4452351u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4452357u,4452352u);r4=p;pc=t;goto out;}
L43f005:steps+=3;
r2=LD(u32,4,(4u+r6),4452357u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4452360u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4452366u,4452361u);r4=p;pc=t;goto out;}
L43f00e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4452369u);r4+=4;r7=x;}
L43f012:steps+=5;
ST(u32,4,(4u+r6),0u,4452370u);
ST(u32,4,(8u+r6),0u,4452377u);
ST(u32,4,(12u+r6),0u,4452384u);
{u32 x=LD(u32,4,r4,4452391u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4452392u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4452400u:goto L43f030;
case 4452413u:goto L43f03d;
case 4452420u:goto L43f044;
case 4452446u:goto L43f05e;
case 4452451u:goto L43f063;
case 4452457u:goto L43f069;
case 4452464u:goto L43f070;
case 4452468u:goto L43f074;
case 4452492u:goto L43f08c;
case 4452496u:goto L43f090;
case 4452510u:goto L43f09e;
case 4452521u:goto L43f0a9;
case 4452528u:goto L43f0b0;
case 4452546u:goto L43f0c2;
case 4452588u:goto L43f0ec;
case 4452592u:goto L43f0f0;
case 4452596u:goto L43f0f4;
case 4452620u:goto L43f10c;
case 4452624u:goto L43f110;
case 4452631u:goto L43f117;
case 4452652u:goto L43f12c;
case 4452668u:goto L43f13c;
case 4452677u:goto L43f145;
case 4452681u:goto L43f149;
case 4452691u:goto L43f153;
case 4452700u:goto L43f15c;
case 4452703u:goto L43f15f;
case 4452710u:goto L43f166;
case 4452725u:goto L43f175;
case 4452732u:goto L43f17c;
case 4452736u:goto L43f180;
case 4452752u:goto L43f190;
case 4452755u:goto L43f193;
case 4452757u:goto L43f195;
default:goto out_flags;}
L43f030:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4452400u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4452401u);r4=p;}
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4452406u);r4=p;}
if(zf)goto L43f195;
L43f03d:steps+=3;
r0=LD(u32,4,(4u+r3),4452413u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f05e;
L43f044:steps+=10;
r1=LD(u32,4,(8u+r3),4452420u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4452430u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4452430u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L43f069;
L43f05e:steps+=1;
{u32 t=4453056u,p=r4-4;ST(u32,4,p,4452451u,4452446u);r4=p;pc=t;goto out;}
L43f063:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,4452453u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4452454u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4452455u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4452456u);r4+=4;goto out;}
L43f069:steps+=3;
r5=LD(u32,4,(4u+r6),4452457u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43f074;
L43f070:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43f08c;
L43f074:steps+=9;
r7=LD(u32,4,(8u+r6),4452468u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4452478u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4452478u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43f08c:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43f0ec;
L43f090:steps+=6;
r0=LD(u32,4,(8u+r3),4452496u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4452499u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4452500u);r4=p;}
r0=LD(u32,4,(4u+r3),4452501u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4452504u);r4=p;}
{u32 t=4456368u,p=r4-4;ST(u32,4,p,4452510u,4452505u);r4=p;pc=t;goto out;}
L43f09e:steps+=3;
r7=LD(u32,4,(8u+r6),4452510u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=4437360u,p=r4-4;ST(u32,4,p,4452521u,4452516u);r4=p;pc=t;goto out;}
L43f0a9:steps+=3;
r0=LD(u32,4,(4u+r3),4452521u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43f0c2;
L43f0b0:steps+=8;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4452534u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4452537u);
r0=r6;
{u32 x=LD(u32,4,r4,4452542u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4452543u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4452544u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4452545u);r4+=4;goto out;}
L43f0c2:steps+=17;
r1=LD(u32,4,(8u+r3),4452546u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4452556u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4452556u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4452576u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4452579u);
r0=r6;
{u32 x=LD(u32,4,r4,4452584u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4452585u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4452586u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4452587u);r4+=4;goto out;}
L43f0ec:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43f0f4;
L43f0f0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43f10c;
L43f0f4:steps+=9;
r7=LD(u32,4,(12u+r6),4452596u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4452606u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4452606u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L43f10c:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L43f145;
L43f110:steps+=2;
r1=r6;
{u32 t=4431360u,p=r4-4;ST(u32,4,p,4452631u,4452626u);r4=p;pc=t;goto out;}
L43f117:steps+=8;
r7=r0;
r0=LD(u32,4,(4u+r3),4452633u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4452644u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4452645u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4452646u);r4=p;}
{u32 t=4456368u,p=r4-4;ST(u32,4,p,4452652u,4452647u);r4=p;pc=t;goto out;}
L43f12c:steps+=6;
r0=LD(u32,4,(8u+r3),4452652u);
r2=LD(u32,4,(8u+r6),4452655u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4452661u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4452662u);r4=p;}
{u32 t=4456416u,p=r4-4;ST(u32,4,p,4452668u,4452663u);r4=p;pc=t;goto out;}
L43f13c:steps+=6;
ST(u32,4,(8u+r6),r0,4452668u);
r0=r6;
{u32 x=LD(u32,4,r4,4452673u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4452674u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4452675u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4452676u);r4+=4;goto out;}
L43f145:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f15f;
L43f149:steps+=3;
r7=LD(u32,4,(8u+r6),4452681u);
r0=r5;
{u32 t=4437360u,p=r4-4;ST(u32,4,p,4452691u,4452686u);r4=p;pc=t;goto out;}
L43f153:steps+=3;
r1=LD(u32,4,(4u+r6),4452691u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4452694u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4452700u,4452695u);r4=p;pc=t;goto out;}
L43f15c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43f15f:steps+=2;
r1=r3;
{u32 t=4431360u,p=r4-4;ST(u32,4,p,4452710u,4452705u);r4=p;pc=t;goto out;}
L43f166:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r1,4452714u);
ST(u32,4,(8u+r6),r1,4452717u);
ST(u32,4,(12u+r6),r1,4452720u);
if(zf)goto L43f193;
L43f175:steps+=2;
r7=r6;
{u32 t=4433872u,p=r4-4;ST(u32,4,p,4452732u,4452727u);r4=p;pc=t;goto out;}
L43f17c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f193;
L43f180:steps+=6;
r2=LD(u32,4,(8u+r3),4452736u);
r0=LD(u32,4,(4u+r3),4452739u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4452742u);r4=p;}
r2=LD(u32,4,(4u+r6),4452743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4452746u);r4=p;}
{u32 t=4456416u,p=r4-4;ST(u32,4,p,4452752u,4452747u);r4=p;pc=t;goto out;}
L43f190:steps+=1;
ST(u32,4,(8u+r6),r0,4452752u);
L43f193:steps+=1;
r0=r6;
L43f195:steps+=4;
{u32 x=LD(u32,4,r4,4452757u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4452758u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4452759u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4452760u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4452784u:goto L43f1b0;
case 4452814u:goto L43f1ce;
default:goto out_flags;}
L43f1b0:steps+=1;
{pc=4419136u;goto out_flags;}
L43f1ce:steps+=1;
{pc=LD(u32,4,r4,4452814u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4452848u:goto L43f1f0;
case 4452854u:goto L43f1f6;
case 4452863u:goto L43f1ff;
case 4452866u:goto L43f202;
default:goto out_flags;}
L43f1f0:steps+=2;
{u32 x=LD(u32,4,(44u+r6),4452848u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43f202;
L43f1f6:steps+=3;
r0=LD(u32,4,(24u+r6),4452854u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4452857u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4452863u,4452858u);r4=p;pc=t;goto out;}
L43f1ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43f202:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r6),15u,4452868u);
ST(u32,4,(40u+r6),r0,4452875u);
ST(u8,1,(24u+r6),((r0>>0)&255u),4452878u);
{pc=LD(u32,4,r4,4452881u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4452912u:goto L43f230;
default:goto out_flags;}
L43f230:steps+=1;
{pc=4414528u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4452928u:goto L43f240;
case 4452950u:goto L43f256;
case 4452955u:goto L43f25b;
case 4452963u:goto L43f263;
case 4452968u:goto L43f268;
case 4452982u:goto L43f276;
default:goto out_flags;}
L43f240:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4452928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4452937u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4452938u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4452941u);r4=p;}
r7=LD(u32,4,(8u+r3),4452942u);
{u32 x=LD(u32,4,(4u+r3),4452945u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43f25b;
L43f256:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4452955u,4452950u);r4=p;pc=t;goto out;}
L43f25b:steps+=3;
r6=LD(u32,4,(4u+r3),4452955u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),4452958u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43f268;
L43f263:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4452968u,4452963u);r4=p;pc=t;goto out;}
L43f268:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4452968u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4452969u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4452970u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4452971u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4452976u);r4=p;}
{u32 t=4453120u,p=r4-4;ST(u32,4,p,4452982u,4452977u);r4=p;pc=t;goto out;}
L43f276:steps+=6;
{u32 x=LD(u32,4,r4,4452982u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4452983u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4452984u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4452987u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4452988u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4452992u:goto L43f280;
case 4453008u:goto L43f290;
case 4453013u:goto L43f295;
case 4453021u:goto L43f29d;
case 4453026u:goto L43f2a2;
case 4453040u:goto L43f2b0;
default:goto out_flags;}
L43f280:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4452995u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4452996u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4452997u);r4=p;}
r7=r0;
r3=LD(u32,4,(8u+r7),4453000u);
{u32 x=LD(u32,4,(4u+r7),4453003u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43f295;
L43f290:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4453013u,4453008u);r4=p;pc=t;goto out;}
L43f295:steps+=3;
r6=LD(u32,4,(4u+r7),4453013u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4453016u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43f2a2;
L43f29d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4453026u,4453021u);r4=p;pc=t;goto out;}
L43f2a2:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4453026u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4453027u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453028u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4453029u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4453034u);r4=p;}
{u32 t=4453216u,p=r4-4;ST(u32,4,p,4453040u,4453035u);r4=p;pc=t;goto out;}
L43f2b0:steps+=5;
{u32 x=LD(u32,4,r4,4453040u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4453041u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4453042u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4453046u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4453056u:goto L43f2c0;
case 4453069u:goto L43f2cd;
case 4453074u:goto L43f2d2;
case 4453082u:goto L43f2da;
case 4453087u:goto L43f2df;
case 4453102u:goto L43f2ee;
default:goto out_flags;}
L43f2c0:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4453059u);r4=p;}
r3=LD(u32,4,(8u+r6),4453060u);
{u32 x=LD(u32,4,(4u+r6),4453063u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4453066u);r4=p;}
if((cf|zf))goto L43f2d2;
L43f2cd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4453074u,4453069u);r4=p;pc=t;goto out;}
L43f2d2:steps+=3;
r7=LD(u32,4,(4u+r6),4453074u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4453077u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43f2df;
L43f2da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4453087u,4453082u);r4=p;pc=t;goto out;}
L43f2df:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4453087u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453088u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4453089u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453090u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4453095u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453096u);r4=p;}
{u32 t=4453344u,p=r4-4;ST(u32,4,p,4453102u,4453097u);r4=p;pc=t;goto out;}
L43f2ee:steps+=4;
{u32 x=LD(u32,4,r4,4453102u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4453103u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4453107u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4453120u:goto L43f300;
case 4453135u:goto L43f30f;
case 4453141u:goto L43f315;
case 4453146u:goto L43f31a;
case 4453158u:goto L43f326;
case 4453180u:goto L43f33c;
case 4453189u:goto L43f345;
case 4453192u:goto L43f348;
case 4453199u:goto L43f34f;
default:goto out_flags;}
L43f300:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4453120u);r4=p;}
r5=LD(u32,4,(8u+r4),4453121u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453125u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4453126u);r4=p;}
r7=LD(u32,4,(20u+r4),4453127u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f315;
L43f30f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),4453135u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f31a;
L43f315:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4453146u,4453141u);r4=p;pc=t;goto out;}
L43f31a:steps+=4;
r6=LD(u32,4,(24u+r4),4453146u);
r2=LD(u32,4,(32u+r4),4453150u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f34f;
L43f326:steps+=7;
r0=LD(u32,4,(8u+r3),4453158u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
r7=(0u+r1+(r6<<0));
if(((sf^of)|zf))goto L43f348;
L43f33c:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4453180u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4453181u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4453182u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453183u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4453189u,4453184u);r4=p;pc=t;goto out;}
L43f345:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43f348:steps+=2;
ST(u32,4,(8u+r3),r7,4453192u);
r7=LD(u32,4,(20u+r4),4453195u);
L43f34f:steps+=7;
ST(u32,4,(0u+r5),r7,4453199u);
{u32 x=LD(u32,4,r4,4453202u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,4453203u);
{u32 x=LD(u32,4,r4,4453206u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4453209u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4453210u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4453216u:goto L43f360;
case 4453232u:goto L43f370;
case 4453238u:goto L43f376;
case 4453243u:goto L43f37b;
case 4453255u:goto L43f387;
case 4453285u:goto L43f3a5;
case 4453304u:goto L43f3b8;
case 4453314u:goto L43f3c2;
default:goto out_flags;}
L43f360:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4453216u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4453217u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4453218u);r4=p;}
r5=LD(u32,4,(16u+r4),4453219u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453223u);r4=p;}
r6=LD(u32,4,(24u+r4),4453224u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f376;
L43f370:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),4453232u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f37b;
L43f376:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4453243u,4453238u);r4=p;pc=t;goto out;}
L43f37b:steps+=4;
r3=LD(u32,4,(28u+r4),4453243u);
r1=LD(u32,4,(36u+r4),4453247u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f3c2;
L43f387:steps+=10;
r6=LD(u32,4,(8u+r7),4453255u);
ST(u8,1,(20u+r4),0u,4453258u);
r0=LD(u32,4,(20u+r4),4453263u);
r2=LD(u32,4,(20u+r4),4453267u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4453271u);r4=p;}
r0=LD(u32,4,(24u+r4),4453272u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4453276u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4453277u);r4=p;}
r0=r3;
{u32 t=4458096u,p=r4-4;ST(u32,4,p,4453285u,4453280u);r4=p;pc=t;goto out;}
L43f3a5:steps+=7;
r1=LD(u32,4,(32u+r4),4453285u);
r2=LD(u32,4,(8u+r7),4453289u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4453295u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4453296u);r4=p;}
r6=r0;
{u32 t=4449280u,p=r4-4;ST(u32,4,p,4453304u,4453299u);r4=p;pc=t;goto out;}
L43f3b8:steps+=3;
ST(u32,4,(8u+r7),r6,4453304u);
r6=LD(u32,4,(32u+r4),4453307u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43f3c2:steps+=8;
ST(u32,4,(0u+r5),r6,4453314u);
{u32 x=LD(u32,4,r4,4453317u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r3,4453318u);
r0=r5;
{u32 x=LD(u32,4,r4,4453323u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4453324u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4453325u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4453326u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4453344u:goto L43f3e0;
case 4453358u:goto L43f3ee;
case 4453364u:goto L43f3f4;
case 4453369u:goto L43f3f9;
case 4453381u:goto L43f405;
case 4453414u:goto L43f426;
case 4453428u:goto L43f434;
case 4453433u:goto L43f439;
case 4453443u:goto L43f443;
case 4453456u:goto L43f450;
case 4453482u:goto L43f46a;
case 4453487u:goto L43f46f;
case 4453514u:goto L43f48a;
case 4453519u:goto L43f48f;
case 4453546u:goto L43f4aa;
case 4453551u:goto L43f4af;
case 4453578u:goto L43f4ca;
case 4453583u:goto L43f4cf;
case 4453610u:goto L43f4ea;
case 4453615u:goto L43f4ef;
default:goto out_flags;}
L43f3e0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4453344u);r4=p;}
r5=LD(u32,4,(8u+r4),4453345u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453349u);r4=p;}
r6=LD(u32,4,(20u+r4),4453350u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f3f4;
L43f3ee:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r4),4453358u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f3f9;
L43f3f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4453369u,4453364u);r4=p;pc=t;goto out;}
L43f3f9:steps+=4;
r1=LD(u32,4,(32u+r4),4453369u);
r2=LD(u32,4,(24u+r4),4453373u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f450;
L43f405:steps+=13;
r0=LD(u32,4,(8u+r5),4453381u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4453384u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4453385u);r4=p;}
ST(u8,1,(20u+r4),0u,4453386u);
r6=LD(u32,4,(20u+r4),4453391u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453395u);r4=p;}
r6=LD(u32,4,(24u+r4),4453396u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453400u);r4=p;}
r6=LD(u32,4,(28u+r4),4453401u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453405u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4453406u);r4=p;}
r0=r2;
{u32 t=4458176u,p=r4-4;ST(u32,4,p,4453414u,4453409u);r4=p;pc=t;goto out;}
L43f426:steps+=6;
r3=LD(u32,4,(8u+r5),4453414u);
r7=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf)goto L43f443;
L43f434:steps+=1;
{u32 t=4419136u,p=r4-4;ST(u32,4,p,4453433u,4453428u);r4=p;pc=t;goto out;}
L43f439:steps+=3;
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4453428u;goto out_flags;}goto L43f434;}
L43f443:steps+=5;
r2=LD(u32,4,(32u+r4),4453443u);
r6=LD(u32,4,(28u+r4),4453447u);
ST(u32,4,(8u+r5),r7,4453451u);
{u32 x=LD(u32,4,r4,4453454u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4453455u);r4+=4;r3=x;}
L43f450:steps+=6;
r0=LD(u32,4,(16u+r4),4453456u);
ST(u32,4,(0u+r0),r6,4453460u);
{u32 x=LD(u32,4,r4,4453462u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r2,4453463u);
{u32 x=LD(u32,4,r4,4453466u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4453467u);r4+=28;goto out;}
L43f46a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4453487u,4453482u);r4=p;pc=t;goto out;}
L43f46f:steps+=6;
r0=LD(u32,4,(4u+r7),4453487u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4453492u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4453500u);r4+=4;goto out;}
L43f48a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4453519u,4453514u);r4=p;pc=t;goto out;}
L43f48f:steps+=6;
r0=LD(u32,4,(4u+r7),4453519u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4453524u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4453532u);r4+=4;goto out;}
L43f4aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4453551u,4453546u);r4=p;pc=t;goto out;}
L43f4af:steps+=6;
r0=LD(u32,4,(4u+r7),4453551u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4453556u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4453564u);r4+=4;goto out;}
L43f4ca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4453583u,4453578u);r4=p;pc=t;goto out;}
L43f4cf:steps+=6;
r0=LD(u32,4,(4u+r7),4453583u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4453588u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4453596u);r4+=4;goto out;}
L43f4ea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4453615u,4453610u);r4=p;pc=t;goto out;}
L43f4ef:steps+=6;
r0=LD(u32,4,(4u+r7),4453615u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4453620u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4453628u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4453648u:goto L43f510;
default:goto out_flags;}
L43f510:steps+=6;
r1=LD(u32,4,(4u+r4),4453648u);
ST(u32,4,(4u+r0),r1,4453652u);
r1=LD(u32,4,(8u+r4),4453655u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4453661u);
{pc=LD(u32,4,r4,4453663u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4453680u:goto L43f530;
default:goto out_flags;}
L43f530:steps+=6;
r1=LD(u32,4,(4u+r4),4453680u);
ST(u32,4,(4u+r0),r1,4453684u);
r1=LD(u32,4,(8u+r4),4453687u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4453693u);
{pc=LD(u32,4,r4,4453695u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4453712u:goto L43f550;
default:goto out_flags;}
L43f550:steps+=2;
r0=LD(u32,4,(4u+r0),4453712u);
{pc=LD(u32,4,r4,4453715u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4453728u:goto L43f560;
case 4453775u:goto L43f58f;
case 4453785u:goto L43f599;
case 4453792u:goto L43f5a0;
case 4453799u:goto L43f5a7;
case 4453806u:goto L43f5ae;
case 4453810u:goto L43f5b2;
case 4453817u:goto L43f5b9;
case 4453825u:goto L43f5c1;
case 4453833u:goto L43f5c9;
case 4453840u:goto L43f5d0;
case 4453844u:goto L43f5d4;
case 4453851u:goto L43f5db;
case 4453855u:goto L43f5df;
case 4453862u:goto L43f5e6;
case 4453869u:goto L43f5ed;
case 4453877u:goto L43f5f5;
case 4453883u:goto L43f5fb;
case 4453888u:goto L43f600;
case 4453894u:goto L43f606;
case 4453901u:goto L43f60d;
case 4453907u:goto L43f613;
case 4453914u:goto L43f61a;
case 4453939u:goto L43f633;
case 4453948u:goto L43f63c;
case 4453954u:goto L43f642;
case 4453957u:goto L43f645;
case 4453963u:goto L43f64b;
case 4453970u:goto L43f652;
case 4453976u:goto L43f658;
case 4453983u:goto L43f65f;
case 4454007u:goto L43f677;
case 4454027u:goto L43f68b;
case 4454035u:goto L43f693;
case 4454037u:goto L43f695;
case 4454047u:goto L43f69f;
case 4454051u:goto L43f6a3;
case 4454073u:goto L43f6b9;
case 4454127u:goto L43f6ef;
case 4454140u:goto L43f6fc;
case 4454147u:goto L43f703;
case 4454167u:goto L43f717;
case 4454197u:goto L43f735;
case 4454225u:goto L43f751;
case 4454282u:goto L43f78a;
default:goto out_flags;}
L43f560:steps+=21;
r1=LD(u32,4,(12u+r4),4453728u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4453735u);r4=p;}
r3=LD(u32,4,(28u+r4),4453736u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4453740u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453741u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4453742u);r4=p;}
r7=LD(u32,4,(32u+r4),4453743u);
r0=r1;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4453759u);r4=p;}
{u32 x=r1,y=(4294967288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(0u+r7+(r0<<3));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4453766u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453767u);r4=p;}
r0=r7;
{u32 t=4457056u,p=r4-4;ST(u32,4,p,4453775u,4453770u);r4=p;pc=t;goto out;}
L43f58f:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(8u+r6);
if(!cf)goto L43f5c1;
L43f599:steps+=1;
r4=(0u+r4);
L43f5a0:steps+=4;
r7=(4294967288u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453795u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4453796u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4453799u,4453797u);r4=p;pc=t;goto out;}
L43f5a7:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43f5c1;
L43f5ae:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4453806u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453807u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4453810u,4453808u);r4=p;pc=t;goto out;}
L43f5b2:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43f5c1;
L43f5b9:steps+=3;
r6=r7;
{u32 x=LD(u32,4,(32u+r4),4453819u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4453792u;goto out_flags;}goto L43f5a0;}
L43f5c1:steps+=3;
r7=LD(u32,4,(36u+r4),4453825u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43f5ed;
L43f5c9:steps+=1;
r4=(0u+r4);
L43f5d0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453840u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4453841u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4453844u,4453842u);r4=p;pc=t;goto out;}
L43f5d4:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43f5ed;
L43f5db:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4453851u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453852u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4453855u,4453853u);r4=p;pc=t;goto out;}
L43f5df:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43f5ed;
L43f5e6:steps+=3;
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4453840u;goto out_flags;}goto L43f5d0;}
L43f5ed:steps+=3;
r3=r6;
r7=r5;
ST(u32,4,(16u+r4),r3,4453873u);
L43f5f5:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r4),4453877u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L43f63c;
L43f5fb:steps+=1;
goto L43f600;
L43f600:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4453888u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453889u);r4=p;}
{u32 t=LD(u32,4,(48u+r4),4453890u),p=r4-4;ST(u32,4,p,4453894u,4453890u);r4=p;pc=t;goto out;}
L43f606:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43f633;
L43f60d:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453901u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4453902u);r4=p;}
{u32 t=LD(u32,4,(48u+r4),4453903u),p=r4-4;ST(u32,4,p,4453907u,4453903u);r4=p;pc=t;goto out;}
L43f613:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43f63c;
L43f61a:steps+=10;
r2=LD(u32,4,(0u+r7),4453914u);
r0=r5;
r1=LD(u32,4,(0u+r0),4453918u);
ST(u32,4,(0u+r0),r2,4453920u);
ST(u32,4,(0u+r7),r1,4453922u);
r2=LD(u32,4,(4u+r7),4453924u);
r1=LD(u32,4,(4u+r0),4453927u);
ST(u32,4,(4u+r0),r2,4453930u);
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(4u+r7),r1,4453936u);
L43f633:steps+=3;
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(36u+r4),4453942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4453888u;goto out_flags;}goto L43f600;}
L43f63c:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r4),4453948u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43f693;
L43f642:steps+=1;
{u32 x=r3,y=(4294967288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L43f645:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453957u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4453958u);r4=p;}
{u32 t=LD(u32,4,(48u+r4),4453959u),p=r4-4;ST(u32,4,p,4453963u,4453959u);r4=p;pc=t;goto out;}
L43f64b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43f677;
L43f652:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4453970u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4453971u);r4=p;}
{u32 t=LD(u32,4,(48u+r4),4453972u),p=r4-4;ST(u32,4,p,4453976u,4453972u);r4=p;pc=t;goto out;}
L43f658:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43f68b;
L43f65f:steps+=9;
r0=LD(u32,4,(4294967288u+r6),4453983u);
r1=LD(u32,4,(0u+r3),4453986u);
{u32 x=r6,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r6),r1,4453991u);
ST(u32,4,(0u+r3),r0,4453993u);
r2=LD(u32,4,(4u+r3),4453995u);
r0=LD(u32,4,(4u+r6),4453998u);
ST(u32,4,(4u+r6),r2,4454001u);
ST(u32,4,(4u+r3),r0,4454004u);
L43f677:steps+=6;
r0=LD(u32,4,(16u+r4),4454007u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(32u+r4),4454017u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4454021u);
if(cf){if(steps>=X->end){pc=4453957u;goto out_flags;}goto L43f645;}
L43f68b:steps+=2;
r3=LD(u32,4,(16u+r4),4454027u);
{u32 x=r3,y=(LD(u32,4,(32u+r4),4454031u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L43f693:steps+=1;
if(!zf)goto L43f6ef;
L43f695:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r4),4454037u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f751;
L43f69f:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f6b9;
L43f6a3:steps+=8;
r0=LD(u32,4,(0u+r6),4454051u);
r1=LD(u32,4,(0u+r5),4454053u);
ST(u32,4,(0u+r6),r1,4454056u);
ST(u32,4,(0u+r5),r0,4454058u);
r2=LD(u32,4,(4u+r5),4454061u);
r0=LD(u32,4,(4u+r6),4454064u);
ST(u32,4,(4u+r6),r2,4454067u);
ST(u32,4,(4u+r5),r0,4454070u);
L43f6b9:steps+=18;
r1=r6;
r2=LD(u32,4,(0u+r1),4454075u);
r0=r7;
ST(u32,4,(20u+r4),r2,4454079u);
r2=LD(u32,4,(0u+r0),4454083u);
ST(u32,4,(0u+r1),r2,4454085u);
r2=LD(u32,4,(20u+r4),4454087u);
ST(u32,4,(0u+r0),r2,4454091u);
r2=LD(u32,4,(4u+r1),4454093u);
ST(u32,4,(20u+r4),r2,4454096u);
r2=LD(u32,4,(4u+r0),4454100u);
ST(u32,4,(4u+r1),r2,4454103u);
r1=LD(u32,4,(20u+r4),4454106u);
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4u+r0),r1,4454119u);
{if(steps>=X->end){pc=4453877u;goto out_flags;}goto L43f5f5;}
L43f6ef:steps+=4;
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(LD(u32,4,(36u+r4),4454130u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,4454134u);
if(!zf)goto L43f735;
L43f6fc:steps+=3;
{u32 x=r6,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f717;
L43f703:steps+=8;
r0=LD(u32,4,(0u+r3),4454147u);
r2=LD(u32,4,(0u+r6),4454149u);
ST(u32,4,(0u+r3),r2,4454151u);
ST(u32,4,(0u+r6),r0,4454153u);
r1=LD(u32,4,(4u+r6),4454155u);
r0=LD(u32,4,(4u+r3),4454158u);
ST(u32,4,(4u+r3),r1,4454161u);
ST(u32,4,(4u+r6),r0,4454164u);
L43f717:steps+=10;
r0=LD(u32,4,(0u+r6),4454167u);
r2=LD(u32,4,(4294967288u+r5),4454169u);
{u32 x=r5,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r6),r2,4454175u);
ST(u32,4,(0u+r5),r0,4454177u);
r1=LD(u32,4,(4u+r5),4454180u);
r0=LD(u32,4,(4u+r6),4454183u);
ST(u32,4,(4u+r6),r1,4454186u);
ST(u32,4,(4u+r5),r0,4454189u);
{if(steps>=X->end){pc=4453877u;goto out_flags;}goto L43f5f5;}
L43f735:steps+=10;
r0=LD(u32,4,(0u+r7),4454197u);
r2=LD(u32,4,(0u+r3),4454199u);
ST(u32,4,(0u+r7),r2,4454201u);
ST(u32,4,(0u+r3),r0,4454203u);
r0=LD(u32,4,(4u+r7),4454205u);
r1=LD(u32,4,(4u+r3),4454208u);
ST(u32,4,(4u+r7),r1,4454211u);
ST(u32,4,(4u+r3),r0,4454214u);
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4453877u;goto out_flags;}goto L43f5f5;}
L43f751:steps+=9;
r0=LD(u32,4,(28u+r4),4454225u);
{u32 x=LD(u32,4,r4,4454229u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4454230u);
{u32 x=LD(u32,4,r4,4454232u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4454233u);
{u32 x=LD(u32,4,r4,4454236u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4454237u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4454241u);r4+=4;goto out;}
L43f78a:steps+=1;
{pc=LD(u32,4,r4,4454282u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4454304u:goto L43f7a0;
case 4454320u:goto L43f7b0;
case 4454327u:goto L43f7b7;
case 4454336u:goto L43f7c0;
case 4454344u:goto L43f7c8;
case 4454351u:goto L43f7cf;
case 4454355u:goto L43f7d3;
case 4454359u:goto L43f7d7;
case 4454368u:goto L43f7e0;
case 4454373u:goto L43f7e5;
case 4454380u:goto L43f7ec;
case 4454387u:goto L43f7f3;
case 4454398u:goto L43f7fe;
case 4454405u:goto L43f805;
case 4454409u:goto L43f809;
case 4454413u:goto L43f80d;
case 4454422u:goto L43f816;
case 4454425u:goto L43f819;
case 4454429u:goto L43f81d;
case 4454441u:goto L43f829;
default:goto out_flags;}
L43f7a0:steps+=8;
r0=LD(u32,4,(8u+r4),4454304u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4454308u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4454309u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4454310u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4454311u);r4=p;}
r7=LD(u32,4,(20u+r4),4454312u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f829;
L43f7b0:steps+=3;
r6=(8u+r7);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f829;
L43f7b7:steps+=2;
r5=(8u+r6);
r3=(0u+r3);
L43f7c0:steps+=4;
r3=LD(u32,4,(28u+r4),4454336u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4454340u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4454341u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4454344u,4454342u);r4=p;pc=t;goto out;}
L43f7c8:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f7e5;
L43f7cf:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f81d;
L43f7d3:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f81d;
L43f7d7:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4454359u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4454360u);r4=p;}
r0=r6;
{u32 t=4459904u,p=r4-4;ST(u32,4,p,4454368u,4454363u);r4=p;pc=t;goto out;}
L43f7e0:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L43f81d;
L43f7e5:steps+=4;
r7=(4294967280u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4454376u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4454377u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4454380u,4454378u);r4=p;pc=t;goto out;}
L43f7ec:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f819;
L43f7f3:steps+=5;
r3=r7;
{u32 x=r7,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4454392u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4454393u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4454394u),p=r4-4;ST(u32,4,p,4454398u,4454394u);r4=p;pc=t;goto out;}
L43f7fe:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4454387u;goto out_flags;}goto L43f7f3;}
L43f805:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f819;
L43f809:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43f819;
L43f80d:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4454413u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4454414u);r4=p;}
r0=r6;
{u32 t=4459904u,p=r4-4;ST(u32,4,p,4454422u,4454417u);r4=p;pc=t;goto out;}
L43f816:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43f819:steps+=1;
r7=LD(u32,4,(20u+r4),4454425u);
L43f81d:steps+=4;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),4454435u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4454336u;goto out_flags;}goto L43f7c0;}
L43f829:steps+=5;
{u32 x=LD(u32,4,r4,4454441u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4454442u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4454443u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4454444u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4454445u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4454464u:goto L43f840;
default:goto out_flags;}
L43f840:steps+=6;
r1=LD(u32,4,(4u+r4),4454464u);
ST(u32,4,(4u+r0),r1,4454468u);
r1=LD(u32,4,(8u+r4),4454471u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,4454477u);
{pc=LD(u32,4,r4,4454479u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4454496u:goto L43f860;
case 4454517u:goto L43f875;
case 4454537u:goto L43f889;
case 4454538u:goto L43f88a;
default:goto out_flags;}
L43f860:steps+=2;
r0=LD(u32,4,(0u+r0),4454496u);
{pc=LD(u32,4,r4,4454498u);r4+=4;goto out;}
L43f875:steps+=8;
r6=LD(u32,4,(0u+r1),4454517u);
ST(u32,4,(0u+r0),r6,4454519u);
r6=LD(u32,4,(4u+r1),4454521u);
ST(u32,4,(4u+r0),r6,4454524u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4454517u;goto out_flags;}goto L43f875;}
L43f889:steps+=1;
{u32 x=LD(u32,4,r4,4454537u);r4+=4;r6=x;}
L43f88a:steps+=1;
{pc=LD(u32,4,r4,4454538u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4454544u:goto L43f890;
default:goto out_flags;}
L43f890:steps+=2;
r0=LD(u32,4,(0u+r0),4454544u);
{pc=LD(u32,4,r4,4454546u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4454560u:goto L43f8a0;
case 4454570u:goto L43f8aa;
case 4454576u:goto L43f8b0;
case 4454620u:goto L43f8dc;
case 4454630u:goto L43f8e6;
case 4454632u:goto L43f8e8;
default:goto out_flags;}
L43f8a0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4454560u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4454565u);r4=p;}
r7=r0;
if(zf)goto L43f8e8;
L43f8aa:steps+=1;
r3=(0u+r3);
L43f8b0:steps+=16;
SAVE_REGS;SAVE_FLAGS;*X->eip=4454576u;if(X->exec(X->cpu,4,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4454576u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4454578u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4454580u;if(X->exec(X->cpu,5,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4454580u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4454582u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4454584u;if(X->exec(X->cpu,4,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4454584u;}LOAD_REGS;LOAD_FLAGS;
r0=(20u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=4454590u;if(X->exec(X->cpu,5,67972152426500ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4454590u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4454593u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4454594u;if(X->exec(X->cpu,4,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4454594u;}LOAD_REGS;LOAD_FLAGS;
r1=(20u+r7);
SAVE_REGS;SAVE_FLAGS;*X->eip=4454600u;if(X->exec(X->cpu,5,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4454600u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4454603u;if(X->exec(X->cpu,4,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4454603u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4454606u;if(X->exec(X->cpu,5,67972152426508ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4454606u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4454609u;if(X->exec(X->cpu,4,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4454609u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4454612u;if(X->exec(X->cpu,5,67972152426512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4454612u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4454620u,4454615u);r4=p;pc=t;goto out;}
L43f8dc:steps+=4;
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4454576u;goto out_flags;}goto L43f8b0;}
L43f8e6:steps+=1;
r0=r7;
L43f8e8:steps+=3;
{u32 x=LD(u32,4,r4,4454632u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4454633u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4454634u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4454640u:goto L43f8f0;
case 4454672u:goto L43f910;
case 4454677u:goto L43f915;
case 4454693u:goto L43f925;
case 4454695u:goto L43f927;
default:goto out_flags;}
L43f8f0:steps+=2;
r0=LD(u32,4,(0u+r0),4454640u);
{pc=LD(u32,4,r4,4454642u);r4+=4;goto out;}
L43f910:steps+=1;
{u32 t=4450864u,p=r4-4;ST(u32,4,p,4454677u,4454672u);r4=p;pc=t;goto out;}
L43f915:steps+=4;
{u32 x=r7,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4454672u;goto out_flags;}goto L43f910;}
L43f925:steps+=1;
r0=r6;
L43f927:steps+=3;
{u32 x=LD(u32,4,r4,4454695u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4454696u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4454697u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4454704u:goto L43f930;
case 4454733u:goto L43f94d;
default:goto out_flags;}
L43f930:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4454704u);r4=p;}
r1=LD(u32,4,(12u+r4),4454705u);
ST(u8,1,(0u+r4),0u,4454709u);
r0=LD(u32,4,(0u+r4),4454713u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4454716u);r4=p;}
r0=LD(u32,4,(16u+r4),4454717u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4454721u);r4=p;}
r1=LD(u32,4,(16u+r4),4454722u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4454726u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4454727u);r4=p;}
{u32 t=4458736u,p=r4-4;ST(u32,4,p,4454733u,4454728u);r4=p;pc=t;goto out;}
L43f94d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4454736u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4454752u:goto L43f960;
default:goto out_flags;}
L43f960:steps+=2;
r0=LD(u32,4,(0u+r0),4454752u);
{pc=LD(u32,4,r4,4454754u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4454768u:goto L43f970;
case 4454810u:goto L43f99a;
case 4454816u:goto L43f9a0;
case 4454828u:goto L43f9ac;
case 4454839u:goto L43f9b7;
default:goto out_flags;}
L43f970:steps+=20;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4454768u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4454769u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4454770u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4454771u);r4=p;}
r7=r0;
r3=r1;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4454783u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4454783u;}LOAD_REGS;LOAD_FLAGS;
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
if(zf)goto L43f9b7;
L43f99a:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r4=(0u+r4);
L43f9a0:steps+=4;
{u32 x=r3,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(0u+r7+(r3<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4454822u);r4=p;}
{u32 t=4451184u,p=r4-4;ST(u32,4,p,4454828u,4454823u);r4=p;pc=t;goto out;}
L43f9ac:steps+=4;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(16u+r3),4454830u);
ST(u32,4,(16u+r7+(r3<<0)),r2,4454833u);
if(!zf){if(steps>=X->end){pc=4454816u;goto out_flags;}goto L43f9a0;}
L43f9b7:steps+=6;
{u32 x=LD(u32,4,r4,4454839u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4454842u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4454843u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4454844u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4454845u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4454848u:goto L43f9c0;
case 4454877u:goto L43f9dd;
default:goto out_flags;}
L43f9c0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4454848u);r4=p;}
r1=LD(u32,4,(12u+r4),4454849u);
ST(u8,1,(0u+r4),0u,4454853u);
r0=LD(u32,4,(0u+r4),4454857u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4454860u);r4=p;}
r0=LD(u32,4,(16u+r4),4454861u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4454865u);r4=p;}
r1=LD(u32,4,(16u+r4),4454866u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4454870u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4454871u);r4=p;}
{u32 t=4458896u,p=r4-4;ST(u32,4,p,4454877u,4454872u);r4=p;pc=t;goto out;}
L43f9dd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4454880u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43f9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4454896u:goto L43f9f0;
default:goto out_flags;}
L43f9f0:steps+=2;
r0=LD(u32,4,(0u+r0),4454896u);
{pc=LD(u32,4,r4,4454898u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43fa00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4454912u:goto L43fa00;
case 4454955u:goto L43fa2b;
case 4454976u:goto L43fa40;
case 4454980u:goto L43fa44;
case 4454994u:goto L43fa52;
case 4454998u:goto L43fa56;
default:goto out_flags;}
L43fa00:steps+=19;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4454912u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4454913u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4454914u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4454917u);r4=p;}
r7=r1;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4454927u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4454927u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r5=r6;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43fa56;
L43fa2b:steps+=4;
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,4454959u);
goto L43fa44;
L43fa40:steps+=1;
r0=LD(u32,4,(12u+r4),4454976u);
L43fa44:steps+=3;
{u32 x=r7,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(0u+r0+(r7<<0));
{u32 t=4450592u,p=r4-4;ST(u32,4,p,4454994u,4454989u);r4=p;pc=t;goto out;}
L43fa52:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4454976u;goto out_flags;}goto L43fa40;}
L43fa56:steps+=6;
{u32 x=LD(u32,4,r4,4454998u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4454999u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4455002u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4455003u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4455004u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43fa60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4455008u:goto L43fa60;
case 4455035u:goto L43fa7b;
case 4455072u:goto L43faa0;
case 4455092u:goto L43fab4;
default:goto out_flags;}
L43fa60:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4455008u);r4=p;}
r1=LD(u32,4,(12u+r4),4455009u);
ST(u8,1,(0u+r4),0u,4455013u);
r0=LD(u32,4,(0u+r4),4455017u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4455020u);r4=p;}
r0=LD(u32,4,(16u+r4),4455021u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4455025u);r4=p;}
r1=LD(u32,4,(16u+r4),4455026u);
{u32 t=4459056u,p=r4-4;ST(u32,4,p,4455035u,4455030u);r4=p;pc=t;goto out;}
L43fa7b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4455038u);r4+=4;goto out;}
L43faa0:steps+=7;
r7=LD(u32,4,(4294967288u+r1),4455072u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r1<<0)),r7,4455080u);
r7=LD(u32,4,(4u+r1),4455083u);
ST(u32,4,(4u+r2+(r1<<0)),r7,4455086u);
if(!zf){if(steps>=X->end){pc=4455072u;goto out_flags;}goto L43faa0;}
L43fab4:steps+=2;
{u32 x=LD(u32,4,r4,4455092u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4455093u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43fac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4455104u:goto L43fac0;
case 4455133u:goto L43fadd;
default:goto out_flags;}
L43fac0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4455104u);r4=p;}
r1=LD(u32,4,(12u+r4),4455105u);
ST(u8,1,(0u+r4),0u,4455109u);
r0=LD(u32,4,(0u+r4),4455113u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4455116u);r4=p;}
r0=LD(u32,4,(16u+r4),4455117u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4455121u);r4=p;}
r1=LD(u32,4,(16u+r4),4455122u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4455126u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4455127u);r4=p;}
{u32 t=4459088u,p=r4-4;ST(u32,4,p,4455133u,4455128u);r4=p;pc=t;goto out;}
L43fadd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4455136u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43faf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4455152u:goto L43faf0;
case 4455195u:goto L43fb1b;
default:goto out_flags;}
L43faf0:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4455155u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4455156u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),4455161u);
r2=LD(u32,4,(12u+r4),4455165u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4455169u);
r0=LD(u32,4,(8u+r4),4455173u);
r3=r1;
r1=LD(u32,4,(12u+r4),4455179u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4455183u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4455184u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4455185u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4457824u,p=r4-4;ST(u32,4,p,4455195u,4455190u);r4=p;pc=t;goto out;}
L43fb1b:steps+=17;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4455202u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4455202u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<1));
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r0=r7;
{u32 x=LD(u32,4,r4,4455227u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4455230u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4455234u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43fb50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4455248u:goto L43fb50;
case 4455277u:goto L43fb6d;
default:goto out_flags;}
L43fb50:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4455248u);r4=p;}
r1=LD(u32,4,(12u+r4),4455249u);
ST(u8,1,(0u+r4),0u,4455253u);
r0=LD(u32,4,(0u+r4),4455257u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4455260u);r4=p;}
r0=LD(u32,4,(16u+r4),4455261u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4455265u);r4=p;}
r1=LD(u32,4,(16u+r4),4455266u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4455270u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4455271u);r4=p;}
{u32 t=4459296u,p=r4-4;ST(u32,4,p,4455277u,4455272u);r4=p;pc=t;goto out;}
L43fb6d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4455280u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43fb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4455296u:goto L43fb80;
case 4455339u:goto L43fbab;
case 4455360u:goto L43fbc0;
case 4455364u:goto L43fbc4;
case 4455378u:goto L43fbd2;
case 4455382u:goto L43fbd6;
default:goto out_flags;}
L43fb80:steps+=19;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4455296u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4455297u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4455298u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4455301u);r4=p;}
r7=r1;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2924233053u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4455311u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4455311u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(188u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r5=r6;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43fbd6;
L43fbab:steps+=4;
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,4455343u);
goto L43fbc4;
L43fbc0:steps+=1;
r0=LD(u32,4,(12u+r4),4455360u);
L43fbc4:steps+=3;
{u32 x=r7,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(0u+r0+(r7<<0));
{u32 t=4450864u,p=r4-4;ST(u32,4,p,4455378u,4455373u);r4=p;pc=t;goto out;}
L43fbd2:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4455360u;goto out_flags;}goto L43fbc0;}
L43fbd6:steps+=6;
{u32 x=LD(u32,4,r4,4455382u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4455383u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4455386u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4455387u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4455388u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43fbe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4455392u:goto L43fbe0;
default:goto out_flags;}
L43fbe0:steps+=2;
r0=LD(u32,4,(4u+r0),4455392u);
{pc=LD(u32,4,r4,4455395u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43fbf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4455408u:goto L43fbf0;
default:goto out_flags;}
L43fbf0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4455408u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4455409u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4455413u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4455414u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43fc00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4455424u:goto L43fc00;
case 4455488u:goto L43fc40;
case 4455492u:goto L43fc44;
case 4455500u:goto L43fc4c;
case 4455514u:goto L43fc5a;
case 4455524u:goto L43fc64;
case 4455529u:goto L43fc69;
case 4455536u:goto L43fc70;
case 4455545u:goto L43fc79;
default:goto out_flags;}
L43fc00:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4455424u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4455427u);r4=p;}
{u32 x=7812848u,p=r4-4;ST(u32,4,p,x,4455429u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4455434u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4455440u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4455444u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4455445u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4455446u);r4=p;}
r0=LD(u32,4,(8474856u),4455447u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4455454u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4455458u);
ST(u32,4,(4294967280u+r5),r4,4455464u);
r7=LD(u32,4,(8u+r5),4455467u);
r3=r1;
r6=r2;
ST(u32,4,(4294967276u+r5),r7,4455474u);
ST(u32,4,(4294967292u+r5),0u,4455477u);
r4=(0u+r4);
L43fc40:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43fc79;
L43fc44:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4455492u);r4=p;}
r1=r7;
{u32 t=4237872u,p=r4-4;ST(u32,4,p,4455500u,4455495u);r4=p;pc=t;goto out;}
L43fc4c:steps+=5;
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r5),r7,4455506u);
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4455488u;goto out_flags;}goto L43fc40;}
L43fc5a:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4455514u);
r7=LD(u32,4,(8u+r5),4455517u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43fc70;
L43fc64:steps+=1;
{u32 t=4235648u,p=r4-4;ST(u32,4,p,4455529u,4455524u);r4=p;pc=t;goto out;}
L43fc69:steps+=3;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4455524u;goto out_flags;}goto L43fc64;}
L43fc70:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4455536u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4455538u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4455545u,4455540u);r4=p;pc=t;goto out;}
L43fc79:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),4455547u);
ST(u32,4,(0u+X->fs),r1,4455550u);
{u32 x=LD(u32,4,r4,4455557u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4455558u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4455559u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4455560u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4455563u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4455564u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43fc90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4455568u:goto L43fc90;
default:goto out_flags;}
L43fc90:steps+=2;
r0=LD(u32,4,(4u+r0),4455568u);
{pc=LD(u32,4,r4,4455571u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43fca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4455584u:goto L43fca0;
default:goto out_flags;}
L43fca0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4455584u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4455585u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4455589u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4455590u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43fcd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4455632u:goto L43fcd0;
default:goto out_flags;}
L43fcd0:steps+=2;
r0=LD(u32,4,(4u+r0),4455632u);
{pc=LD(u32,4,r4,4455635u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43fce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4455648u:goto L43fce0;
default:goto out_flags;}
L43fce0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4455648u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4455649u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4455653u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4455654u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43fcf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4455664u:goto L43fcf0;
case 4455720u:goto L43fd28;
case 4455725u:goto L43fd2d;
case 4455739u:goto L43fd3b;
case 4455747u:goto L43fd43;
case 4455753u:goto L43fd49;
case 4455767u:goto L43fd57;
case 4455777u:goto L43fd61;
case 4455782u:goto L43fd66;
case 4455789u:goto L43fd6d;
case 4455798u:goto L43fd76;
default:goto out_flags;}
L43fcf0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4455664u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4455667u);r4=p;}
{u32 x=7872465u,p=r4-4;ST(u32,4,p,x,4455669u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4455674u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4455680u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4455684u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4455685u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4455686u);r4=p;}
r0=LD(u32,4,(8474856u),4455687u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4455694u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4455698u);
ST(u32,4,(4294967280u+r5),r4,4455704u);
r6=LD(u32,4,(12u+r5),4455707u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4455714u);
ST(u32,4,(4294967292u+r5),r3,4455717u);
L43fd28:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4455720u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43fd76;
L43fd2d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4455725u);
ST(u32,4,(4294967268u+r5),r6,4455728u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4455733u);
if(zf)goto L43fd49;
L43fd3b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4455739u);r4=p;}
r1=r7;
{u32 t=4443376u,p=r4-4;ST(u32,4,p,4455747u,4455742u);r4=p;pc=t;goto out;}
L43fd43:steps+=2;
r0=LD(u32,4,(16u+r7),4455747u);
ST(u32,4,(16u+r6),r0,4455750u);
L43fd49:steps+=5;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4455756u);
ST(u32,4,(12u+r5),r6,4455759u);
{u32 x=r7,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4455720u;goto out_flags;}goto L43fd28;}
L43fd57:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4455767u);
r7=LD(u32,4,(12u+r5),4455770u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43fd6d;
L43fd61:steps+=1;
{u32 t=4452336u,p=r4-4;ST(u32,4,p,4455782u,4455777u);r4=p;pc=t;goto out;}
L43fd66:steps+=3;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4455777u;goto out_flags;}goto L43fd61;}
L43fd6d:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4455791u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4455792u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4455798u,4455793u);r4=p;pc=t;goto out;}
L43fd76:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4455800u);
ST(u32,4,(0u+X->fs),r1,4455803u);
{u32 x=LD(u32,4,r4,4455810u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4455811u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4455812u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4455813u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4455816u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4455817u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43fd90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4455824u:goto L43fd90;
default:goto out_flags;}
L43fd90:steps+=2;
r0=LD(u32,4,(4u+r0),4455824u);
{pc=LD(u32,4,r4,4455827u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43fda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4455840u:goto L43fda0;
default:goto out_flags;}
L43fda0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4455840u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4455841u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4455845u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4455846u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43fdb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4455856u:goto L43fdb0;
case 4455912u:goto L43fde8;
case 4455917u:goto L43fded;
case 4455931u:goto L43fdfb;
case 4455937u:goto L43fe01;
case 4455957u:goto L43fe15;
case 4455967u:goto L43fe1f;
case 4455968u:goto L43fe20;
case 4455973u:goto L43fe25;
case 4455983u:goto L43fe2f;
case 4455992u:goto L43fe38;
default:goto out_flags;}
L43fdb0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4455856u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4455859u);r4=p;}
{u32 x=7837137u,p=r4-4;ST(u32,4,p,x,4455861u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4455866u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4455872u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4455876u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4455877u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4455878u);r4=p;}
r0=LD(u32,4,(8474856u),4455879u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4455886u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4455890u);
ST(u32,4,(4294967280u+r5),r4,4455896u);
r6=LD(u32,4,(12u+r5),4455899u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4455906u);
ST(u32,4,(4294967292u+r5),r3,4455909u);
L43fde8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4455912u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43fe38;
L43fded:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4455917u);
ST(u32,4,(4294967268u+r5),r6,4455920u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4455925u);
if(zf)goto L43fe01;
L43fdfb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4455931u);r4=p;}
{u32 t=4442528u,p=r4-4;ST(u32,4,p,4455937u,4455932u);r4=p;pc=t;goto out;}
L43fe01:steps+=5;
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4455943u);
ST(u32,4,(12u+r5),r6,4455946u);
{u32 x=r7,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4455912u;goto out_flags;}goto L43fde8;}
L43fe15:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4455957u);
r7=LD(u32,4,(12u+r5),4455960u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43fe2f;
L43fe1f:steps+=1;

L43fe20:steps+=1;
{u32 t=4419136u,p=r4-4;ST(u32,4,p,4455973u,4455968u);r4=p;pc=t;goto out;}
L43fe25:steps+=3;
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4455968u;goto out_flags;}goto L43fe20;}
L43fe2f:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4455985u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4455986u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4455992u,4455987u);r4=p;pc=t;goto out;}
L43fe38:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4455994u);
ST(u32,4,(0u+X->fs),r1,4455997u);
{u32 x=LD(u32,4,r4,4456004u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4456005u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4456006u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4456007u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4456010u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4456011u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43fe50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4456016u:goto L43fe50;
case 4456044u:goto L43fe6c;
default:goto out_flags;}
L43fe50:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4456016u);r4=p;}
r1=LD(u32,4,(12u+r4),4456017u);
ST(u8,1,(0u+r4),0u,4456021u);
r0=LD(u32,4,(0u+r4),4456025u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456028u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4456029u);r4=p;}
r1=LD(u32,4,(20u+r4),4456030u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4456034u);r4=p;}
r2=LD(u32,4,(20u+r4),4456035u);
{u32 t=4459456u,p=r4-4;ST(u32,4,p,4456044u,4456039u);r4=p;pc=t;goto out;}
L43fe6c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4456047u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43fe80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4456064u:goto L43fe80;
case 4456082u:goto L43fe92;
case 4456091u:goto L43fe9b;
case 4456094u:goto L43fe9e;
default:goto out_flags;}
L43fe80:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4456076u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L43fe9e;
L43fe92:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456082u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4456083u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456084u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4456085u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4456091u,4456086u);r4=p;pc=t;goto out;}
L43fe9b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43fe9e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4456096u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4456097u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43feb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4456112u:goto L43feb0;
case 4456144u:goto L43fed0;
default:goto out_flags;}
L43feb0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4456112u);r4=p;}
r1=LD(u32,4,(8u+r4),4456113u);
r2=LD(u32,4,(8u+r4),4456117u);
ST(u8,1,(0u+r4),0u,4456121u);
r0=LD(u32,4,(0u+r4),4456125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456128u);r4=p;}
r0=LD(u32,4,(16u+r4),4456129u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4456133u);r4=p;}
r1=LD(u32,4,(16u+r4),4456134u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4456138u);r4=p;}
{u32 t=4458096u,p=r4-4;ST(u32,4,p,4456144u,4456139u);r4=p;pc=t;goto out;}
L43fed0:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4456147u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43fee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4456160u:goto L43fee0;
case 4456189u:goto L43fefd;
default:goto out_flags;}
L43fee0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4456160u);r4=p;}
r1=LD(u32,4,(12u+r4),4456161u);
ST(u8,1,(0u+r4),0u,4456165u);
r0=LD(u32,4,(0u+r4),4456169u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456172u);r4=p;}
r0=LD(u32,4,(16u+r4),4456173u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4456177u);r4=p;}
r1=LD(u32,4,(16u+r4),4456178u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4456182u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456183u);r4=p;}
{u32 t=4458736u,p=r4-4;ST(u32,4,p,4456189u,4456184u);r4=p;pc=t;goto out;}
L43fefd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4456192u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43ff10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4456208u:goto L43ff10;
case 4456263u:goto L43ff47;
case 4456271u:goto L43ff4f;
case 4456277u:goto L43ff55;
case 4456338u:goto L43ff92;
default:goto out_flags;}
L43ff10:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4456208u);r4=p;}
{u32 x=7863329u,p=r4-4;ST(u32,4,p,x,4456210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4456215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456221u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4456225u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456232u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4456237u);
ST(u32,4,(8u+r4),r6,4456243u);
ST(u32,4,(12u+r4),r6,4456247u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,4456253u);
if(zf)goto L43ff55;
L43ff47:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4456263u);r4=p;}
r1=r7;
{u32 t=4443376u,p=r4-4;ST(u32,4,p,4456271u,4456266u);r4=p;pc=t;goto out;}
L43ff4f:steps+=2;
r0=LD(u32,4,(16u+r7),4456271u);
ST(u32,4,(16u+r6),r0,4456274u);
L43ff55:steps+=5;
r1=LD(u32,4,(16u+r4),4456277u);
ST(u32,4,(0u+X->fs),r1,4456281u);
{u32 x=LD(u32,4,r4,4456288u);r4+=4;r1=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4456292u);r4+=4;goto out;}
L43ff92:steps+=5;
ST(u32,4,(4u+r6),0u,4456338u);
ST(u32,4,(8u+r6),0u,4456345u);
ST(u32,4,(12u+r6),0u,4456352u);
{u32 x=LD(u32,4,r4,4456359u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4456360u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43ffb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4456368u:goto L43ffb0;
case 4456405u:goto L43ffd5;
default:goto out_flags;}
L43ffb0:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4456368u);r4=p;}
r1=LD(u32,4,(12u+r4),4456369u);
r2=LD(u32,4,(12u+r4),4456373u);
ST(u8,1,(0u+r4),0u,4456377u);
r0=LD(u32,4,(0u+r4),4456381u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456384u);r4=p;}
r0=LD(u32,4,(16u+r4),4456385u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4456389u);r4=p;}
r1=LD(u32,4,(16u+r4),4456390u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4456394u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456395u);r4=p;}
r0=LD(u32,4,(32u+r4),4456396u);
{u32 t=4458176u,p=r4-4;ST(u32,4,p,4456405u,4456400u);r4=p;pc=t;goto out;}
L43ffd5:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4456408u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f43ffe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4456416u:goto L43ffe0;
case 4456445u:goto L43fffd;
default:goto out_flags;}
L43ffe0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4456416u);r4=p;}
r1=LD(u32,4,(12u+r4),4456417u);
ST(u8,1,(0u+r4),0u,4456421u);
r0=LD(u32,4,(0u+r4),4456425u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456428u);r4=p;}
r0=LD(u32,4,(16u+r4),4456429u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4456433u);r4=p;}
r1=LD(u32,4,(16u+r4),4456434u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4456438u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456439u);r4=p;}
{u32 t=4458896u,p=r4-4;ST(u32,4,p,4456445u,4456440u);r4=p;pc=t;goto out;}
L43fffd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4456448u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4456464u:goto L440010;
case 4456521u:goto L440049;
case 4456527u:goto L44004f;
default:goto out_flags;}
L440010:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4456464u);r4=p;}
{u32 x=7812817u,p=r4-4;ST(u32,4,p,x,4456466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4456471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456477u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4456478u);r4=p;}
r0=LD(u32,4,(8474856u),4456479u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456486u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4456491u);
r0=LD(u32,4,(24u+r4),4456497u);
ST(u32,4,(24u+r4),r0,4456501u);
ST(u32,4,(4u+r4),r0,4456505u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,4456511u);
if(zf)goto L44004f;
L440049:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456521u);r4=p;}
{u32 t=4442528u,p=r4-4;ST(u32,4,p,4456527u,4456522u);r4=p;pc=t;goto out;}
L44004f:steps+=5;
r1=LD(u32,4,(8u+r4),4456527u);
ST(u32,4,(0u+X->fs),r1,4456531u);
{u32 x=LD(u32,4,r4,4456538u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4456542u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4456544u:goto L440060;
case 4456574u:goto L44007e;
default:goto out_flags;}
L440060:steps+=1;
{pc=4419136u;goto out_flags;}
L44007e:steps+=1;
{pc=LD(u32,4,r4,4456574u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4456592u:goto L440090;
case 4456650u:goto L4400ca;
case 4456659u:goto L4400d3;
case 4456706u:goto L440102;
default:goto out_flags;}
L440090:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4456592u);r4=p;}
{u32 x=7812769u,p=r4-4;ST(u32,4,p,x,4456594u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4456599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456605u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4456609u);r4=p;}
r0=LD(u32,4,(8474856u),4456610u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456617u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4456622u);
r6=r1;
ST(u32,4,(8u+r4),r6,4456630u);
ST(u32,4,(12u+r4),r6,4456634u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,4456640u);
if(zf)goto L4400d3;
L4400ca:steps+=2;
r0=LD(u32,4,(32u+r4),4456650u);
{u32 t=4442848u,p=r4-4;ST(u32,4,p,4456659u,4456654u);r4=p;pc=t;goto out;}
L4400d3:steps+=6;
r1=LD(u32,4,(16u+r4),4456659u);
ST(u32,4,(0u+X->fs),r1,4456663u);
{u32 x=LD(u32,4,r4,4456670u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4456671u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4456675u);r4+=4;goto out;}
L440102:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r6),15u,4456708u);
ST(u32,4,(40u+r6),r0,4456715u);
ST(u8,1,(24u+r6),((r0>>0)&255u),4456718u);
{pc=LD(u32,4,r4,4456721u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4456736u:goto L440120;
case 4456795u:goto L44015b;
case 4456802u:goto L440162;
default:goto out_flags;}
L440120:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4456736u);r4=p;}
{u32 x=7882961u,p=r4-4;ST(u32,4,p,x,4456738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4456743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456749u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4456753u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456760u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4456765u);
r0=LD(u32,4,(28u+r4),4456771u);
ST(u32,4,(28u+r4),r0,4456775u);
ST(u32,4,(8u+r4),r0,4456779u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,4456785u);
if(zf)goto L440162;
L44015b:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4456795u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4456796u);r4=p;}
{u32 t=4442912u,p=r4-4;ST(u32,4,p,4456802u,4456797u);r4=p;pc=t;goto out;}
L440162:steps+=5;
r1=LD(u32,4,(12u+r4),4456802u);
ST(u32,4,(0u+X->fs),r1,4456806u);
{u32 x=LD(u32,4,r4,4456813u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4456817u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4456832u:goto L440180;
case 4456882u:goto L4401b2;
case 4456946u:goto L4401f2;
default:goto out_flags;}
L440180:steps+=1;
{pc=4414528u;goto out_flags;}
L4401b2:steps+=6;
ST(u32,4,(4u+r6),0u,4456882u);
ST(u32,4,(8u+r6),0u,4456889u);
ST(u32,4,(12u+r6),0u,4456896u);
r0=r6;
{u32 x=LD(u32,4,r4,4456905u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4456906u);r4+=4;goto out;}
L4401f2:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r6),r0,4456948u);
ST(u32,4,(44u+r6),15u,4456951u);
ST(u8,1,(24u+r6),((r0>>0)&255u),4456958u);
r0=r6;
{pc=LD(u32,4,r4,4456963u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4456992u:goto L440220;
default:goto out_flags;}
L440220:steps+=2;
r0=LD(u32,4,(4u+r0),4456992u);
{pc=LD(u32,4,r4,4456995u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4457008u:goto L440230;
default:goto out_flags;}
L440230:steps+=6;
r2=LD(u32,4,(0u+r1),4457008u);
r1=LD(u32,4,(4u+r4),4457010u);
ST(u32,4,(0u+r0),r2,4457014u);
r2=LD(u32,4,(0u+r1),4457016u);
ST(u32,4,(4u+r0),r2,4457018u);
{pc=LD(u32,4,r4,4457021u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4457024u:goto L440240;
default:goto out_flags;}
L440240:steps+=5;
r0=LD(u32,4,(4u+r4),4457024u);
ST(u32,4,(0u+r1),r0,4457028u);
r0=LD(u32,4,(8u+r4),4457030u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4457036u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4457040u:goto L440250;
default:goto out_flags;}
L440250:steps+=5;
r0=LD(u32,4,(4u+r4),4457040u);
ST(u32,4,(0u+r1),r0,4457044u);
r0=LD(u32,4,(8u+r4),4457046u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4457052u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4457056u:goto L440260;
case 4457084u:goto L44027c;
case 4457132u:goto L4402ac;
case 4457157u:goto L4402c5;
case 4457181u:goto L4402dd;
case 4457201u:goto L4402f1;
case 4457212u:goto L4402fc;
case 4457226u:goto L44030a;
default:goto out_flags;}
L440260:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4457059u);r4=p;}
r3=LD(u32,4,(20u+r4),4457060u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4457064u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4457065u);r4=p;}
r7=r0;
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4402fc;
L44027c:steps+=18;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4457096u);r4=p;}
r5=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(0u+r0+(r7<<0));
ST(u32,4,(16u+r4),r0,4457108u);
r0=LD(u32,4,(36u+r4),4457112u);
{u32 k=(4u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457119u);r4=p;}
r3=(0u+r7+(r5<<0));
ST(u32,4,(24u+r4),r6,4457123u);
{u32 t=4458336u,p=r4-4;ST(u32,4,p,4457132u,4457127u);r4=p;pc=t;goto out;}
L4402ac:steps+=8;
r6=LD(u32,4,(32u+r4),4457132u);
r0=LD(u32,4,(20u+r4),4457136u);
r1=LD(u32,4,(40u+r4),4457140u);
r7=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4457146u);r4=p;}
r3=(0u+r0+(r6<<0));
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4458336u,p=r4-4;ST(u32,4,p,4457157u,4457152u);r4=p;pc=t;goto out;}
L4402c5:steps+=8;
r3=LD(u32,4,(40u+r4),4457157u);
r2=LD(u32,4,(44u+r4),4457161u);
r6=r3;
{u32 x=r6,y=(LD(u32,4,(24u+r4),4457167u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4457173u);r4=p;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4458336u,p=r4-4;ST(u32,4,p,4457181u,4457176u);r4=p;pc=t;goto out;}
L4402dd:steps+=6;
r0=LD(u32,4,(48u+r4),4457181u);
r7=LD(u32,4,(32u+r4),4457185u);
r3=r6;
r6=LD(u32,4,(40u+r4),4457191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457195u);r4=p;}
{u32 t=4458336u,p=r4-4;ST(u32,4,p,4457201u,4457196u);r4=p;pc=t;goto out;}
L4402f1:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4457204u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4457205u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4457206u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4457207u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4457211u);r4+=4;goto out;}
L4402fc:steps+=4;
r1=LD(u32,4,(32u+r4),4457212u);
r6=LD(u32,4,(24u+r4),4457216u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4457220u);r4=p;}
{u32 t=4458336u,p=r4-4;ST(u32,4,p,4457226u,4457221u);r4=p;pc=t;goto out;}
L44030a:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4457229u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4457230u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4457231u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4457235u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4457248u:goto L440320;
default:goto out_flags;}
L440320:steps+=11;
r2=LD(u32,4,(0u+r1),4457248u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4457250u);r4=p;}
r6=LD(u32,4,(0u+r0),4457251u);
ST(u32,4,(0u+r1),r6,4457253u);
ST(u32,4,(0u+r0),r2,4457255u);
r6=LD(u32,4,(4u+r0),4457257u);
r2=LD(u32,4,(4u+r1),4457260u);
ST(u32,4,(4u+r1),r6,4457263u);
ST(u32,4,(4u+r0),r2,4457266u);
{u32 x=LD(u32,4,r4,4457269u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4457270u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4457280u:goto L440340;
default:goto out_flags;}
L440340:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4457282u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4457296u:goto L440350;
default:goto out_flags;}
L440350:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4457298u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4457312u:goto L440360;
case 4457341u:goto L44037d;
case 4457344u:goto L440380;
case 4457371u:goto L44039b;
case 4457378u:goto L4403a2;
default:goto out_flags;}
L440360:steps+=16;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4457312u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4457313u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4457314u);r4=p;}
r5=LD(u32,4,(16u+r4),4457315u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4457319u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4457320u);r4=p;}
r7=r0;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(3u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r0=r5;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4403a2;
L44037d:steps+=1;
r3=(0u+r7+(r6<<3));
L440380:steps+=11;
r0=LD(u32,4,(4294967292u+r3),4457344u);
r1=LD(u32,4,(4294967288u+r3),4457347u);
r2=LD(u32,4,(28u+r4),4457350u);
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457357u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4457358u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4457359u);r4=p;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4457363u);r4=p;}
r0=r6;
{u32 t=4458480u,p=r4-4;ST(u32,4,p,4457371u,4457366u);r4=p;pc=t;goto out;}
L44039b:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4457344u;goto out_flags;}goto L440380;}
L4403a2:steps+=6;
{u32 x=LD(u32,4,r4,4457378u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4457379u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4457380u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4457381u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4457382u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4457383u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4403b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4457392u:goto L4403b0;
case 4457411u:goto L4403c3;
case 4457449u:goto L4403e9;
case 4457465u:goto L4403f9;
case 4457491u:goto L440413;
default:goto out_flags;}
L4403b0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4457392u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4457393u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4457394u);r4=p;}
r7=r0;
r6=r1;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4403f9;
L4403c3:steps+=14;
r1=LD(u32,4,(4294967292u+r7+(r6<<0)),4457411u);
r0=LD(u32,4,(4294967288u+r7+(r6<<0)),4457415u);
r2=LD(u32,4,(0u+r7),4457419u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4457421u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457422u);r4=p;}
r0=(4294967288u+r6);
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4294967288u+r7+(r6<<0)),r2,4457429u);
r2=LD(u32,4,(4u+r7),4457433u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4457436u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457437u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r7+(r6<<0)),r2,4457440u);
{u32 t=4458480u,p=r4-4;ST(u32,4,p,4457449u,4457444u);r4=p;pc=t;goto out;}
L4403e9:steps+=6;
{u32 x=r6,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4457411u;goto out_flags;}goto L4403c3;}
L4403f9:steps+=4;
{u32 x=LD(u32,4,r4,4457465u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4457466u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4457467u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4457468u);r4+=4;goto out;}
L440413:steps+=2;
{u32 x=LD(u32,4,r4,4457491u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4457492u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4457504u:goto L440420;
default:goto out_flags;}
L440420:steps+=5;
r0=LD(u32,4,(4u+r4),4457504u);
ST(u32,4,(0u+r1),r0,4457508u);
r0=LD(u32,4,(8u+r4),4457510u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4457516u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4457520u:goto L440430;
case 4457549u:goto L44044d;
default:goto out_flags;}
L440430:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4457520u);r4=p;}
r1=LD(u32,4,(12u+r4),4457521u);
ST(u8,1,(0u+r4),0u,4457525u);
r0=LD(u32,4,(0u+r4),4457529u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457532u);r4=p;}
r0=LD(u32,4,(16u+r4),4457533u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4457537u);r4=p;}
r1=LD(u32,4,(16u+r4),4457538u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4457542u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457543u);r4=p;}
{u32 t=4458736u,p=r4-4;ST(u32,4,p,4457549u,4457544u);r4=p;pc=t;goto out;}
L44044d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4457552u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4457568u:goto L440460;
case 4457578u:goto L44046a;
case 4457584u:goto L440470;
case 4457596u:goto L44047c;
case 4457606u:goto L440486;
case 4457608u:goto L440488;
default:goto out_flags;}
L440460:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4457568u);r4=p;}
r3=r1;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4457573u);r4=p;}
r6=r0;
if(zf)goto L440488;
L44046a:steps+=1;
r3=(0u+r3);
L440470:steps+=4;
{u32 x=r6,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4457590u);r4=p;}
{u32 t=4451184u,p=r4-4;ST(u32,4,p,4457596u,4457591u);r4=p;pc=t;goto out;}
L44047c:steps+=4;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r3),4457598u);
ST(u32,4,(16u+r6),r0,4457601u);
if(!zf){if(steps>=X->end){pc=4457584u;goto out_flags;}goto L440470;}
L440486:steps+=1;
r0=r6;
L440488:steps+=3;
{u32 x=LD(u32,4,r4,4457608u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4457609u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4457610u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4457616u:goto L440490;
case 4457645u:goto L4404ad;
case 4457680u:goto L4404d0;
case 4457697u:goto L4404e1;
case 4457701u:goto L4404e5;
case 4457703u:goto L4404e7;
default:goto out_flags;}
L440490:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4457616u);r4=p;}
r1=LD(u32,4,(12u+r4),4457617u);
ST(u8,1,(0u+r4),0u,4457621u);
r0=LD(u32,4,(0u+r4),4457625u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457628u);r4=p;}
r0=LD(u32,4,(16u+r4),4457629u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4457633u);r4=p;}
r1=LD(u32,4,(16u+r4),4457634u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4457638u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457639u);r4=p;}
{u32 t=4458896u,p=r4-4;ST(u32,4,p,4457645u,4457640u);r4=p;pc=t;goto out;}
L4404ad:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4457648u);r4+=4;goto out;}
L4404d0:steps+=3;
{u32 x=r7,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4450592u,p=r4-4;ST(u32,4,p,4457697u,4457692u);r4=p;pc=t;goto out;}
L4404e1:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4457680u;goto out_flags;}goto L4404d0;}
L4404e5:steps+=1;
r0=r6;
L4404e7:steps+=3;
{u32 x=LD(u32,4,r4,4457703u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4457704u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4457705u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4404f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4457712u:goto L4404f0;
case 4457739u:goto L44050b;
case 4457749u:goto L440515;
case 4457770u:goto L44052a;
case 4457771u:goto L44052b;
default:goto out_flags;}
L4404f0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4457712u);r4=p;}
r1=LD(u32,4,(8u+r4),4457713u);
ST(u8,1,(0u+r4),0u,4457717u);
r0=LD(u32,4,(0u+r4),4457721u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457724u);r4=p;}
r0=LD(u32,4,(16u+r4),4457725u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4457729u);r4=p;}
r1=LD(u32,4,(16u+r4),4457730u);
{u32 t=4459056u,p=r4-4;ST(u32,4,p,4457739u,4457734u);r4=p;pc=t;goto out;}
L44050b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4457742u);r4+=4;goto out;}
L440515:steps+=8;
r6=LD(u32,4,(4294967288u+r1),4457749u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r6,4457760u);
r6=LD(u32,4,(4u+r1),4457762u);
ST(u32,4,(4u+r0),r6,4457765u);
if(!zf){if(steps>=X->end){pc=4457749u;goto out_flags;}goto L440515;}
L44052a:steps+=1;
{u32 x=LD(u32,4,r4,4457770u);r4+=4;r6=x;}
L44052b:steps+=1;
{pc=LD(u32,4,r4,4457771u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4457776u:goto L440530;
case 4457805u:goto L44054d;
default:goto out_flags;}
L440530:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4457776u);r4=p;}
r1=LD(u32,4,(12u+r4),4457777u);
ST(u8,1,(0u+r4),0u,4457781u);
r0=LD(u32,4,(0u+r4),4457785u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457788u);r4=p;}
r0=LD(u32,4,(16u+r4),4457789u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4457793u);r4=p;}
r1=LD(u32,4,(16u+r4),4457794u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4457798u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457799u);r4=p;}
{u32 t=4459088u,p=r4-4;ST(u32,4,p,4457805u,4457800u);r4=p;pc=t;goto out;}
L44054d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4457808u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4457824u:goto L440560;
case 4457834u:goto L44056a;
case 4457840u:goto L440570;
case 4457892u:goto L4405a4;
case 4457896u:goto L4405a8;
case 4457898u:goto L4405aa;
default:goto out_flags;}
L440560:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4457824u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4457829u);r4=p;}
r7=r0;
if(zf)goto L4405aa;
L44056a:steps+=1;
r3=(0u+r3);
L440570:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=4457840u;if(X->exec(X->cpu,4,67701569486800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4457840u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4457846u;if(X->exec(X->cpu,5,67976447393744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4457846u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4457852u;if(X->exec(X->cpu,4,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4457852u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4457855u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4457857u;if(X->exec(X->cpu,5,67972152426500ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4457857u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4457860u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4457862u;if(X->exec(X->cpu,4,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4457862u;}LOAD_REGS;LOAD_FLAGS;
r0=(20u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=4457868u;if(X->exec(X->cpu,5,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4457868u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457871u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4457872u;if(X->exec(X->cpu,4,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4457872u;}LOAD_REGS;LOAD_FLAGS;
r1=(20u+r7);
SAVE_REGS;SAVE_FLAGS;*X->eip=4457878u;if(X->exec(X->cpu,5,67972152426508ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4457878u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4457881u;if(X->exec(X->cpu,4,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4457881u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4457884u;if(X->exec(X->cpu,5,67972152426512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4457884u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4457892u,4457887u);r4=p;pc=t;goto out;}
L4405a4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4457840u;goto out_flags;}goto L440570;}
L4405a8:steps+=1;
r0=r7;
L4405aa:steps+=3;
{u32 x=LD(u32,4,r4,4457898u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4457899u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4457900u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4405b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4457904u:goto L4405b0;
case 4457933u:goto L4405cd;
case 4457968u:goto L4405f0;
case 4457985u:goto L440601;
case 4457989u:goto L440605;
case 4457991u:goto L440607;
default:goto out_flags;}
L4405b0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4457904u);r4=p;}
r1=LD(u32,4,(12u+r4),4457905u);
ST(u8,1,(0u+r4),0u,4457909u);
r0=LD(u32,4,(0u+r4),4457913u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457916u);r4=p;}
r0=LD(u32,4,(16u+r4),4457917u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4457921u);r4=p;}
r1=LD(u32,4,(16u+r4),4457922u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4457926u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4457927u);r4=p;}
{u32 t=4459296u,p=r4-4;ST(u32,4,p,4457933u,4457928u);r4=p;pc=t;goto out;}
L4405cd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4457936u);r4+=4;goto out;}
L4405f0:steps+=3;
{u32 x=r7,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4450864u,p=r4-4;ST(u32,4,p,4457985u,4457980u);r4=p;pc=t;goto out;}
L440601:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4457968u;goto out_flags;}goto L4405f0;}
L440605:steps+=1;
r0=r6;
L440607:steps+=3;
{u32 x=LD(u32,4,r4,4457991u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4457992u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4457993u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4458000u:goto L440610;
default:goto out_flags;}
L440610:steps+=2;
r0=LD(u32,4,(4u+r0),4458000u);
{pc=LD(u32,4,r4,4458003u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4458016u:goto L440620;
default:goto out_flags;}
L440620:steps+=2;
r0=LD(u32,4,(4u+r0),4458016u);
{pc=LD(u32,4,r4,4458019u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4458032u:goto L440630;
default:goto out_flags;}
L440630:steps+=2;
r0=LD(u32,4,(4u+r0),4458032u);
{pc=LD(u32,4,r4,4458035u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4458048u:goto L440640;
default:goto out_flags;}
L440640:steps+=2;
r0=LD(u32,4,(4u+r0),4458048u);
{pc=LD(u32,4,r4,4458051u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4458064u:goto L440650;
case 4458092u:goto L44066c;
default:goto out_flags;}
L440650:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4458064u);r4=p;}
r1=LD(u32,4,(12u+r4),4458065u);
ST(u8,1,(0u+r4),0u,4458069u);
r0=LD(u32,4,(0u+r4),4458073u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4458076u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4458077u);r4=p;}
r1=LD(u32,4,(20u+r4),4458078u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4458082u);r4=p;}
r2=LD(u32,4,(20u+r4),4458083u);
{u32 t=4459456u,p=r4-4;ST(u32,4,p,4458092u,4458087u);r4=p;pc=t;goto out;}
L44066c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4458095u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4458096u:goto L440670;
case 4458135u:goto L440697;
case 4458144u:goto L4406a0;
case 4458153u:goto L4406a9;
case 4458167u:goto L4406b7;
default:goto out_flags;}
L440670:steps+=18;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4458096u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4458097u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4458098u);r4=p;}
r3=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4458101u);r4=p;}
r7=r0;
r1=r6;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4458113u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4458113u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r0<<2));
r5=(0u+r7+(r0<<2));
if(zf)goto L4406b7;
L440697:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r4=(0u+r4);
L4406a0:steps+=3;
r1=(0u+r7+(r3<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4458147u);r4=p;}
{u32 t=4451184u,p=r4-4;ST(u32,4,p,4458153u,4458148u);r4=p;pc=t;goto out;}
L4406a9:steps+=5;
r2=LD(u32,4,(16u+r3),4458153u);
ST(u32,4,(16u+r7+(r3<<0)),r2,4458156u);
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4458144u;goto out_flags;}goto L4406a0;}
L4406b7:steps+=6;
{u32 x=LD(u32,4,r4,4458167u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4458170u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4458171u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4458172u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4458173u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4406c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4458176u:goto L4406c0;
case 4458225u:goto L4406f1;
case 4458240u:goto L440700;
case 4458244u:goto L440704;
case 4458252u:goto L44070c;
case 4458262u:goto L440716;
default:goto out_flags;}
L4406c0:steps+=21;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4458176u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4458177u);r4=p;}
r5=LD(u32,4,(12u+r4),4458178u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4458182u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4458185u);r4=p;}
r7=r1;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3926827243u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4458197u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4458197u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(140u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440716;
L4406f1:steps+=4;
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4458229u);
goto L440704;
L440700:steps+=1;
r0=LD(u32,4,(20u+r4),4458240u);
L440704:steps+=2;
r6=(0u+r0+(r7<<0));
{u32 t=4450592u,p=r4-4;ST(u32,4,p,4458252u,4458247u);r4=p;pc=t;goto out;}
L44070c:steps+=3;
{u32 x=r7,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4458240u;goto out_flags;}goto L440700;}
L440716:steps+=6;
{u32 x=LD(u32,4,r4,4458262u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4458263u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4458264u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,4458267u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4458268u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4458272u:goto L440720;
default:goto out_flags;}
L440720:steps+=2;
r0=LD(u32,4,(4u+r0),4458272u);
{pc=LD(u32,4,r4,4458275u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4458288u:goto L440730;
default:goto out_flags;}
L440730:steps+=2;
r0=LD(u32,4,(4u+r0),4458288u);
{pc=LD(u32,4,r4,4458291u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4458304u:goto L440740;
default:goto out_flags;}
L440740:steps+=2;
r0=LD(u32,4,(4u+r0),4458304u);
{pc=LD(u32,4,r4,4458307u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4458320u:goto L440750;
default:goto out_flags;}
L440750:steps+=2;
r0=LD(u32,4,(4u+r0),4458320u);
{pc=LD(u32,4,r4,4458323u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4458336u:goto L440760;
case 4458345u:goto L440769;
case 4458352u:goto L440770;
case 4458372u:goto L440784;
case 4458376u:goto L440788;
case 4458383u:goto L44078f;
case 4458403u:goto L4407a3;
case 4458407u:goto L4407a7;
case 4458415u:goto L4407af;
case 4458435u:goto L4407c3;
default:goto out_flags;}
L440760:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4458336u);r4=p;}
r5=LD(u32,4,(8u+r4),4458337u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4458341u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4458342u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,4458345u,4458343u);r4=p;pc=t;goto out;}
L440769:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440784;
L440770:steps+=8;
r0=LD(u32,4,(0u+r6),4458352u);
r1=LD(u32,4,(0u+r7),4458354u);
ST(u32,4,(0u+r6),r1,4458356u);
ST(u32,4,(0u+r7),r0,4458358u);
r2=LD(u32,4,(4u+r7),4458360u);
r0=LD(u32,4,(4u+r6),4458363u);
ST(u32,4,(4u+r6),r2,4458366u);
ST(u32,4,(4u+r7),r0,4458369u);
L440784:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4458372u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4458373u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,4458376u,4458374u);r4=p;pc=t;goto out;}
L440788:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4407a3;
L44078f:steps+=8;
r0=LD(u32,4,(0u+r3),4458383u);
r1=LD(u32,4,(0u+r6),4458385u);
ST(u32,4,(0u+r3),r1,4458387u);
ST(u32,4,(0u+r6),r0,4458389u);
r2=LD(u32,4,(4u+r6),4458391u);
r0=LD(u32,4,(4u+r3),4458394u);
ST(u32,4,(4u+r3),r2,4458397u);
ST(u32,4,(4u+r6),r0,4458400u);
L4407a3:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4458403u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4458404u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,4458407u,4458405u);r4=p;pc=t;goto out;}
L4407a7:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4458412u);r4+=4;r5=x;}
if(zf)goto L4407c3;
L4407af:steps+=8;
r0=LD(u32,4,(0u+r6),4458415u);
r1=LD(u32,4,(0u+r7),4458417u);
ST(u32,4,(0u+r6),r1,4458419u);
ST(u32,4,(0u+r7),r0,4458421u);
r2=LD(u32,4,(4u+r7),4458423u);
r0=LD(u32,4,(4u+r6),4458426u);
ST(u32,4,(4u+r6),r2,4458429u);
ST(u32,4,(4u+r7),r0,4458432u);
L4407c3:steps+=1;
{pc=LD(u32,4,r4,4458435u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4407d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4458448u:goto L4407d0;
default:goto out_flags;}
L4407d0:steps+=11;
r2=LD(u32,4,(0u+r1),4458448u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4458450u);r4=p;}
r6=LD(u32,4,(0u+r0),4458451u);
ST(u32,4,(0u+r1),r6,4458453u);
ST(u32,4,(0u+r0),r2,4458455u);
r6=LD(u32,4,(4u+r0),4458457u);
r2=LD(u32,4,(4u+r1),4458460u);
ST(u32,4,(4u+r1),r6,4458463u);
ST(u32,4,(4u+r0),r2,4458466u);
{u32 x=LD(u32,4,r4,4458469u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4458470u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4407f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4458480u:goto L4407f0;
case 4458501u:goto L440805;
case 4458513u:goto L440811;
case 4458520u:goto L440818;
case 4458523u:goto L44081b;
case 4458547u:goto L440833;
case 4458549u:goto L440835;
case 4458567u:goto L440847;
case 4458595u:goto L440863;
default:goto out_flags;}
L4407f0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4458480u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4458481u);r4=p;}
r5=LD(u32,4,(12u+r4),4458482u);
r3=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4458488u);r4=p;}
r6=(2u+r3+(r3<<0));
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,4458495u);
if(!(sf^of))goto L440833;
L440805:steps+=5;
r0=(0u+r7+(r6<<3));
r1=(4294967288u+r0);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4458507u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4458508u);r4=p;}
{u32 t=LD(u32,4,(28u+r4),4458509u),p=r4-4;ST(u32,4,p,4458513u,4458509u);r4=p;pc=t;goto out;}
L440811:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44081b;
L440818:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44081b:steps+=8;
r2=LD(u32,4,(0u+r7+(r6<<3)),4458523u);
ST(u32,4,(0u+r7+(r3<<3)),r2,4458526u);
r0=LD(u32,4,(4u+r7+(r6<<3)),4458529u);
ST(u32,4,(4u+r7+(r3<<3)),r0,4458533u);
r3=r6;
r6=(2u+r6+(r6<<0));
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4458501u;goto out_flags;}goto L440805;}
L440833:steps+=1;
if(!zf)goto L440847;
L440835:steps+=5;
r1=LD(u32,4,(4294967288u+r7+(r5<<3)),4458549u);
ST(u32,4,(0u+r7+(r3<<3)),r1,4458553u);
r2=LD(u32,4,(4294967292u+r7+(r5<<3)),4458556u);
ST(u32,4,(4u+r7+(r3<<3)),r2,4458560u);
r3=(4294967295u+r5);
L440847:steps+=11;
r0=LD(u32,4,(20u+r4),4458567u);
r1=LD(u32,4,(28u+r4),4458571u);
r2=LD(u32,4,(24u+r4),4458575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4458579u);r4=p;}
r0=LD(u32,4,(20u+r4),4458580u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4458584u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4458585u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4458586u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4458587u);r4=p;}
r0=r3;
{u32 t=4459728u,p=r4-4;ST(u32,4,p,4458595u,4458590u);r4=p;pc=t;goto out;}
L440863:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4458598u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4458599u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4458600u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4458601u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4458608u:goto L440870;
case 4458628u:goto L440884;
case 4458666u:goto L4408aa;
case 4458669u:goto L4408ad;
default:goto out_flags;}
L440870:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4458608u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4458609u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4458610u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4458611u);r4=p;}
r7=r1;
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r1;
{u32 x=r2,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4408ad;
L440884:steps+=15;
r2=LD(u32,4,(4294967288u+r0),4458628u);
r3=LD(u32,4,(0u+r7),4458631u);
r6=LD(u32,4,(4294967292u+r0),4458633u);
ST(u32,4,(4294967288u+r0),r3,4458636u);
r3=LD(u32,4,(4u+r7),4458639u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4458642u);r4=p;}
ST(u32,4,(4294967292u+r0),r3,4458643u);
r0=LD(u32,4,(24u+r4),4458646u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4458650u);r4=p;}
{u32 x=r1,y=(4294967288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4458654u);r4=p;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4458658u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4458480u,p=r4-4;ST(u32,4,p,4458666u,4458661u);r4=p;pc=t;goto out;}
L4408aa:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4408ad:steps+=5;
{u32 x=LD(u32,4,r4,4458669u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4458670u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4458671u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4458672u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4458673u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4408d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4458704u:goto L4408d0;
case 4458716u:goto L4408dc;
default:goto out_flags;}
L4408d0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4458704u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4458705u);r4=p;}
r0=LD(u32,4,(12u+r4),4458706u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4458710u);r4=p;}
{u32 t=4459904u,p=r4-4;ST(u32,4,p,4458716u,4458711u);r4=p;pc=t;goto out;}
L4408dc:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4458719u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4458720u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4408f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4458736u:goto L4408f0;
case 4458792u:goto L440928;
case 4458797u:goto L44092d;
case 4458811u:goto L44093b;
case 4458819u:goto L440943;
case 4458825u:goto L440949;
case 4458839u:goto L440957;
case 4458849u:goto L440961;
case 4458854u:goto L440966;
case 4458861u:goto L44096d;
case 4458870u:goto L440976;
default:goto out_flags;}
L4408f0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4458736u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4458739u);r4=p;}
{u32 x=7872417u,p=r4-4;ST(u32,4,p,x,4458741u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4458746u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4458752u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4458756u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4458757u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4458758u);r4=p;}
r0=LD(u32,4,(8474856u),4458759u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4458766u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4458770u);
ST(u32,4,(4294967280u+r5),r4,4458776u);
r6=LD(u32,4,(12u+r5),4458779u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4458786u);
ST(u32,4,(4294967292u+r5),r3,4458789u);
L440928:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4458792u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440976;
L44092d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4458797u);
ST(u32,4,(4294967268u+r5),r6,4458800u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4458805u);
if(zf)goto L440949;
L44093b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4458811u);r4=p;}
r1=r7;
{u32 t=4443376u,p=r4-4;ST(u32,4,p,4458819u,4458814u);r4=p;pc=t;goto out;}
L440943:steps+=2;
r0=LD(u32,4,(16u+r7),4458819u);
ST(u32,4,(16u+r6),r0,4458822u);
L440949:steps+=5;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4458828u);
ST(u32,4,(12u+r5),r6,4458831u);
{u32 x=r7,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4458792u;goto out_flags;}goto L440928;}
L440957:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4458839u);
r7=LD(u32,4,(12u+r5),4458842u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44096d;
L440961:steps+=1;
{u32 t=4452336u,p=r4-4;ST(u32,4,p,4458854u,4458849u);r4=p;pc=t;goto out;}
L440966:steps+=3;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4458849u;goto out_flags;}goto L440961;}
L44096d:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4458863u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4458864u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4458870u,4458865u);r4=p;pc=t;goto out;}
L440976:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4458872u);
ST(u32,4,(0u+X->fs),r1,4458875u);
{u32 x=LD(u32,4,r4,4458882u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4458883u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4458884u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4458885u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4458888u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4458889u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4458896u:goto L440990;
case 4458952u:goto L4409c8;
case 4458957u:goto L4409cd;
case 4458971u:goto L4409db;
case 4458977u:goto L4409e1;
case 4458997u:goto L4409f5;
case 4459007u:goto L4409ff;
case 4459008u:goto L440a00;
case 4459013u:goto L440a05;
case 4459023u:goto L440a0f;
case 4459032u:goto L440a18;
default:goto out_flags;}
L440990:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4458896u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4458899u);r4=p;}
{u32 x=7837089u,p=r4-4;ST(u32,4,p,x,4458901u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4458906u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4458912u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4458916u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4458917u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4458918u);r4=p;}
r0=LD(u32,4,(8474856u),4458919u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4458926u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4458930u);
ST(u32,4,(4294967280u+r5),r4,4458936u);
r6=LD(u32,4,(12u+r5),4458939u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4458946u);
ST(u32,4,(4294967292u+r5),r3,4458949u);
L4409c8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4458952u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440a18;
L4409cd:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4458957u);
ST(u32,4,(4294967268u+r5),r6,4458960u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4458965u);
if(zf)goto L4409e1;
L4409db:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4458971u);r4=p;}
{u32 t=4442528u,p=r4-4;ST(u32,4,p,4458977u,4458972u);r4=p;pc=t;goto out;}
L4409e1:steps+=5;
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4458983u);
ST(u32,4,(12u+r5),r6,4458986u);
{u32 x=r7,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4458952u;goto out_flags;}goto L4409c8;}
L4409f5:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4458997u);
r7=LD(u32,4,(12u+r5),4459000u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440a0f;
L4409ff:steps+=1;

L440a00:steps+=1;
{u32 t=4419136u,p=r4-4;ST(u32,4,p,4459013u,4459008u);r4=p;pc=t;goto out;}
L440a05:steps+=3;
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4459008u;goto out_flags;}goto L440a00;}
L440a0f:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4459025u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4459026u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4459032u,4459027u);r4=p;pc=t;goto out;}
L440a18:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4459034u);
ST(u32,4,(0u+X->fs),r1,4459037u);
{u32 x=LD(u32,4,r4,4459044u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4459045u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4459046u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4459047u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4459050u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4459051u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4459056u:goto L440a30;
case 4459060u:goto L440a34;
case 4459061u:goto L440a35;
case 4459065u:goto L440a39;
case 4459075u:goto L440a43;
case 4459085u:goto L440a4d;
case 4459086u:goto L440a4e;
default:goto out_flags;}
L440a30:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440a4e;
L440a34:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4459060u);r4=p;}
L440a35:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440a43;
L440a39:steps+=4;
r6=LD(u32,4,(0u+r1),4459065u);
ST(u32,4,(0u+r0),r6,4459067u);
r6=LD(u32,4,(4u+r1),4459069u);
ST(u32,4,(4u+r0),r6,4459072u);
L440a43:steps+=4;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4459061u;goto out_flags;}goto L440a35;}
L440a4d:steps+=1;
{u32 x=LD(u32,4,r4,4459085u);r4+=4;r6=x;}
L440a4e:steps+=1;
{pc=LD(u32,4,r4,4459086u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4459088u:goto L440a50;
case 4459144u:goto L440a88;
case 4459149u:goto L440a8d;
case 4459163u:goto L440a9b;
case 4459219u:goto L440ad3;
case 4459233u:goto L440ae1;
case 4459243u:goto L440aeb;
case 4459248u:goto L440af0;
case 4459253u:goto L440af5;
case 4459260u:goto L440afc;
case 4459269u:goto L440b05;
default:goto out_flags;}
L440a50:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4459088u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4459091u);r4=p;}
{u32 x=7837041u,p=r4-4;ST(u32,4,p,x,4459093u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4459098u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4459104u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4459108u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4459109u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4459110u);r4=p;}
r0=LD(u32,4,(8474856u),4459111u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4459118u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4459122u);
ST(u32,4,(4294967280u+r5),r4,4459128u);
r6=LD(u32,4,(12u+r5),4459131u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4459138u);
ST(u32,4,(4294967292u+r5),r3,4459141u);
L440a88:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4459144u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440b05;
L440a8d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4459149u);
ST(u32,4,(4294967268u+r5),r6,4459152u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4459157u);
if(zf)goto L440ad3;
L440a9b:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=4459163u;if(X->exec(X->cpu,4,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4459163u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4459165u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4459167u;if(X->exec(X->cpu,5,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4459167u;}LOAD_REGS;LOAD_FLAGS;
r1=(20u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=4459172u;if(X->exec(X->cpu,4,67972152426500ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4459172u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4459175u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4459176u;if(X->exec(X->cpu,5,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4459176u;}LOAD_REGS;LOAD_FLAGS;
r0=(20u+r7);
SAVE_REGS;SAVE_FLAGS;*X->eip=4459182u;if(X->exec(X->cpu,4,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4459182u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4459185u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4459186u;if(X->exec(X->cpu,5,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4459186u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4459189u;if(X->exec(X->cpu,4,67972152426508ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4459189u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4459192u;if(X->exec(X->cpu,5,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4459192u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4459195u;if(X->exec(X->cpu,4,67972152426512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4459195u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4459198u;if(X->exec(X->cpu,5,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4459198u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r1),15u,4459201u);
ST(u32,4,(20u+r1),r3,4459208u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4459211u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4459219u,4459214u);r4=p;pc=t;goto out;}
L440ad3:steps+=5;
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4459222u);
ST(u32,4,(12u+r5),r6,4459225u);
{u32 x=r7,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4459144u;goto out_flags;}goto L440a88;}
L440ae1:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4459233u);
r7=LD(u32,4,(12u+r5),4459236u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440afc;
L440aeb:steps+=1;
goto L440af0;
L440af0:steps+=1;
{u32 t=4452848u,p=r4-4;ST(u32,4,p,4459253u,4459248u);r4=p;pc=t;goto out;}
L440af5:steps+=3;
{u32 x=r6,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4459248u;goto out_flags;}goto L440af0;}
L440afc:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4459262u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4459263u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4459269u,4459264u);r4=p;pc=t;goto out;}
L440b05:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4459271u);
ST(u32,4,(0u+X->fs),r1,4459274u);
{u32 x=LD(u32,4,r4,4459281u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4459282u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4459283u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4459284u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4459287u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4459288u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4459296u:goto L440b20;
case 4459352u:goto L440b58;
case 4459357u:goto L440b5d;
case 4459371u:goto L440b6b;
case 4459378u:goto L440b72;
case 4459398u:goto L440b86;
case 4459408u:goto L440b90;
case 4459413u:goto L440b95;
case 4459423u:goto L440b9f;
case 4459432u:goto L440ba8;
default:goto out_flags;}
L440b20:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4459296u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4459299u);r4=p;}
{u32 x=7892977u,p=r4-4;ST(u32,4,p,x,4459301u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4459306u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4459312u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4459316u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4459317u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4459318u);r4=p;}
r0=LD(u32,4,(8474856u),4459319u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4459326u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4459330u);
ST(u32,4,(4294967280u+r5),r4,4459336u);
r6=LD(u32,4,(12u+r5),4459339u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4459346u);
ST(u32,4,(4294967292u+r5),r3,4459349u);
L440b58:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4459352u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440ba8;
L440b5d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4459357u);
ST(u32,4,(4294967268u+r5),r6,4459360u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4459365u);
if(zf)goto L440b72;
L440b6b:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4459371u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4459372u);r4=p;}
{u32 t=4442912u,p=r4-4;ST(u32,4,p,4459378u,4459373u);r4=p;pc=t;goto out;}
L440b72:steps+=5;
{u32 x=r6,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4459384u);
ST(u32,4,(12u+r5),r6,4459387u);
{u32 x=r7,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4459352u;goto out_flags;}goto L440b58;}
L440b86:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4459398u);
r7=LD(u32,4,(12u+r5),4459401u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440b9f;
L440b90:steps+=1;
{u32 t=4414528u,p=r4-4;ST(u32,4,p,4459413u,4459408u);r4=p;pc=t;goto out;}
L440b95:steps+=3;
{u32 x=r6,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4459408u;goto out_flags;}goto L440b90;}
L440b9f:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4459425u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4459426u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4459432u,4459427u);r4=p;pc=t;goto out;}
L440ba8:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4459434u);
ST(u32,4,(0u+X->fs),r1,4459437u);
{u32 x=LD(u32,4,r4,4459444u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4459445u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4459446u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4459447u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4459450u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4459451u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4459456u:goto L440bc0;
case 4459520u:goto L440c00;
case 4459524u:goto L440c04;
case 4459532u:goto L440c0c;
case 4459546u:goto L440c1a;
case 4459556u:goto L440c24;
case 4459561u:goto L440c29;
case 4459568u:goto L440c30;
case 4459577u:goto L440c39;
default:goto out_flags;}
L440bc0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4459456u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4459459u);r4=p;}
{u32 x=7812720u,p=r4-4;ST(u32,4,p,x,4459461u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4459466u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4459472u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4459476u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4459477u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4459478u);r4=p;}
r0=LD(u32,4,(8474856u),4459479u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4459486u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4459490u);
ST(u32,4,(4294967280u+r5),r4,4459496u);
r7=LD(u32,4,(8u+r5),4459499u);
r3=r1;
r6=r2;
ST(u32,4,(4294967276u+r5),r7,4459506u);
ST(u32,4,(4294967292u+r5),0u,4459509u);
r4=(0u+r4);
L440c00:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440c39;
L440c04:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4459524u);r4=p;}
r1=r7;
{u32 t=4237872u,p=r4-4;ST(u32,4,p,4459532u,4459527u);r4=p;pc=t;goto out;}
L440c0c:steps+=5;
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r5),r7,4459538u);
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4459520u;goto out_flags;}goto L440c00;}
L440c1a:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4459546u);
r7=LD(u32,4,(8u+r5),4459549u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440c30;
L440c24:steps+=1;
{u32 t=4235648u,p=r4-4;ST(u32,4,p,4459561u,4459556u);r4=p;pc=t;goto out;}
L440c29:steps+=3;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4459556u;goto out_flags;}goto L440c24;}
L440c30:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4459568u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4459570u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4459577u,4459572u);r4=p;pc=t;goto out;}
L440c39:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),4459579u);
ST(u32,4,(0u+X->fs),r1,4459582u);
{u32 x=LD(u32,4,r4,4459589u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4459590u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4459591u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4459592u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4459595u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4459596u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4459600u:goto L440c50;
case 4459610u:goto L440c5a;
case 4459616u:goto L440c60;
case 4459622u:goto L440c66;
case 4459638u:goto L440c76;
case 4459640u:goto L440c78;
case 4459664u:goto L440c90;
case 4459669u:goto L440c95;
case 4459685u:goto L440ca5;
case 4459687u:goto L440ca7;
default:goto out_flags;}
L440c50:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4459600u);r4=p;}
r3=r1;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4459605u);r4=p;}
r6=r0;
if(zf)goto L440c78;
L440c5a:steps+=1;
r3=(0u+r3);
L440c60:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4459616u);r4=p;}
{u32 t=4451184u,p=r4-4;ST(u32,4,p,4459622u,4459617u);r4=p;pc=t;goto out;}
L440c66:steps+=6;
r0=LD(u32,4,(16u+r3),4459622u);
ST(u32,4,(16u+r6),r0,4459625u);
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4459616u;goto out_flags;}goto L440c60;}
L440c76:steps+=1;
r0=r6;
L440c78:steps+=3;
{u32 x=LD(u32,4,r4,4459640u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4459641u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4459642u);r4+=4;goto out;}
L440c90:steps+=1;
{u32 t=4450592u,p=r4-4;ST(u32,4,p,4459669u,4459664u);r4=p;pc=t;goto out;}
L440c95:steps+=4;
{u32 x=r7,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4459664u;goto out_flags;}goto L440c90;}
L440ca5:steps+=1;
r0=r6;
L440ca7:steps+=3;
{u32 x=LD(u32,4,r4,4459687u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4459688u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4459689u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4459696u:goto L440cb0;
default:goto out_flags;}
L440cb0:steps+=11;
r2=LD(u32,4,(0u+r1),4459696u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4459698u);r4=p;}
r6=LD(u32,4,(0u+r0),4459699u);
ST(u32,4,(0u+r1),r6,4459701u);
ST(u32,4,(0u+r0),r2,4459703u);
r6=LD(u32,4,(4u+r0),4459705u);
r2=LD(u32,4,(4u+r1),4459708u);
ST(u32,4,(4u+r1),r6,4459711u);
ST(u32,4,(4u+r0),r2,4459714u);
{u32 x=LD(u32,4,r4,4459717u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4459718u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4459728u:goto L440cd0;
case 4459753u:goto L440ce9;
case 4459760u:goto L440cf0;
case 4459774u:goto L440cfe;
case 4459781u:goto L440d05;
case 4459812u:goto L440d24;
case 4459813u:goto L440d25;
default:goto out_flags;}
L440cd0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4459728u);r4=p;}
r5=LD(u32,4,(8u+r4),4459729u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4459733u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4459734u);r4=p;}
r7=r0;
r0=(4294967295u+r7);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(20u+r4),4459747u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L440d25;
L440ce9:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4459753u);r4=p;}
r3=(0u+r3);
L440cf0:steps+=5;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4459764u);r4=p;}
r3=(0u+r5+(r6<<3));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4459769u);r4=p;}
{u32 t=LD(u32,4,(44u+r4),4459770u),p=r4-4;ST(u32,4,p,4459774u,4459770u);r4=p;pc=t;goto out;}
L440cfe:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440d24;
L440d05:steps+=12;
r1=LD(u32,4,(0u+r3),4459781u);
ST(u32,4,(0u+r5+(r7<<3)),r1,4459783u);
r2=LD(u32,4,(4u+r3),4459787u);
r0=(4294967295u+r6);
ST(u32,4,(4u+r5+(r7<<3)),r2,4459793u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(24u+r4),4459804u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((sf^of)){if(steps>=X->end){pc=4459760u;goto out_flags;}goto L440cf0;}
L440d24:steps+=1;
{u32 x=LD(u32,4,r4,4459812u);r4+=4;r3=x;}
L440d25:steps+=8;
r0=LD(u32,4,(24u+r4),4459813u);
r1=LD(u32,4,(28u+r4),4459817u);
ST(u32,4,(0u+r5+(r7<<3)),r0,4459821u);
ST(u32,4,(4u+r5+(r7<<3)),r1,4459825u);
{u32 x=LD(u32,4,r4,4459829u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4459830u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4459831u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4459832u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4459904u:goto L440d80;
case 4459941u:goto L440da5;
case 4459952u:goto L440db0;
case 4459956u:goto L440db4;
case 4459960u:goto L440db8;
case 4459968u:goto L440dc0;
case 4459990u:goto L440dd6;
case 4459994u:goto L440dda;
case 4459998u:goto L440dde;
case 4460000u:goto L440de0;
case 4460023u:goto L440df7;
case 4460034u:goto L440e02;
case 4460045u:goto L440e0d;
case 4460049u:goto L440e11;
case 4460072u:goto L440e28;
default:goto out_flags;}
L440d80:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4459907u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4459908u);r4=p;}
r5=LD(u32,4,(24u+r4),4459909u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4459913u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4459914u);r4=p;}
r7=LD(u32,4,(28u+r4),4459915u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r5;
r3=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
r6=r3;
if(zf)goto L440db0;
L440da5:steps+=6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4459942u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4459942u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
if(!zf){if(steps>=X->end){pc=4459941u;goto out_flags;}goto L440da5;}
L440db0:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L440e28;
L440db4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L440e28;
L440db8:steps+=2;
r7=(0u+r7+(r0<<3));
goto L440dc0;
L440dc0:steps+=8;
r1=LD(u32,4,(0u+r7),4459968u);
r2=LD(u32,4,(4u+r7),4459970u);
ST(u32,4,(16u+r4),r1,4459973u);
r1=(0u+r7+(r3<<3));
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
ST(u32,4,(20u+r4),r2,4459984u);
if(!zf)goto L440dda;
L440dd6:steps+=1;
r1=LD(u32,4,(28u+r4),4459990u);
L440dda:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L440e11;
L440dde:steps+=1;
r7=r7;
L440de0:steps+=10;
r2=LD(u32,4,(0u+r1),4460000u);
ST(u32,4,(0u+r6),r2,4460002u);
r2=LD(u32,4,(4u+r1),4460004u);
ST(u32,4,(4u+r6),r2,4460007u);
r2=r5;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!(sf^of))goto L440e02;
L440df7:steps+=3;
r2=(0u+(r3<<3));
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L440e0d;
L440e02:steps+=4;
r1=r3;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(28u+r4),4460038u);
r1=(0u+r2+(r1<<3));
L440e0d:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4460000u;goto out_flags;}goto L440de0;}
L440e11:steps+=8;
r1=LD(u32,4,(16u+r4),4460049u);
r2=LD(u32,4,(20u+r4),4460053u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r1,4460065u);
ST(u32,4,(4u+r6),r2,4460067u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=4459968u;goto out_flags;}goto L440dc0;}
L440e28:steps+=6;
{u32 x=LD(u32,4,r4,4460072u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4460073u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4460074u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4460075u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4460079u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4460080u:goto L440e30;
default:goto out_flags;}
L440e30:steps+=7;
r2=LD(u32,4,(0u+r1),4460080u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4460082u);r4=p;}
r6=LD(u32,4,(0u+r0),4460083u);
ST(u32,4,(0u+r1),r6,4460085u);
ST(u32,4,(0u+r0),r2,4460087u);
{u32 x=LD(u32,4,r4,4460089u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4460090u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4460096u:goto L440e40;
case 4460138u:goto L440e6a;
default:goto out_flags;}
L440e40:steps+=18;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4460096u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4460097u);r4=p;}
r7=r2;
r2=LD(u32,4,(0u+r7),4460100u);
ST(u32,4,(0u+r1),r2,4460102u);
r2=LD(u32,4,(4u+r7),4460104u);
ST(u32,4,(4u+r1),r2,4460107u);
r1=LD(u32,4,(20u+r4),4460110u);
r2=LD(u32,4,(16u+r4),4460114u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4460118u);r4=p;}
r1=LD(u32,4,(16u+r4),4460119u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4460123u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4460129u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460130u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4458480u,p=r4-4;ST(u32,4,p,4460138u,4460133u);r4=p;pc=t;goto out;}
L440e6a:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4460141u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4460142u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4460143u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4460144u:goto L440e70;
default:goto out_flags;}
L440e70:steps+=2;
{u32 x=r1,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=4412416u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4460160u:goto L440e80;
case 4460208u:goto L440eb0;
case 4460304u:goto L440f10;
case 4460311u:goto L440f17;
case 4460323u:goto L440f23;
case 4460347u:goto L440f3b;
case 4460354u:goto L440f42;
case 4460366u:goto L440f4e;
case 4460390u:goto L440f66;
case 4460397u:goto L440f6d;
case 4460404u:goto L440f74;
case 4460416u:goto L440f80;
case 4460463u:goto L440faf;
default:goto out_flags;}
L440e80:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4460160u);r4=p;}
{u32 x=7892918u,p=r4-4;ST(u32,4,p,x,4460162u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4460167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460173u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4460174u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4460175u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4460176u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4460177u);r4=p;}
r0=LD(u32,4,(8474856u),4460178u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460185u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4460190u);
r7=r1;
r6=LD(u32,4,(36u+r4),4460198u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4460202u);r4=p;}
{u32 t=5355552u,p=r4-4;ST(u32,4,p,4460208u,4460203u);r4=p;pc=t;goto out;}
L440eb0:steps+=17;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,4460210u);
ST(u32,4,(0u+r6),8048972u,4460214u);
ST(u32,4,(180u+r6),15u,4460220u);
ST(u32,4,(176u+r6),r3,4460230u);
ST(u8,1,(160u+r6),((r3>>0)&255u),4460236u);
ST(u8,1,(28u+r4),1u,4460242u);
ST(u32,4,(200u+r6),r7,4460247u);
ST(u8,1,(148u+r6),((r3>>0)&255u),4460253u);
ST(u32,4,(136u+r6),4294967295u,4460259u);
r0=LD(u32,4,(8539860u),4460269u);
ST(u32,4,(184u+r6),r0,4460274u);
ST(u8,1,(152u+r6),((r3>>0)&255u),4460280u);
ST(u8,1,(153u+r6),((r3>>0)&255u),4460286u);
r1=LD(u32,4,(8539860u),4460292u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4460298u);r4=p;}
{u32 t=5560368u,p=r4-4;ST(u32,4,p,4460304u,4460299u);r4=p;pc=t;goto out;}
L440f10:steps+=2;
r7=r0;
{u32 t=5560592u,p=r4-4;ST(u32,4,p,4460311u,4460306u);r4=p;pc=t;goto out;}
L440f17:steps+=4;
r2=LD(u32,4,(0u+r7),4460311u);
r0=LD(u32,4,(136u+r2),4460313u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4460323u,4460321u);r4=p;pc=t;goto out;}
L440f23:steps+=5;
r1=LD(u32,4,(200u+r6),4460323u);
ST(u32,4,(192u+r6),r7,4460329u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4460335u);r4=p;}
r1=LD(u32,4,(8539860u),4460336u);
{u32 t=5560368u,p=r4-4;ST(u32,4,p,4460347u,4460342u);r4=p;pc=t;goto out;}
L440f3b:steps+=2;
r7=r0;
{u32 t=5560432u,p=r4-4;ST(u32,4,p,4460354u,4460349u);r4=p;pc=t;goto out;}
L440f42:steps+=4;
r2=LD(u32,4,(0u+r7),4460354u);
r0=LD(u32,4,(136u+r2),4460356u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4460366u,4460364u);r4=p;pc=t;goto out;}
L440f4e:steps+=5;
r1=LD(u32,4,(200u+r6),4460366u);
ST(u32,4,(188u+r6),r7,4460372u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4460378u);r4=p;}
r1=LD(u32,4,(8539860u),4460379u);
{u32 t=5560368u,p=r4-4;ST(u32,4,p,4460390u,4460385u);r4=p;pc=t;goto out;}
L440f66:steps+=2;
r7=r0;
{u32 t=5560432u,p=r4-4;ST(u32,4,p,4460397u,4460392u);r4=p;pc=t;goto out;}
L440f6d:steps+=2;
r0=r7;
{u32 t=5560592u,p=r4-4;ST(u32,4,p,4460404u,4460399u);r4=p;pc=t;goto out;}
L440f74:steps+=4;
r2=LD(u32,4,(0u+r7),4460404u);
r0=LD(u32,4,(136u+r2),4460406u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4460416u,4460414u);r4=p;pc=t;goto out;}
L440f80:steps+=12;
r0=LD(u32,4,(200u+r6),4460416u);
ST(u32,4,(196u+r6),r7,4460422u);
ST(u8,1,(150u+r6),((r3>>0)&255u),4460428u);
ST(u8,1,(151u+r6),((r3>>0)&255u),4460434u);
r1=LD(u32,4,(196u+r0),4460440u);
r2=LD(u32,4,(192u+r0),4460446u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4460452u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4460453u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4460454u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4460455u);r4=p;}
r1=r6;
{u32 t=5356864u,p=r4-4;ST(u32,4,p,4460463u,4460458u);r4=p;pc=t;goto out;}
L440faf:steps+=15;
{u32 x=LD(u32,4,(72u+r6),4460463u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r6),z,4460463u);}
ST(u8,1,(85u+r6),((r3>>0)&255u),4460467u);
ST(u8,1,(90u+r6),1u,4460470u);
ST(u32,4,(140u+r6),r3,4460474u);
ST(u32,4,(144u+r6),42u,4460480u);
ST(u8,1,(64u+r6),1u,4460490u);
r0=r6;
r1=LD(u32,4,(20u+r4),4460496u);
ST(u32,4,(0u+X->fs),r1,4460500u);
{u32 x=LD(u32,4,r4,4460507u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4460508u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4460509u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4460510u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4460514u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f440ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4460528u:goto L440ff0;
case 4460537u:goto L440ff9;
case 4460544u:goto L441000;
case 4460550u:goto L441006;
case 4460553u:goto L441009;
default:goto out_flags;}
L440ff0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4460528u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4460531u);r4=p;}
{u32 t=4460560u,p=r4-4;ST(u32,4,p,4460537u,4460532u);r4=p;pc=t;goto out;}
L440ff9:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4460537u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441009;
L441000:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4460544u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4460550u,4460545u);r4=p;pc=t;goto out;}
L441006:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L441009:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4460555u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4460556u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f441010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4460560u:goto L441010;
case 4460621u:goto L44104d;
case 4460629u:goto L441055;
case 4460639u:goto L44105f;
case 4460647u:goto L441067;
case 4460657u:goto L441071;
case 4460665u:goto L441079;
case 4460674u:goto L441082;
case 4460686u:goto L44108e;
case 4460689u:goto L441091;
case 4460723u:goto L4410b3;
default:goto out_flags;}
L441010:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4460560u);r4=p;}
{u32 x=7791686u,p=r4-4;ST(u32,4,p,x,4460562u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4460567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460573u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4460574u);r4=p;}
r0=LD(u32,4,(8474856u),4460575u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460582u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4460587u);
r6=LD(u32,4,(24u+r4),4460593u);
ST(u32,4,(0u+r6),8048972u,4460597u);
ST(u32,4,(16u+r4),1u,4460603u);
r1=LD(u32,4,(192u+r6),4460611u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441055;
L44104d:steps+=4;
r0=LD(u32,4,(0u+r1),4460621u);
r2=LD(u32,4,(0u+r0),4460623u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4460625u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4460629u,4460627u);r4=p;pc=t;goto out;}
L441055:steps+=3;
r1=LD(u32,4,(196u+r6),4460629u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441067;
L44105f:steps+=4;
r0=LD(u32,4,(0u+r1),4460639u);
r2=LD(u32,4,(0u+r0),4460641u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4460643u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4460647u,4460645u);r4=p;pc=t;goto out;}
L441067:steps+=3;
r1=LD(u32,4,(188u+r6),4460647u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441079;
L441071:steps+=4;
r0=LD(u32,4,(0u+r1),4460657u);
r2=LD(u32,4,(0u+r0),4460659u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4460661u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4460665u,4460663u);r4=p;pc=t;goto out;}
L441079:steps+=2;
{u32 x=LD(u32,4,(180u+r6),4460665u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L441091;
L441082:steps+=3;
r0=LD(u32,4,(160u+r6),4460674u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4460680u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4460686u,4460681u);r4=p;pc=t;goto out;}
L44108e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L441091:steps+=5;
ST(u32,4,(180u+r6),15u,4460689u);
ST(u32,4,(176u+r6),0u,4460699u);
r1=r6;
ST(u8,1,(160u+r6),0u,4460711u);
{u32 t=5355728u,p=r4-4;ST(u32,4,p,4460723u,4460718u);r4=p;pc=t;goto out;}
L4410b3:steps+=6;
r1=LD(u32,4,(8u+r4),4460723u);
ST(u32,4,(0u+X->fs),r1,4460727u);
{u32 x=LD(u32,4,r4,4460734u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4460735u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4460739u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4410d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4460752u:goto L4410d0;
case 4460843u:goto L44112b;
default:goto out_flags;}
L4410d0:steps+=20;
r1=LD(u32,4,(8539860u),4460752u);
r2=LD(u32,4,(48u+r1),4460758u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(136u+r0),r2,4460764u);
ST(u8,1,(149u+r0),1u,4460770u);
r1=LD(u32,4,(8539020u),4460777u);
r2=LD(u32,4,(40u+r1),4460783u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(140u+r0),r2,4460790u);
ST(u8,1,(150u+r0),((r1>>0)&255u),4460796u);
ST(u8,1,(151u+r0),((r1>>0)&255u),4460802u);
r2=LD(u32,4,(8539992u),4460808u);
r2=LD(u32,4,(36u+r2),4460814u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(148u+r0),((r1>>0)&255u),4460819u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4460825u);r4=p;}
r1=LD(u32,4,(200u+r0),4460826u);
ST(u32,4,(144u+r0),r2,4460832u);
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4460843u,4460838u);r4=p;pc=t;goto out;}
L44112b:steps+=1;
{pc=LD(u32,4,r4,4460843u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f441130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4460848u:goto L441130;
case 4460892u:goto L44115c;
default:goto out_flags;}
L441130:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(148u+r0),((r1>>0)&255u),4460850u);
ST(u8,1,(149u+r0),((r1>>0)&255u),4460856u);
ST(u32,4,(136u+r0),r1,4460862u);
ST(u8,1,(150u+r0),((r1>>0)&255u),4460868u);
ST(u8,1,(151u+r0),((r1>>0)&255u),4460874u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4460880u);r4=p;}
r1=LD(u32,4,(200u+r0),4460881u);
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4460892u,4460887u);r4=p;pc=t;goto out;}
L44115c:steps+=1;
{pc=LD(u32,4,r4,4460892u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4411c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4460992u:goto L4411c0;
case 4461009u:goto L4411d1;
case 4461023u:goto L4411df;
case 4461041u:goto L4411f1;
case 4461045u:goto L4411f5;
case 4461053u:goto L4411fd;
case 4461061u:goto L441205;
case 4461069u:goto L44120d;
case 4461077u:goto L441215;
case 4461096u:goto L441228;
case 4461110u:goto L441236;
case 4461125u:goto L441245;
case 4461129u:goto L441249;
case 4461156u:goto L441264;
case 4461163u:goto L44126b;
case 4461171u:goto L441273;
case 4461181u:goto L44127d;
case 4461194u:goto L44128a;
case 4461206u:goto L441296;
case 4461222u:goto L4412a6;
case 4461230u:goto L4412ae;
case 4461245u:goto L4412bd;
case 4461253u:goto L4412c5;
case 4461271u:goto L4412d7;
case 4461290u:goto L4412ea;
case 4461298u:goto L4412f2;
case 4461313u:goto L441301;
case 4461317u:goto L441305;
case 4461344u:goto L441320;
case 4461351u:goto L441327;
case 4461361u:goto L441331;
case 4461370u:goto L44133a;
case 4461378u:goto L441342;
case 4461399u:goto L441357;
case 4461423u:goto L44136f;
case 4461445u:goto L441385;
case 4461461u:goto L441395;
default:goto out_flags;}
L4411c0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4460992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4460998u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4460999u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4461000u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4461001u);r4=p;}
r6=r1;
{u32 t=5357216u,p=r4-4;ST(u32,4,p,4461009u,4461004u);r4=p;pc=t;goto out;}
L4411d1:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(150u+r6),4461011u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441395;
L4411df:steps+=3;
{u32 x=LD(u8,1,(149u+r6),4461023u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(136u+r6),4461029u);
if(zf)goto L4412ae;
L4411f1:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441236;
L4411f5:steps+=2;
{u32 x=LD(u32,4,(140u+r6),4461045u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441236;
L4411fd:steps+=2;
{u32 x=LD(u8,1,(148u+r6),4461053u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441236;
L441205:steps+=2;
{u32 x=LD(u8,1,(152u+r6),4461061u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441215;
L44120d:steps+=2;
{u32 x=LD(u8,1,(153u+r6),4461069u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441236;
L441215:steps+=4;
r0=LD(u32,4,(200u+r6),4461077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4461083u);r4=p;}
ST(u8,1,(150u+r6),1u,4461084u);
{u32 t=4510624u,p=r4-4;ST(u32,4,p,4461096u,4461091u);r4=p;pc=t;goto out;}
L441228:steps+=8;
ST(u8,1,(152u+r6),((r3>>0)&255u),4461096u);
{u32 x=LD(u32,4,r4,4461102u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4461103u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4461104u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4461105u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4461108u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4461109u);r4+=4;goto out;}
L441236:steps+=6;
r0=LD(u32,4,(40u+r6),4461110u);
r2=(u32)((i32)r0>>31);
r7=5u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4461119u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4461119u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44126b;
L441245:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L44126b;
L441249:steps+=9;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(136u+r6),r1,4461132u);
r2=LD(u32,4,(8539860u),4461138u);
r0=LD(u32,4,(48u+r2),4461144u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44126b;
L441264:steps+=1;
ST(u8,1,(151u+r6),1u,4461156u);
L44126b:steps+=2;
{u32 x=LD(u8,1,(151u+r6),4461163u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441296;
L441273:steps+=3;
r0=LD(u32,4,(140u+r6),4461171u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L441296;
L44127d:steps+=4;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r6),r0,4461186u);
if((sf^of))goto L441296;
L44128a:steps+=2;
ST(u8,1,(151u+r6),((r3>>0)&255u),4461194u);
ST(u32,4,(140u+r6),r3,4461200u);
L441296:steps+=5;
r2=LD(u32,4,(0u+r6),4461206u);
r0=LD(u32,4,(68u+r2),4461208u);
{u32 x=LD(u32,4,(144u+r6),4461211u),y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r6),z,4461211u);}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4461222u,4461220u);r4=p;pc=t;goto out;}
L4412a6:steps+=7;
{u32 x=LD(u32,4,r4,4461222u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4461223u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4461224u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4461225u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4461228u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4461229u);r4+=4;goto out;}
L4412ae:steps+=5;
r0=LD(u32,4,(8539860u),4461230u);
r7=LD(u32,4,(48u+r0),4461235u);
r2=(4294967295u+r7);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4412f2;
L4412bd:steps+=2;
{u32 x=LD(u8,1,(148u+r6),4461245u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4412f2;
L4412c5:steps+=5;
r0=LD(u32,4,(8539020u),4461253u);
r2=LD(u32,4,(40u+r0),4461258u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(140u+r6),4461263u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4412f2;
L4412d7:steps+=4;
r0=LD(u32,4,(200u+r6),4461271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4461277u);r4=p;}
ST(u8,1,(150u+r6),1u,4461278u);
{u32 t=4510624u,p=r4-4;ST(u32,4,p,4461290u,4461285u);r4=p;pc=t;goto out;}
L4412ea:steps+=7;
{u32 x=LD(u32,4,r4,4461290u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4461291u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4461292u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4461293u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4461296u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4461297u);r4+=4;goto out;}
L4412f2:steps+=6;
r0=LD(u32,4,(40u+r6),4461298u);
r2=(u32)((i32)r0>>31);
r5=5u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4461307u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4461307u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44133a;
L441301:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L44133a;
L441305:steps+=9;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(136u+r6),r1,4461320u);
r2=LD(u32,4,(8539860u),4461326u);
r0=LD(u32,4,(48u+r2),4461332u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441327;
L441320:steps+=1;
ST(u8,1,(151u+r6),1u,4461344u);
L441327:steps+=3;
r0=LD(u32,4,(8539860u),4461351u);
{u32 x=r1,y=(LD(u32,4,(48u+r0),4461356u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44133a;
L441331:steps+=2;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(136u+r6),r1,4461364u);
L44133a:steps+=2;
{u32 x=LD(u8,1,(151u+r6),4461370u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441385;
L441342:steps+=6;
r1=LD(u32,4,(8539020u),4461378u);
r2=LD(u32,4,(40u+r1),4461384u);
r0=LD(u32,4,(140u+r6),4461387u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L441385;
L441357:steps+=7;
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(140u+r6),r0,4461402u);
r1=LD(u32,4,(8539020u),4461408u);
r2=LD(u32,4,(40u+r1),4461414u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L441385;
L44136f:steps+=5;
ST(u8,1,(151u+r6),((r3>>0)&255u),4461423u);
r0=LD(u32,4,(8539020u),4461429u);
r1=LD(u32,4,(40u+r0),4461434u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(140u+r6),r1,4461439u);
L441385:steps+=5;
r2=LD(u32,4,(0u+r6),4461445u);
r0=LD(u32,4,(68u+r2),4461447u);
{u32 x=LD(u32,4,(144u+r6),4461450u),y=(4294967287u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(144u+r6),z,4461450u);}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4461461u,4461459u);r4=p;pc=t;goto out;}
L441395:steps+=7;
{u32 x=LD(u32,4,r4,4461461u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4461462u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4461463u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4461464u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4461467u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4461468u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4413a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4461472u:goto L4413a0;
case 4461495u:goto L4413b7;
case 4461505u:goto L4413c1;
case 4461514u:goto L4413ca;
case 4461518u:goto L4413ce;
case 4461537u:goto L4413e1;
case 4461544u:goto L4413e8;
case 4461556u:goto L4413f4;
case 4461565u:goto L4413fd;
case 4461577u:goto L441409;
case 4461596u:goto L44141c;
case 4461618u:goto L441432;
case 4461661u:goto L44145d;
case 4461693u:goto L44147d;
case 4461743u:goto L4414af;
case 4461756u:goto L4414bc;
case 4461769u:goto L4414c9;
case 4461782u:goto L4414d6;
case 4461795u:goto L4414e3;
case 4461846u:goto L441516;
case 4461859u:goto L441523;
case 4461871u:goto L44152f;
case 4461908u:goto L441554;
case 4461924u:goto L441564;
case 4461953u:goto L441581;
case 4461968u:goto L441590;
case 4461984u:goto L4415a0;
default:goto out_flags;}
L4413a0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4461472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4461481u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4461482u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(148u+r6),4461485u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4461492u);r4=p;}
if(!zf)goto L4413e8;
L4413b7:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(149u+r6),4461495u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4413ce;
L4413c1:steps+=2;
{u32 x=LD(u32,4,(136u+r6),4461505u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4413e1;
L4413ca:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4413e8;
L4413ce:steps+=5;
r0=LD(u32,4,(8539860u),4461518u);
r1=LD(u32,4,(48u+r0),4461523u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(136u+r6),4461529u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4413e8;
L4413e1:steps+=1;
ST(u8,1,(148u+r6),1u,4461537u);
L4413e8:steps+=3;
{u32 x=LD(u8,1,(150u+r6),4461544u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),4461551u);
if(zf)goto L44141c;
L4413f4:steps+=2;
{u32 x=LD(u8,1,(149u+r6),4461556u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44141c;
L4413fd:steps+=3;
r0=8548032u;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4461577u,4461572u);r4=p;pc=t;goto out;}
L441409:steps+=8;
r2=LD(u32,4,(60u+r6),4461577u);
r0=LD(u32,4,(56u+r6),4461580u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4461583u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4461584u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4461585u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4461587u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4461596u,4461591u);r4=p;pc=t;goto out;}
L44141c:steps+=6;
r0=LD(u32,4,(136u+r6),4461596u);
r1=LD(u32,4,(184u+r6),4461602u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4461608u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4461610u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4461612u);r4=p;}
{u32 t=5202448u,p=r4-4;ST(u32,4,p,4461618u,4461613u);r4=p;pc=t;goto out;}
L441432:steps+=14;
r0=LD(u32,4,(56u+r6),4461618u);
r1=LD(u32,4,(8539860u),4461621u);
r1=LD(u32,4,(48u+r1),4461627u);
{u32 x=r1,y=(LD(u32,4,(136u+r6),4461630u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4461639u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4461646u);r4=p;}
r0=r1;
r1=LD(u32,4,(188u+r6),4461649u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4461655u);r4=p;}
{u32 t=5202448u,p=r4-4;ST(u32,4,p,4461661u,4461656u);r4=p;pc=t;goto out;}
L44145d:steps+=11;
r0=LD(u32,4,(60u+r6),4461661u);
r1=LD(u32,4,(192u+r6),4461664u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4461678u);r4=p;}
r0=LD(u32,4,(136u+r6),4461679u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4461685u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4461687u);r4=p;}
{u32 t=5202448u,p=r4-4;ST(u32,4,p,4461693u,4461688u);r4=p;pc=t;goto out;}
L44147d:steps+=18;
r2=LD(u32,4,(8539860u),4461693u);
r1=LD(u32,4,(48u+r2),4461699u);
r0=LD(u32,4,(60u+r6),4461702u);
{u32 x=r1,y=(LD(u32,4,(136u+r6),4461705u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4461716u);r4=p;}
r0=LD(u32,4,(56u+r6),4461717u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4461728u);r4=p;}
r0=r1;
r1=LD(u32,4,(196u+r6),4461731u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4461737u);r4=p;}
{u32 t=5202448u,p=r4-4;ST(u32,4,p,4461743u,4461738u);r4=p;pc=t;goto out;}
L4414af:steps+=2;
{u32 x=LD(u8,1,(152u+r6),4461743u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441581;
L4414bc:steps+=2;
{u32 x=LD(u8,1,(149u+r6),4461756u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441581;
L4414c9:steps+=2;
{u32 x=LD(u32,4,(136u+r6),4461769u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441581;
L4414d6:steps+=2;
{u32 x=LD(u32,4,(140u+r6),4461782u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441581;
L4414e3:steps+=10;
r0=200u;
ST(u8,1,(153u+r6),1u,4461800u);
ST(u32,4,(20u+r4),r0,4461807u);
ST(u32,4,(28u+r4),r0,4461811u);
r0=LD(u32,4,(8539784u),4461815u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4461820u);r4=p;}
r3=(20u+r4);
ST(u32,4,(20u+r4),225u,4461825u);
ST(u32,4,(28u+r4),350u,4461833u);
{u32 t=5201088u,p=r4-4;ST(u32,4,p,4461846u,4461841u);r4=p;pc=t;goto out;}
L441516:steps+=3;
r1=LD(u32,4,(8538940u),4461846u);
r0=r7;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4461859u,4461854u);r4=p;pc=t;goto out;}
L441523:steps+=3;
r0=8548032u;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4461871u,4461866u);r4=p;pc=t;goto out;}
L44152f:steps+=11;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4461871u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4461873u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4461875u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4461877u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4461879u);r4=p;}
{u32 x=340u,p=r4-4;ST(u32,4,p,x,4461881u);r4=p;}
{u32 x=310u,p=r4-4;ST(u32,4,p,x,4461886u);r4=p;}
{u32 x=225u,p=r4-4;ST(u32,4,p,x,4461891u);r4=p;}
{u32 x=r6,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4461902u);r4=p;}
{u32 t=5202784u,p=r4-4;ST(u32,4,p,4461908u,4461903u);r4=p;pc=t;goto out;}
L441554:steps+=3;
r1=LD(u32,4,(8540240u),4461908u);
{u32 x=217u,p=r4-4;ST(u32,4,p,x,4461914u);r4=p;}
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4461924u,4461919u);r4=p;pc=t;goto out;}
L441564:steps+=11;
r2=350u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(225u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4461943u);r4=p;}
r3=r1;
r0=r7;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4461953u,4461948u);r4=p;pc=t;goto out;}
L441581:steps+=6;
{u32 x=LD(u32,4,r4,4461953u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4461954u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4461955u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4461958u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4461959u);r4+=8;goto out;}
L441590:steps+=1;
{pc=LD(u32,4,r4,4461968u);r4+=8;goto out;}
L4415a0:steps+=1;
{pc=LD(u32,4,r4,4461984u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4415c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4462016u:goto L4415c0;
case 4462063u:goto L4415ef;
case 4462184u:goto L441668;
case 4462202u:goto L44167a;
case 4462209u:goto L441681;
case 4462223u:goto L44168f;
case 4462225u:goto L441691;
case 4462244u:goto L4416a4;
case 4462273u:goto L4416c1;
case 4462339u:goto L441703;
case 4462353u:goto L441711;
default:goto out_flags;}
L4415c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4462016u);r4=p;}
{u32 x=7863279u,p=r4-4;ST(u32,4,p,x,4462018u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4462023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4462029u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4462030u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4462031u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4462032u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4462033u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4462034u);r4=p;}
r0=LD(u32,4,(8474856u),4462035u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4462042u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4462047u);
r6=LD(u32,4,(40u+r4),4462053u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4462057u);r4=p;}
{u32 t=5355552u,p=r4-4;ST(u32,4,p,4462063u,4462058u);r4=p;pc=t;goto out;}
L4415ef:steps+=20;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r3,4462065u);
r0=LD(u32,4,(44u+r4),4462069u);
ST(u32,4,(136u+r6),8049316u,4462073u);
ST(u32,4,(140u+r6),8040076u,4462083u);
r5=(136u+r6);
ST(u32,4,(148u+r6),r0,4462099u);
ST(u32,4,(0u+r6),8049332u,4462105u);
ST(u32,4,(0u+r5),8049616u,4462111u);
ST(u32,4,(140u+r6),8049628u,4462118u);
r0=15u;
ST(u32,4,(176u+r6),r0,4462133u);
ST(u32,4,(172u+r6),r3,4462139u);
ST(u8,1,(156u+r6),((r3>>0)&255u),4462145u);
ST(u32,4,(204u+r6),r0,4462151u);
ST(u32,4,(200u+r6),r3,4462157u);
ST(u8,1,(184u+r6),((r3>>0)&255u),4462163u);
{u32 x=260u,p=r4-4;ST(u32,4,p,x,4462169u);r4=p;}
ST(u8,1,(36u+r4),2u,4462174u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4462184u,4462179u);r4=p;pc=t;goto out;}
L441668:steps+=6;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r4),r7,4462189u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),3u,4462195u);
if(zf)goto L44168f;
L44167a:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4462202u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4462203u);r4=p;}
{u32 t=5405616u,p=r4-4;ST(u32,4,p,4462209u,4462204u);r4=p;pc=t;goto out;}
L441681:steps+=3;
ST(u32,4,(0u+r7),8062772u,4462209u);
ST(u32,4,(256u+r7),r6,4462215u);
goto L441691;
L44168f:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L441691:steps+=5;
ST(u8,1,(32u+r4),2u,4462225u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4462230u);r4=p;}
r1=r6;
ST(u32,4,(144u+r6),r7,4462233u);
{u32 t=5345296u,p=r4-4;ST(u32,4,p,4462244u,4462239u);r4=p;pc=t;goto out;}
L4416a4:steps+=9;
r0=LD(u32,4,(148u+r6),4462244u);
r1=LD(u32,4,(196u+r0),4462250u);
r2=LD(u32,4,(192u+r0),4462256u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4462262u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4462263u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4462264u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4462265u);r4=p;}
r1=r6;
{u32 t=5356864u,p=r4-4;ST(u32,4,p,4462273u,4462268u);r4=p;pc=t;goto out;}
L4416c1:steps+=19;
r7=LD(u32,4,(148u+r6),4462273u);
r0=LD(u32,4,(196u+r7),4462279u);
r1=LD(u32,4,(144u+r6),4462285u);
r5=LD(u32,4,(0u+r1),4462291u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=480u,p=r4-4;ST(u32,4,p,x,4462303u);r4=p;}
{u32 x=640u,p=r4-4;ST(u32,4,p,x,4462308u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4462313u);r4=p;}
r0=LD(u32,4,(192u+r7),4462314u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(320u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4462330u);r4=p;}
r0=LD(u32,4,(160u+r5),4462331u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4462339u,4462337u);r4=p;pc=t;goto out;}
L441703:steps+=5;
r1=LD(u32,4,(144u+r6),4462339u);
r2=LD(u32,4,(0u+r1),4462345u);
r0=LD(u32,4,(124u+r2),4462347u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4462350u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4462353u,4462351u);r4=p;pc=t;goto out;}
L441711:steps+=14;
{u32 x=LD(u32,4,(68u+r6),4462353u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r6),z,4462353u);}
ST(u8,1,(211u+r6),1u,4462357u);
ST(u8,1,(210u+r6),((r3>>0)&255u),4462364u);
ST(u8,1,(209u+r6),((r3>>0)&255u),4462370u);
r0=r6;
r1=LD(u32,4,(24u+r4),4462378u);
ST(u32,4,(0u+X->fs),r1,4462382u);
{u32 x=LD(u32,4,r4,4462389u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4462390u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4462391u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4462392u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4462393u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4462397u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f441740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4462400u:goto L441740;
case 4462408u:goto L441748;
case 4462415u:goto L44174f;
case 4462421u:goto L441755;
case 4462424u:goto L441758;
default:goto out_flags;}
L441740:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4462400u);r4=p;}
r6=r1;
{u32 t=4462448u,p=r4-4;ST(u32,4,p,4462408u,4462403u);r4=p;pc=t;goto out;}
L441748:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4462408u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441758;
L44174f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4462415u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4462421u,4462416u);r4=p;pc=t;goto out;}
L441755:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L441758:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4462426u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4462427u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f441760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4462432u:goto L441760;
default:goto out_flags;}
L441760:steps+=2;
ST(u32,4,(0u+r0),8049316u,4462432u);
{pc=LD(u32,4,r4,4462438u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f441770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4462448u:goto L441770;
case 4462533u:goto L4417c5;
case 4462542u:goto L4417ce;
case 4462554u:goto L4417da;
case 4462557u:goto L4417dd;
case 4462588u:goto L4417fc;
case 4462600u:goto L441808;
case 4462603u:goto L44180b;
case 4462632u:goto L441828;
default:goto out_flags;}
L441770:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4462448u);r4=p;}
{u32 x=7791636u,p=r4-4;ST(u32,4,p,x,4462450u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4462455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4462461u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4462462u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4462463u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4462464u);r4=p;}
r0=LD(u32,4,(8474856u),4462465u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4462472u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4462477u);
r6=r1;
ST(u32,4,(12u+r4),r6,4462485u);
ST(u32,4,(0u+r6),8049332u,4462489u);
ST(u32,4,(136u+r6),8049616u,4462495u);
ST(u32,4,(140u+r6),8049628u,4462505u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4462517u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4462518u);r4=p;}
ST(u32,4,(32u+r4),2u,4462520u);
{u32 t=5345056u,p=r4-4;ST(u32,4,p,4462533u,4462528u);r4=p;pc=t;goto out;}
L4417c5:steps+=2;
{u32 x=LD(u32,4,(204u+r6),4462533u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4417dd;
L4417ce:steps+=3;
r0=LD(u32,4,(184u+r6),4462542u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4462548u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4462554u,4462549u);r4=p;pc=t;goto out;}
L4417da:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4417dd:steps+=5;
ST(u32,4,(204u+r6),15u,4462557u);
ST(u32,4,(200u+r6),r3,4462567u);
ST(u8,1,(184u+r6),((r3>>0)&255u),4462573u);
{u32 x=LD(u32,4,(176u+r6),4462579u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44180b;
L4417fc:steps+=3;
r1=LD(u32,4,(156u+r6),4462588u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4462594u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4462600u,4462595u);r4=p;pc=t;goto out;}
L441808:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44180b:steps+=5;
ST(u32,4,(176u+r6),15u,4462603u);
ST(u32,4,(172u+r6),r3,4462613u);
r1=r6;
ST(u8,1,(156u+r6),((r3>>0)&255u),4462621u);
{u32 t=5355728u,p=r4-4;ST(u32,4,p,4462632u,4462627u);r4=p;pc=t;goto out;}
L441828:steps+=7;
r1=LD(u32,4,(16u+r4),4462632u);
ST(u32,4,(0u+X->fs),r1,4462636u);
{u32 x=LD(u32,4,r4,4462643u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4462644u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4462645u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4462649u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f441840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4462656u:goto L441840;
default:goto out_flags;}
L441840:steps+=2;
ST(u8,1,(73u+r1),1u,4462656u);
{pc=LD(u32,4,r4,4462660u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f441850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4462672u:goto L441850;
case 4462697u:goto L441869;
case 4462701u:goto L44186d;
case 4462706u:goto L441872;
case 4462717u:goto L44187d;
default:goto out_flags;}
L441850:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4462672u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4462673u);r4=p;}
r6=r1;
r1=LD(u32,4,(16u+r4),4462677u);
r0=LD(u32,4,(20u+r1),4462681u);
{u32 x=8048436u,p=r4-4;ST(u32,4,p,x,4462684u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4462689u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4462690u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4462697u,4462692u);r4=p;pc=t;goto out;}
L441869:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44187d;
L44186d:steps+=2;
{u32 x=LD(u8,1,(74u+r6),4462701u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44187d;
L441872:steps+=2;
r0=(4294967160u+r6);
{u32 t=4462736u,p=r4-4;ST(u32,4,p,4462717u,4462712u);r4=p;pc=t;goto out;}
L44187d:steps+=2;
{u32 x=LD(u32,4,r4,4462717u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4462718u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f441890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4462736u:goto L441890;
case 4462791u:goto L4418c7;
case 4462812u:goto L4418dc;
case 4462827u:goto L4418eb;
case 4462837u:goto L4418f5;
case 4462851u:goto L441903;
case 4462870u:goto L441916;
case 4462880u:goto L441920;
case 4462889u:goto L441929;
case 4462913u:goto L441941;
case 4462925u:goto L44194d;
default:goto out_flags;}
L441890:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4462736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4462748u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4462749u);r4=p;}
r7=r0;
r0=LD(u32,4,(144u+r7),4462752u);
ST(u8,1,(209u+r7),1u,4462758u);
ST(u8,1,(204u+r0),0u,4462765u);
r0=LD(u32,4,(148u+r7),4462772u);
{u32 x=LD(u32,4,(68u+r7),4462778u),y=(4294967293u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r7),z,4462778u);}
{u32 x=LD(u32,4,(2284u+r0),4462782u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4418dc;
L4418c7:steps+=3;
ST(u32,4,(2284u+r0),2u,4462791u);
r0=LD(u32,4,(2088u+r0),4462801u);
{u32 t=4460752u,p=r4-4;ST(u32,4,p,4462812u,4462807u);r4=p;pc=t;goto out;}
L4418dc:steps+=3;
r6=LD(u32,4,(148u+r7),4462812u);
{u32 x=LD(u8,1,(2413u+r6),4462818u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441920;
L4418eb:steps+=3;
r0=LD(u32,4,(2000u+r6),4462827u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441920;
L4418f5:steps+=5;
r1=LD(u32,4,(800u+r6),4462837u);
r2=LD(u32,4,(0u+r1),4462843u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4462845u);r4=p;}
r0=LD(u32,4,(16u+r2),4462846u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4462851u,4462849u);r4=p;pc=t;goto out;}
L441903:steps+=6;
r2=LD(u32,4,(0u+r6),4462851u);
r0=LD(u32,4,(2000u+r6),4462853u);
r2=LD(u32,4,(136u+r2),4462859u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4462865u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4462870u,4462868u);r4=p;pc=t;goto out;}
L441916:steps+=1;
ST(u32,4,(2000u+r6),0u,4462870u);
L441920:steps+=2;
{u32 x=LD(u32,4,(172u+r7),4462880u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L44194d;
L441929:steps+=8;
r1=LD(u32,4,(8547524u),4462889u);
r0=LD(u32,4,(0u+r1),4462895u);
r2=LD(u32,4,(32u+r0),4462897u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4462900u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4462902u);r4=p;}
{u32 x=r7,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4462910u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4462913u,4462911u);r4=p;pc=t;goto out;}
L441941:steps+=4;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4462917u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4462925u,4462920u);r4=p;pc=t;goto out;}
L44194d:steps+=5;
{u32 x=LD(u32,4,r4,4462925u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4462926u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4462929u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4462930u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f441960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4462944u:goto L441960;
case 4463008u:goto L4419a0;
case 4463020u:goto L4419ac;
case 4463039u:goto L4419bf;
case 4463052u:goto L4419cc;
case 4463069u:goto L4419dd;
case 4463080u:goto L4419e8;
case 4463097u:goto L4419f9;
case 4463110u:goto L441a06;
case 4463122u:goto L441a12;
case 4463129u:goto L441a19;
case 4463138u:goto L441a22;
case 4463147u:goto L441a2b;
case 4463167u:goto L441a3f;
case 4463202u:goto L441a62;
case 4463211u:goto L441a6b;
case 4463224u:goto L441a78;
case 4463242u:goto L441a8a;
case 4463249u:goto L441a91;
case 4463263u:goto L441a9f;
case 4463304u:goto L441ac8;
case 4463311u:goto L441acf;
case 4463321u:goto L441ad9;
case 4463324u:goto L441adc;
default:goto out_flags;}
L441960:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4462944u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4462950u);r4=p;}
{u32 x=7836984u,p=r4-4;ST(u32,4,p,x,4462952u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4462957u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4462963u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4462967u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4462968u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4462969u);r4=p;}
r0=LD(u32,4,(8474856u),4462970u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4462977u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4462982u);
r7=r1;
r0=LD(u32,4,(148u+r7),4462990u);
{u32 x=LD(u32,4,(1988u+r0),4462996u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8u+r5),4463003u);
if(!zf)goto L4419bf;
L4419a0:steps+=3;
r0=8548032u;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4463020u,4463015u);r4=p;pc=t;goto out;}
L4419ac:steps+=8;
r1=LD(u32,4,(60u+r7),4463020u);
r2=LD(u32,4,(56u+r7),4463023u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4463026u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4463027u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4463028u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4463030u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4463039u,4463034u);r4=p;pc=t;goto out;}
L4419bf:steps+=2;
{u32 x=LD(u8,1,(208u+r7),4463039u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441adc;
L4419cc:steps+=5;
r3=LD(u32,4,(8540696u),4463052u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4463058u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4463060u);r4=p;}
r0=r6;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4463069u,4463064u);r4=p;pc=t;goto out;}
L4419dd:steps+=2;
r1=LD(u32,4,(8539912u),4463069u);
{u32 t=5206000u,p=r4-4;ST(u32,4,p,4463080u,4463075u);r4=p;pc=t;goto out;}
L4419e8:steps+=7;
r2=LD(u32,4,(60u+r7),4463080u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4463085u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4463086u);r4=p;}
r3=r1;
r0=r6;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4463097u,4463092u);r4=p;pc=t;goto out;}
L4419f9:steps+=3;
r1=LD(u32,4,(8540392u),4463097u);
r0=r6;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4463110u,4463105u);r4=p;pc=t;goto out;}
L441a06:steps+=3;
r0=8548016u;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4463122u,4463117u);r4=p;pc=t;goto out;}
L441a12:steps+=2;
r0=r6;
{u32 t=5191888u,p=r4-4;ST(u32,4,p,4463129u,4463124u);r4=p;pc=t;goto out;}
L441a19:steps+=3;
r1=r0;
r0=r6;
{u32 t=5191888u,p=r4-4;ST(u32,4,p,4463138u,4463133u);r4=p;pc=t;goto out;}
L441a22:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r1),4463140u);
r2=LD(u32,4,(4u+r0),4463142u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4463147u,4463145u);r4=p;pc=t;goto out;}
L441a2b:steps+=8;
r2=LD(u32,4,(0u+r3),4463147u);
{u32 x=r0,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4463152u);r4=p;}
r0=(180u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4463159u);r4=p;}
r0=LD(u32,4,(28u+r2),4463160u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4463167u,4463165u);r4=p;pc=t;goto out;}
L441a3f:steps+=15;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(56u+r7),4463172u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(15u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4463187u);r4=p;}
r0=(180u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4463194u);r4=p;}
r0=r6;
{u32 t=5196656u,p=r4-4;ST(u32,4,p,4463202u,4463197u);r4=p;pc=t;goto out;}
L441a62:steps+=2;
{u32 x=LD(u8,1,(211u+r7),4463202u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441adc;
L441a6b:steps+=3;
r1=LD(u32,4,(8540140u),4463211u);
r0=r6;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4463224u,4463219u);r4=p;pc=t;goto out;}
L441a78:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4463224u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=255u;
r0=(20u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4463242u,4463237u);r4=p;pc=t;goto out;}
L441a8a:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4463249u,4463244u);r4=p;pc=t;goto out;}
L441a91:steps+=3;
{u32 x=8048560u,p=r4-4;ST(u32,4,p,x,4463249u);r4=p;}
r1=(20u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4463263u,4463258u);r4=p;pc=t;goto out;}
L441a9f:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4463263u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4463265u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4463267u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4463269u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4463271u);r4=p;}
ST(u32,4,(76u+r4),0u,4463273u);
r2=LD(u32,4,(56u+r7),4463281u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4463284u);r4=p;}
{u32 x=585u,p=r4-4;ST(u32,4,p,x,4463285u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4463290u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4463296u);r4=p;}
r1=r6;
{u32 t=5202784u,p=r4-4;ST(u32,4,p,4463304u,4463299u);r4=p;pc=t;goto out;}
L441ac8:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4463304u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L441adc;
L441acf:steps+=3;
r1=LD(u32,4,(20u+r4),4463311u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4463315u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4463321u,4463316u);r4=p;pc=t;goto out;}
L441ad9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L441adc:steps+=9;
r1=LD(u32,4,(48u+r4),4463324u);
ST(u32,4,(0u+X->fs),r1,4463328u);
{u32 x=LD(u32,4,r4,4463335u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4463336u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4463337u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4463338u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4463341u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4463342u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f441b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4463360u:goto L441b00;
case 4463365u:goto L441b05;
case 4463374u:goto L441b0e;
case 4463386u:goto L441b1a;
case 4463401u:goto L441b29;
case 4463412u:goto L441b34;
default:goto out_flags;}
L441b00:steps+=1;
{u32 t=5357216u,p=r4-4;ST(u32,4,p,4463365u,4463360u);r4=p;pc=t;goto out;}
L441b05:steps+=2;
{u32 x=LD(u8,1,(210u+r1),4463365u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441b34;
L441b0e:steps+=3;
r0=LD(u32,4,(144u+r1),4463374u);
{u32 x=LD(u8,1,(84u+r0),4463380u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441b34;
L441b1a:steps+=3;
r2=LD(u32,4,(148u+r1),4463386u);
{u32 x=LD(u32,4,(1988u+r2),4463392u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441b34;
L441b29:steps+=5;
r1=r0;
r0=LD(u32,4,(0u+r1),4463403u);
r2=LD(u32,4,(124u+r0),4463405u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4463408u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4463412u,4463410u);r4=p;pc=t;goto out;}
L441b34:steps+=1;
{pc=LD(u32,4,r4,4463412u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f441b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4463424u:goto L441b40;
case 4463485u:goto L441b7d;
case 4463506u:goto L441b92;
case 4463525u:goto L441ba5;
case 4463536u:goto L441bb0;
case 4463546u:goto L441bba;
case 4463549u:goto L441bbd;
case 4463571u:goto L441bd3;
case 4463581u:goto L441bdd;
case 4463584u:goto L441be0;
case 4463606u:goto L441bf6;
case 4463616u:goto L441c00;
case 4463619u:goto L441c03;
case 4463679u:goto L441c3f;
case 4463690u:goto L441c4a;
default:goto out_flags;}
L441b40:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4463424u);r4=p;}
{u32 x=7836936u,p=r4-4;ST(u32,4,p,x,4463426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4463431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4463437u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4463438u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4463439u);r4=p;}
r0=LD(u32,4,(8474856u),4463440u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4463447u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4463452u);
r6=r1;
r0=(28u+r4);
ST(u32,4,(20u+r4),2u,4463464u);
r1=LD(u32,4,(144u+r6),4463472u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4463478u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4463479u);r4=p;}
{u32 t=5407248u,p=r4-4;ST(u32,4,p,4463485u,4463480u);r4=p;pc=t;goto out;}
L441b7d:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4463485u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4463489u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4463494u);r4=p;}
r1=(152u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4463506u,4463501u);r4=p;pc=t;goto out;}
L441b92:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4463506u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4463508u);r4=p;}
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4463513u);r4=p;}
r1=(180u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4463525u,4463520u);r4=p;pc=t;goto out;}
L441ba5:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4463530u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L441bbd;
L441bb0:steps+=3;
r1=LD(u32,4,(32u+r4),4463536u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4463540u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4463546u,4463541u);r4=p;pc=t;goto out;}
L441bba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L441bbd:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4463549u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4463553u);
ST(u32,4,(48u+r4),r3,4463561u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4463565u);
if(cf)goto L441be0;
L441bd3:steps+=3;
r2=LD(u32,4,(60u+r4),4463571u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4463575u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4463581u,4463576u);r4=p;pc=t;goto out;}
L441bdd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L441be0:steps+=5;
{u32 x=LD(u32,4,(108u+r4),4463584u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),15u,4463588u);
ST(u32,4,(76u+r4),r3,4463596u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4463600u);
if(cf)goto L441c03;
L441bf6:steps+=3;
r0=LD(u32,4,(88u+r4),4463606u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4463610u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4463616u,4463611u);r4=p;pc=t;goto out;}
L441c00:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L441c03:steps+=7;
r1=LD(u32,4,(12u+r4),4463619u);
ST(u32,4,(0u+X->fs),r1,4463623u);
{u32 x=LD(u32,4,r4,4463630u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4463631u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4463632u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4463636u);r4+=88;goto out;}
L441c3f:steps+=2;
r1=LD(u32,4,(144u+r6),4463679u);
{u32 t=5407776u,p=r4-4;ST(u32,4,p,4463690u,4463685u);r4=p;pc=t;goto out;}
L441c4a:steps+=2;
ST(u8,1,(208u+r6),((r3>>0)&255u),4463690u);
{pc=LD(u32,4,r4,4463696u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f441c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4463712u:goto L441c60;
case 4463764u:goto L441c94;
case 4463777u:goto L441ca1;
case 4463790u:goto L441cae;
case 4463803u:goto L441cbb;
case 4463814u:goto L441cc6;
case 4463822u:goto L441cce;
case 4463840u:goto L441ce0;
case 4463848u:goto L441ce8;
case 4463859u:goto L441cf3;
case 4463873u:goto L441d01;
case 4463895u:goto L441d17;
case 4463914u:goto L441d2a;
case 4463952u:goto L441d50;
case 4463961u:goto L441d59;
case 4463970u:goto L441d62;
case 4463979u:goto L441d6b;
default:goto out_flags;}
L441c60:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4463712u);r4=p;}
{u32 x=7852504u,p=r4-4;ST(u32,4,p,x,4463714u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4463719u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4463725u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4463729u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4463730u);r4=p;}
r0=LD(u32,4,(8474856u),4463731u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4463738u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4463743u);
r6=r1;
{u32 x=LD(u8,1,(210u+r6),4463751u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441d6b;
L441c94:steps+=2;
{u32 x=LD(u8,1,(211u+r6),4463764u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441d6b;
L441ca1:steps+=2;
{u32 x=LD(u8,1,(209u+r6),4463777u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441d6b;
L441cae:steps+=2;
{u32 x=LD(u8,1,(208u+r6),4463790u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441d6b;
L441cbb:steps+=2;
r1=LD(u32,4,(148u+r6),4463803u);
{u32 t=4519296u,p=r4-4;ST(u32,4,p,4463814u,4463809u);r4=p;pc=t;goto out;}
L441cc6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441d6b;
L441cce:steps+=5;
r1=LD(u32,4,(148u+r6),4463822u);
r0=LD(u32,4,(0u+r1),4463828u);
r2=LD(u32,4,(292u+r0),4463830u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4463836u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4463840u,4463838u);r4=p;pc=t;goto out;}
L441ce0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L441d6b;
L441ce8:steps+=2;
r0=LD(u32,4,(144u+r6),4463848u);
{u32 t=5407696u,p=r4-4;ST(u32,4,p,4463859u,4463854u);r4=p;pc=t;goto out;}
L441cf3:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4463859u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4463873u,4463868u);r4=p;pc=t;goto out;}
L441d01:steps+=4;
{u32 x=8049252u,p=r4-4;ST(u32,4,p,x,4463873u);r4=p;}
r1=(44u+r4);
ST(u32,4,(108u+r4),0u,4463882u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4463895u,4463890u);r4=p;pc=t;goto out;}
L441d17:steps+=4;
{u32 x=8049296u,p=r4-4;ST(u32,4,p,x,4463895u);r4=p;}
r1=(16u+r4);
ST(u8,1,(108u+r4),1u,4463904u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4463914u,4463909u);r4=p;pc=t;goto out;}
L441d2a:steps+=11;
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4463918u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4463919u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4463925u);r4=p;}
r2=(24u+r4);
ST(u8,1,(116u+r4),2u,4463930u);
r7=LD(u32,4,(148u+r6),4463935u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4463941u);r4=p;}
r1=20u;
{u32 t=4475200u,p=r4-4;ST(u32,4,p,4463952u,4463947u);r4=p;pc=t;goto out;}
L441d50:steps+=2;
r1=(12u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4463961u,4463956u);r4=p;pc=t;goto out;}
L441d59:steps+=2;
r1=(40u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4463970u,4463965u);r4=p;pc=t;goto out;}
L441d62:steps+=2;
r1=(68u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4463979u,4463974u);r4=p;pc=t;goto out;}
L441d6b:steps+=7;
r1=LD(u32,4,(96u+r4),4463979u);
ST(u32,4,(0u+X->fs),r1,4463983u);
{u32 x=LD(u32,4,r4,4463990u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4463991u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4463992u);r4+=4;r6=x;}
{u32 x=r4,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4463996u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f441d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4464000u:goto L441d80;
default:goto out_flags;}
L441d80:steps+=4;
r1=LD(u32,4,(144u+r0),4464000u);
ST(u8,1,(210u+r0),1u,4464006u);
ST(u32,4,(136u+r1),2u,4464013u);
{pc=4462736u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f441da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4464032u:goto L441da0;
default:goto out_flags;}
L441da0:steps+=2;
r0=LD(u32,4,(224u+r0),4464032u);
{pc=LD(u32,4,r4,4464038u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f441db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4464048u:goto L441db0;
case 4464064u:goto L441dc0;
default:goto out_flags;}
L441db0:steps+=1;
{pc=5357456u;goto out_flags;}
L441dc0:steps+=1;
{pc=LD(u32,4,r4,4464064u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f441dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4464080u:goto L441dd0;
default:goto out_flags;}
L441dd0:steps+=1;
{pc=5357584u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f441de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4464096u:goto L441de0;
case 4464147u:goto L441e13;
case 4464359u:goto L441ee7;
case 4464375u:goto L441ef7;
case 4464381u:goto L441efd;
case 4464383u:goto L441eff;
case 4464385u:goto L441f01;
case 4464404u:goto L441f14;
default:goto out_flags;}
L441de0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4464096u);r4=p;}
{u32 x=7940433u,p=r4-4;ST(u32,4,p,x,4464098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4464103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4464109u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4464110u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4464111u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4464112u);r4=p;}
r0=LD(u32,4,(8474856u),4464113u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4464120u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4464125u);
r6=LD(u32,4,(32u+r4),4464131u);
r0=LD(u32,4,(36u+r4),4464135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4464139u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4464140u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4464141u);r4=p;}
{u32 t=5392944u,p=r4-4;ST(u32,4,p,4464147u,4464142u);r4=p;pc=t;goto out;}
L441e13:steps+=33;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,4464149u);
ST(u32,4,(288u+r6),8048648u,4464153u);
ST(u32,4,(0u+r6),8049676u,4464163u);
ST(u32,4,(288u+r6),8049972u,4464169u);
ST(u32,4,(328u+r6),r3,4464179u);
ST(u32,4,(332u+r6),r3,4464185u);
ST(u32,4,(336u+r6),r3,4464191u);
ST(u32,4,(340u+r6),r3,4464197u);
ST(u32,4,(372u+r6),15u,4464203u);
ST(u32,4,(368u+r6),r3,4464213u);
ST(u8,1,(352u+r6),((r3>>0)&255u),4464219u);
ST(u8,1,(24u+r4),1u,4464225u);
ST(u32,4,(404u+r6),r3,4464230u);
ST(u32,4,(408u+r6),r3,4464236u);
ST(u32,4,(412u+r6),r3,4464242u);
ST(u32,4,(416u+r6),r3,4464248u);
{u32 x=308u,p=r4-4;ST(u32,4,p,x,4464254u);r4=p;}
ST(u32,4,(292u+r6),255u,4464259u);
ST(u32,4,(392u+r6),27u,4464269u);
ST(u32,4,(388u+r6),1u,4464279u);
ST(u8,1,(381u+r6),((r3>>0)&255u),4464289u);
ST(u8,1,(382u+r6),((r3>>0)&255u),4464295u);
ST(u8,1,(383u+r6),((r3>>0)&255u),4464301u);
ST(u8,1,(384u+r6),((r3>>0)&255u),4464307u);
ST(u8,1,(380u+r6),((r3>>0)&255u),4464313u);
ST(u8,1,(400u+r6),1u,4464319u);
ST(u8,1,(299u+r6),((r3>>0)&255u),4464326u);
ST(u8,1,(300u+r6),((r3>>0)&255u),4464332u);
ST(u8,1,(124u+r6),1u,4464338u);
ST(u8,1,(296u+r6),((r3>>0)&255u),4464342u);
ST(u8,1,(297u+r6),((r3>>0)&255u),4464348u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4464359u,4464354u);r4=p;pc=t;goto out;}
L441ee7:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r4),r0,4464362u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),2u,4464368u);
if(zf)goto L441eff;
L441ef7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4464375u);r4=p;}
{u32 t=4857136u,p=r4-4;ST(u32,4,p,4464381u,4464376u);r4=p;pc=t;goto out;}
L441efd:steps+=1;
goto L441f01;
L441eff:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L441f01:steps+=5;
ST(u8,1,(24u+r4),1u,4464385u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4464390u);r4=p;}
r1=r6;
ST(u32,4,(396u+r6),r0,4464393u);
{u32 t=5345296u,p=r4-4;ST(u32,4,p,4464404u,4464399u);r4=p;pc=t;goto out;}
L441f14:steps+=20;
ST(u32,4,(344u+r6),r3,4464404u);
ST(u8,1,(301u+r6),1u,4464410u);
ST(u8,1,(385u+r6),((r3>>0)&255u),4464417u);
ST(u32,4,(324u+r6),r3,4464423u);
ST(u32,4,(320u+r6),r3,4464429u);
ST(u32,4,(420u+r6),r3,4464435u);
ST(u32,4,(376u+r6),r3,4464441u);
ST(u8,1,(298u+r6),((r3>>0)&255u),4464447u);
ST(u32,4,(308u+r6),r3,4464453u);
ST(u32,4,(312u+r6),r3,4464459u);
ST(u32,4,(304u+r6),r3,4464465u);
ST(u32,4,(316u+r6),r3,4464471u);
r0=r6;
r1=LD(u32,4,(16u+r4),4464479u);
ST(u32,4,(0u+X->fs),r1,4464483u);
{u32 x=LD(u32,4,r4,4464490u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4464491u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4464492u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4464496u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f441f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4464512u:goto L441f80;
case 4464520u:goto L441f88;
case 4464527u:goto L441f8f;
case 4464533u:goto L441f95;
case 4464536u:goto L441f98;
default:goto out_flags;}
L441f80:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4464512u);r4=p;}
r6=r1;
{u32 t=4464544u,p=r4-4;ST(u32,4,p,4464520u,4464515u);r4=p;pc=t;goto out;}
L441f88:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4464520u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441f98;
L441f8f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4464527u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4464533u,4464528u);r4=p;pc=t;goto out;}
L441f95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L441f98:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4464538u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4464539u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f441fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4464544u:goto L441fa0;
case 4464617u:goto L441fe9;
case 4464627u:goto L441ff3;
case 4464635u:goto L441ffb;
case 4464644u:goto L442004;
case 4464656u:goto L442010;
case 4464659u:goto L442013;
case 4464701u:goto L44203d;
default:goto out_flags;}
L441fa0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4464544u);r4=p;}
{u32 x=7791558u,p=r4-4;ST(u32,4,p,x,4464546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4464551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4464557u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4464558u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4464559u);r4=p;}
r0=LD(u32,4,(8474856u),4464560u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4464567u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4464572u);
r6=r1;
ST(u32,4,(8u+r4),r6,4464580u);
ST(u32,4,(0u+r6),8049676u,4464584u);
ST(u32,4,(288u+r6),8049972u,4464590u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4464600u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4464602u);r4=p;}
ST(u32,4,(28u+r4),1u,4464604u);
{u32 t=5345056u,p=r4-4;ST(u32,4,p,4464617u,4464612u);r4=p;pc=t;goto out;}
L441fe9:steps+=3;
r1=LD(u32,4,(344u+r6),4464617u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L441ffb;
L441ff3:steps+=4;
r0=LD(u32,4,(0u+r1),4464627u);
r2=LD(u32,4,(0u+r0),4464629u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4464631u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4464635u,4464633u);r4=p;pc=t;goto out;}
L441ffb:steps+=2;
{u32 x=LD(u32,4,(372u+r6),4464635u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L442013;
L442004:steps+=3;
r0=LD(u32,4,(352u+r6),4464644u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4464650u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4464656u,4464651u);r4=p;pc=t;goto out;}
L442010:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L442013:steps+=6;
ST(u32,4,(372u+r6),15u,4464659u);
ST(u32,4,(368u+r6),0u,4464669u);
r1=r6;
ST(u8,1,(352u+r6),0u,4464681u);
ST(u32,4,(20u+r4),4294967295u,4464688u);
{u32 t=5393296u,p=r4-4;ST(u32,4,p,4464701u,4464696u);r4=p;pc=t;goto out;}
L44203d:steps+=6;
r1=LD(u32,4,(12u+r4),4464701u);
ST(u32,4,(0u+X->fs),r1,4464705u);
{u32 x=LD(u32,4,r4,4464712u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4464713u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4464717u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4464720u:goto L442050;
case 4464728u:goto L442058;
case 4464763u:goto L44207b;
case 4464779u:goto L44208b;
case 4464783u:goto L44208f;
case 4464799u:goto L44209f;
default:goto out_flags;}
L442050:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4464720u);r4=p;}
r6=r1;
{u32 t=5395328u,p=r4-4;ST(u32,4,p,4464728u,4464723u);r4=p;pc=t;goto out;}
L442058:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(381u+r6),4464728u)))<<0)&255u);
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(400u+r6),4464748u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(292u+r6),r0,4464755u);
if(zf)goto L44209f;
L44207b:steps+=4;
r1=LD(u32,4,(396u+r6),4464763u);
r2=LD(u32,4,(0u+r1),4464769u);
r0=LD(u32,4,(500u+r2),4464771u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4464779u,4464777u);r4=p;pc=t;goto out;}
L44208b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L44209f;
L44208f:steps+=4;
r1=LD(u32,4,(396u+r6),4464783u);
r2=LD(u32,4,(0u+r1),4464789u);
r0=LD(u32,4,(400u+r2),4464791u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4464799u,4464797u);r4=p;pc=t;goto out;}
L44209f:steps+=6;
r2=LD(u32,4,(0u+r6),4464799u);
r0=LD(u32,4,(68u+r2),4464801u);
ST(u8,1,(296u+r6),0u,4464804u);
r1=r6;
{u32 x=LD(u32,4,r4,4464813u);r4+=4;r6=x;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4420b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4464816u:goto L4420b0;
case 4464824u:goto L4420b8;
case 4464866u:goto L4420e2;
case 4464870u:goto L4420e6;
case 4464886u:goto L4420f6;
default:goto out_flags;}
L4420b0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4464816u);r4=p;}
r6=r1;
{u32 t=5395504u,p=r4-4;ST(u32,4,p,4464824u,4464819u);r4=p;pc=t;goto out;}
L4420b8:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(382u+r6),4464824u)))<<0)&255u);
r1=LD(u32,4,(396u+r6),4464830u);
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(292u+r6),r0,4464850u);
r2=LD(u32,4,(0u+r1),4464856u);
r0=LD(u32,4,(500u+r2),4464858u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4464866u,4464864u);r4=p;pc=t;goto out;}
L4420e2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4420f6;
L4420e6:steps+=4;
r1=LD(u32,4,(396u+r6),4464870u);
r2=LD(u32,4,(0u+r1),4464876u);
r0=LD(u32,4,(396u+r2),4464878u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4464886u,4464884u);r4=p;pc=t;goto out;}
L4420f6:steps+=5;
r2=LD(u32,4,(0u+r6),4464886u);
r0=LD(u32,4,(68u+r2),4464888u);
r1=r6;
{u32 x=LD(u32,4,r4,4464893u);r4+=4;r6=x;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4464896u:goto L442100;
case 4464921u:goto L442119;
case 4464956u:goto L44213c;
default:goto out_flags;}
L442100:steps+=10;
r0=LD(u32,4,(12u+r4),4464896u);
r2=LD(u32,4,(4u+r4),4464900u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4464904u);r4=p;}
r6=r1;
r1=LD(u32,4,(12u+r4),4464907u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4464911u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4464912u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4464913u);r4=p;}
r1=r6;
{u32 t=5357456u,p=r4-4;ST(u32,4,p,4464921u,4464916u);r4=p;pc=t;goto out;}
L442119:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(383u+r6),4464921u)))<<0)&255u);
r2=LD(u32,4,(0u+r6),4464927u);
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=r6;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(292u+r6),r0,4464945u);
r0=LD(u32,4,(68u+r2),4464951u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4464956u,4464954u);r4=p;pc=t;goto out;}
L44213c:steps+=2;
{u32 x=LD(u32,4,r4,4464956u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4464957u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f442140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4464960u:goto L442140;
case 4464992u:goto L442160;
case 4464999u:goto L442167;
case 4465006u:goto L44216e;
case 4465024u:goto L442180;
case 4465039u:goto L44218f;
case 4465053u:goto L44219d;
case 4465074u:goto L4421b2;
case 4465084u:goto L4421bc;
default:goto out_flags;}
L442140:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(384u+r1),4464960u)))<<0)&255u);
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(89u+r1),4464980u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(292u+r1),r0,4464984u);
if(zf)goto L442167;
L442160:steps+=1;
ST(u8,1,(296u+r1),1u,4464992u);
L442167:steps+=3;
r2=LD(u32,4,(0u+r1),4464999u);
r0=LD(u32,4,(68u+r2),4465001u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4465006u,4465004u);r4=p;pc=t;goto out;}
L44216e:steps+=1;
{pc=LD(u32,4,r4,4465006u);r4+=12;goto out;}
L442180:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4465024u);r4=p;}
r6=LD(u32,4,(292u+r1),4465025u);
{u32 x=r6,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4421bc;
L44218f:steps+=5;
r0=LD(u32,4,(40u+r1),4465039u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4465043u;if(X->exec(X->cpu,31,66322884985220ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4465043u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4421bc;
L44219d:steps+=5;
r0=LD(u32,4,(392u+r1),4465053u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(292u+r1),r0,4465066u);
if(((sf^of)|zf))goto L4421bc;
L4421b2:steps+=1;
ST(u32,4,(292u+r1),255u,4465074u);
L4421bc:steps+=2;
{u32 x=LD(u32,4,r4,4465084u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4465085u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4421c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4465088u:goto L4421c0;
case 4465096u:goto L4421c8;
case 4465105u:goto L4421d1;
case 4465115u:goto L4421db;
case 4465124u:goto L4421e4;
case 4465137u:goto L4421f1;
case 4465146u:goto L4421fa;
case 4465152u:goto L442200;
case 4465161u:goto L442209;
case 4465171u:goto L442213;
case 4465178u:goto L44221a;
case 4465187u:goto L442223;
case 4465196u:goto L44222c;
case 4465202u:goto L442232;
case 4465208u:goto L442238;
case 4465236u:goto L442254;
case 4465240u:goto L442258;
case 4465250u:goto L442262;
case 4465254u:goto L442266;
case 4465268u:goto L442274;
case 4465275u:goto L44227b;
case 4465280u:goto L442280;
case 4465285u:goto L442285;
case 4465293u:goto L44228d;
case 4465301u:goto L442295;
case 4465309u:goto L44229d;
case 4465313u:goto L4422a1;
case 4465318u:goto L4422a6;
case 4465326u:goto L4422ae;
case 4465334u:goto L4422b6;
case 4465338u:goto L4422ba;
case 4465343u:goto L4422bf;
case 4465351u:goto L4422c7;
case 4465359u:goto L4422cf;
case 4465363u:goto L4422d3;
case 4465372u:goto L4422dc;
case 4465380u:goto L4422e4;
case 4465384u:goto L4422e8;
case 4465393u:goto L4422f1;
case 4465401u:goto L4422f9;
default:goto out_flags;}
L4421c0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4465088u);r4=p;}
r6=r1;
{u32 t=5395872u,p=r4-4;ST(u32,4,p,4465096u,4465091u);r4=p;pc=t;goto out;}
L4421c8:steps+=2;
{u32 x=LD(u8,1,(301u+r6),4465096u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4421fa;
L4421d1:steps+=3;
r1=LD(u32,4,(344u+r6),4465105u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4421fa;
L4421db:steps+=2;
{u32 x=LD(u8,1,(356u+r1),4465115u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4421fa;
L4421e4:steps+=6;
r0=LD(u32,4,(0u+r1),4465124u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4465126u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4465126u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(96u+r0),4465128u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4465131u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4465132u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4465132u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4465137u,4465135u);r4=p;pc=t;goto out;}
L4421f1:steps+=4;
r0=LD(u32,4,(0u+r6),4465137u);
r2=LD(u32,4,(76u+r0),4465139u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4465146u,4465144u);r4=p;pc=t;goto out;}
L4421fa:steps+=2;
{u32 x=LD(u8,1,(89u+r6),4465146u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44221a;
L442200:steps+=2;
{u32 x=LD(u8,1,(382u+r6),4465152u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442223;
L442209:steps+=3;
r0=LD(u32,4,(292u+r6),4465161u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L442223;
L442213:steps+=2;
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L442223;
L44221a:steps+=4;
r0=LD(u32,4,(0u+r6),4465178u);
r2=LD(u32,4,(76u+r0),4465180u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4465187u,4465185u);r4=p;pc=t;goto out;}
L442223:steps+=2;
{u32 x=LD(u8,1,(298u+r6),4465187u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L442274;
L44222c:steps+=2;
{u32 x=LD(u8,1,(89u+r6),4465196u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442274;
L442232:steps+=2;
{u32 x=LD(u8,1,(88u+r6),4465202u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442274;
L442238:steps+=6;
r0=LD(u32,4,(316u+r6),4465208u);
{u32 x=LD(u32,4,(304u+r6),4465214u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(304u+r6),z,4465214u);}
r1=LD(u32,4,(304u+r6),4465220u);
r2=LD(u32,4,(308u+r6),4465226u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L442258;
L442254:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L442266;
L442258:steps+=3;
r2=LD(u32,4,(312u+r6),4465240u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L442274;
L442262:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L442274;
L442266:steps+=3;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(316u+r6),r0,4465256u);
ST(u32,4,(304u+r6),r2,4465262u);
L442274:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(86u+r6),4465268u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4422d3;
L44227b:steps+=2;
{u32 x=LD(u8,1,(89u+r6),4465275u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44229d;
L442280:steps+=2;
{u32 x=LD(u8,1,(88u+r6),4465280u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44229d;
L442285:steps+=2;
{u32 x=LD(u8,1,(381u+r6),4465285u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L442295;
L44228d:steps+=2;
{u32 x=LD(u8,1,(384u+r6),4465293u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44229d;
L442295:steps+=3;
r1=r6;
{u32 x=LD(u32,4,r4,4465303u);r4+=4;r6=x;}
{pc=4465024u;goto out_flags;}
L44229d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4422d3;
L4422a1:steps+=2;
{u32 x=LD(u8,1,(88u+r6),4465313u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4422b6;
L4422a6:steps+=2;
{u32 x=LD(u8,1,(383u+r6),4465318u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4422b6;
L4422ae:steps+=3;
r1=r6;
{u32 x=LD(u32,4,r4,4465328u);r4+=4;r6=x;}
{pc=4465024u;goto out_flags;}
L4422b6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4422d3;
L4422ba:steps+=2;
{u32 x=LD(u8,1,(89u+r6),4465338u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4422cf;
L4422bf:steps+=2;
{u32 x=LD(u8,1,(382u+r6),4465343u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4422cf;
L4422c7:steps+=3;
r1=r6;
{u32 x=LD(u32,4,r4,4465353u);r4+=4;r6=x;}
{pc=4465024u;goto out_flags;}
L4422cf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4422e8;
L4422d3:steps+=2;
{u32 x=LD(u8,1,(380u+r6),4465363u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4422e4;
L4422dc:steps+=3;
r1=r6;
{u32 x=LD(u32,4,r4,4465374u);r4+=4;r6=x;}
{pc=4465024u;goto out_flags;}
L4422e4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4422f9;
L4422e8:steps+=2;
{u32 x=LD(u8,1,(297u+r6),4465384u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4422f9;
L4422f1:steps+=3;
r1=r6;
{u32 x=LD(u32,4,r4,4465395u);r4+=4;r6=x;}
{pc=4465024u;goto out_flags;}
L4422f9:steps+=2;
{u32 x=LD(u32,4,r4,4465401u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4465402u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
