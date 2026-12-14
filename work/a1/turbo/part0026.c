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
u32 a1_f473be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4668384u:goto L473be0;
default:goto out_flags;}
L473be0:steps+=1;
{pc=4612752u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4668400u:goto L473bf0;
case 4668440u:goto L473c18;
default:goto out_flags;}
L473bf0:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4668403u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4668408u);
r1=LD(u32,4,(8u+r4),4668412u);
r2=LD(u32,4,(8u+r4),4668416u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4668420u);
r0=LD(u32,4,(4u+r4),4668424u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668428u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4668429u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4668430u);r4=p;}
r0=r6;
r1=r7;
{u32 t=4679808u,p=r4-4;ST(u32,4,p,4668440u,4668435u);r4=p;pc=t;goto out;}
L473c18:steps+=13;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4668447u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4668447u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4668467u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4668471u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4668480u:goto L473c40;
case 4668509u:goto L473c5d;
default:goto out_flags;}
L473c40:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4668480u);r4=p;}
r1=LD(u32,4,(12u+r4),4668481u);
ST(u8,1,(0u+r4),0u,4668485u);
r0=LD(u32,4,(0u+r4),4668489u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668492u);r4=p;}
r0=LD(u32,4,(16u+r4),4668493u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4668497u);r4=p;}
r1=LD(u32,4,(16u+r4),4668498u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4668502u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668503u);r4=p;}
{u32 t=4678912u,p=r4-4;ST(u32,4,p,4668509u,4668504u);r4=p;pc=t;goto out;}
L473c5d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4668512u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4668528u:goto L473c70;
case 4668585u:goto L473ca9;
case 4668591u:goto L473caf;
default:goto out_flags;}
L473c70:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4668528u);r4=p;}
{u32 x=7811377u,p=r4-4;ST(u32,4,p,x,4668530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4668535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668541u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4668542u);r4=p;}
r0=LD(u32,4,(8474856u),4668543u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668550u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4668555u);
r0=LD(u32,4,(24u+r4),4668561u);
ST(u32,4,(24u+r4),r0,4668565u);
ST(u32,4,(4u+r4),r0,4668569u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,4668575u);
if(zf)goto L473caf;
L473ca9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668585u);r4=p;}
{u32 t=4642288u,p=r4-4;ST(u32,4,p,4668591u,4668586u);r4=p;pc=t;goto out;}
L473caf:steps+=5;
r1=LD(u32,4,(8u+r4),4668591u);
ST(u32,4,(0u+X->fs),r1,4668595u);
{u32 x=LD(u32,4,r4,4668602u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4668606u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4668608u:goto L473cc0;
default:goto out_flags;}
L473cc0:steps+=1;
{pc=4612880u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4668624u:goto L473cd0;
case 4668681u:goto L473d09;
case 4668687u:goto L473d0f;
default:goto out_flags;}
L473cd0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4668624u);r4=p;}
{u32 x=7811329u,p=r4-4;ST(u32,4,p,x,4668626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4668631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668637u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4668638u);r4=p;}
r0=LD(u32,4,(8474856u),4668639u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668646u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4668651u);
r0=LD(u32,4,(24u+r4),4668657u);
ST(u32,4,(24u+r4),r0,4668661u);
ST(u32,4,(4u+r4),r0,4668665u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,4668671u);
if(zf)goto L473d0f;
L473d09:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668681u);r4=p;}
{u32 t=4642448u,p=r4-4;ST(u32,4,p,4668687u,4668682u);r4=p;pc=t;goto out;}
L473d0f:steps+=5;
r1=LD(u32,4,(8u+r4),4668687u);
ST(u32,4,(0u+X->fs),r1,4668691u);
{u32 x=LD(u32,4,r4,4668698u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4668702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4668704u:goto L473d20;
default:goto out_flags;}
L473d20:steps+=1;
{pc=4596560u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4668720u:goto L473d30;
case 4668773u:goto L473d65;
case 4668797u:goto L473d7d;
case 4668809u:goto L473d89;
case 4668850u:goto L473db2;
default:goto out_flags;}
L473d30:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4668720u);r4=p;}
{u32 x=7811281u,p=r4-4;ST(u32,4,p,x,4668722u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4668727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668733u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4668737u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668744u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4668749u);
ST(u32,4,(4u+r4),r6,4668755u);
ST(u32,4,(8u+r4),r6,4668759u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4668767u);
if(zf)goto L473d89;
L473d65:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4668773u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668775u);r4=p;}
ST(u32,4,(24u+r6),15u,4668776u);
ST(u32,4,(20u+r6),r0,4668783u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4668786u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),4668789u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4668797u,4668792u);r4=p;pc=t;goto out;}
L473d7d:steps+=4;
r0=LD(u32,4,(28u+r7),4668797u);
ST(u32,4,(28u+r6),r0,4668800u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r7),4668803u)))<<0)&255u);
ST(u8,1,(32u+r6),((r1>>0)&255u),4668806u);
L473d89:steps+=5;
r1=LD(u32,4,(12u+r4),4668809u);
ST(u32,4,(0u+X->fs),r1,4668813u);
{u32 x=LD(u32,4,r4,4668820u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4668824u);r4+=4;goto out;}
L473db2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4668852u);
ST(u32,4,(20u+r6),r0,4668859u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4668862u);
{pc=LD(u32,4,r4,4668865u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4668880u:goto L473dd0;
case 4668933u:goto L473e05;
case 4668957u:goto L473e1d;
case 4668975u:goto L473e2f;
case 4669010u:goto L473e52;
default:goto out_flags;}
L473dd0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4668880u);r4=p;}
{u32 x=7811233u,p=r4-4;ST(u32,4,p,x,4668882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4668887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668893u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4668897u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668904u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4668909u);
ST(u32,4,(4u+r4),r6,4668915u);
ST(u32,4,(8u+r4),r6,4668919u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4668927u);
if(zf)goto L473e2f;
L473e05:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4668933u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4668935u);r4=p;}
ST(u32,4,(24u+r6),15u,4668936u);
ST(u32,4,(20u+r6),r0,4668943u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4668946u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),4668949u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4668957u,4668952u);r4=p;pc=t;goto out;}
L473e1d:steps+=6;
r0=LD(u32,4,(28u+r7),4668957u);
ST(u32,4,(28u+r6),r0,4668960u);
r1=LD(u32,4,(32u+r7),4668963u);
ST(u32,4,(32u+r6),r1,4668966u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r7),4668969u)))<<0)&255u);
ST(u8,1,(36u+r6),((r2>>0)&255u),4668972u);
L473e2f:steps+=5;
r1=LD(u32,4,(12u+r4),4668975u);
ST(u32,4,(0u+X->fs),r1,4668979u);
{u32 x=LD(u32,4,r4,4668986u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4668990u);r4+=4;goto out;}
L473e52:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4669012u);
ST(u32,4,(20u+r6),r0,4669019u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4669022u);
{pc=LD(u32,4,r4,4669025u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4669040u:goto L473e70;
case 4669093u:goto L473ea5;
case 4669117u:goto L473ebd;
case 4669135u:goto L473ecf;
case 4669170u:goto L473ef2;
default:goto out_flags;}
L473e70:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4669040u);r4=p;}
{u32 x=7811185u,p=r4-4;ST(u32,4,p,x,4669042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4669047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669053u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4669057u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669064u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4669069u);
ST(u32,4,(4u+r4),r6,4669075u);
ST(u32,4,(8u+r4),r6,4669079u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4669087u);
if(zf)goto L473ecf;
L473ea5:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4669093u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669095u);r4=p;}
ST(u32,4,(24u+r6),15u,4669096u);
ST(u32,4,(20u+r6),r0,4669103u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4669106u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),4669109u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4669117u,4669112u);r4=p;pc=t;goto out;}
L473ebd:steps+=6;
r0=LD(u32,4,(28u+r7),4669117u);
ST(u32,4,(28u+r6),r0,4669120u);
r1=LD(u32,4,(32u+r7),4669123u);
ST(u32,4,(32u+r6),r1,4669126u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r7),4669129u)))<<0)&255u);
ST(u8,1,(36u+r6),((r2>>0)&255u),4669132u);
L473ecf:steps+=5;
r1=LD(u32,4,(12u+r4),4669135u);
ST(u32,4,(0u+X->fs),r1,4669139u);
{u32 x=LD(u32,4,r4,4669146u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4669150u);r4+=4;goto out;}
L473ef2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4669172u);
ST(u32,4,(20u+r6),r0,4669179u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4669182u);
{pc=LD(u32,4,r4,4669185u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f473f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4669200u:goto L473f10;
case 4669253u:goto L473f45;
case 4669277u:goto L473f5d;
case 4669295u:goto L473f6f;
case 4669330u:goto L473f92;
case 4669394u:goto L473fd2;
default:goto out_flags;}
L473f10:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4669200u);r4=p;}
{u32 x=7811137u,p=r4-4;ST(u32,4,p,x,4669202u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4669207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669213u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4669217u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669224u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4669229u);
ST(u32,4,(4u+r4),r6,4669235u);
ST(u32,4,(8u+r4),r6,4669239u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4669247u);
if(zf)goto L473f6f;
L473f45:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4669253u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669255u);r4=p;}
ST(u32,4,(24u+r6),15u,4669256u);
ST(u32,4,(20u+r6),r0,4669263u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4669266u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),4669269u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4669277u,4669272u);r4=p;pc=t;goto out;}
L473f5d:steps+=6;
r0=LD(u32,4,(28u+r7),4669277u);
ST(u32,4,(28u+r6),r0,4669280u);
r1=LD(u32,4,(32u+r7),4669283u);
ST(u32,4,(32u+r6),r1,4669286u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r7),4669289u)))<<0)&255u);
ST(u8,1,(36u+r6),((r2>>0)&255u),4669292u);
L473f6f:steps+=5;
r1=LD(u32,4,(12u+r4),4669295u);
ST(u32,4,(0u+X->fs),r1,4669299u);
{u32 x=LD(u32,4,r4,4669306u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4669310u);r4+=4;goto out;}
L473f92:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4669332u);
ST(u32,4,(20u+r6),r0,4669339u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4669342u);
{pc=LD(u32,4,r4,4669345u);r4+=4;goto out;}
L473fd2:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,4669396u);
ST(u32,4,(24u+r6),15u,4669399u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4669406u);
r0=r6;
{pc=LD(u32,4,r4,4669411u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4669456u:goto L474010;
case 4669464u:goto L474018;
case 4669538u:goto L474062;
case 4669586u:goto L474092;
case 4669634u:goto L4740c2;
case 4669682u:goto L4740f2;
default:goto out_flags;}
L474010:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4669456u);r4=p;}
r3=r0;
{u32 t=4622160u,p=r4-4;ST(u32,4,p,4669464u,4669459u);r4=p;pc=t;goto out;}
L474018:steps+=3;
r0=r3;
{u32 x=LD(u32,4,r4,4669466u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4669467u);r4+=4;goto out;}
L474062:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,4669540u);
ST(u32,4,(24u+r6),15u,4669543u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4669550u);
r0=r6;
{pc=LD(u32,4,r4,4669555u);r4+=4;goto out;}
L474092:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,4669588u);
ST(u32,4,(24u+r6),15u,4669591u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4669598u);
r0=r6;
{pc=LD(u32,4,r4,4669603u);r4+=4;goto out;}
L4740c2:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,4669636u);
ST(u32,4,(24u+r6),15u,4669639u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4669646u);
r0=r6;
{pc=LD(u32,4,r4,4669651u);r4+=4;goto out;}
L4740f2:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,4669684u);
ST(u32,4,(24u+r6),15u,4669687u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4669694u);
r0=r6;
{pc=LD(u32,4,r4,4669699u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4669712u:goto L474110;
default:goto out_flags;}
L474110:steps+=2;
r0=LD(u32,4,(4u+r0),4669712u);
{pc=LD(u32,4,r4,4669715u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4669728u:goto L474120;
default:goto out_flags;}
L474120:steps+=2;
r0=LD(u32,4,(4u+r0),4669728u);
{pc=LD(u32,4,r4,4669731u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4669744u:goto L474130;
default:goto out_flags;}
L474130:steps+=2;
r0=LD(u32,4,(4u+r0),4669744u);
{pc=LD(u32,4,r4,4669747u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4669760u:goto L474140;
default:goto out_flags;}
L474140:steps+=2;
r0=LD(u32,4,(4u+r0),4669760u);
{pc=LD(u32,4,r4,4669763u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4669776u:goto L474150;
default:goto out_flags;}
L474150:steps+=2;
r0=LD(u32,4,(4u+r0),4669776u);
{pc=LD(u32,4,r4,4669779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4669792u:goto L474160;
default:goto out_flags;}
L474160:steps+=6;
r2=LD(u32,4,(0u+r1),4669792u);
r1=LD(u32,4,(4u+r4),4669794u);
ST(u32,4,(0u+r0),r2,4669798u);
r2=LD(u32,4,(0u+r1),4669800u);
ST(u32,4,(4u+r0),r2,4669802u);
{pc=LD(u32,4,r4,4669805u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4669808u:goto L474170;
default:goto out_flags;}
L474170:steps+=6;
r2=LD(u32,4,(0u+r1),4669808u);
r1=LD(u32,4,(4u+r4),4669810u);
ST(u32,4,(0u+r0),r2,4669814u);
r2=LD(u32,4,(0u+r1),4669816u);
ST(u32,4,(4u+r0),r2,4669818u);
{pc=LD(u32,4,r4,4669821u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4669824u:goto L474180;
default:goto out_flags;}
L474180:steps+=6;
r2=LD(u32,4,(0u+r1),4669824u);
r1=LD(u32,4,(4u+r4),4669826u);
ST(u32,4,(0u+r0),r2,4669830u);
r2=LD(u32,4,(0u+r1),4669832u);
ST(u32,4,(4u+r0),r2,4669834u);
{pc=LD(u32,4,r4,4669837u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4669840u:goto L474190;
default:goto out_flags;}
L474190:steps+=6;
r2=LD(u32,4,(0u+r1),4669840u);
r1=LD(u32,4,(4u+r4),4669842u);
ST(u32,4,(0u+r0),r2,4669846u);
r2=LD(u32,4,(0u+r1),4669848u);
ST(u32,4,(4u+r0),r2,4669850u);
{pc=LD(u32,4,r4,4669853u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4741a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4669856u:goto L4741a0;
default:goto out_flags;}
L4741a0:steps+=6;
r2=LD(u32,4,(0u+r1),4669856u);
r1=LD(u32,4,(4u+r4),4669858u);
ST(u32,4,(0u+r0),r2,4669862u);
r2=LD(u32,4,(0u+r1),4669864u);
ST(u32,4,(4u+r0),r2,4669866u);
{pc=LD(u32,4,r4,4669869u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4741b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4669872u:goto L4741b0;
default:goto out_flags;}
L4741b0:steps+=5;
r0=LD(u32,4,(4u+r4),4669872u);
ST(u32,4,(0u+r1),r0,4669876u);
r0=LD(u32,4,(8u+r4),4669878u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4669884u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4741c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4669888u:goto L4741c0;
case 4669915u:goto L4741db;
case 4669955u:goto L474203;
case 4669979u:goto L47421b;
case 4670000u:goto L474230;
case 4670017u:goto L474241;
case 4670028u:goto L47424c;
case 4670038u:goto L474256;
case 4670047u:goto L47425f;
default:goto out_flags;}
L4741c0:steps+=13;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4669891u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4669892u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4669893u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4669894u);r4=p;}
r7=r1;
r1=LD(u32,4,(36u+r4),4669897u);
r3=r0;
r0=r1;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47424c;
L4741db:steps+=14;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r5=r0;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r0+(r7<<0));
{u32 k=(7u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
ST(u32,4,(20u+r4),r0,4669938u);
r0=(0u+r7+(r5<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4669945u);r4=p;}
ST(u32,4,(28u+r4),r6,4669946u);
{u32 t=4674320u,p=r4-4;ST(u32,4,p,4669955u,4669950u);r4=p;pc=t;goto out;}
L474203:steps+=8;
r0=LD(u32,4,(24u+r4),4669955u);
r6=LD(u32,4,(36u+r4),4669959u);
r1=(0u+r0+(r6<<0));
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4669971u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4674320u,p=r4-4;ST(u32,4,p,4669979u,4669974u);r4=p;pc=t;goto out;}
L47421b:steps+=7;
r7=LD(u32,4,(40u+r4),4669979u);
r6=r7;
{u32 x=r6,y=(LD(u32,4,(24u+r4),4669985u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4669992u);r4=p;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4674320u,p=r4-4;ST(u32,4,p,4670000u,4669995u);r4=p;pc=t;goto out;}
L474230:steps+=5;
r7=LD(u32,4,(28u+r4),4670000u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4670007u);r4=p;}
r6=LD(u32,4,(36u+r4),4670008u);
{u32 t=4674320u,p=r4-4;ST(u32,4,p,4670017u,4670012u);r4=p;pc=t;goto out;}
L474241:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4670020u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4670021u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4670022u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4670023u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4670027u);r4+=4;goto out;}
L47424c:steps+=3;
r6=LD(u32,4,(32u+r4),4670028u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4670032u);r4=p;}
{u32 t=4674320u,p=r4-4;ST(u32,4,p,4670038u,4670033u);r4=p;pc=t;goto out;}
L474256:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4670041u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4670042u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4670043u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4670044u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4670048u);r4+=4;goto out;}
L47425f:steps+=2;
{u32 x=((r0>>0)&255u),y=(195u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=4670049u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4670080u:goto L474280;
default:goto out_flags;}
L474280:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4670082u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4670096u:goto L474290;
default:goto out_flags;}
L474290:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4670098u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4742a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4670112u:goto L4742a0;
case 4670140u:goto L4742bc;
case 4670147u:goto L4742c3;
case 4670173u:goto L4742dd;
case 4670182u:goto L4742e6;
case 4670189u:goto L4742ed;
default:goto out_flags;}
L4742a0:steps+=15;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4670112u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4670113u);r4=p;}
r5=LD(u32,4,(12u+r4),4670114u);
r3=r0;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(6u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4670128u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4670137u);r4=p;}
if(((sf^of)|zf))goto L4742ed;
L4742bc:steps+=3;
r7=r6;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4742c3:steps+=9;
r0=LD(u32,4,(24u+r4),4670147u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4670151u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,4670157u);
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4670164u);r4=p;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4642448u,p=r4-4;ST(u32,4,p,4670173u,4670168u);r4=p;pc=t;goto out;}
L4742dd:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4670173u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4670174u);r4=p;}
r1=r5;
{u32 t=4674656u,p=r4-4;ST(u32,4,p,4670182u,4670177u);r4=p;pc=t;goto out;}
L4742e6:steps+=3;
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4670147u;goto out_flags;}goto L4742c3;}
L4742ed:steps+=5;
{u32 x=LD(u32,4,r4,4670189u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4670190u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4670191u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4670192u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4670193u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4670208u:goto L474300;
case 4670230u:goto L474316;
case 4670245u:goto L474325;
case 4670260u:goto L474334;
case 4670270u:goto L47433e;
case 4670273u:goto L474341;
case 4670287u:goto L47434f;
case 4670322u:goto L474372;
default:goto out_flags;}
L474300:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4670208u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4670209u);r4=p;}
r5=LD(u32,4,(12u+r4),4670210u);
r3=r0;
r0=r1;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4670226u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4670227u);r4=p;}
if(((sf^of)|zf))goto L47434f;
L474316:steps+=5;
r6=64u;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967232u+r1);
if(((sf^of)|zf))goto L474341;
L474325:steps+=5;
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(84u+r4),r4,4670250u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4670254u);r4=p;}
{u32 t=4642448u,p=r4-4;ST(u32,4,p,4670260u,4670255u);r4=p;pc=t;goto out;}
L474334:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4670260u);r4=p;}
r2=r7;
r1=r5;
{u32 t=4683968u,p=r4-4;ST(u32,4,p,4670270u,4670265u);r4=p;pc=t;goto out;}
L47433e:steps+=1;
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L474341:steps+=5;
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(0u+r6+(r7<<0));
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4670245u;goto out_flags;}goto L474325;}
L47434f:steps+=5;
{u32 x=LD(u32,4,r4,4670287u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4670288u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4670289u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4670290u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4670291u);r4+=4;goto out;}
L474372:steps+=2;
{u32 x=LD(u32,4,r4,4670322u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4670323u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4670336u:goto L474380;
case 4670367u:goto L47439f;
case 4670419u:goto L4743d3;
case 4670442u:goto L4743ea;
case 4670460u:goto L4743fc;
case 4670476u:goto L47440c;
case 4670485u:goto L474415;
case 4670501u:goto L474425;
default:goto out_flags;}
L474380:steps+=14;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4670336u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4670337u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4670338u);r4=p;}
r7=r0;
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4670350u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4670350u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L474415;
L47439f:steps+=22;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4670371u);r4=p;}
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r5=(0u+r0+(r0<<3));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4670383u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=(0u+r0+(r0<<3));
r0=LD(u32,4,(28u+r4),4670389u);
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4670397u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(0u+r1+(r5<<0));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4670405u);r4=p;}
r3=(0u+r6+(r1<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4670409u);r4=p;}
ST(u32,4,(28u+r4),r3,4670410u);
{u32 t=4675120u,p=r4-4;ST(u32,4,p,4670419u,4670414u);r4=p;pc=t;goto out;}
L4743d3:steps+=9;
r3=LD(u32,4,(36u+r4),4670419u);
r0=LD(u32,4,(40u+r4),4670423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4670427u);r4=p;}
r1=(0u+r6+(r3<<0));
r2=r3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4670433u);r4=p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4670436u);r4=p;}
{u32 t=4675120u,p=r4-4;ST(u32,4,p,4670442u,4670437u);r4=p;pc=t;goto out;}
L4743ea:steps+=8;
r3=r7;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(52u+r4),4670446u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4670450u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4670451u);r4=p;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4670454u);r4=p;}
{u32 t=4675120u,p=r4-4;ST(u32,4,p,4670460u,4670455u);r4=p;pc=t;goto out;}
L4743fc:steps+=6;
r0=LD(u32,4,(52u+r4),4670460u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4670464u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4670465u);r4=p;}
r3=LD(u32,4,(68u+r4),4670466u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4670470u);r4=p;}
{u32 t=4675120u,p=r4-4;ST(u32,4,p,4670476u,4670471u);r4=p;pc=t;goto out;}
L47440c:steps+=7;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4670479u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4670480u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4670481u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4670482u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4670483u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4670484u);r4+=4;goto out;}
L474415:steps+=6;
r2=LD(u32,4,(20u+r4),4670485u);
r3=LD(u32,4,(16u+r4),4670489u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4670493u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4670494u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4670495u);r4=p;}
{u32 t=4675120u,p=r4-4;ST(u32,4,p,4670501u,4670496u);r4=p;pc=t;goto out;}
L474425:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4670504u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4670505u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4670506u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4670507u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4670512u:goto L474430;
default:goto out_flags;}
L474430:steps+=1;
{pc=4675200u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4670528u:goto L474440;
default:goto out_flags;}
L474440:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4670530u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4670544u:goto L474450;
default:goto out_flags;}
L474450:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4670546u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4670560u:goto L474460;
case 4670603u:goto L47448b;
case 4670610u:goto L474492;
case 4670663u:goto L4744c7;
case 4670688u:goto L4744e0;
case 4670695u:goto L4744e7;
default:goto out_flags;}
L474460:steps+=21;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4670560u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4670561u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4670562u);r4=p;}
r5=LD(u32,4,(16u+r4),4670563u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4670576u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4670576u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4670591u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4670594u);r4=p;}
r7=r0;
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4744e7;
L47448b:steps+=2;
r0=(0u+r7+(r7<<3));
r5=(32u+r5+(r0<<2));
L474492:steps+=16;
r1=LD(u32,4,(28u+r4),4670610u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4670614u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(56u+r4),r4,4670620u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4670624u);r4=p;}
{u32 x=r5,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4670629u);r4=p;}
r2=(4294967264u+r5);
ST(u32,4,(24u+r6),15u,4670634u);
ST(u32,4,(20u+r6),0u,4670641u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4670648u);r4=p;}
r1=r6;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(4u+r6),0u,4670654u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4670663u,4670658u);r4=p;pc=t;goto out;}
L4744c7:steps+=9;
r0=LD(u32,4,(4294967292u+r5),4670663u);
r2=LD(u32,4,(64u+r4),4670666u);
ST(u32,4,(28u+r6),r0,4670670u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r5),4670673u)))<<0)&255u);
ST(u8,1,(32u+r6),((r1>>0)&255u),4670676u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4670679u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4670680u);r4=p;}
r1=r7;
{u32 t=4675408u,p=r4-4;ST(u32,4,p,4670688u,4670683u);r4=p;pc=t;goto out;}
L4744e0:steps+=3;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4670610u;goto out_flags;}goto L474492;}
L4744e7:steps+=6;
{u32 x=LD(u32,4,r4,4670695u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4670696u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4670697u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4670698u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4670699u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4670700u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4744f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4670704u:goto L4744f0;
case 4670741u:goto L474515;
case 4670756u:goto L474524;
case 4670791u:goto L474547;
case 4670815u:goto L47455f;
case 4670818u:goto L474562;
case 4670846u:goto L47457e;
case 4670884u:goto L4745a4;
default:goto out_flags;}
L4744f0:steps+=17;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4670704u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4670705u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4670706u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4670707u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4670710u);r4=p;}
r7=LD(u32,4,(24u+r4),4670711u);
r6=r1;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4670724u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4670724u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47457e;
L474515:steps+=5;
r5=36u;
{u32 x=r6,y=(4294967260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L474562;
L474524:steps+=12;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
ST(u32,4,(52u+r4),r4,4670761u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4670767u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4670769u);r4=p;}
ST(u32,4,(24u+r7),15u,4670770u);
ST(u32,4,(20u+r7),r0,4670777u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4670780u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r0>>0)&255u),4670783u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4670791u,4670786u);r4=p;pc=t;goto out;}
L474547:steps+=8;
r0=LD(u32,4,(28u+r6),4670791u);
ST(u32,4,(28u+r7),r0,4670794u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r6),4670797u)))<<0)&255u);
ST(u8,1,(32u+r7),((r1>>0)&255u),4670800u);
r7=LD(u32,4,(60u+r4),4670803u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4670807u);r4=p;}
r1=r6;
{u32 t=4684192u,p=r4-4;ST(u32,4,p,4670815u,4670810u);r4=p;pc=t;goto out;}
L47455f:steps+=1;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L474562:steps+=10;
{u32 x=r6,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(0u+r6+(r5<<0));
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4670829u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4670829u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4670756u;goto out_flags;}goto L474524;}
L47457e:steps+=6;
{u32 x=LD(u32,4,r4,4670846u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4670847u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4670848u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4670849u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4670850u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4670851u);r4+=4;goto out;}
L4745a4:steps+=2;
{u32 x=LD(u32,4,r4,4670884u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4670885u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4745b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4670896u:goto L4745b0;
case 4670929u:goto L4745d1;
case 4670978u:goto L474602;
case 4671004u:goto L47461c;
case 4671025u:goto L474631;
case 4671044u:goto L474644;
case 4671053u:goto L47464d;
case 4671069u:goto L47465d;
default:goto out_flags;}
L4745b0:steps+=16;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4670896u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4670897u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4670898u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4670899u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4670900u);r4=p;}
r7=r0;
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4670912u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4670912u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47464d;
L4745d1:steps+=19;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r0+(r0<<2));
r5=(0u+r0+(r0<<2));
r0=LD(u32,4,(28u+r4),4670947u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4670956u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(0u+r1+(r5<<0));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4670964u);r4=p;}
r3=(0u+r6+(r1<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4670968u);r4=p;}
ST(u32,4,(28u+r4),r3,4670969u);
{u32 t=4675808u,p=r4-4;ST(u32,4,p,4670978u,4670973u);r4=p;pc=t;goto out;}
L474602:steps+=10;
r3=LD(u32,4,(36u+r4),4670978u);
r0=LD(u32,4,(40u+r4),4670982u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4670989u);r4=p;}
r1=(0u+r6+(r3<<0));
r2=r3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4670995u);r4=p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4670998u);r4=p;}
{u32 t=4675808u,p=r4-4;ST(u32,4,p,4671004u,4670999u);r4=p;pc=t;goto out;}
L47461c:steps+=9;
r3=r7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(28u+r4),4671011u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4671015u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4671016u);r4=p;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4671019u);r4=p;}
{u32 t=4675808u,p=r4-4;ST(u32,4,p,4671025u,4671020u);r4=p;pc=t;goto out;}
L474631:steps+=7;
r0=LD(u32,4,(28u+r4),4671025u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4671032u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4671033u);r4=p;}
r3=LD(u32,4,(32u+r4),4671034u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671038u);r4=p;}
{u32 t=4675808u,p=r4-4;ST(u32,4,p,4671044u,4671039u);r4=p;pc=t;goto out;}
L474644:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4671047u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4671048u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4671049u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4671050u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4671051u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4671052u);r4+=4;goto out;}
L47464d:steps+=6;
r2=LD(u32,4,(28u+r4),4671053u);
r3=LD(u32,4,(24u+r4),4671057u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4671061u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4671062u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4671063u);r4=p;}
{u32 t=4675808u,p=r4-4;ST(u32,4,p,4671069u,4671064u);r4=p;pc=t;goto out;}
L47465d:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4671072u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4671073u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4671074u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4671075u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4671076u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4671077u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4671104u:goto L474680;
default:goto out_flags;}
L474680:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4671106u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4671120u:goto L474690;
default:goto out_flags;}
L474690:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4671122u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4746a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4671136u:goto L4746a0;
case 4671187u:goto L4746d3;
case 4671200u:goto L4746e0;
case 4671206u:goto L4746e6;
case 4671253u:goto L474715;
case 4671282u:goto L474732;
case 4671289u:goto L474739;
default:goto out_flags;}
L4746a0:steps+=23;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4671139u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4671140u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4671141u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4671142u);r4=p;}
r7=LD(u32,4,(28u+r4),4671143u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4671156u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4671156u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
{u32 k=(1u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,4671181u);
if(((sf^of)|zf))goto L474739;
L4746d3:steps+=3;
r1=(0u+r5+(r5<<2));
r7=(32u+r7+(r1<<3));
goto L4746e6;
L4746e0:steps+=2;
r3=LD(u32,4,(16u+r4),4671200u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4746e6:steps+=16;
r2=LD(u32,4,(32u+r4),4671206u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4671210u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(64u+r4),r4,4671216u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4671220u);r4=p;}
ST(u32,4,(20u+r6),r0,4671222u);
ST(u32,4,(24u+r6),15u,4671225u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671232u);r4=p;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(4u+r6),((r0>>0)&255u),4671236u);
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671242u);r4=p;}
r1=r6;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4671253u,4671248u);r4=p;pc=t;goto out;}
L474715:steps+=10;
r1=LD(u32,4,(4294967292u+r7),4671253u);
ST(u32,4,(28u+r6),r1,4671256u);
r2=LD(u32,4,(0u+r7),4671259u);
ST(u32,4,(32u+r6),r2,4671261u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r7),4671264u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4671267u);r4=p;}
r3=LD(u32,4,(76u+r4),4671268u);
r1=r5;
ST(u8,1,(36u+r6),((r0>>0)&255u),4671274u);
{u32 t=4676144u,p=r4-4;ST(u32,4,p,4671282u,4671277u);r4=p;pc=t;goto out;}
L474732:steps+=3;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4671200u;goto out_flags;}goto L4746e0;}
L474739:steps+=6;
{u32 x=LD(u32,4,r4,4671289u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4671290u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4671291u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4671292u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4671296u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4671312u:goto L474750;
case 4671347u:goto L474773;
case 4671362u:goto L474782;
case 4671401u:goto L4747a9;
case 4671431u:goto L4747c7;
case 4671434u:goto L4747ca;
case 4671462u:goto L4747e6;
case 4671490u:goto L474802;
default:goto out_flags;}
L474750:steps+=17;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4671312u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4671313u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4671314u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4671315u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4671318u);r4=p;}
r7=r1;
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4671330u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4671330u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4747e6;
L474773:steps+=5;
r3=40u;
{u32 x=r6,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4747ca;
L474782:steps+=11;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r4;
ST(u32,4,(56u+r4),r4,4671367u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4671371u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4671373u);r4=p;}
ST(u32,4,(24u+r5),15u,4671375u);
ST(u32,4,(20u+r5),0u,4671382u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4671389u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),0u,4671392u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4671401u,4671396u);r4=p;pc=t;goto out;}
L4747a9:steps+=10;
r0=LD(u32,4,(28u+r6),4671401u);
ST(u32,4,(28u+r5),r0,4671404u);
r1=LD(u32,4,(32u+r6),4671407u);
ST(u32,4,(32u+r5),r1,4671410u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4671413u)))<<0)&255u);
ST(u8,1,(36u+r5),((r2>>0)&255u),4671416u);
r2=LD(u32,4,(64u+r4),4671419u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4671423u);r4=p;}
r1=r6;
{u32 t=4684400u,p=r4-4;ST(u32,4,p,4671431u,4671426u);r4=p;pc=t;goto out;}
L4747c7:steps+=1;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4747ca:steps+=10;
{u32 x=r6,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(0u+r3+(r6<<0));
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4671445u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4671445u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4671362u;goto out_flags;}goto L474782;}
L4747e6:steps+=6;
{u32 x=LD(u32,4,r4,4671462u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4671463u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4671464u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4671465u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4671466u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4671467u);r4+=4;goto out;}
L474802:steps+=2;
{u32 x=LD(u32,4,r4,4671490u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4671491u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4671504u:goto L474810;
case 4671537u:goto L474831;
case 4671586u:goto L474862;
case 4671612u:goto L47487c;
case 4671633u:goto L474891;
case 4671652u:goto L4748a4;
case 4671661u:goto L4748ad;
case 4671677u:goto L4748bd;
default:goto out_flags;}
L474810:steps+=16;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4671504u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4671505u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4671506u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4671507u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4671508u);r4=p;}
r7=r0;
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4671520u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4671520u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4748ad;
L474831:steps+=19;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r0+(r0<<2));
r5=(0u+r0+(r0<<2));
r0=LD(u32,4,(28u+r4),4671555u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671564u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(0u+r1+(r5<<0));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4671572u);r4=p;}
r3=(0u+r6+(r1<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4671576u);r4=p;}
ST(u32,4,(28u+r4),r3,4671577u);
{u32 t=4676560u,p=r4-4;ST(u32,4,p,4671586u,4671581u);r4=p;pc=t;goto out;}
L474862:steps+=10;
r3=LD(u32,4,(36u+r4),4671586u);
r0=LD(u32,4,(40u+r4),4671590u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671597u);r4=p;}
r1=(0u+r6+(r3<<0));
r2=r3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4671603u);r4=p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4671606u);r4=p;}
{u32 t=4676560u,p=r4-4;ST(u32,4,p,4671612u,4671607u);r4=p;pc=t;goto out;}
L47487c:steps+=9;
r3=r7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(28u+r4),4671619u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4671623u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4671624u);r4=p;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4671627u);r4=p;}
{u32 t=4676560u,p=r4-4;ST(u32,4,p,4671633u,4671628u);r4=p;pc=t;goto out;}
L474891:steps+=7;
r0=LD(u32,4,(28u+r4),4671633u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4671640u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4671641u);r4=p;}
r3=LD(u32,4,(32u+r4),4671642u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671646u);r4=p;}
{u32 t=4676560u,p=r4-4;ST(u32,4,p,4671652u,4671647u);r4=p;pc=t;goto out;}
L4748a4:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4671655u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4671656u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4671657u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4671658u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4671659u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4671660u);r4+=4;goto out;}
L4748ad:steps+=6;
r2=LD(u32,4,(28u+r4),4671661u);
r3=LD(u32,4,(24u+r4),4671665u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4671669u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4671670u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4671671u);r4=p;}
{u32 t=4676560u,p=r4-4;ST(u32,4,p,4671677u,4671672u);r4=p;pc=t;goto out;}
L4748bd:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4671680u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4671681u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4671682u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4671683u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4671684u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4671685u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4748e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4671712u:goto L4748e0;
default:goto out_flags;}
L4748e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4671714u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4748f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4671728u:goto L4748f0;
default:goto out_flags;}
L4748f0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4671730u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4671744u:goto L474900;
case 4671795u:goto L474933;
case 4671808u:goto L474940;
case 4671814u:goto L474946;
case 4671861u:goto L474975;
case 4671890u:goto L474992;
case 4671897u:goto L474999;
default:goto out_flags;}
L474900:steps+=23;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4671747u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4671748u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4671749u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4671750u);r4=p;}
r7=LD(u32,4,(28u+r4),4671751u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4671764u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4671764u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
{u32 k=(1u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,4671789u);
if(((sf^of)|zf))goto L474999;
L474933:steps+=3;
r1=(0u+r5+(r5<<2));
r7=(32u+r7+(r1<<3));
goto L474946;
L474940:steps+=2;
r3=LD(u32,4,(16u+r4),4671808u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L474946:steps+=16;
r2=LD(u32,4,(32u+r4),4671814u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4671818u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(64u+r4),r4,4671824u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4671828u);r4=p;}
ST(u32,4,(20u+r6),r0,4671830u);
ST(u32,4,(24u+r6),15u,4671833u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671840u);r4=p;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(4u+r6),((r0>>0)&255u),4671844u);
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4671850u);r4=p;}
r1=r6;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4671861u,4671856u);r4=p;pc=t;goto out;}
L474975:steps+=10;
r1=LD(u32,4,(4294967292u+r7),4671861u);
ST(u32,4,(28u+r6),r1,4671864u);
r2=LD(u32,4,(0u+r7),4671867u);
ST(u32,4,(32u+r6),r2,4671869u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r7),4671872u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4671875u);r4=p;}
r3=LD(u32,4,(76u+r4),4671876u);
r1=r5;
ST(u8,1,(36u+r6),((r0>>0)&255u),4671882u);
{u32 t=4676896u,p=r4-4;ST(u32,4,p,4671890u,4671885u);r4=p;pc=t;goto out;}
L474992:steps+=3;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4671808u;goto out_flags;}goto L474940;}
L474999:steps+=6;
{u32 x=LD(u32,4,r4,4671897u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4671898u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4671899u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4671900u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4671904u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4749b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4671920u:goto L4749b0;
case 4671955u:goto L4749d3;
case 4671970u:goto L4749e2;
case 4672009u:goto L474a09;
case 4672039u:goto L474a27;
case 4672042u:goto L474a2a;
case 4672070u:goto L474a46;
case 4672098u:goto L474a62;
default:goto out_flags;}
L4749b0:steps+=17;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4671920u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4671921u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4671922u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4671923u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4671926u);r4=p;}
r7=r1;
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4671938u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4671938u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L474a46;
L4749d3:steps+=5;
r3=40u;
{u32 x=r6,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L474a2a;
L4749e2:steps+=11;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r4;
ST(u32,4,(56u+r4),r4,4671975u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4671979u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4671981u);r4=p;}
ST(u32,4,(24u+r5),15u,4671983u);
ST(u32,4,(20u+r5),0u,4671990u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4671997u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),0u,4672000u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4672009u,4672004u);r4=p;pc=t;goto out;}
L474a09:steps+=10;
r0=LD(u32,4,(28u+r6),4672009u);
ST(u32,4,(28u+r5),r0,4672012u);
r1=LD(u32,4,(32u+r6),4672015u);
ST(u32,4,(32u+r5),r1,4672018u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4672021u)))<<0)&255u);
ST(u8,1,(36u+r5),((r2>>0)&255u),4672024u);
r2=LD(u32,4,(64u+r4),4672027u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4672031u);r4=p;}
r1=r6;
{u32 t=4684624u,p=r4-4;ST(u32,4,p,4672039u,4672034u);r4=p;pc=t;goto out;}
L474a27:steps+=1;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L474a2a:steps+=10;
{u32 x=r6,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(0u+r3+(r6<<0));
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4672053u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4672053u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4671970u;goto out_flags;}goto L4749e2;}
L474a46:steps+=6;
{u32 x=LD(u32,4,r4,4672070u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4672071u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4672072u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4672073u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4672074u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4672075u);r4+=4;goto out;}
L474a62:steps+=2;
{u32 x=LD(u32,4,r4,4672098u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4672099u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4672112u:goto L474a70;
case 4672145u:goto L474a91;
case 4672194u:goto L474ac2;
case 4672220u:goto L474adc;
case 4672241u:goto L474af1;
case 4672260u:goto L474b04;
case 4672269u:goto L474b0d;
case 4672285u:goto L474b1d;
default:goto out_flags;}
L474a70:steps+=16;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4672112u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4672113u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4672114u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4672115u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4672116u);r4=p;}
r7=r0;
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4672128u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4672128u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L474b0d;
L474a91:steps+=19;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+r0+(r0<<2));
r5=(0u+r0+(r0<<2));
r0=LD(u32,4,(28u+r4),4672163u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4672172u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(0u+r1+(r5<<0));
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4672180u);r4=p;}
r3=(0u+r6+(r1<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4672184u);r4=p;}
ST(u32,4,(28u+r4),r3,4672185u);
{u32 t=4677312u,p=r4-4;ST(u32,4,p,4672194u,4672189u);r4=p;pc=t;goto out;}
L474ac2:steps+=10;
r3=LD(u32,4,(36u+r4),4672194u);
r0=LD(u32,4,(40u+r4),4672198u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4672205u);r4=p;}
r1=(0u+r6+(r3<<0));
r2=r3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4672211u);r4=p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4672214u);r4=p;}
{u32 t=4677312u,p=r4-4;ST(u32,4,p,4672220u,4672215u);r4=p;pc=t;goto out;}
L474adc:steps+=9;
r3=r7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(28u+r4),4672227u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4672231u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4672232u);r4=p;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4672235u);r4=p;}
{u32 t=4677312u,p=r4-4;ST(u32,4,p,4672241u,4672236u);r4=p;pc=t;goto out;}
L474af1:steps+=7;
r0=LD(u32,4,(28u+r4),4672241u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4672248u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4672249u);r4=p;}
r3=LD(u32,4,(32u+r4),4672250u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4672254u);r4=p;}
{u32 t=4677312u,p=r4-4;ST(u32,4,p,4672260u,4672255u);r4=p;pc=t;goto out;}
L474b04:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4672263u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4672264u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4672265u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4672266u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4672267u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4672268u);r4+=4;goto out;}
L474b0d:steps+=6;
r2=LD(u32,4,(28u+r4),4672269u);
r3=LD(u32,4,(24u+r4),4672273u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4672277u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4672278u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4672279u);r4=p;}
{u32 t=4677312u,p=r4-4;ST(u32,4,p,4672285u,4672280u);r4=p;pc=t;goto out;}
L474b1d:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4672288u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4672289u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4672290u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4672291u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4672292u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4672293u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4672320u:goto L474b40;
default:goto out_flags;}
L474b40:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4672322u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4672336u:goto L474b50;
default:goto out_flags;}
L474b50:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4672338u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4672352u:goto L474b60;
case 4672403u:goto L474b93;
case 4672416u:goto L474ba0;
case 4672422u:goto L474ba6;
case 4672469u:goto L474bd5;
case 4672498u:goto L474bf2;
case 4672505u:goto L474bf9;
default:goto out_flags;}
L474b60:steps+=23;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4672355u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4672356u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4672357u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4672358u);r4=p;}
r7=LD(u32,4,(28u+r4),4672359u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4672372u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4672372u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
{u32 k=(1u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,4672397u);
if(((sf^of)|zf))goto L474bf9;
L474b93:steps+=3;
r1=(0u+r5+(r5<<2));
r7=(32u+r7+(r1<<3));
goto L474ba6;
L474ba0:steps+=2;
r3=LD(u32,4,(16u+r4),4672416u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L474ba6:steps+=16;
r2=LD(u32,4,(32u+r4),4672422u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4672426u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(64u+r4),r4,4672432u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4672436u);r4=p;}
ST(u32,4,(20u+r6),r0,4672438u);
ST(u32,4,(24u+r6),15u,4672441u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4672448u);r4=p;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(4u+r6),((r0>>0)&255u),4672452u);
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4672458u);r4=p;}
r1=r6;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4672469u,4672464u);r4=p;pc=t;goto out;}
L474bd5:steps+=10;
r1=LD(u32,4,(4294967292u+r7),4672469u);
ST(u32,4,(28u+r6),r1,4672472u);
r2=LD(u32,4,(0u+r7),4672475u);
ST(u32,4,(32u+r6),r2,4672477u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r7),4672480u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4672483u);r4=p;}
r3=LD(u32,4,(76u+r4),4672484u);
r1=r5;
ST(u8,1,(36u+r6),((r0>>0)&255u),4672490u);
{u32 t=4677648u,p=r4-4;ST(u32,4,p,4672498u,4672493u);r4=p;pc=t;goto out;}
L474bf2:steps+=3;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4672416u;goto out_flags;}goto L474ba0;}
L474bf9:steps+=6;
{u32 x=LD(u32,4,r4,4672505u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4672506u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4672507u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4672508u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4672512u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4672528u:goto L474c10;
case 4672563u:goto L474c33;
case 4672578u:goto L474c42;
case 4672617u:goto L474c69;
case 4672647u:goto L474c87;
case 4672650u:goto L474c8a;
case 4672678u:goto L474ca6;
case 4672706u:goto L474cc2;
case 4672741u:goto L474ce5;
case 4672755u:goto L474cf3;
case 4672756u:goto L474cf4;
default:goto out_flags;}
L474c10:steps+=17;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4672528u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4672529u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4672530u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4672531u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4672534u);r4=p;}
r7=r1;
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4672546u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4672546u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L474ca6;
L474c33:steps+=5;
r3=40u;
{u32 x=r6,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L474c8a;
L474c42:steps+=11;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r4;
ST(u32,4,(56u+r4),r4,4672583u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4672587u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4672589u);r4=p;}
ST(u32,4,(24u+r5),15u,4672591u);
ST(u32,4,(20u+r5),0u,4672598u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4672605u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),0u,4672608u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4672617u,4672612u);r4=p;pc=t;goto out;}
L474c69:steps+=10;
r0=LD(u32,4,(28u+r6),4672617u);
ST(u32,4,(28u+r5),r0,4672620u);
r1=LD(u32,4,(32u+r6),4672623u);
ST(u32,4,(32u+r5),r1,4672626u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4672629u)))<<0)&255u);
ST(u8,1,(36u+r5),((r2>>0)&255u),4672632u);
r2=LD(u32,4,(64u+r4),4672635u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4672639u);r4=p;}
r1=r6;
{u32 t=4684848u,p=r4-4;ST(u32,4,p,4672647u,4672642u);r4=p;pc=t;goto out;}
L474c87:steps+=1;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L474c8a:steps+=10;
{u32 x=r6,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(0u+r3+(r6<<0));
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4672661u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4672661u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4672578u;goto out_flags;}goto L474c42;}
L474ca6:steps+=6;
{u32 x=LD(u32,4,r4,4672678u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4672679u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4672680u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4672681u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4672682u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4672683u);r4+=4;goto out;}
L474cc2:steps+=2;
{u32 x=LD(u32,4,r4,4672706u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4672707u);r4+=4;goto out;}
L474ce5:steps+=6;
r6=LD(u32,4,(0u+r2),4672741u);
ST(u32,4,(0u+r1),r6,4672743u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4672741u;goto out_flags;}goto L474ce5;}
L474cf3:steps+=1;
{u32 x=LD(u32,4,r4,4672755u);r4+=4;r6=x;}
L474cf4:steps+=1;
{pc=LD(u32,4,r4,4672756u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4672768u:goto L474d00;
case 4672797u:goto L474d1d;
default:goto out_flags;}
L474d00:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4672768u);r4=p;}
r1=LD(u32,4,(12u+r4),4672769u);
ST(u8,1,(0u+r4),0u,4672773u);
r0=LD(u32,4,(0u+r4),4672777u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4672780u);r4=p;}
r0=LD(u32,4,(16u+r4),4672781u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4672785u);r4=p;}
r1=LD(u32,4,(16u+r4),4672786u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4672790u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4672791u);r4=p;}
{u32 t=4678096u,p=r4-4;ST(u32,4,p,4672797u,4672792u);r4=p;pc=t;goto out;}
L474d1d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4672800u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4672816u:goto L474d30;
case 4672826u:goto L474d3a;
case 4672832u:goto L474d40;
case 4672850u:goto L474d52;
case 4672866u:goto L474d62;
case 4672876u:goto L474d6c;
case 4672878u:goto L474d6e;
default:goto out_flags;}
L474d30:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4672816u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4672821u);r4=p;}
r7=r0;
if(zf)goto L474d6e;
L474d3a:steps+=1;
r3=(0u+r3);
L474d40:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4672832u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4672834u);r4=p;}
{u32 x=r6,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4672842u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4672850u,4672845u);r4=p;pc=t;goto out;}
L474d52:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4672850u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4672852u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4672857u);r4=p;}
r1=(28u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4672866u,4672861u);r4=p;pc=t;goto out;}
L474d62:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(56u+r6),4672868u)))<<0)&255u);
ST(u8,1,(56u+r7),((r1>>0)&255u),4672871u);
if(!zf){if(steps>=X->end){pc=4672832u;goto out_flags;}goto L474d40;}
L474d6c:steps+=1;
r0=r7;
L474d6e:steps+=3;
{u32 x=LD(u32,4,r4,4672878u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4672879u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4672880u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4672896u:goto L474d80;
case 4672924u:goto L474d9c;
default:goto out_flags;}
L474d80:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4672896u);r4=p;}
r1=LD(u32,4,(12u+r4),4672897u);
ST(u8,1,(0u+r4),0u,4672901u);
r0=LD(u32,4,(0u+r4),4672905u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4672908u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4672909u);r4=p;}
r1=LD(u32,4,(20u+r4),4672910u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4672914u);r4=p;}
r2=LD(u32,4,(20u+r4),4672915u);
{u32 t=4678256u,p=r4-4;ST(u32,4,p,4672924u,4672919u);r4=p;pc=t;goto out;}
L474d9c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4672927u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4672928u:goto L474da0;
case 4672938u:goto L474daa;
case 4672944u:goto L474db0;
case 4672962u:goto L474dc2;
case 4672978u:goto L474dd2;
case 4672980u:goto L474dd4;
default:goto out_flags;}
L474da0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4672928u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4672933u);r4=p;}
r7=r0;
if(zf)goto L474dd4;
L474daa:steps+=1;
r3=(0u+r3);
L474db0:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4672944u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4672946u);r4=p;}
{u32 x=r6,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4672954u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4672962u,4672957u);r4=p;pc=t;goto out;}
L474dc2:steps+=6;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r6),4672964u);
ST(u32,4,(28u+r7),r0,4672967u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r6),4672970u)))<<0)&255u);
ST(u8,1,(32u+r7),((r1>>0)&255u),4672973u);
if(!zf){if(steps>=X->end){pc=4672944u;goto out_flags;}goto L474db0;}
L474dd2:steps+=1;
r0=r7;
L474dd4:steps+=3;
{u32 x=LD(u32,4,r4,4672980u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4672981u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4672982u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4672992u:goto L474de0;
case 4673021u:goto L474dfd;
default:goto out_flags;}
L474de0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4672992u);r4=p;}
r1=LD(u32,4,(12u+r4),4672993u);
ST(u8,1,(0u+r4),0u,4672997u);
r0=LD(u32,4,(0u+r4),4673001u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673004u);r4=p;}
r0=LD(u32,4,(16u+r4),4673005u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673009u);r4=p;}
r1=LD(u32,4,(16u+r4),4673010u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4673014u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673015u);r4=p;}
{u32 t=4678400u,p=r4-4;ST(u32,4,p,4673021u,4673016u);r4=p;pc=t;goto out;}
L474dfd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4673024u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4673040u:goto L474e10;
case 4673050u:goto L474e1a;
case 4673056u:goto L474e20;
case 4673074u:goto L474e32;
case 4673090u:goto L474e42;
case 4673091u:goto L474e43;
case 4673097u:goto L474e49;
case 4673106u:goto L474e52;
case 4673128u:goto L474e68;
case 4673130u:goto L474e6a;
default:goto out_flags;}
L474e10:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4673040u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4673045u);r4=p;}
r7=r0;
if(zf)goto L474e6a;
L474e1a:steps+=1;
r3=(0u+r3);
L474e20:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4673056u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673058u);r4=p;}
{u32 x=r6,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4673066u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4673074u,4673069u);r4=p;pc=t;goto out;}
L474e32:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4673074u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673076u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673081u);r4=p;}
r1=(28u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4673090u,4673085u);r4=p;pc=t;goto out;}
L474e42:steps+=3;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4673090u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673092u);r4=p;}
r1=(56u+r6);
goto L474e49;
L474e43:steps+=1;
X->fpc=4673091u;X->fault=2;goto fault;
L474e49:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673097u);r4=p;}
r1=(56u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4673106u,4673101u);r4=p;pc=t;goto out;}
L474e52:steps+=8;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(84u+r6),4673108u);
ST(u32,4,(84u+r7),r2,4673111u);
r0=LD(u32,4,(88u+r6),4673114u);
ST(u32,4,(88u+r7),r0,4673117u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(92u+r6),4673120u)))<<0)&255u);
ST(u8,1,(92u+r7),((r1>>0)&255u),4673123u);
if(!zf){if(steps>=X->end){pc=4673056u;goto out_flags;}goto L474e20;}
L474e68:steps+=1;
r0=r7;
L474e6a:steps+=3;
{u32 x=LD(u32,4,r4,4673130u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4673131u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4673132u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4673136u:goto L474e70;
case 4673165u:goto L474e8d;
default:goto out_flags;}
L474e70:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673136u);r4=p;}
r1=LD(u32,4,(12u+r4),4673137u);
ST(u8,1,(0u+r4),0u,4673141u);
r0=LD(u32,4,(0u+r4),4673145u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673148u);r4=p;}
r0=LD(u32,4,(16u+r4),4673149u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673153u);r4=p;}
r1=LD(u32,4,(16u+r4),4673154u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4673158u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673159u);r4=p;}
{u32 t=4678560u,p=r4-4;ST(u32,4,p,4673165u,4673160u);r4=p;pc=t;goto out;}
L474e8d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4673168u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4673184u:goto L474ea0;
case 4673194u:goto L474eaa;
case 4673200u:goto L474eb0;
case 4673218u:goto L474ec2;
case 4673234u:goto L474ed2;
case 4673250u:goto L474ee2;
case 4673260u:goto L474eec;
case 4673262u:goto L474eee;
default:goto out_flags;}
L474ea0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4673184u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4673189u);r4=p;}
r7=r0;
if(zf)goto L474eee;
L474eaa:steps+=1;
r3=(0u+r3);
L474eb0:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4673200u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673202u);r4=p;}
{u32 x=r6,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4673210u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4673218u,4673213u);r4=p;pc=t;goto out;}
L474ec2:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4673218u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673220u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673225u);r4=p;}
r1=(28u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4673234u,4673229u);r4=p;pc=t;goto out;}
L474ed2:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4673234u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673236u);r4=p;}
r1=(56u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673241u);r4=p;}
r1=(56u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4673250u,4673245u);r4=p;pc=t;goto out;}
L474ee2:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(84u+r6),4673252u)))<<0)&255u);
ST(u8,1,(84u+r7),((r2>>0)&255u),4673255u);
if(!zf){if(steps>=X->end){pc=4673200u;goto out_flags;}goto L474eb0;}
L474eec:steps+=1;
r0=r7;
L474eee:steps+=3;
{u32 x=LD(u32,4,r4,4673262u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4673263u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4673264u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4673280u:goto L474f00;
default:goto out_flags;}
L474f00:steps+=15;
r2=LD(u32,4,(4u+r1),4673280u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4673283u);r4=p;}
r6=LD(u32,4,(4u+r0),4673284u);
ST(u32,4,(4u+r1),r6,4673287u);
ST(u32,4,(4u+r0),r2,4673290u);
r6=LD(u32,4,(8u+r0),4673293u);
r2=LD(u32,4,(8u+r1),4673296u);
ST(u32,4,(8u+r1),r6,4673299u);
ST(u32,4,(8u+r0),r2,4673302u);
r6=LD(u32,4,(12u+r0),4673305u);
r2=LD(u32,4,(12u+r1),4673308u);
ST(u32,4,(12u+r1),r6,4673311u);
ST(u32,4,(12u+r0),r2,4673314u);
{u32 x=LD(u32,4,r4,4673317u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4673318u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4673328u:goto L474f30;
case 4673357u:goto L474f4d;
default:goto out_flags;}
L474f30:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673328u);r4=p;}
r1=LD(u32,4,(12u+r4),4673329u);
ST(u8,1,(0u+r4),0u,4673333u);
r0=LD(u32,4,(0u+r4),4673337u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673340u);r4=p;}
r0=LD(u32,4,(16u+r4),4673341u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673345u);r4=p;}
r1=LD(u32,4,(16u+r4),4673346u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4673350u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673351u);r4=p;}
{u32 t=4678720u,p=r4-4;ST(u32,4,p,4673357u,4673352u);r4=p;pc=t;goto out;}
L474f4d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4673360u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4673376u:goto L474f60;
case 4673386u:goto L474f6a;
case 4673392u:goto L474f70;
case 4673410u:goto L474f82;
case 4673426u:goto L474f92;
case 4673442u:goto L474fa2;
case 4673444u:goto L474fa4;
case 4673486u:goto L474fce;
default:goto out_flags;}
L474f60:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4673376u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4673381u);r4=p;}
r7=r0;
if(zf)goto L474fa4;
L474f6a:steps+=1;
r3=(0u+r3);
L474f70:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4673392u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673394u);r4=p;}
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4673402u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4673410u,4673405u);r4=p;pc=t;goto out;}
L474f82:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4673410u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673412u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673417u);r4=p;}
r1=(28u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4673426u,4673421u);r4=p;pc=t;goto out;}
L474f92:steps+=6;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(56u+r6),4673428u);
ST(u32,4,(56u+r7),r1,4673431u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(60u+r6),4673434u)))<<0)&255u);
ST(u8,1,(60u+r7),((r2>>0)&255u),4673437u);
if(!zf){if(steps>=X->end){pc=4673392u;goto out_flags;}goto L474f70;}
L474fa2:steps+=1;
r0=r7;
L474fa4:steps+=3;
{u32 x=LD(u32,4,r4,4673444u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4673445u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4673446u);r4+=4;goto out;}
L474fce:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4673488u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4673489u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f474fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4673504u:goto L474fe0;
case 4673533u:goto L474ffd;
default:goto out_flags;}
L474fe0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673504u);r4=p;}
r1=LD(u32,4,(12u+r4),4673505u);
ST(u8,1,(0u+r4),0u,4673509u);
r0=LD(u32,4,(0u+r4),4673513u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673516u);r4=p;}
r0=LD(u32,4,(16u+r4),4673517u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673521u);r4=p;}
r1=LD(u32,4,(16u+r4),4673522u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4673526u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673527u);r4=p;}
{u32 t=4678912u,p=r4-4;ST(u32,4,p,4673533u,4673528u);r4=p;pc=t;goto out;}
L474ffd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4673536u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4673552u:goto L475010;
case 4673562u:goto L47501a;
case 4673568u:goto L475020;
case 4673586u:goto L475032;
case 4673602u:goto L475042;
case 4673618u:goto L475052;
case 4673628u:goto L47505c;
case 4673630u:goto L47505e;
default:goto out_flags;}
L475010:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4673552u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4673557u);r4=p;}
r7=r0;
if(zf)goto L47505e;
L47501a:steps+=1;
r3=(0u+r3);
L475020:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4673568u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673570u);r4=p;}
{u32 x=r6,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4673578u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4673586u,4673581u);r4=p;pc=t;goto out;}
L475032:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4673586u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673588u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673593u);r4=p;}
r1=(28u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4673602u,4673597u);r4=p;pc=t;goto out;}
L475042:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4673602u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673604u);r4=p;}
r1=(56u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673609u);r4=p;}
r1=(56u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4673618u,4673613u);r4=p;pc=t;goto out;}
L475052:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(84u+r6),4673620u)))<<0)&255u);
ST(u8,1,(84u+r7),((r2>>0)&255u),4673623u);
if(!zf){if(steps>=X->end){pc=4673568u;goto out_flags;}goto L475020;}
L47505c:steps+=1;
r0=r7;
L47505e:steps+=3;
{u32 x=LD(u32,4,r4,4673630u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4673631u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4673632u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4673648u:goto L475070;
case 4673677u:goto L47508d;
default:goto out_flags;}
L475070:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673648u);r4=p;}
r1=LD(u32,4,(12u+r4),4673649u);
ST(u8,1,(0u+r4),0u,4673653u);
r0=LD(u32,4,(0u+r4),4673657u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673660u);r4=p;}
r0=LD(u32,4,(16u+r4),4673661u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673665u);r4=p;}
r1=LD(u32,4,(16u+r4),4673666u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4673670u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673671u);r4=p;}
{u32 t=4679072u,p=r4-4;ST(u32,4,p,4673677u,4673672u);r4=p;pc=t;goto out;}
L47508d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4673680u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4750a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4673696u:goto L4750a0;
case 4673706u:goto L4750aa;
case 4673712u:goto L4750b0;
case 4673730u:goto L4750c2;
case 4673746u:goto L4750d2;
case 4673762u:goto L4750e2;
case 4673764u:goto L4750e4;
default:goto out_flags;}
L4750a0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4673696u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4673701u);r4=p;}
r7=r0;
if(zf)goto L4750e4;
L4750aa:steps+=1;
r3=(0u+r3);
L4750b0:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4673712u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673714u);r4=p;}
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4673722u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4673730u,4673725u);r4=p;pc=t;goto out;}
L4750c2:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4673730u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673732u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673737u);r4=p;}
r1=(28u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4673746u,4673741u);r4=p;pc=t;goto out;}
L4750d2:steps+=6;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(56u+r6),4673748u);
ST(u32,4,(56u+r7),r1,4673751u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(60u+r6),4673754u)))<<0)&255u);
ST(u8,1,(60u+r7),((r2>>0)&255u),4673757u);
if(!zf){if(steps>=X->end){pc=4673712u;goto out_flags;}goto L4750b0;}
L4750e2:steps+=1;
r0=r7;
L4750e4:steps+=3;
{u32 x=LD(u32,4,r4,4673764u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4673765u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4673766u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4750f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4673776u:goto L4750f0;
case 4673804u:goto L47510c;
default:goto out_flags;}
L4750f0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673776u);r4=p;}
r1=LD(u32,4,(12u+r4),4673777u);
ST(u8,1,(0u+r4),0u,4673781u);
r0=LD(u32,4,(0u+r4),4673785u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673788u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673789u);r4=p;}
r1=LD(u32,4,(20u+r4),4673790u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4673794u);r4=p;}
r2=LD(u32,4,(20u+r4),4673795u);
{u32 t=4679232u,p=r4-4;ST(u32,4,p,4673804u,4673799u);r4=p;pc=t;goto out;}
L47510c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4673807u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4673808u:goto L475110;
case 4673818u:goto L47511a;
case 4673824u:goto L475120;
case 4673842u:goto L475132;
case 4673858u:goto L475142;
case 4673860u:goto L475144;
default:goto out_flags;}
L475110:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4673808u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4673813u);r4=p;}
r7=r0;
if(zf)goto L475144;
L47511a:steps+=1;
r3=(0u+r3);
L475120:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4673824u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673826u);r4=p;}
{u32 x=r6,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4673834u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4673842u,4673837u);r4=p;pc=t;goto out;}
L475132:steps+=6;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r6),4673844u);
ST(u32,4,(28u+r7),r0,4673847u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r6),4673850u)))<<0)&255u);
ST(u8,1,(32u+r7),((r1>>0)&255u),4673853u);
if(!zf){if(steps>=X->end){pc=4673824u;goto out_flags;}goto L475120;}
L475142:steps+=1;
r0=r7;
L475144:steps+=3;
{u32 x=LD(u32,4,r4,4673860u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4673861u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4673862u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4673872u:goto L475150;
case 4673900u:goto L47516c;
default:goto out_flags;}
L475150:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673872u);r4=p;}
r1=LD(u32,4,(12u+r4),4673873u);
ST(u8,1,(0u+r4),0u,4673877u);
r0=LD(u32,4,(0u+r4),4673881u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673884u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673885u);r4=p;}
r1=LD(u32,4,(20u+r4),4673886u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4673890u);r4=p;}
r2=LD(u32,4,(20u+r4),4673891u);
{u32 t=4679376u,p=r4-4;ST(u32,4,p,4673900u,4673895u);r4=p;pc=t;goto out;}
L47516c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4673903u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4673904u:goto L475170;
case 4673914u:goto L47517a;
case 4673920u:goto L475180;
case 4673938u:goto L475192;
case 4673960u:goto L4751a8;
case 4673962u:goto L4751aa;
default:goto out_flags;}
L475170:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4673904u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4673909u);r4=p;}
r7=r0;
if(zf)goto L4751aa;
L47517a:steps+=1;
r3=(0u+r3);
L475180:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4673920u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4673922u);r4=p;}
{u32 x=r6,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4673930u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4673938u,4673933u);r4=p;pc=t;goto out;}
L475192:steps+=8;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r6),4673940u);
ST(u32,4,(28u+r7),r0,4673943u);
r1=LD(u32,4,(32u+r6),4673946u);
ST(u32,4,(32u+r7),r1,4673949u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4673952u)))<<0)&255u);
ST(u8,1,(36u+r7),((r2>>0)&255u),4673955u);
if(!zf){if(steps>=X->end){pc=4673920u;goto out_flags;}goto L475180;}
L4751a8:steps+=1;
r0=r7;
L4751aa:steps+=3;
{u32 x=LD(u32,4,r4,4673962u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4673963u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4673964u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4751b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4673968u:goto L4751b0;
case 4673996u:goto L4751cc;
default:goto out_flags;}
L4751b0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673968u);r4=p;}
r1=LD(u32,4,(12u+r4),4673969u);
ST(u8,1,(0u+r4),0u,4673973u);
r0=LD(u32,4,(0u+r4),4673977u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4673980u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4673981u);r4=p;}
r1=LD(u32,4,(20u+r4),4673982u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4673986u);r4=p;}
r2=LD(u32,4,(20u+r4),4673987u);
{u32 t=4679520u,p=r4-4;ST(u32,4,p,4673996u,4673991u);r4=p;pc=t;goto out;}
L4751cc:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4673999u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4751d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4674000u:goto L4751d0;
case 4674010u:goto L4751da;
case 4674016u:goto L4751e0;
case 4674034u:goto L4751f2;
case 4674056u:goto L475208;
case 4674058u:goto L47520a;
default:goto out_flags;}
L4751d0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4674000u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4674005u);r4=p;}
r7=r0;
if(zf)goto L47520a;
L4751da:steps+=1;
r3=(0u+r3);
L4751e0:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4674016u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4674018u);r4=p;}
{u32 x=r6,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4674026u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4674034u,4674029u);r4=p;pc=t;goto out;}
L4751f2:steps+=8;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r6),4674036u);
ST(u32,4,(28u+r7),r0,4674039u);
r1=LD(u32,4,(32u+r6),4674042u);
ST(u32,4,(32u+r7),r1,4674045u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4674048u)))<<0)&255u);
ST(u8,1,(36u+r7),((r2>>0)&255u),4674051u);
if(!zf){if(steps>=X->end){pc=4674016u;goto out_flags;}goto L4751e0;}
L475208:steps+=1;
r0=r7;
L47520a:steps+=3;
{u32 x=LD(u32,4,r4,4674058u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4674059u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4674060u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4674064u:goto L475210;
case 4674092u:goto L47522c;
default:goto out_flags;}
L475210:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4674064u);r4=p;}
r1=LD(u32,4,(12u+r4),4674065u);
ST(u8,1,(0u+r4),0u,4674069u);
r0=LD(u32,4,(0u+r4),4674073u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674076u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4674077u);r4=p;}
r1=LD(u32,4,(20u+r4),4674078u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4674082u);r4=p;}
r2=LD(u32,4,(20u+r4),4674083u);
{u32 t=4679664u,p=r4-4;ST(u32,4,p,4674092u,4674087u);r4=p;pc=t;goto out;}
L47522c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4674095u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4674096u:goto L475230;
case 4674106u:goto L47523a;
case 4674112u:goto L475240;
case 4674130u:goto L475252;
case 4674152u:goto L475268;
case 4674154u:goto L47526a;
default:goto out_flags;}
L475230:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4674096u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4674101u);r4=p;}
r7=r0;
if(zf)goto L47526a;
L47523a:steps+=1;
r3=(0u+r3);
L475240:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4674112u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4674114u);r4=p;}
{u32 x=r6,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4674122u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4674130u,4674125u);r4=p;pc=t;goto out;}
L475252:steps+=8;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r6),4674132u);
ST(u32,4,(28u+r7),r0,4674135u);
r1=LD(u32,4,(32u+r6),4674138u);
ST(u32,4,(32u+r7),r1,4674141u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4674144u)))<<0)&255u);
ST(u8,1,(36u+r7),((r2>>0)&255u),4674147u);
if(!zf){if(steps>=X->end){pc=4674112u;goto out_flags;}goto L475240;}
L475268:steps+=1;
r0=r7;
L47526a:steps+=3;
{u32 x=LD(u32,4,r4,4674154u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4674155u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4674156u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4674160u:goto L475270;
default:goto out_flags;}
L475270:steps+=2;
r0=LD(u32,4,(4u+r0),4674160u);
{pc=LD(u32,4,r4,4674163u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4674176u:goto L475280;
case 4674216u:goto L4752a8;
default:goto out_flags;}
L475280:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4674179u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4674184u);
r1=LD(u32,4,(8u+r4),4674188u);
r2=LD(u32,4,(8u+r4),4674192u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4674196u);
r0=LD(u32,4,(4u+r4),4674200u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674204u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4674205u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4674206u);r4=p;}
r0=r6;
r1=r7;
{u32 t=4679808u,p=r4-4;ST(u32,4,p,4674216u,4674211u);r4=p;pc=t;goto out;}
L4752a8:steps+=13;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4674223u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4674223u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4674243u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4674247u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4752d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4674256u:goto L4752d0;
default:goto out_flags;}
L4752d0:steps+=15;
r2=LD(u32,4,(4u+r1),4674256u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4674259u);r4=p;}
r6=LD(u32,4,(4u+r0),4674260u);
ST(u32,4,(4u+r1),r6,4674263u);
ST(u32,4,(4u+r0),r2,4674266u);
r6=LD(u32,4,(8u+r0),4674269u);
r2=LD(u32,4,(8u+r1),4674272u);
ST(u32,4,(8u+r1),r6,4674275u);
ST(u32,4,(8u+r0),r2,4674278u);
r6=LD(u32,4,(12u+r0),4674281u);
r2=LD(u32,4,(12u+r1),4674284u);
ST(u32,4,(12u+r1),r6,4674287u);
ST(u32,4,(12u+r0),r2,4674290u);
{u32 x=LD(u32,4,r4,4674293u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4674294u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4674304u:goto L475300;
default:goto out_flags;}
L475300:steps+=2;
r0=LD(u32,4,(4u+r0),4674304u);
{pc=LD(u32,4,r4,4674307u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4674320u:goto L475310;
case 4674330u:goto L47531a;
case 4674337u:goto L475321;
case 4674346u:goto L47532a;
case 4674350u:goto L47532e;
case 4674357u:goto L475335;
case 4674366u:goto L47533e;
case 4674370u:goto L475342;
case 4674373u:goto L475345;
case 4674377u:goto L475349;
case 4674386u:goto L475352;
default:goto out_flags;}
L475310:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4674320u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4674321u);r4=p;}
r5=LD(u32,4,(12u+r4),4674322u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4674326u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4674327u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4674330u,4674328u);r4=p;pc=t;goto out;}
L47531a:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47532a;
L475321:steps+=3;
r2=r7;
r1=r6;
{u32 t=4674400u,p=r4-4;ST(u32,4,p,4674346u,4674341u);r4=p;pc=t;goto out;}
L47532a:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4674346u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4674347u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4674350u,4674348u);r4=p;pc=t;goto out;}
L47532e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47533e;
L475335:steps+=3;
r2=r6;
r1=r5;
{u32 t=4674400u,p=r4-4;ST(u32,4,p,4674366u,4674361u);r4=p;pc=t;goto out;}
L47533e:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4674366u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4674367u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,4674370u,4674368u);r4=p;pc=t;goto out;}
L475342:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L475345:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L475352;
L475349:steps+=3;
r2=r7;
r1=r6;
{u32 t=4674400u,p=r4-4;ST(u32,4,p,4674386u,4674381u);r4=p;pc=t;goto out;}
L475352:steps+=3;
{u32 x=LD(u32,4,r4,4674386u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4674387u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4674388u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4674400u:goto L475360;
case 4674463u:goto L47539f;
case 4674483u:goto L4753b3;
case 4674499u:goto L4753c3;
case 4674527u:goto L4753df;
case 4674543u:goto L4753ef;
case 4674568u:goto L475408;
case 4674578u:goto L475412;
case 4674581u:goto L475415;
case 4674608u:goto L475430;
case 4674618u:goto L47543a;
case 4674621u:goto L47543d;
case 4674647u:goto L475457;
default:goto out_flags;}
L475360:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4674400u);r4=p;}
{u32 x=7811080u,p=r4-4;ST(u32,4,p,x,4674402u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4674407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674413u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4674417u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,4674424u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4674428u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4674429u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4674430u);r4=p;}
r0=LD(u32,4,(8474856u),4674431u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674438u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4674443u);
r0=(20u+r4);
r7=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674455u);r4=p;}
r6=r2;
{u32 t=4642448u,p=r4-4;ST(u32,4,p,4674463u,4674458u);r4=p;pc=t;goto out;}
L47539f:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4674463u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4674465u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4674467u);r4=p;}
r1=r7;
ST(u32,4,(108u+r4),0u,4674470u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4674483u,4674478u);r4=p;pc=t;goto out;}
L4753b3:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4674483u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4674485u);r4=p;}
r5=(28u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4674490u);r4=p;}
r1=(28u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4674499u,4674494u);r4=p;pc=t;goto out;}
L4753c3:steps+=10;
r1=LD(u32,4,(56u+r6),4674499u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4674502u);r4=p;}
ST(u32,4,(56u+r7),r1,4674504u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(60u+r6),4674507u)))<<0)&255u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4674510u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674516u);r4=p;}
r1=r6;
ST(u8,1,(60u+r7),((r2>>0)&255u),4674519u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4674527u,4674522u);r4=p;pc=t;goto out;}
L4753df:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4674527u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4674529u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4674535u);r4=p;}
r1=r5;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4674543u,4674538u);r4=p;pc=t;goto out;}
L4753ef:steps+=7;
r2=LD(u32,4,(76u+r4),4674543u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(80u+r4),4674547u)))<<0)&255u);
ST(u32,4,(56u+r6),r2,4674551u);
ST(u8,1,(60u+r6),((r0>>0)&255u),4674554u);
r6=16u;
{u32 x=LD(u32,4,(72u+r4),4674562u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L475415;
L475408:steps+=3;
r1=LD(u32,4,(52u+r4),4674568u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4674572u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4674578u,4674573u);r4=p;pc=t;goto out;}
L475412:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L475415:steps+=5;
{u32 x=LD(u32,4,(44u+r4),4674581u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),15u,4674585u);
ST(u32,4,(68u+r4),0u,4674593u);
ST(u8,1,(52u+r4),0u,4674601u);
if(cf)goto L47543d;
L475430:steps+=3;
r2=LD(u32,4,(24u+r4),4674608u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4674612u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4674618u,4674613u);r4=p;pc=t;goto out;}
L47543a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47543d:steps+=9;
r1=LD(u32,4,(88u+r4),4674621u);
ST(u32,4,(0u+X->fs),r1,4674625u);
{u32 x=LD(u32,4,r4,4674632u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4674633u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4674634u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4674635u);r4+=4;r5=x;}
r1=LD(u32,4,(68u+r4),4674636u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4674647u,4674642u);r4=p;pc=t;goto out;}
L475457:steps+=2;
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4674650u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4674656u:goto L475460;
case 4674733u:goto L4754ad;
case 4674750u:goto L4754be;
case 4674757u:goto L4754c5;
case 4674760u:goto L4754c8;
case 4674788u:goto L4754e4;
case 4674804u:goto L4754f4;
case 4674830u:goto L47550e;
case 4674840u:goto L475518;
case 4674842u:goto L47551a;
case 4674868u:goto L475534;
case 4674884u:goto L475544;
case 4674905u:goto L475559;
case 4674929u:goto L475571;
case 4674941u:goto L47557d;
case 4674955u:goto L47558b;
case 4674965u:goto L475595;
case 4674968u:goto L475598;
case 4674992u:goto L4755b0;
case 4675002u:goto L4755ba;
case 4675005u:goto L4755bd;
case 4675085u:goto L47560d;
default:goto out_flags;}
L475460:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4674656u);r4=p;}
{u32 x=7811032u,p=r4-4;ST(u32,4,p,x,4674658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4674663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674669u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4674673u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4674674u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4674675u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4674676u);r4=p;}
r0=LD(u32,4,(8474856u),4674677u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674684u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,4674689u);
r0=LD(u32,4,(116u+r4),4674695u);
r3=r1;
ST(u32,4,(20u+r4),r0,4674701u);
r6=LD(u32,4,(44u+r4),4674705u);
r7=LD(u32,4,(48u+r4),4674709u);
r5=(2u+r6+(r6<<0));
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),0u,4674719u);
ST(u32,4,(24u+r4),r6,4674727u);
if(!(sf^of))goto L475518;
L4754ad:steps+=7;
r1=r5;
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=(0u+r1+(r3<<0));
r2=(4294967232u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4674744u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674745u);r4=p;}
{u32 t=LD(u32,4,(28u+r4),4674746u),p=r4-4;ST(u32,4,p,4674750u,4674746u);r4=p;pc=t;goto out;}
L4754be:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4754c8;
L4754c5:steps+=1;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L4754c8:steps+=11;
r7=LD(u32,4,(44u+r4),4674760u);
r6=r5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4674766u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4674774u);r4=p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4674780u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4674788u,4674783u);r4=p;pc=t;goto out;}
L4754e4:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4674788u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4674790u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674795u);r4=p;}
r1=(28u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4674804u,4674799u);r4=p;pc=t;goto out;}
L4754f4:steps+=8;
r1=LD(u32,4,(56u+r6),4674804u);
ST(u32,4,(44u+r4),r5,4674807u);
ST(u32,4,(56u+r7),r1,4674811u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(60u+r6),4674814u)))<<0)&255u);
r5=(2u+r5+(r5<<0));
{u32 x=r5,y=(LD(u32,4,(48u+r4),4674821u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(60u+r7),((r2>>0)&255u),4674825u);
if((sf^of)){if(steps>=X->end){pc=4674733u;goto out_flags;}goto L4754ad;}
L47550e:steps+=3;
r7=LD(u32,4,(48u+r4),4674830u);
r6=LD(u32,4,(44u+r4),4674834u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L475518:steps+=1;
if(!zf)goto L475559;
L47551a:steps+=10;
r0=r7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4674844u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r5=(4294967232u+r0+(r3<<0));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4674856u);r4=p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4674860u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4674868u,4674863u);r4=p;pc=t;goto out;}
L475534:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4674868u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4674870u);r4=p;}
r1=(28u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4674875u);r4=p;}
r1=(28u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4674884u,4674879u);r4=p;pc=t;goto out;}
L475544:steps+=7;
r2=LD(u32,4,(56u+r5),4674884u);
ST(u32,4,(56u+r6),r2,4674887u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(60u+r5),4674890u)))<<0)&255u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(60u+r6),((r0>>0)&255u),4674896u);
ST(u32,4,(44u+r4),r7,4674899u);
r6=r7;
L475559:steps+=8;
r1=LD(u32,4,(20u+r4),4674905u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4674909u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=r4;
ST(u32,4,(88u+r4),r4,4674915u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4674919u);r4=p;}
r7=(124u+r4);
{u32 t=4642448u,p=r4-4;ST(u32,4,p,4674929u,4674924u);r4=p;pc=t;goto out;}
L475571:steps+=4;
r0=LD(u32,4,(92u+r4),4674929u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4674933u);r4=p;}
r1=r6;
{u32 t=4679936u,p=r4-4;ST(u32,4,p,4674941u,4674936u);r4=p;pc=t;goto out;}
L47557d:steps+=4;
r6=16u;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(104u+r4),4674949u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L475598;
L47558b:steps+=3;
r1=LD(u32,4,(84u+r4),4674955u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4674959u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4674965u,4674960u);r4=p;pc=t;goto out;}
L475595:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L475598:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(76u+r4),4674970u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),15u,4674974u);
ST(u32,4,(100u+r4),r0,4674982u);
ST(u8,1,(84u+r4),((r0>>0)&255u),4674986u);
if(cf)goto L4755bd;
L4755b0:steps+=3;
r2=LD(u32,4,(56u+r4),4674992u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4674996u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4675002u,4674997u);r4=p;pc=t;goto out;}
L4755ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4755bd:steps+=9;
r1=LD(u32,4,(28u+r4),4675005u);
ST(u32,4,(0u+X->fs),r1,4675009u);
{u32 x=LD(u32,4,r4,4675016u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4675017u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4675018u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4675019u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4675020u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4675024u);r4+=4;goto out;}
L47560d:steps+=3;
{u32 x=LD(u32,4,r4,4675085u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4675086u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4675087u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4675104u:goto L475620;
default:goto out_flags;}
L475620:steps+=2;
ST(u32,4,(4u+r4),r0,4675104u);
{pc=4680288u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4675120u:goto L475630;
case 4675133u:goto L47563d;
case 4675140u:goto L475644;
case 4675149u:goto L47564d;
case 4675159u:goto L475657;
case 4675166u:goto L47565e;
case 4675173u:goto L475665;
case 4675179u:goto L47566b;
case 4675186u:goto L475672;
case 4675195u:goto L47567b;
default:goto out_flags;}
L475630:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4675120u);r4=p;}
r5=LD(u32,4,(8u+r4),4675121u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4675125u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4675126u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4675127u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4675128u);r4=p;}
{u32 t=LD(u32,4,(32u+r4),4675129u),p=r4-4;ST(u32,4,p,4675133u,4675129u);r4=p;pc=t;goto out;}
L47563d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47564d;
L475644:steps+=3;
r7=r5;
r6=r3;
{u32 t=4675200u,p=r4-4;ST(u32,4,p,4675149u,4675144u);r4=p;pc=t;goto out;}
L47564d:steps+=4;
r6=LD(u32,4,(20u+r4),4675149u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4675153u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4675154u);r4=p;}
{u32 t=LD(u32,4,(32u+r4),4675155u),p=r4-4;ST(u32,4,p,4675159u,4675155u);r4=p;pc=t;goto out;}
L475657:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L475665;
L47565e:steps+=2;
r7=r3;
{u32 t=4675200u,p=r4-4;ST(u32,4,p,4675173u,4675168u);r4=p;pc=t;goto out;}
L475665:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4675173u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4675174u);r4=p;}
{u32 t=LD(u32,4,(32u+r4),4675175u),p=r4-4;ST(u32,4,p,4675179u,4675175u);r4=p;pc=t;goto out;}
L47566b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47567b;
L475672:steps+=3;
r7=r5;
r6=r3;
{u32 t=4675200u,p=r4-4;ST(u32,4,p,4675195u,4675190u);r4=p;pc=t;goto out;}
L47567b:steps+=4;
{u32 x=LD(u32,4,r4,4675195u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4675196u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4675197u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4675198u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4675200u:goto L475680;
case 4675281u:goto L4756d1;
case 4675315u:goto L4756f3;
case 4675344u:goto L475710;
case 4675366u:goto L475726;
case 4675376u:goto L475730;
case 4675379u:goto L475733;
case 4675402u:goto L47574a;
default:goto out_flags;}
L475680:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4675200u);r4=p;}
{u32 x=7810984u,p=r4-4;ST(u32,4,p,x,4675202u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4675207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4675213u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4675217u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,4675224u);
r0=LD(u32,4,(8474856u),4675228u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4675235u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4675240u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4675246u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4675248u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4675250u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4675255u);
ST(u32,4,(36u+r4),0u,4675263u);
ST(u8,1,(20u+r4),0u,4675271u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4675281u,4675276u);r4=p;pc=t;goto out;}
L4756d1:steps+=10;
r0=LD(u32,4,(28u+r6),4675281u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r6),4675284u)))<<0)&255u);
ST(u32,4,(32u+r4),r0,4675287u);
ST(u8,1,(36u+r4),((r1>>0)&255u),4675291u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4675295u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4675297u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4675299u);r4=p;}
r1=r6;
ST(u32,4,(64u+r4),0u,4675302u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4675315u,4675310u);r4=p;pc=t;goto out;}
L4756f3:steps+=10;
r2=LD(u32,4,(28u+r7),4675315u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4675318u);r4=p;}
ST(u32,4,(28u+r6),r2,4675320u);
r0=LD(u8,1,(32u+r7),4675323u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4675327u);r4=p;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4675333u);r4=p;}
r1=r7;
ST(u8,1,(32u+r6),((r0>>0)&255u),4675336u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4675344u,4675339u);r4=p;pc=t;goto out;}
L475710:steps+=6;
{u32 x=LD(u32,4,(28u+r4),4675344u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u8,1,(36u+r4),4675349u);
r2=LD(u32,4,(32u+r4),4675354u);
ST(u32,4,(28u+r7),r2,4675358u);
ST(u8,1,(32u+r7),((r0>>0)&255u),4675361u);
if(cf)goto L475733;
L475726:steps+=3;
r1=LD(u32,4,(8u+r4),4675366u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4675370u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4675376u,4675371u);r4=p;pc=t;goto out;}
L475730:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L475733:steps+=6;
r1=LD(u32,4,(44u+r4),4675379u);
ST(u32,4,(0u+X->fs),r1,4675383u);
{u32 x=LD(u32,4,r4,4675390u);r4+=4;r1=x;}
r1=LD(u32,4,(36u+r4),4675391u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4675402u,4675397u);r4=p;pc=t;goto out;}
L47574a:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4675405u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4675408u:goto L475750;
case 4675485u:goto L47579d;
case 4675501u:goto L4757ad;
case 4675508u:goto L4757b4;
case 4675511u:goto L4757b7;
case 4675537u:goto L4757d1;
case 4675561u:goto L4757e9;
case 4675567u:goto L4757ef;
case 4675569u:goto L4757f1;
case 4675595u:goto L47580b;
case 4675610u:goto L47581a;
case 4675658u:goto L47584a;
case 4675685u:goto L475865;
case 4675695u:goto L47586f;
case 4675705u:goto L475879;
case 4675708u:goto L47587c;
case 4675763u:goto L4758b3;
default:goto out_flags;}
L475750:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4675408u);r4=p;}
{u32 x=7810936u,p=r4-4;ST(u32,4,p,x,4675410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4675415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4675421u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4675425u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4675426u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4675427u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4675428u);r4=p;}
r0=LD(u32,4,(8474856u),4675429u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4675436u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,4675441u);
r7=r1;
r0=LD(u32,4,(88u+r4),4675449u);
r5=LD(u32,4,(44u+r4),4675453u);
ST(u32,4,(20u+r4),r0,4675457u);
r3=LD(u32,4,(48u+r4),4675461u);
r6=(2u+r7+(r7<<0));
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),0u,4675471u);
ST(u32,4,(24u+r4),r7,4675479u);
if(!(sf^of))goto L4757ef;
L47579d:steps+=6;
r1=(0u+r6+(r6<<3));
r0=(0u+r5+(r1<<2));
r2=(4294967260u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4675495u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4675496u);r4=p;}
{u32 t=LD(u32,4,(28u+r4),4675497u),p=r4-4;ST(u32,4,p,4675501u,4675497u);r4=p;pc=t;goto out;}
L4757ad:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4757b7;
L4757b4:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4757b7:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4675511u);r4=p;}
r0=(0u+r6+(r6<<3));
r1=(0u+r7+(r7<<3));
r3=(0u+r5+(r0<<2));
r7=(0u+r5+(r1<<2));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4675527u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4675529u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4675537u,4675532u);r4=p;pc=t;goto out;}
L4757d1:steps+=8;
r2=LD(u32,4,(28u+r3),4675537u);
ST(u32,4,(28u+r7),r2,4675540u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(32u+r3),4675543u)))<<0)&255u);
ST(u8,1,(32u+r7),((r0>>0)&255u),4675546u);
r7=r6;
r6=(2u+r6+(r6<<0));
{u32 x=r6,y=(LD(u32,4,(48u+r4),4675555u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4675485u;goto out_flags;}goto L47579d;}
L4757e9:steps+=2;
r3=LD(u32,4,(48u+r4),4675561u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4757ef:steps+=1;
if(!zf)goto L47581a;
L4757f1:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4675569u);r4=p;}
r1=(0u+r3+(r3<<3));
r2=(0u+r7+(r7<<3));
r6=(4294967260u+r5+(r1<<2));
r7=(0u+r5+(r2<<2));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4675585u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4675587u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4675595u,4675590u);r4=p;pc=t;goto out;}
L47580b:steps+=5;
r0=LD(u32,4,(28u+r6),4675595u);
ST(u32,4,(28u+r7),r0,4675598u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r6),4675601u)))<<0)&255u);
ST(u8,1,(32u+r7),((r1>>0)&255u),4675604u);
r7=(4294967295u+r3);
L47581a:steps+=14;
r2=LD(u32,4,(20u+r4),4675610u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4675614u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(60u+r4),r4,4675620u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4675624u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4675626u);r4=p;}
r0=(100u+r4);
ST(u32,4,(24u+r6),15u,4675632u);
ST(u32,4,(20u+r6),0u,4675639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4675646u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,4675649u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4675658u,4675653u);r4=p;pc=t;goto out;}
L47584a:steps+=9;
r1=LD(u32,4,(120u+r4),4675658u);
r0=LD(u32,4,(64u+r4),4675662u);
ST(u32,4,(28u+r6),r1,4675666u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(124u+r4),4675669u)))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4675673u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4675674u);r4=p;}
r1=r7;
ST(u8,1,(32u+r6),((r2>>0)&255u),4675677u);
{u32 t=4680736u,p=r4-4;ST(u32,4,p,4675685u,4675680u);r4=p;pc=t;goto out;}
L475865:steps+=3;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(76u+r4),4675688u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47587c;
L47586f:steps+=3;
r1=LD(u32,4,(56u+r4),4675695u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4675699u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4675705u,4675700u);r4=p;pc=t;goto out;}
L475879:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47587c:steps+=9;
r1=LD(u32,4,(28u+r4),4675708u);
ST(u32,4,(0u+X->fs),r1,4675712u);
{u32 x=LD(u32,4,r4,4675719u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4675720u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4675721u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4675722u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4675723u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4675727u);r4+=4;goto out;}
L4758b3:steps+=1;
{pc=LD(u32,4,r4,4675763u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4758d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4675792u:goto L4758d0;
default:goto out_flags;}
L4758d0:steps+=2;
ST(u32,4,(4u+r4),r0,4675792u);
{pc=4681056u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4758e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4675808u:goto L4758e0;
case 4675822u:goto L4758ee;
case 4675829u:goto L4758f5;
case 4675838u:goto L4758fe;
case 4675848u:goto L475908;
case 4675855u:goto L47590f;
case 4675862u:goto L475916;
case 4675868u:goto L47591c;
case 4675875u:goto L475923;
case 4675884u:goto L47592c;
default:goto out_flags;}
L4758e0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4675808u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4675809u);r4=p;}
r5=LD(u32,4,(12u+r4),4675810u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4675814u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4675815u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4675816u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4675817u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4675818u),p=r4-4;ST(u32,4,p,4675822u,4675818u);r4=p;pc=t;goto out;}
L4758ee:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4758fe;
L4758f5:steps+=3;
r7=r5;
r6=r3;
{u32 t=4675904u,p=r4-4;ST(u32,4,p,4675838u,4675833u);r4=p;pc=t;goto out;}
L4758fe:steps+=4;
r6=LD(u32,4,(24u+r4),4675838u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4675842u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4675843u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4675844u),p=r4-4;ST(u32,4,p,4675848u,4675844u);r4=p;pc=t;goto out;}
L475908:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L475916;
L47590f:steps+=2;
r7=r3;
{u32 t=4675904u,p=r4-4;ST(u32,4,p,4675862u,4675857u);r4=p;pc=t;goto out;}
L475916:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4675862u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4675863u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4675864u),p=r4-4;ST(u32,4,p,4675868u,4675864u);r4=p;pc=t;goto out;}
L47591c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47592c;
L475923:steps+=3;
r7=r5;
r6=r3;
{u32 t=4675904u,p=r4-4;ST(u32,4,p,4675884u,4675879u);r4=p;pc=t;goto out;}
L47592c:steps+=5;
{u32 x=LD(u32,4,r4,4675884u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4675885u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4675886u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4675887u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4675888u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4675904u:goto L475940;
case 4675985u:goto L475991;
case 4676027u:goto L4759bb;
case 4676062u:goto L4759de;
case 4676090u:goto L4759fa;
case 4676100u:goto L475a04;
case 4676103u:goto L475a07;
case 4676126u:goto L475a1e;
default:goto out_flags;}
L475940:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4675904u);r4=p;}
{u32 x=7810888u,p=r4-4;ST(u32,4,p,x,4675906u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4675911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4675917u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4675921u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,4675928u);
r0=LD(u32,4,(8474856u),4675932u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4675939u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4675944u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4675950u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4675952u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4675954u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4675959u);
ST(u32,4,(36u+r4),0u,4675967u);
ST(u8,1,(20u+r4),0u,4675975u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4675985u,4675980u);r4=p;pc=t;goto out;}
L475991:steps+=12;
r2=LD(u8,1,(36u+r6),4675985u);
r0=LD(u32,4,(28u+r6),4675989u);
r1=LD(u32,4,(32u+r6),4675992u);
ST(u32,4,(32u+r4),r0,4675995u);
ST(u32,4,(36u+r4),r1,4675999u);
ST(u8,1,(40u+r4),((r2>>0)&255u),4676003u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4676007u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4676009u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4676011u);r4=p;}
r1=r6;
ST(u32,4,(68u+r4),0u,4676014u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4676027u,4676022u);r4=p;pc=t;goto out;}
L4759bb:steps+=12;
r0=LD(u32,4,(28u+r7),4676027u);
ST(u32,4,(28u+r6),r0,4676030u);
r1=LD(u32,4,(32u+r7),4676033u);
ST(u32,4,(32u+r6),r1,4676036u);
r2=LD(u8,1,(36u+r7),4676039u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4676043u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4676045u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676051u);r4=p;}
r1=r7;
ST(u8,1,(36u+r6),((r2>>0)&255u),4676054u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4676062u,4676057u);r4=p;pc=t;goto out;}
L4759de:steps+=8;
{u32 x=LD(u32,4,(28u+r4),4676062u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r4),4676067u);
r2=LD(u32,4,(36u+r4),4676071u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r4),4676075u)))<<0)&255u);
ST(u32,4,(28u+r7),r1,4676079u);
ST(u32,4,(32u+r7),r2,4676082u);
ST(u8,1,(36u+r7),((r0>>0)&255u),4676085u);
if(cf)goto L475a07;
L4759fa:steps+=3;
r1=LD(u32,4,(8u+r4),4676090u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4676094u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4676100u,4676095u);r4=p;pc=t;goto out;}
L475a04:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L475a07:steps+=6;
r1=LD(u32,4,(48u+r4),4676103u);
ST(u32,4,(0u+X->fs),r1,4676107u);
{u32 x=LD(u32,4,r4,4676114u);r4+=4;r1=x;}
r1=LD(u32,4,(40u+r4),4676115u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4676126u,4676121u);r4=p;pc=t;goto out;}
L475a1e:steps+=2;
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4676129u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4676144u:goto L475a30;
case 4676216u:goto L475a78;
case 4676231u:goto L475a87;
case 4676238u:goto L475a8e;
case 4676241u:goto L475a91;
case 4676265u:goto L475aa9;
case 4676295u:goto L475ac7;
case 4676301u:goto L475acd;
case 4676303u:goto L475acf;
case 4676329u:goto L475ae9;
case 4676350u:goto L475afe;
case 4676398u:goto L475b2e;
case 4676432u:goto L475b50;
case 4676442u:goto L475b5a;
case 4676452u:goto L475b64;
case 4676455u:goto L475b67;
case 4676522u:goto L475baa;
default:goto out_flags;}
L475a30:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4676144u);r4=p;}
{u32 x=7810840u,p=r4-4;ST(u32,4,p,x,4676146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4676151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676157u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4676161u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4676162u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4676163u);r4=p;}
r0=LD(u32,4,(8474856u),4676164u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676171u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4676176u);
r7=r1;
r0=LD(u32,4,(84u+r4),4676184u);
ST(u32,4,(16u+r4),r0,4676188u);
r5=LD(u32,4,(40u+r4),4676192u);
r6=(2u+r7+(r7<<0));
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4676202u);
ST(u32,4,(20u+r4),r7,4676210u);
if(!(sf^of))goto L475acd;
L475a78:steps+=6;
r1=(0u+r6+(r6<<2));
r0=(0u+r3+(r1<<3));
r2=(4294967256u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4676225u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676226u);r4=p;}
{u32 t=LD(u32,4,(24u+r4),4676227u),p=r4-4;ST(u32,4,p,4676231u,4676227u);r4=p;pc=t;goto out;}
L475a87:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L475a91;
L475a8e:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L475a91:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4676241u);r4=p;}
r0=(0u+r6+(r6<<2));
r1=(0u+r7+(r7<<2));
r5=(0u+r3+(r0<<3));
r7=(0u+r3+(r1<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4676255u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4676257u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4676265u,4676260u);r4=p;pc=t;goto out;}
L475aa9:steps+=10;
r2=LD(u32,4,(28u+r5),4676265u);
ST(u32,4,(28u+r7),r2,4676268u);
r0=LD(u32,4,(32u+r5),4676271u);
ST(u32,4,(32u+r7),r0,4676274u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(36u+r5),4676277u)))<<0)&255u);
ST(u8,1,(36u+r7),((r1>>0)&255u),4676280u);
r7=r6;
r6=(2u+r6+(r6<<0));
{u32 x=r6,y=(LD(u32,4,(40u+r4),4676289u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4676216u;goto out_flags;}goto L475a78;}
L475ac7:steps+=2;
r5=LD(u32,4,(40u+r4),4676295u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L475acd:steps+=1;
if(!zf)goto L475afe;
L475acf:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4676303u);r4=p;}
r2=(0u+r5+(r5<<2));
r0=(0u+r7+(r7<<2));
r6=(4294967256u+r3+(r2<<3));
r7=(0u+r3+(r0<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4676319u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4676321u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4676329u,4676324u);r4=p;pc=t;goto out;}
L475ae9:steps+=7;
r1=LD(u32,4,(28u+r6),4676329u);
ST(u32,4,(28u+r7),r1,4676332u);
r2=LD(u32,4,(32u+r6),4676335u);
ST(u32,4,(32u+r7),r2,4676338u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4676341u)))<<0)&255u);
ST(u8,1,(36u+r7),((r0>>0)&255u),4676344u);
r7=(4294967295u+r5);
L475afe:steps+=14;
r1=LD(u32,4,(16u+r4),4676350u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4676354u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(60u+r4),r4,4676360u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4676364u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4676366u);r4=p;}
r2=(96u+r4);
ST(u32,4,(24u+r6),15u,4676372u);
ST(u32,4,(20u+r6),0u,4676379u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4676386u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,4676389u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4676398u,4676393u);r4=p;pc=t;goto out;}
L475b2e:steps+=11;
r0=LD(u32,4,(116u+r4),4676398u);
ST(u32,4,(28u+r6),r0,4676402u);
r1=LD(u32,4,(120u+r4),4676405u);
r0=LD(u32,4,(64u+r4),4676409u);
ST(u32,4,(32u+r6),r1,4676413u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(124u+r4),4676416u)))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676420u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4676421u);r4=p;}
r1=r7;
ST(u8,1,(36u+r6),((r2>>0)&255u),4676424u);
{u32 t=4681520u,p=r4-4;ST(u32,4,p,4676432u,4676427u);r4=p;pc=t;goto out;}
L475b50:steps+=3;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(68u+r4),4676435u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L475b67;
L475b5a:steps+=3;
r1=LD(u32,4,(48u+r4),4676442u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4676446u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4676452u,4676447u);r4=p;pc=t;goto out;}
L475b64:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L475b67:steps+=8;
r1=LD(u32,4,(24u+r4),4676455u);
ST(u32,4,(0u+X->fs),r1,4676459u);
{u32 x=LD(u32,4,r4,4676466u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4676467u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4676468u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4676469u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4676473u);r4+=4;goto out;}
L475baa:steps+=1;
{pc=LD(u32,4,r4,4676522u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4676544u:goto L475bc0;
default:goto out_flags;}
L475bc0:steps+=2;
ST(u32,4,(4u+r4),r0,4676544u);
{pc=4681856u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4676560u:goto L475bd0;
case 4676574u:goto L475bde;
case 4676581u:goto L475be5;
case 4676590u:goto L475bee;
case 4676600u:goto L475bf8;
case 4676607u:goto L475bff;
case 4676614u:goto L475c06;
case 4676620u:goto L475c0c;
case 4676627u:goto L475c13;
case 4676636u:goto L475c1c;
default:goto out_flags;}
L475bd0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4676560u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4676561u);r4=p;}
r5=LD(u32,4,(12u+r4),4676562u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4676566u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4676567u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4676568u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4676569u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4676570u),p=r4-4;ST(u32,4,p,4676574u,4676570u);r4=p;pc=t;goto out;}
L475bde:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L475bee;
L475be5:steps+=3;
r7=r5;
r6=r3;
{u32 t=4676656u,p=r4-4;ST(u32,4,p,4676590u,4676585u);r4=p;pc=t;goto out;}
L475bee:steps+=4;
r6=LD(u32,4,(24u+r4),4676590u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4676594u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4676595u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4676596u),p=r4-4;ST(u32,4,p,4676600u,4676596u);r4=p;pc=t;goto out;}
L475bf8:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L475c06;
L475bff:steps+=2;
r7=r3;
{u32 t=4676656u,p=r4-4;ST(u32,4,p,4676614u,4676609u);r4=p;pc=t;goto out;}
L475c06:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4676614u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4676615u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4676616u),p=r4-4;ST(u32,4,p,4676620u,4676616u);r4=p;pc=t;goto out;}
L475c0c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L475c1c;
L475c13:steps+=3;
r7=r5;
r6=r3;
{u32 t=4676656u,p=r4-4;ST(u32,4,p,4676636u,4676631u);r4=p;pc=t;goto out;}
L475c1c:steps+=5;
{u32 x=LD(u32,4,r4,4676636u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4676637u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4676638u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4676639u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4676640u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4676656u:goto L475c30;
case 4676737u:goto L475c81;
case 4676779u:goto L475cab;
case 4676814u:goto L475cce;
case 4676842u:goto L475cea;
case 4676852u:goto L475cf4;
case 4676855u:goto L475cf7;
case 4676878u:goto L475d0e;
default:goto out_flags;}
L475c30:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4676656u);r4=p;}
{u32 x=7810792u,p=r4-4;ST(u32,4,p,x,4676658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4676663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676669u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4676673u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,4676680u);
r0=LD(u32,4,(8474856u),4676684u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676691u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4676696u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4676702u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4676704u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4676706u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4676711u);
ST(u32,4,(36u+r4),0u,4676719u);
ST(u8,1,(20u+r4),0u,4676727u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4676737u,4676732u);r4=p;pc=t;goto out;}
L475c81:steps+=12;
r2=LD(u8,1,(36u+r6),4676737u);
r0=LD(u32,4,(28u+r6),4676741u);
r1=LD(u32,4,(32u+r6),4676744u);
ST(u32,4,(32u+r4),r0,4676747u);
ST(u32,4,(36u+r4),r1,4676751u);
ST(u8,1,(40u+r4),((r2>>0)&255u),4676755u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4676759u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4676761u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4676763u);r4=p;}
r1=r6;
ST(u32,4,(68u+r4),0u,4676766u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4676779u,4676774u);r4=p;pc=t;goto out;}
L475cab:steps+=12;
r0=LD(u32,4,(28u+r7),4676779u);
ST(u32,4,(28u+r6),r0,4676782u);
r1=LD(u32,4,(32u+r7),4676785u);
ST(u32,4,(32u+r6),r1,4676788u);
r2=LD(u8,1,(36u+r7),4676791u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4676795u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4676797u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676803u);r4=p;}
r1=r7;
ST(u8,1,(36u+r6),((r2>>0)&255u),4676806u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4676814u,4676809u);r4=p;pc=t;goto out;}
L475cce:steps+=8;
{u32 x=LD(u32,4,(28u+r4),4676814u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r4),4676819u);
r2=LD(u32,4,(36u+r4),4676823u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r4),4676827u)))<<0)&255u);
ST(u32,4,(28u+r7),r1,4676831u);
ST(u32,4,(32u+r7),r2,4676834u);
ST(u8,1,(36u+r7),((r0>>0)&255u),4676837u);
if(cf)goto L475cf7;
L475cea:steps+=3;
r1=LD(u32,4,(8u+r4),4676842u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4676846u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4676852u,4676847u);r4=p;pc=t;goto out;}
L475cf4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L475cf7:steps+=6;
r1=LD(u32,4,(48u+r4),4676855u);
ST(u32,4,(0u+X->fs),r1,4676859u);
{u32 x=LD(u32,4,r4,4676866u);r4+=4;r1=x;}
r1=LD(u32,4,(40u+r4),4676867u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4676878u,4676873u);r4=p;pc=t;goto out;}
L475d0e:steps+=2;
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4676881u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4676896u:goto L475d20;
case 4676968u:goto L475d68;
case 4676983u:goto L475d77;
case 4676990u:goto L475d7e;
case 4676993u:goto L475d81;
case 4677017u:goto L475d99;
case 4677047u:goto L475db7;
case 4677053u:goto L475dbd;
case 4677055u:goto L475dbf;
case 4677081u:goto L475dd9;
case 4677102u:goto L475dee;
case 4677150u:goto L475e1e;
case 4677184u:goto L475e40;
case 4677194u:goto L475e4a;
case 4677204u:goto L475e54;
case 4677207u:goto L475e57;
case 4677274u:goto L475e9a;
default:goto out_flags;}
L475d20:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4676896u);r4=p;}
{u32 x=7810744u,p=r4-4;ST(u32,4,p,x,4676898u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4676903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676909u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4676913u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4676914u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4676915u);r4=p;}
r0=LD(u32,4,(8474856u),4676916u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676923u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4676928u);
r7=r1;
r0=LD(u32,4,(84u+r4),4676936u);
ST(u32,4,(16u+r4),r0,4676940u);
r5=LD(u32,4,(40u+r4),4676944u);
r6=(2u+r7+(r7<<0));
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4676954u);
ST(u32,4,(20u+r4),r7,4676962u);
if(!(sf^of))goto L475dbd;
L475d68:steps+=6;
r1=(0u+r6+(r6<<2));
r0=(0u+r3+(r1<<3));
r2=(4294967256u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4676977u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4676978u);r4=p;}
{u32 t=LD(u32,4,(24u+r4),4676979u),p=r4-4;ST(u32,4,p,4676983u,4676979u);r4=p;pc=t;goto out;}
L475d77:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L475d81;
L475d7e:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L475d81:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4676993u);r4=p;}
r0=(0u+r6+(r6<<2));
r1=(0u+r7+(r7<<2));
r5=(0u+r3+(r0<<3));
r7=(0u+r3+(r1<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4677007u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4677009u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4677017u,4677012u);r4=p;pc=t;goto out;}
L475d99:steps+=10;
r2=LD(u32,4,(28u+r5),4677017u);
ST(u32,4,(28u+r7),r2,4677020u);
r0=LD(u32,4,(32u+r5),4677023u);
ST(u32,4,(32u+r7),r0,4677026u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(36u+r5),4677029u)))<<0)&255u);
ST(u8,1,(36u+r7),((r1>>0)&255u),4677032u);
r7=r6;
r6=(2u+r6+(r6<<0));
{u32 x=r6,y=(LD(u32,4,(40u+r4),4677041u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4676968u;goto out_flags;}goto L475d68;}
L475db7:steps+=2;
r5=LD(u32,4,(40u+r4),4677047u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L475dbd:steps+=1;
if(!zf)goto L475dee;
L475dbf:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4677055u);r4=p;}
r2=(0u+r5+(r5<<2));
r0=(0u+r7+(r7<<2));
r6=(4294967256u+r3+(r2<<3));
r7=(0u+r3+(r0<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4677071u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4677073u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4677081u,4677076u);r4=p;pc=t;goto out;}
L475dd9:steps+=7;
r1=LD(u32,4,(28u+r6),4677081u);
ST(u32,4,(28u+r7),r1,4677084u);
r2=LD(u32,4,(32u+r6),4677087u);
ST(u32,4,(32u+r7),r2,4677090u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4677093u)))<<0)&255u);
ST(u8,1,(36u+r7),((r0>>0)&255u),4677096u);
r7=(4294967295u+r5);
L475dee:steps+=14;
r1=LD(u32,4,(16u+r4),4677102u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4677106u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(60u+r4),r4,4677112u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4677116u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4677118u);r4=p;}
r2=(96u+r4);
ST(u32,4,(24u+r6),15u,4677124u);
ST(u32,4,(20u+r6),0u,4677131u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4677138u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,4677141u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4677150u,4677145u);r4=p;pc=t;goto out;}
L475e1e:steps+=11;
r0=LD(u32,4,(116u+r4),4677150u);
ST(u32,4,(28u+r6),r0,4677154u);
r1=LD(u32,4,(120u+r4),4677157u);
r0=LD(u32,4,(64u+r4),4677161u);
ST(u32,4,(32u+r6),r1,4677165u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(124u+r4),4677168u)))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4677172u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4677173u);r4=p;}
r1=r7;
ST(u8,1,(36u+r6),((r2>>0)&255u),4677176u);
{u32 t=4682336u,p=r4-4;ST(u32,4,p,4677184u,4677179u);r4=p;pc=t;goto out;}
L475e40:steps+=3;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(68u+r4),4677187u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L475e57;
L475e4a:steps+=3;
r1=LD(u32,4,(48u+r4),4677194u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4677198u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4677204u,4677199u);r4=p;pc=t;goto out;}
L475e54:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L475e57:steps+=8;
r1=LD(u32,4,(24u+r4),4677207u);
ST(u32,4,(0u+X->fs),r1,4677211u);
{u32 x=LD(u32,4,r4,4677218u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4677219u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4677220u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4677221u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4677225u);r4+=4;goto out;}
L475e9a:steps+=1;
{pc=LD(u32,4,r4,4677274u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4677296u:goto L475eb0;
default:goto out_flags;}
L475eb0:steps+=2;
ST(u32,4,(4u+r4),r0,4677296u);
{pc=4682672u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4677312u:goto L475ec0;
case 4677326u:goto L475ece;
case 4677333u:goto L475ed5;
case 4677342u:goto L475ede;
case 4677352u:goto L475ee8;
case 4677359u:goto L475eef;
case 4677366u:goto L475ef6;
case 4677372u:goto L475efc;
case 4677379u:goto L475f03;
case 4677388u:goto L475f0c;
default:goto out_flags;}
L475ec0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4677312u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4677313u);r4=p;}
r5=LD(u32,4,(12u+r4),4677314u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4677318u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4677319u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4677320u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4677321u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4677322u),p=r4-4;ST(u32,4,p,4677326u,4677322u);r4=p;pc=t;goto out;}
L475ece:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L475ede;
L475ed5:steps+=3;
r7=r5;
r6=r3;
{u32 t=4677408u,p=r4-4;ST(u32,4,p,4677342u,4677337u);r4=p;pc=t;goto out;}
L475ede:steps+=4;
r6=LD(u32,4,(24u+r4),4677342u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4677346u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4677347u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4677348u),p=r4-4;ST(u32,4,p,4677352u,4677348u);r4=p;pc=t;goto out;}
L475ee8:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L475ef6;
L475eef:steps+=2;
r7=r3;
{u32 t=4677408u,p=r4-4;ST(u32,4,p,4677366u,4677361u);r4=p;pc=t;goto out;}
L475ef6:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4677366u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4677367u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),4677368u),p=r4-4;ST(u32,4,p,4677372u,4677368u);r4=p;pc=t;goto out;}
L475efc:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L475f0c;
L475f03:steps+=3;
r7=r5;
r6=r3;
{u32 t=4677408u,p=r4-4;ST(u32,4,p,4677388u,4677383u);r4=p;pc=t;goto out;}
L475f0c:steps+=5;
{u32 x=LD(u32,4,r4,4677388u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4677389u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4677390u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4677391u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4677392u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f475f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4677408u:goto L475f20;
case 4677489u:goto L475f71;
case 4677531u:goto L475f9b;
case 4677566u:goto L475fbe;
case 4677594u:goto L475fda;
case 4677604u:goto L475fe4;
case 4677607u:goto L475fe7;
case 4677630u:goto L475ffe;
default:goto out_flags;}
L475f20:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4677408u);r4=p;}
{u32 x=7810696u,p=r4-4;ST(u32,4,p,x,4677410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4677415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4677421u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4677425u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,4677432u);
r0=LD(u32,4,(8474856u),4677436u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4677443u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4677448u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4677454u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4677456u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4677458u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4677463u);
ST(u32,4,(36u+r4),0u,4677471u);
ST(u8,1,(20u+r4),0u,4677479u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4677489u,4677484u);r4=p;pc=t;goto out;}
L475f71:steps+=12;
r2=LD(u8,1,(36u+r6),4677489u);
r0=LD(u32,4,(28u+r6),4677493u);
r1=LD(u32,4,(32u+r6),4677496u);
ST(u32,4,(32u+r4),r0,4677499u);
ST(u32,4,(36u+r4),r1,4677503u);
ST(u8,1,(40u+r4),((r2>>0)&255u),4677507u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4677511u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4677513u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4677515u);r4=p;}
r1=r6;
ST(u32,4,(68u+r4),0u,4677518u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4677531u,4677526u);r4=p;pc=t;goto out;}
L475f9b:steps+=12;
r0=LD(u32,4,(28u+r7),4677531u);
ST(u32,4,(28u+r6),r0,4677534u);
r1=LD(u32,4,(32u+r7),4677537u);
ST(u32,4,(32u+r6),r1,4677540u);
r2=LD(u8,1,(36u+r7),4677543u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4677547u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4677549u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4677555u);r4=p;}
r1=r7;
ST(u8,1,(36u+r6),((r2>>0)&255u),4677558u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4677566u,4677561u);r4=p;pc=t;goto out;}
L475fbe:steps+=8;
{u32 x=LD(u32,4,(28u+r4),4677566u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r4),4677571u);
r2=LD(u32,4,(36u+r4),4677575u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r4),4677579u)))<<0)&255u);
ST(u32,4,(28u+r7),r1,4677583u);
ST(u32,4,(32u+r7),r2,4677586u);
ST(u8,1,(36u+r7),((r0>>0)&255u),4677589u);
if(cf)goto L475fe7;
L475fda:steps+=3;
r1=LD(u32,4,(8u+r4),4677594u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4677598u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4677604u,4677599u);r4=p;pc=t;goto out;}
L475fe4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L475fe7:steps+=6;
r1=LD(u32,4,(48u+r4),4677607u);
ST(u32,4,(0u+X->fs),r1,4677611u);
{u32 x=LD(u32,4,r4,4677618u);r4+=4;r1=x;}
r1=LD(u32,4,(40u+r4),4677619u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4677630u,4677625u);r4=p;pc=t;goto out;}
L475ffe:steps+=2;
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4677633u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f476010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4677648u:goto L476010;
case 4677720u:goto L476058;
case 4677735u:goto L476067;
case 4677742u:goto L47606e;
case 4677745u:goto L476071;
case 4677769u:goto L476089;
case 4677799u:goto L4760a7;
case 4677805u:goto L4760ad;
case 4677807u:goto L4760af;
case 4677833u:goto L4760c9;
case 4677854u:goto L4760de;
case 4677902u:goto L47610e;
case 4677936u:goto L476130;
case 4677946u:goto L47613a;
case 4677956u:goto L476144;
case 4677959u:goto L476147;
case 4678026u:goto L47618a;
default:goto out_flags;}
L476010:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4677648u);r4=p;}
{u32 x=7810648u,p=r4-4;ST(u32,4,p,x,4677650u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4677655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4677661u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4677665u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4677666u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4677667u);r4=p;}
r0=LD(u32,4,(8474856u),4677668u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4677675u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4677680u);
r7=r1;
r0=LD(u32,4,(84u+r4),4677688u);
ST(u32,4,(16u+r4),r0,4677692u);
r5=LD(u32,4,(40u+r4),4677696u);
r6=(2u+r7+(r7<<0));
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4677706u);
ST(u32,4,(20u+r4),r7,4677714u);
if(!(sf^of))goto L4760ad;
L476058:steps+=6;
r1=(0u+r6+(r6<<2));
r0=(0u+r3+(r1<<3));
r2=(4294967256u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4677729u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4677730u);r4=p;}
{u32 t=LD(u32,4,(24u+r4),4677731u),p=r4-4;ST(u32,4,p,4677735u,4677731u);r4=p;pc=t;goto out;}
L476067:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L476071;
L47606e:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L476071:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4677745u);r4=p;}
r0=(0u+r6+(r6<<2));
r1=(0u+r7+(r7<<2));
r5=(0u+r3+(r0<<3));
r7=(0u+r3+(r1<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4677759u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4677761u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4677769u,4677764u);r4=p;pc=t;goto out;}
L476089:steps+=10;
r2=LD(u32,4,(28u+r5),4677769u);
ST(u32,4,(28u+r7),r2,4677772u);
r0=LD(u32,4,(32u+r5),4677775u);
ST(u32,4,(32u+r7),r0,4677778u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(36u+r5),4677781u)))<<0)&255u);
ST(u8,1,(36u+r7),((r1>>0)&255u),4677784u);
r7=r6;
r6=(2u+r6+(r6<<0));
{u32 x=r6,y=(LD(u32,4,(40u+r4),4677793u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4677720u;goto out_flags;}goto L476058;}
L4760a7:steps+=2;
r5=LD(u32,4,(40u+r4),4677799u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4760ad:steps+=1;
if(!zf)goto L4760de;
L4760af:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4677807u);r4=p;}
r2=(0u+r5+(r5<<2));
r0=(0u+r7+(r7<<2));
r6=(4294967256u+r3+(r2<<3));
r7=(0u+r3+(r0<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4677823u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4677825u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4677833u,4677828u);r4=p;pc=t;goto out;}
L4760c9:steps+=7;
r1=LD(u32,4,(28u+r6),4677833u);
ST(u32,4,(28u+r7),r1,4677836u);
r2=LD(u32,4,(32u+r6),4677839u);
ST(u32,4,(32u+r7),r2,4677842u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4677845u)))<<0)&255u);
ST(u8,1,(36u+r7),((r0>>0)&255u),4677848u);
r7=(4294967295u+r5);
L4760de:steps+=14;
r1=LD(u32,4,(16u+r4),4677854u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4677858u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(60u+r4),r4,4677864u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4677868u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4677870u);r4=p;}
r2=(96u+r4);
ST(u32,4,(24u+r6),15u,4677876u);
ST(u32,4,(20u+r6),0u,4677883u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4677890u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,4677893u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4677902u,4677897u);r4=p;pc=t;goto out;}
L47610e:steps+=11;
r0=LD(u32,4,(116u+r4),4677902u);
ST(u32,4,(28u+r6),r0,4677906u);
r1=LD(u32,4,(120u+r4),4677909u);
r0=LD(u32,4,(64u+r4),4677913u);
ST(u32,4,(32u+r6),r1,4677917u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(124u+r4),4677920u)))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4677924u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4677925u);r4=p;}
r1=r7;
ST(u8,1,(36u+r6),((r2>>0)&255u),4677928u);
{u32 t=4683152u,p=r4-4;ST(u32,4,p,4677936u,4677931u);r4=p;pc=t;goto out;}
L476130:steps+=3;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(68u+r4),4677939u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L476147;
L47613a:steps+=3;
r1=LD(u32,4,(48u+r4),4677946u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4677950u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4677956u,4677951u);r4=p;pc=t;goto out;}
L476144:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L476147:steps+=8;
r1=LD(u32,4,(24u+r4),4677959u);
ST(u32,4,(0u+X->fs),r1,4677963u);
{u32 x=LD(u32,4,r4,4677970u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4677971u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4677972u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4677973u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4677977u);r4+=4;goto out;}
L47618a:steps+=1;
{pc=LD(u32,4,r4,4678026u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4761a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4678048u:goto L4761a0;
case 4678069u:goto L4761b5;
case 4678083u:goto L4761c3;
case 4678084u:goto L4761c4;
default:goto out_flags;}
L4761a0:steps+=2;
ST(u32,4,(4u+r4),r0,4678048u);
{pc=4683488u;goto out_flags;}
L4761b5:steps+=6;
r6=LD(u32,4,(0u+r2),4678069u);
ST(u32,4,(0u+r1),r6,4678071u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4678069u;goto out_flags;}goto L4761b5;}
L4761c3:steps+=1;
{u32 x=LD(u32,4,r4,4678083u);r4+=4;r6=x;}
L4761c4:steps+=1;
{pc=LD(u32,4,r4,4678084u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4761d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4678096u:goto L4761d0;
case 4678152u:goto L476208;
case 4678157u:goto L47620d;
case 4678171u:goto L47621b;
case 4678177u:goto L476221;
case 4678191u:goto L47622f;
case 4678201u:goto L476239;
case 4678208u:goto L476240;
case 4678213u:goto L476245;
case 4678220u:goto L47624c;
case 4678229u:goto L476255;
default:goto out_flags;}
L4761d0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4678096u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4678099u);r4=p;}
{u32 x=7834801u,p=r4-4;ST(u32,4,p,x,4678101u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4678106u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678112u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4678116u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4678117u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4678118u);r4=p;}
r0=LD(u32,4,(8474856u),4678119u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678126u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4678130u);
ST(u32,4,(4294967280u+r5),r4,4678136u);
r6=LD(u32,4,(12u+r5),4678139u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4678146u);
ST(u32,4,(4294967292u+r5),r3,4678149u);
L476208:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4678152u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L476255;
L47620d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4678157u);
ST(u32,4,(4294967268u+r5),r6,4678160u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4678165u);
if(zf)goto L476221;
L47621b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4678171u);r4=p;}
{u32 t=4641632u,p=r4-4;ST(u32,4,p,4678177u,4678172u);r4=p;pc=t;goto out;}
L476221:steps+=5;
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4678180u);
ST(u32,4,(12u+r5),r6,4678183u);
{u32 x=r7,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4678152u;goto out_flags;}goto L476208;}
L47622f:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4678191u);
r7=LD(u32,4,(12u+r5),4678194u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47624c;
L476239:steps+=1;
r4=(0u+r4);
L476240:steps+=1;
{u32 t=4596704u,p=r4-4;ST(u32,4,p,4678213u,4678208u);r4=p;pc=t;goto out;}
L476245:steps+=3;
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4678208u;goto out_flags;}goto L476240;}
L47624c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4678222u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4678223u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4678229u,4678224u);r4=p;pc=t;goto out;}
L476255:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4678231u);
ST(u32,4,(0u+X->fs),r1,4678234u);
{u32 x=LD(u32,4,r4,4678241u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4678242u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4678243u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4678244u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4678247u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4678248u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f476270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4678256u:goto L476270;
case 4678320u:goto L4762b0;
case 4678324u:goto L4762b4;
case 4678329u:goto L4762b9;
case 4678340u:goto L4762c4;
case 4678350u:goto L4762ce;
case 4678352u:goto L4762d0;
case 4678357u:goto L4762d5;
case 4678364u:goto L4762dc;
case 4678373u:goto L4762e5;
default:goto out_flags;}
L476270:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4678256u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4678259u);r4=p;}
{u32 x=7834752u,p=r4-4;ST(u32,4,p,x,4678261u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4678266u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678272u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4678276u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4678277u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4678278u);r4=p;}
r0=LD(u32,4,(8474856u),4678279u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678286u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4678290u);
ST(u32,4,(4294967280u+r5),r4,4678296u);
r6=LD(u32,4,(8u+r5),4678299u);
r3=r1;
r7=r2;
ST(u32,4,(4294967276u+r5),r6,4678306u);
ST(u32,4,(4294967292u+r5),0u,4678309u);
r4=(0u+r4);
L4762b0:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4762e5;
L4762b4:steps+=1;
{u32 t=4667840u,p=r4-4;ST(u32,4,p,4678329u,4678324u);r4=p;pc=t;goto out;}
L4762b9:steps+=4;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4678332u);
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4678320u;goto out_flags;}goto L4762b0;}
L4762c4:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4678340u);
r7=LD(u32,4,(8u+r5),4678343u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4762dc;
L4762ce:steps+=1;
r7=r7;
L4762d0:steps+=1;
{u32 t=4660496u,p=r4-4;ST(u32,4,p,4678357u,4678352u);r4=p;pc=t;goto out;}
L4762d5:steps+=3;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4678352u;goto out_flags;}goto L4762d0;}
L4762dc:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4678364u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4678366u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4678373u,4678368u);r4=p;pc=t;goto out;}
L4762e5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4678375u);
ST(u32,4,(0u+X->fs),r1,4678378u);
{u32 x=LD(u32,4,r4,4678385u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4678386u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4678387u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4678388u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4678391u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4678392u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f476300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4678400u:goto L476300;
case 4678456u:goto L476338;
case 4678461u:goto L47633d;
case 4678475u:goto L47634b;
case 4678481u:goto L476351;
case 4678495u:goto L47635f;
case 4678505u:goto L476369;
case 4678512u:goto L476370;
case 4678517u:goto L476375;
case 4678524u:goto L47637c;
case 4678533u:goto L476385;
default:goto out_flags;}
L476300:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4678400u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4678403u);r4=p;}
{u32 x=7834721u,p=r4-4;ST(u32,4,p,x,4678405u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4678410u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678416u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4678420u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4678421u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4678422u);r4=p;}
r0=LD(u32,4,(8474856u),4678423u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678430u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4678434u);
ST(u32,4,(4294967280u+r5),r4,4678440u);
r6=LD(u32,4,(12u+r5),4678443u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4678450u);
ST(u32,4,(4294967292u+r5),r3,4678453u);
L476338:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4678456u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L476385;
L47633d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4678461u);
ST(u32,4,(4294967268u+r5),r6,4678464u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4678469u);
if(zf)goto L476351;
L47634b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4678475u);r4=p;}
{u32 t=4641808u,p=r4-4;ST(u32,4,p,4678481u,4678476u);r4=p;pc=t;goto out;}
L476351:steps+=5;
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4678484u);
ST(u32,4,(12u+r5),r6,4678487u);
{u32 x=r7,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4678456u;goto out_flags;}goto L476338;}
L47635f:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4678495u);
r7=LD(u32,4,(12u+r5),4678498u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47637c;
L476369:steps+=1;
r4=(0u+r4);
L476370:steps+=1;
{u32 t=4605088u,p=r4-4;ST(u32,4,p,4678517u,4678512u);r4=p;pc=t;goto out;}
L476375:steps+=3;
{u32 x=r6,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4678512u;goto out_flags;}goto L476370;}
L47637c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4678526u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4678527u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4678533u,4678528u);r4=p;pc=t;goto out;}
L476385:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4678535u);
ST(u32,4,(0u+X->fs),r1,4678538u);
{u32 x=LD(u32,4,r4,4678545u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4678546u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4678547u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4678548u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4678551u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4678552u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4763a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4678560u:goto L4763a0;
case 4678616u:goto L4763d8;
case 4678621u:goto L4763dd;
case 4678635u:goto L4763eb;
case 4678641u:goto L4763f1;
case 4678655u:goto L4763ff;
case 4678665u:goto L476409;
case 4678672u:goto L476410;
case 4678677u:goto L476415;
case 4678684u:goto L47641c;
case 4678693u:goto L476425;
default:goto out_flags;}
L4763a0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4678560u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4678563u);r4=p;}
{u32 x=7834673u,p=r4-4;ST(u32,4,p,x,4678565u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4678570u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678576u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4678580u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4678581u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4678582u);r4=p;}
r0=LD(u32,4,(8474856u),4678583u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678590u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4678594u);
ST(u32,4,(4294967280u+r5),r4,4678600u);
r6=LD(u32,4,(12u+r5),4678603u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4678610u);
ST(u32,4,(4294967292u+r5),r3,4678613u);
L4763d8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4678616u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L476425;
L4763dd:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4678621u);
ST(u32,4,(4294967268u+r5),r6,4678624u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4678629u);
if(zf)goto L4763f1;
L4763eb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4678635u);r4=p;}
{u32 t=4641984u,p=r4-4;ST(u32,4,p,4678641u,4678636u);r4=p;pc=t;goto out;}
L4763f1:steps+=5;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4678644u);
ST(u32,4,(12u+r5),r6,4678647u);
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4678616u;goto out_flags;}goto L4763d8;}
L4763ff:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4678655u);
r7=LD(u32,4,(12u+r5),4678658u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47641c;
L476409:steps+=1;
r4=(0u+r4);
L476410:steps+=1;
{u32 t=4608608u,p=r4-4;ST(u32,4,p,4678677u,4678672u);r4=p;pc=t;goto out;}
L476415:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4678672u;goto out_flags;}goto L476410;}
L47641c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4678686u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4678687u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4678693u,4678688u);r4=p;pc=t;goto out;}
L476425:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4678695u);
ST(u32,4,(0u+X->fs),r1,4678698u);
{u32 x=LD(u32,4,r4,4678705u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4678706u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4678707u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4678708u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4678711u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4678712u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f476440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4678720u:goto L476440;
case 4678776u:goto L476478;
case 4678781u:goto L47647d;
case 4678795u:goto L47648b;
case 4678801u:goto L476491;
case 4678815u:goto L47649f;
case 4678825u:goto L4764a9;
case 4678832u:goto L4764b0;
case 4678837u:goto L4764b5;
case 4678844u:goto L4764bc;
case 4678853u:goto L4764c5;
default:goto out_flags;}
L476440:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4678720u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4678723u);r4=p;}
{u32 x=7834625u,p=r4-4;ST(u32,4,p,x,4678725u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4678730u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678736u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4678740u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4678741u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4678742u);r4=p;}
r0=LD(u32,4,(8474856u),4678743u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678750u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4678754u);
ST(u32,4,(4294967280u+r5),r4,4678760u);
r6=LD(u32,4,(12u+r5),4678763u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4678770u);
ST(u32,4,(4294967292u+r5),r3,4678773u);
L476478:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4678776u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4764c5;
L47647d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4678781u);
ST(u32,4,(4294967268u+r5),r6,4678784u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4678789u);
if(zf)goto L476491;
L47648b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4678795u);r4=p;}
{u32 t=4642144u,p=r4-4;ST(u32,4,p,4678801u,4678796u);r4=p;pc=t;goto out;}
L476491:steps+=5;
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4678804u);
ST(u32,4,(12u+r5),r6,4678807u);
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4678776u;goto out_flags;}goto L476478;}
L47649f:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4678815u);
r7=LD(u32,4,(12u+r5),4678818u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4764bc;
L4764a9:steps+=1;
r4=(0u+r4);
L4764b0:steps+=1;
{u32 t=4612752u,p=r4-4;ST(u32,4,p,4678837u,4678832u);r4=p;pc=t;goto out;}
L4764b5:steps+=3;
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4678832u;goto out_flags;}goto L4764b0;}
L4764bc:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4678846u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4678847u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4678853u,4678848u);r4=p;pc=t;goto out;}
L4764c5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4678855u);
ST(u32,4,(0u+X->fs),r1,4678858u);
{u32 x=LD(u32,4,r4,4678865u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4678866u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4678867u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4678868u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4678871u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4678872u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f476500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4678912u:goto L476500;
case 4678968u:goto L476538;
case 4678973u:goto L47653d;
case 4678987u:goto L47654b;
case 4678993u:goto L476551;
case 4679007u:goto L47655f;
case 4679017u:goto L476569;
case 4679024u:goto L476570;
case 4679029u:goto L476575;
case 4679036u:goto L47657c;
case 4679045u:goto L476585;
default:goto out_flags;}
L476500:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4678912u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4678915u);r4=p;}
{u32 x=7834577u,p=r4-4;ST(u32,4,p,x,4678917u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4678922u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678928u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4678932u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4678933u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4678934u);r4=p;}
r0=LD(u32,4,(8474856u),4678935u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4678942u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4678946u);
ST(u32,4,(4294967280u+r5),r4,4678952u);
r6=LD(u32,4,(12u+r5),4678955u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4678962u);
ST(u32,4,(4294967292u+r5),r3,4678965u);
L476538:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4678968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L476585;
L47653d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4678973u);
ST(u32,4,(4294967268u+r5),r6,4678976u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4678981u);
if(zf)goto L476551;
L47654b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4678987u);r4=p;}
{u32 t=4642288u,p=r4-4;ST(u32,4,p,4678993u,4678988u);r4=p;pc=t;goto out;}
L476551:steps+=5;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4678996u);
ST(u32,4,(12u+r5),r6,4678999u);
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4678968u;goto out_flags;}goto L476538;}
L47655f:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4679007u);
r7=LD(u32,4,(12u+r5),4679010u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47657c;
L476569:steps+=1;
r4=(0u+r4);
L476570:steps+=1;
{u32 t=4612880u,p=r4-4;ST(u32,4,p,4679029u,4679024u);r4=p;pc=t;goto out;}
L476575:steps+=3;
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4679024u;goto out_flags;}goto L476570;}
L47657c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4679038u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4679039u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4679045u,4679040u);r4=p;pc=t;goto out;}
L476585:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4679047u);
ST(u32,4,(0u+X->fs),r1,4679050u);
{u32 x=LD(u32,4,r4,4679057u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4679058u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4679059u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4679060u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4679063u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4679064u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4765a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4679072u:goto L4765a0;
case 4679128u:goto L4765d8;
case 4679133u:goto L4765dd;
case 4679147u:goto L4765eb;
case 4679153u:goto L4765f1;
case 4679167u:goto L4765ff;
case 4679177u:goto L476609;
case 4679184u:goto L476610;
case 4679189u:goto L476615;
case 4679196u:goto L47661c;
case 4679205u:goto L476625;
default:goto out_flags;}
L4765a0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4679072u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4679075u);r4=p;}
{u32 x=7834529u,p=r4-4;ST(u32,4,p,x,4679077u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4679082u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679088u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4679092u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4679093u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4679094u);r4=p;}
r0=LD(u32,4,(8474856u),4679095u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679102u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4679106u);
ST(u32,4,(4294967280u+r5),r4,4679112u);
r6=LD(u32,4,(12u+r5),4679115u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4679122u);
ST(u32,4,(4294967292u+r5),r3,4679125u);
L4765d8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4679128u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L476625;
L4765dd:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4679133u);
ST(u32,4,(4294967268u+r5),r6,4679136u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4679141u);
if(zf)goto L4765f1;
L4765eb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4679147u);r4=p;}
{u32 t=4642448u,p=r4-4;ST(u32,4,p,4679153u,4679148u);r4=p;pc=t;goto out;}
L4765f1:steps+=5;
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4679156u);
ST(u32,4,(12u+r5),r6,4679159u);
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4679128u;goto out_flags;}goto L4765d8;}
L4765ff:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4679167u);
r7=LD(u32,4,(12u+r5),4679170u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47661c;
L476609:steps+=1;
r4=(0u+r4);
L476610:steps+=1;
{u32 t=4596560u,p=r4-4;ST(u32,4,p,4679189u,4679184u);r4=p;pc=t;goto out;}
L476615:steps+=3;
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4679184u;goto out_flags;}goto L476610;}
L47661c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4679198u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4679199u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4679205u,4679200u);r4=p;pc=t;goto out;}
L476625:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4679207u);
ST(u32,4,(0u+X->fs),r1,4679210u);
{u32 x=LD(u32,4,r4,4679217u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4679218u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4679219u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4679220u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4679223u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4679224u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f476640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4679232u:goto L476640;
case 4679296u:goto L476680;
case 4679300u:goto L476684;
case 4679305u:goto L476689;
case 4679316u:goto L476694;
case 4679326u:goto L47669e;
case 4679328u:goto L4766a0;
case 4679333u:goto L4766a5;
case 4679340u:goto L4766ac;
case 4679349u:goto L4766b5;
default:goto out_flags;}
L476640:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4679232u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4679235u);r4=p;}
{u32 x=7834480u,p=r4-4;ST(u32,4,p,x,4679237u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4679242u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679248u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4679252u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4679253u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4679254u);r4=p;}
r0=LD(u32,4,(8474856u),4679255u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679262u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4679266u);
ST(u32,4,(4294967280u+r5),r4,4679272u);
r6=LD(u32,4,(8u+r5),4679275u);
r3=r1;
r7=r2;
ST(u32,4,(4294967276u+r5),r6,4679282u);
ST(u32,4,(4294967292u+r5),0u,4679285u);
r4=(0u+r4);
L476680:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4766b5;
L476684:steps+=1;
{u32 t=4668720u,p=r4-4;ST(u32,4,p,4679305u,4679300u);r4=p;pc=t;goto out;}
L476689:steps+=4;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4679308u);
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4679296u;goto out_flags;}goto L476680;}
L476694:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4679316u);
r7=LD(u32,4,(8u+r5),4679319u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4766ac;
L47669e:steps+=1;
r7=r7;
L4766a0:steps+=1;
{u32 t=4661152u,p=r4-4;ST(u32,4,p,4679333u,4679328u);r4=p;pc=t;goto out;}
L4766a5:steps+=3;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4679328u;goto out_flags;}goto L4766a0;}
L4766ac:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4679340u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4679342u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4679349u,4679344u);r4=p;pc=t;goto out;}
L4766b5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4679351u);
ST(u32,4,(0u+X->fs),r1,4679354u);
{u32 x=LD(u32,4,r4,4679361u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4679362u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4679363u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4679364u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4679367u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4679368u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4766d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4679376u:goto L4766d0;
case 4679440u:goto L476710;
case 4679444u:goto L476714;
case 4679449u:goto L476719;
case 4679460u:goto L476724;
case 4679470u:goto L47672e;
case 4679472u:goto L476730;
case 4679477u:goto L476735;
case 4679484u:goto L47673c;
case 4679493u:goto L476745;
default:goto out_flags;}
L4766d0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4679376u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4679379u);r4=p;}
{u32 x=7834448u,p=r4-4;ST(u32,4,p,x,4679381u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4679386u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679392u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4679396u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4679397u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4679398u);r4=p;}
r0=LD(u32,4,(8474856u),4679399u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679406u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4679410u);
ST(u32,4,(4294967280u+r5),r4,4679416u);
r6=LD(u32,4,(8u+r5),4679419u);
r3=r1;
r7=r2;
ST(u32,4,(4294967276u+r5),r6,4679426u);
ST(u32,4,(4294967292u+r5),0u,4679429u);
r4=(0u+r4);
L476710:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L476745;
L476714:steps+=1;
{u32 t=4668880u,p=r4-4;ST(u32,4,p,4679449u,4679444u);r4=p;pc=t;goto out;}
L476719:steps+=4;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4679452u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4679440u;goto out_flags;}goto L476710;}
L476724:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4679460u);
r7=LD(u32,4,(8u+r5),4679463u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47673c;
L47672e:steps+=1;
r7=r7;
L476730:steps+=1;
{u32 t=4661216u,p=r4-4;ST(u32,4,p,4679477u,4679472u);r4=p;pc=t;goto out;}
L476735:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4679472u;goto out_flags;}goto L476730;}
L47673c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4679484u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4679486u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4679493u,4679488u);r4=p;pc=t;goto out;}
L476745:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4679495u);
ST(u32,4,(0u+X->fs),r1,4679498u);
{u32 x=LD(u32,4,r4,4679505u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4679506u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4679507u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4679508u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4679511u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4679512u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f476760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4679520u:goto L476760;
case 4679584u:goto L4767a0;
case 4679588u:goto L4767a4;
case 4679593u:goto L4767a9;
case 4679604u:goto L4767b4;
case 4679614u:goto L4767be;
case 4679616u:goto L4767c0;
case 4679621u:goto L4767c5;
case 4679628u:goto L4767cc;
case 4679637u:goto L4767d5;
default:goto out_flags;}
L476760:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4679520u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4679523u);r4=p;}
{u32 x=7834416u,p=r4-4;ST(u32,4,p,x,4679525u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4679530u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679536u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4679540u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4679541u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4679542u);r4=p;}
r0=LD(u32,4,(8474856u),4679543u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679550u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4679554u);
ST(u32,4,(4294967280u+r5),r4,4679560u);
r6=LD(u32,4,(8u+r5),4679563u);
r3=r1;
r7=r2;
ST(u32,4,(4294967276u+r5),r6,4679570u);
ST(u32,4,(4294967292u+r5),0u,4679573u);
r4=(0u+r4);
L4767a0:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4767d5;
L4767a4:steps+=1;
{u32 t=4669040u,p=r4-4;ST(u32,4,p,4679593u,4679588u);r4=p;pc=t;goto out;}
L4767a9:steps+=4;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4679596u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4679584u;goto out_flags;}goto L4767a0;}
L4767b4:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4679604u);
r7=LD(u32,4,(8u+r5),4679607u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4767cc;
L4767be:steps+=1;
r7=r7;
L4767c0:steps+=1;
{u32 t=4661280u,p=r4-4;ST(u32,4,p,4679621u,4679616u);r4=p;pc=t;goto out;}
L4767c5:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4679616u;goto out_flags;}goto L4767c0;}
L4767cc:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4679628u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4679630u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4679637u,4679632u);r4=p;pc=t;goto out;}
L4767d5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4679639u);
ST(u32,4,(0u+X->fs),r1,4679642u);
{u32 x=LD(u32,4,r4,4679649u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4679650u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4679651u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4679652u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4679655u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4679656u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4767f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4679664u:goto L4767f0;
case 4679728u:goto L476830;
case 4679732u:goto L476834;
case 4679737u:goto L476839;
case 4679748u:goto L476844;
case 4679758u:goto L47684e;
case 4679760u:goto L476850;
case 4679765u:goto L476855;
case 4679772u:goto L47685c;
case 4679781u:goto L476865;
default:goto out_flags;}
L4767f0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4679664u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4679667u);r4=p;}
{u32 x=7834384u,p=r4-4;ST(u32,4,p,x,4679669u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4679674u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679680u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4679684u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4679685u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4679686u);r4=p;}
r0=LD(u32,4,(8474856u),4679687u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679694u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4679698u);
ST(u32,4,(4294967280u+r5),r4,4679704u);
r6=LD(u32,4,(8u+r5),4679707u);
r3=r1;
r7=r2;
ST(u32,4,(4294967276u+r5),r6,4679714u);
ST(u32,4,(4294967292u+r5),0u,4679717u);
r4=(0u+r4);
L476830:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L476865;
L476834:steps+=1;
{u32 t=4669200u,p=r4-4;ST(u32,4,p,4679737u,4679732u);r4=p;pc=t;goto out;}
L476839:steps+=4;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4679740u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4679728u;goto out_flags;}goto L476830;}
L476844:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4679748u);
r7=LD(u32,4,(8u+r5),4679751u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47685c;
L47684e:steps+=1;
r7=r7;
L476850:steps+=1;
{u32 t=4661344u,p=r4-4;ST(u32,4,p,4679765u,4679760u);r4=p;pc=t;goto out;}
L476855:steps+=3;
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4679760u;goto out_flags;}goto L476850;}
L47685c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4679772u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4679774u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4679781u,4679776u);r4=p;pc=t;goto out;}
L476865:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4679783u);
ST(u32,4,(0u+X->fs),r1,4679786u);
{u32 x=LD(u32,4,r4,4679793u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4679794u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4679795u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4679796u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4679799u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4679800u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f476880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4679808u:goto L476880;
case 4679818u:goto L47688a;
case 4679824u:goto L476890;
case 4679836u:goto L47689c;
case 4679852u:goto L4768ac;
case 4679868u:goto L4768bc;
case 4679884u:goto L4768cc;
case 4679886u:goto L4768ce;
default:goto out_flags;}
L476880:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4679808u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4679813u);r4=p;}
r7=r0;
if(zf)goto L4768ce;
L47688a:steps+=1;
r3=(0u+r3);
L476890:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4679824u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4679826u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4679828u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4679836u,4679831u);r4=p;pc=t;goto out;}
L47689c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4679836u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4679838u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679843u);r4=p;}
r1=(28u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4679852u,4679847u);r4=p;pc=t;goto out;}
L4768ac:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4679852u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4679854u);r4=p;}
r1=(56u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4679859u);r4=p;}
r1=(56u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4679868u,4679863u);r4=p;pc=t;goto out;}
L4768bc:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(84u+r6),4679868u)))<<0)&255u);
ST(u8,1,(84u+r7),((r2>>0)&255u),4679871u);
{u32 x=r6,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4679824u;goto out_flags;}goto L476890;}
L4768cc:steps+=1;
r0=r7;
L4768ce:steps+=3;
{u32 x=LD(u32,4,r4,4679886u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4679887u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4679888u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4768e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4679904u:goto L4768e0;
default:goto out_flags;}
L4768e0:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4679906u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4768f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4679920u:goto L4768f0;
default:goto out_flags;}
L4768f0:steps+=7;
r2=LD(u32,4,(0u+r1),4679920u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4679922u);r4=p;}
r6=LD(u32,4,(0u+r0),4679923u);
ST(u32,4,(0u+r1),r6,4679925u);
ST(u32,4,(0u+r0),r2,4679927u);
{u32 x=LD(u32,4,r4,4679929u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4679930u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f476900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4679936u:goto L476900;
case 4680006u:goto L476946;
case 4680024u:goto L476958;
case 4680031u:goto L47695f;
case 4680048u:goto L476970;
case 4680064u:goto L476980;
case 4680094u:goto L47699e;
case 4680115u:goto L4769b3;
case 4680132u:goto L4769c4;
case 4680157u:goto L4769dd;
case 4680167u:goto L4769e7;
case 4680170u:goto L4769ea;
case 4680197u:goto L476a05;
case 4680207u:goto L476a0f;
case 4680210u:goto L476a12;
default:goto out_flags;}
L476900:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4679936u);r4=p;}
{u32 x=7810600u,p=r4-4;ST(u32,4,p,x,4679938u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4679943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679949u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4679950u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4679951u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4679952u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4679953u);r4=p;}
r0=LD(u32,4,(8474856u),4679954u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4679961u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4679966u);
r6=r1;
r0=LD(u32,4,(104u+r4),4679974u);
ST(u32,4,(16u+r4),r0,4679978u);
r0=(4294967295u+r6);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=LD(u32,4,(36u+r4),4679992u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,4679996u);
if(!(sf^of))goto L47699e;
L476946:steps+=7;
r1=r7;
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(40u+r4);
r5=(0u+r1+(r3<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4680018u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4680019u);r4=p;}
{u32 t=LD(u32,4,(24u+r4),4680020u),p=r4-4;ST(u32,4,p,4680024u,4680020u);r4=p;pc=t;goto out;}
L476958:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47699e;
L47695f:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4680031u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4680036u);r4=p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4680040u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4680048u,4680043u);r4=p;pc=t;goto out;}
L476970:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4680048u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4680050u);r4=p;}
r0=(28u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4680055u);r4=p;}
r1=(28u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4680064u,4680059u);r4=p;pc=t;goto out;}
L476980:steps+=12;
r1=LD(u32,4,(56u+r5),4680064u);
ST(u32,4,(56u+r6),r1,4680067u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(60u+r5),4680070u)))<<0)&255u);
r0=(4294967295u+r7);
ST(u8,1,(60u+r6),((r2>>0)&255u),4680076u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(36u+r4),4680086u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((sf^of)){if(steps>=X->end){pc=4680006u;goto out_flags;}goto L476946;}
L47699e:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4680094u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4680099u);r4=p;}
r0=(48u+r4);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4680107u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4680115u,4680110u);r4=p;pc=t;goto out;}
L4769b3:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4680115u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4680117u);r4=p;}
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4680123u);r4=p;}
r1=(28u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4680132u,4680127u);r4=p;pc=t;goto out;}
L4769c4:steps+=7;
r2=LD(u32,4,(96u+r4),4680132u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(100u+r4),4680136u)))<<0)&255u);
ST(u32,4,(56u+r6),r2,4680140u);
ST(u8,1,(60u+r6),((r0>>0)&255u),4680143u);
r6=16u;
{u32 x=LD(u32,4,(92u+r4),4680151u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4769ea;
L4769dd:steps+=3;
r1=LD(u32,4,(72u+r4),4680157u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4680161u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4680167u,4680162u);r4=p;pc=t;goto out;}
L4769e7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4769ea:steps+=5;
{u32 x=LD(u32,4,(64u+r4),4680170u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),15u,4680174u);
ST(u32,4,(88u+r4),0u,4680182u);
ST(u8,1,(72u+r4),0u,4680190u);
if(cf)goto L476a12;
L476a05:steps+=3;
r2=LD(u32,4,(44u+r4),4680197u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4680201u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4680207u,4680202u);r4=p;pc=t;goto out;}
L476a0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L476a12:steps+=8;
r1=LD(u32,4,(20u+r4),4680210u);
ST(u32,4,(0u+X->fs),r1,4680214u);
{u32 x=LD(u32,4,r4,4680221u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4680222u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4680223u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4680224u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4680228u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f476a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4680240u:goto L476a30;
case 4680262u:goto L476a46;
case 4680274u:goto L476a52;
default:goto out_flags;}
L476a30:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4680240u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4680241u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=r4;
ST(u32,4,(68u+r4),r4,4680249u);
{u32 x=r7,y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4680256u);r4=p;}
{u32 t=4642448u,p=r4-4;ST(u32,4,p,4680262u,4680257u);r4=p;pc=t;goto out;}
L476a46:steps+=4;
r1=LD(u32,4,(76u+r4),4680262u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4680266u);r4=p;}
r2=r7;
{u32 t=4683968u,p=r4-4;ST(u32,4,p,4680274u,4680269u);r4=p;pc=t;goto out;}
L476a52:steps+=4;
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4680277u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4680278u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4680279u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f476a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4680288u:goto L476a60;
case 4680374u:goto L476ab6;
case 4680391u:goto L476ac7;
case 4680399u:goto L476acf;
case 4680407u:goto L476ad7;
case 4680432u:goto L476af0;
case 4680436u:goto L476af4;
case 4680448u:goto L476b00;
case 4680469u:goto L476b15;
case 4680471u:goto L476b17;
case 4680475u:goto L476b1b;
case 4680480u:goto L476b20;
case 4680492u:goto L476b2c;
case 4680508u:goto L476b3c;
case 4680535u:goto L476b57;
case 4680541u:goto L476b5d;
case 4680552u:goto L476b68;
case 4680556u:goto L476b6c;
case 4680572u:goto L476b7c;
case 4680589u:goto L476b8d;
case 4680622u:goto L476bae;
case 4680632u:goto L476bb8;
case 4680635u:goto L476bbb;
case 4680662u:goto L476bd6;
case 4680672u:goto L476be0;
case 4680675u:goto L476be3;
case 4680697u:goto L476bf9;
case 4680724u:goto L476c14;
default:goto out_flags;}
L476a60:steps+=30;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4680288u);r4=p;}
{u32 x=7810552u,p=r4-4;ST(u32,4,p,x,4680290u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4680295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4680301u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4680305u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,4680312u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4680316u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4680317u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4680318u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4680319u);r4=p;}
r0=LD(u32,4,(8474856u),4680320u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4680327u);r4=p;}
r0=(108u+r4);
ST(u32,4,(0u+X->fs),r0,4680332u);
r0=LD(u32,4,(124u+r4),4680338u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r1,4680344u);
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
ST(u32,4,(24u+r4),r2,4680362u);
ST(u32,4,(20u+r4),r0,4680366u);
r5=r3;
if(zf)goto L476ac7;
L476ab6:steps+=7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4680375u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4680375u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r5,4680377u);
r0=LD(u32,4,(20u+r4),4680381u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r2;
if(!zf){if(steps>=X->end){pc=4680374u;goto out_flags;}goto L476ab6;}
L476ac7:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L476bf9;
L476acf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L476bf9;
L476ad7:steps+=7;
r6=r3;
r7=r0;
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(24u+r4),4680417u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(32u+r4),r6,4680421u);
goto L476af4;
L476af0:steps+=1;
r6=LD(u32,4,(32u+r4),4680432u);
L476af4:steps+=4;
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4680440u);r4=p;}
r5=r7;
{u32 t=4642448u,p=r4-4;ST(u32,4,p,4680448u,4680443u);r4=p;pc=t;goto out;}
L476b00:steps+=5;
r0=(0u+r7+(r6<<0));
{u32 x=r0,y=(LD(u32,4,(28u+r4),4680451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(24u+r4),4680455u);
ST(u32,4,(116u+r4),0u,4680459u);
if(zf)goto L476b17;
L476b15:steps+=1;
r6=r0;
L476b17:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L476b6c;
L476b1b:steps+=1;
goto L476b20;
L476b20:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4680480u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4680482u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4680484u);r4=p;}
r1=r5;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4680492u,4680487u);r4=p;pc=t;goto out;}
L476b2c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4680492u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4680494u);r4=p;}
r1=(28u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4680499u);r4=p;}
r1=(28u+r5);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4680508u,4680503u);r4=p;pc=t;goto out;}
L476b3c:steps+=10;
r2=LD(u32,4,(56u+r6),4680508u);
ST(u32,4,(56u+r5),r2,4680511u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(60u+r6),4680514u)))<<0)&255u);
ST(u8,1,(60u+r5),((r0>>0)&255u),4680517u);
r0=LD(u32,4,(28u+r4),4680520u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r6;
if(!(sf^of))goto L476b5d;
L476b57:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),4680535u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L476b68;
L476b5d:steps+=4;
r6=r3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(24u+r4),4680548u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L476b68:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4680480u;goto out_flags;}goto L476b20;}
L476b6c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4680556u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4680558u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4680564u);r4=p;}
r1=r5;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4680572u,4680567u);r4=p;pc=t;goto out;}
L476b7c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4680572u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4680574u);r4=p;}
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4680580u);r4=p;}
r1=(28u+r5);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4680589u,4680584u);r4=p;pc=t;goto out;}
L476b8d:steps+=8;
r0=LD(u32,4,(92u+r4),4680589u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(96u+r4),4680593u)))<<0)&255u);
r6=16u;
ST(u32,4,(116u+r4),4294967295u,4680602u);
{u32 x=LD(u32,4,(88u+r4),4680610u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r5),r0,4680614u);
ST(u8,1,(60u+r5),((r1>>0)&255u),4680617u);
if(cf)goto L476bbb;
L476bae:steps+=3;
r2=LD(u32,4,(68u+r4),4680622u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4680626u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4680632u,4680627u);r4=p;pc=t;goto out;}
L476bb8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L476bbb:steps+=5;
{u32 x=LD(u32,4,(60u+r4),4680635u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),15u,4680639u);
ST(u32,4,(84u+r4),0u,4680647u);
ST(u8,1,(68u+r4),0u,4680655u);
if(cf)goto L476be3;
L476bd6:steps+=3;
r0=LD(u32,4,(40u+r4),4680662u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4680666u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4680672u,4680667u);r4=p;pc=t;goto out;}
L476be0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L476be3:steps+=6;
r0=LD(u32,4,(20u+r4),4680675u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4680687u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=4680432u;goto out_flags;}goto L476af0;}
L476bf9:steps+=10;
r1=LD(u32,4,(108u+r4),4680697u);
ST(u32,4,(0u+X->fs),r1,4680701u);
{u32 x=LD(u32,4,r4,4680708u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4680709u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4680710u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4680711u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4680712u);r4+=4;r3=x;}
r1=LD(u32,4,(80u+r4),4680713u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4680724u,4680719u);r4=p;pc=t;goto out;}
L476c14:steps+=2;
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4680727u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f476c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4680736u:goto L476c20;
case 4680811u:goto L476c6b;
case 4680828u:goto L476c7c;
case 4680835u:goto L476c83;
case 4680854u:goto L476c96;
case 4680884u:goto L476cb4;
case 4680907u:goto L476ccb;
case 4680928u:goto L476ce0;
case 4680938u:goto L476cea;
case 4680941u:goto L476ced;
default:goto out_flags;}
L476c20:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4680736u);r4=p;}
{u32 x=7810504u,p=r4-4;ST(u32,4,p,x,4680738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4680743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4680749u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4680750u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4680751u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4680752u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4680753u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4680754u);r4=p;}
r0=LD(u32,4,(8474856u),4680755u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4680762u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4680767u);
r7=r1;
r0=LD(u32,4,(84u+r4),4680775u);
r5=LD(u32,4,(40u+r4),4680779u);
ST(u32,4,(20u+r4),r0,4680783u);
r0=(4294967295u+r7);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(44u+r4),4680797u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4680801u);
if(!(sf^of))goto L476cb4;
L476c6b:steps+=6;
r1=(0u+r6+(r6<<3));
r2=(48u+r4);
r3=(0u+r5+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4680822u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4680823u);r4=p;}
{u32 t=LD(u32,4,(28u+r4),4680824u),p=r4-4;ST(u32,4,p,4680828u,4680824u);r4=p;pc=t;goto out;}
L476c7c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L476cb4;
L476c83:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4680835u);r4=p;}
r0=(0u+r7+(r7<<3));
r7=(0u+r5+(r0<<2));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4680844u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4680846u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4680854u,4680849u);r4=p;pc=t;goto out;}
L476c96:steps+=12;
r1=LD(u32,4,(28u+r3),4680854u);
ST(u32,4,(28u+r7),r1,4680857u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(32u+r3),4680860u)))<<0)&255u);
r0=(4294967295u+r6);
ST(u8,1,(32u+r7),((r2>>0)&255u),4680866u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(44u+r4),4680876u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((sf^of)){if(steps>=X->end){pc=4680811u;goto out_flags;}goto L476c6b;}
L476cb4:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4680884u);r4=p;}
r0=(0u+r7+(r7<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4680889u);r4=p;}
r1=(56u+r4);
r5=(0u+r5+(r0<<2));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4680899u);r4=p;}
r1=r5;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4680907u,4680902u);r4=p;pc=t;goto out;}
L476ccb:steps+=6;
{u32 x=LD(u32,4,(72u+r4),4680907u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(76u+r4),4680912u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(80u+r4),4680916u)))<<0)&255u);
ST(u32,4,(28u+r5),r2,4680920u);
ST(u8,1,(32u+r5),((r0>>0)&255u),4680923u);
if(cf)goto L476ced;
L476ce0:steps+=3;
r1=LD(u32,4,(52u+r4),4680928u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4680932u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4680938u,4680933u);r4=p;pc=t;goto out;}
L476cea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L476ced:steps+=9;
r1=LD(u32,4,(24u+r4),4680941u);
ST(u32,4,(0u+X->fs),r1,4680945u);
{u32 x=LD(u32,4,r4,4680952u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4680953u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4680954u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4680955u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4680956u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4680960u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f476d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4680976u:goto L476d10;
case 4681019u:goto L476d3b;
case 4681043u:goto L476d53;
default:goto out_flags;}
L476d10:steps+=17;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4680976u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4680977u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4680978u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(44u+r4),r4,4680984u);
r7=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4680992u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4680994u);r4=p;}
{u32 x=r7,y=(4294967260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r6),15u,4680998u);
ST(u32,4,(20u+r6),r0,4681005u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4681008u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),4681011u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4681019u,4681014u);r4=p;pc=t;goto out;}
L476d3b:steps+=8;
r0=LD(u32,4,(28u+r7),4681019u);
ST(u32,4,(28u+r6),r0,4681022u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r7),4681025u)))<<0)&255u);
ST(u8,1,(32u+r6),((r1>>0)&255u),4681028u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4681031u);r4=p;}
r1=r7;
r7=LD(u32,4,(56u+r4),4681034u);
{u32 t=4684192u,p=r4-4;ST(u32,4,p,4681043u,4681038u);r4=p;pc=t;goto out;}
L476d53:steps+=5;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4681046u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4681047u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4681048u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4681049u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f476d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4681056u:goto L476d60;
case 4681169u:goto L476dd1;
case 4681186u:goto L476de2;
case 4681194u:goto L476dea;
case 4681202u:goto L476df2;
case 4681237u:goto L476e15;
case 4681241u:goto L476e19;
case 4681276u:goto L476e3c;
case 4681314u:goto L476e62;
case 4681318u:goto L476e66;
case 4681324u:goto L476e6c;
case 4681336u:goto L476e78;
case 4681375u:goto L476e9f;
case 4681381u:goto L476ea5;
case 4681395u:goto L476eb3;
case 4681401u:goto L476eb9;
case 4681417u:goto L476ec9;
case 4681446u:goto L476ee6;
case 4681456u:goto L476ef0;
case 4681459u:goto L476ef3;
case 4681483u:goto L476f0b;
case 4681509u:goto L476f25;
default:goto out_flags;}
L476d60:steps+=40;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4681056u);r4=p;}
{u32 x=7810456u,p=r4-4;ST(u32,4,p,x,4681058u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4681063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4681069u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4681073u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,4681080u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4681084u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4681085u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4681086u);r4=p;}
r0=LD(u32,4,(8474856u),4681087u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4681094u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4681099u);
r0=LD(u32,4,(92u+r4),4681105u);
r7=r1;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4681120u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4681120u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r5=r2;
{u32 k=(31u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4681141u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4681141u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
ST(u32,4,(28u+r4),r7,4681157u);
ST(u32,4,(16u+r4),r0,4681161u);
r6=r5;
if(zf)goto L476de2;
L476dd1:steps+=7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4681170u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4681170u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r6,4681172u);
r0=LD(u32,4,(16u+r4),4681176u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
if(!zf){if(steps>=X->end){pc=4681169u;goto out_flags;}goto L476dd1;}
L476de2:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L476f0b;
L476dea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L476f0b;
L476df2:steps+=11;
r0=(0u+r0+(r0<<3));
r1=(0u+r5+(r5<<3));
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(0u+r7+(r0<<2));
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=32u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r1,4681223u);
ST(u32,4,(20u+r4),r7,4681227u);
ST(u32,4,(32u+r4),r0,4681231u);
goto L476e19;
L476e15:steps+=1;
r7=LD(u32,4,(20u+r4),4681237u);
L476e19:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4681241u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4681243u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4681245u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4681250u);
ST(u32,4,(68u+r4),0u,4681258u);
ST(u8,1,(52u+r4),0u,4681266u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4681276u,4681271u);r4=p;pc=t;goto out;}
L476e3c:steps+=10;
r1=LD(u32,4,(24u+r4),4681276u);
r0=LD(u32,4,(32u+r4),4681280u);
r6=(0u+r7+(r1<<0));
r2=LD(u32,4,(4294967292u+r0+(r6<<0)),4681287u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r6<<0)),4681291u)))<<0)&255u);
ST(u32,4,(64u+r4),r2,4681294u);
ST(u8,1,(68u+r4),((r0>>0)&255u),4681298u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),0u,4681304u);
if(!zf)goto L476e66;
L476e62:steps+=1;
r6=LD(u32,4,(28u+r4),4681314u);
L476e66:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),4681318u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L476eb9;
L476e6c:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4681324u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4681326u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4681328u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4681336u,4681331u);r4=p;pc=t;goto out;}
L476e78:steps+=15;
r1=LD(u32,4,(28u+r6),4681336u);
ST(u32,4,(28u+r7),r1,4681339u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(32u+r6),4681342u)))<<0)&255u);
r1=r3;
ST(u8,1,(32u+r7),((r2>>0)&255u),4681347u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4681357u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4681357u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(!(sf^of))goto L476ea5;
L476e9f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),4681375u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L476eb3;
L476ea5:steps+=5;
r1=r5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r1+(r1<<3));
r1=LD(u32,4,(28u+r4),4681388u);
r6=(0u+r1+(r0<<2));
L476eb3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),4681395u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4681324u;goto out_flags;}goto L476e6c;}
L476eb9:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4681401u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4681403u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4681409u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4681417u,4681412u);r4=p;pc=t;goto out;}
L476ec9:steps+=7;
r0=LD(u32,4,(64u+r4),4681417u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(68u+r4),4681421u)))<<0)&255u);
ST(u32,4,(84u+r4),4294967295u,4681425u);
{u32 x=LD(u32,4,(60u+r4),4681433u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r7),r0,4681438u);
ST(u8,1,(32u+r7),((r1>>0)&255u),4681441u);
if(cf)goto L476ef3;
L476ee6:steps+=3;
r2=LD(u32,4,(40u+r4),4681446u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4681450u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4681456u,4681451u);r4=p;pc=t;goto out;}
L476ef0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L476ef3:steps+=6;
r0=LD(u32,4,(16u+r4),4681459u);
{u32 x=LD(u32,4,(20u+r4),4681463u),y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4681463u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4681473u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=4681237u;goto out_flags;}goto L476e15;}
L476f0b:steps+=9;
r1=LD(u32,4,(76u+r4),4681483u);
ST(u32,4,(0u+X->fs),r1,4681487u);
{u32 x=LD(u32,4,r4,4681494u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4681495u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4681496u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4681497u);r4+=4;r5=x;}
r1=LD(u32,4,(56u+r4),4681498u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4681509u,4681504u);r4=p;pc=t;goto out;}
L476f25:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4681512u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f476f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4681520u:goto L476f30;
case 4681595u:goto L476f7b;
case 4681612u:goto L476f8c;
case 4681619u:goto L476f93;
case 4681638u:goto L476fa6;
case 4681674u:goto L476fca;
case 4681697u:goto L476fe1;
case 4681725u:goto L476ffd;
case 4681735u:goto L477007;
case 4681738u:goto L47700a;
default:goto out_flags;}
L476f30:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4681520u);r4=p;}
{u32 x=7810408u,p=r4-4;ST(u32,4,p,x,4681522u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4681527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4681533u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4681534u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4681535u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4681536u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4681537u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4681538u);r4=p;}
r0=LD(u32,4,(8474856u),4681539u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4681546u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4681551u);
r7=r1;
r0=LD(u32,4,(88u+r4),4681559u);
r5=LD(u32,4,(40u+r4),4681563u);
ST(u32,4,(20u+r4),r0,4681567u);
r0=(4294967295u+r7);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(44u+r4),4681581u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4681585u);
if(!(sf^of))goto L476fca;
L476f7b:steps+=6;
r1=(0u+r6+(r6<<2));
r2=(48u+r4);
r3=(0u+r5+(r1<<3));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4681606u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4681607u);r4=p;}
{u32 t=LD(u32,4,(28u+r4),4681608u),p=r4-4;ST(u32,4,p,4681612u,4681608u);r4=p;pc=t;goto out;}
L476f8c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L476fca;
L476f93:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4681619u);r4=p;}
r0=(0u+r7+(r7<<2));
r7=(0u+r5+(r0<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4681628u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4681630u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4681638u,4681633u);r4=p;pc=t;goto out;}
L476fa6:steps+=14;
r1=LD(u32,4,(28u+r3),4681638u);
ST(u32,4,(28u+r7),r1,4681641u);
r2=LD(u32,4,(32u+r3),4681644u);
ST(u32,4,(32u+r7),r2,4681647u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r3),4681650u)))<<0)&255u);
ST(u8,1,(36u+r7),((r0>>0)&255u),4681653u);
r0=(4294967295u+r6);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(44u+r4),4681666u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((sf^of)){if(steps>=X->end){pc=4681595u;goto out_flags;}goto L476f7b;}
L476fca:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4681674u);r4=p;}
r1=(0u+r7+(r7<<2));
r5=(0u+r5+(r1<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4681683u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4681689u);r4=p;}
r1=r5;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4681697u,4681692u);r4=p;pc=t;goto out;}
L476fe1:steps+=8;
{u32 x=LD(u32,4,(72u+r4),4681697u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(76u+r4),4681702u);
r1=LD(u32,4,(80u+r4),4681706u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(84u+r4),4681710u)))<<0)&255u);
ST(u32,4,(28u+r5),r0,4681714u);
ST(u32,4,(32u+r5),r1,4681717u);
ST(u8,1,(36u+r5),((r2>>0)&255u),4681720u);
if(cf)goto L47700a;
L476ffd:steps+=3;
r0=LD(u32,4,(52u+r4),4681725u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4681729u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4681735u,4681730u);r4=p;pc=t;goto out;}
L477007:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47700a:steps+=9;
r1=LD(u32,4,(24u+r4),4681738u);
ST(u32,4,(0u+X->fs),r1,4681742u);
{u32 x=LD(u32,4,r4,4681749u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4681750u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4681751u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4681752u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4681753u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4681757u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f477020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4681760u:goto L477020;
case 4681803u:goto L47704b;
case 4681837u:goto L47706d;
default:goto out_flags;}
L477020:steps+=17;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4681760u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4681761u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4681762u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(48u+r4),r4,4681768u);
r7=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4681776u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4681778u);r4=p;}
{u32 x=r7,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r6),15u,4681782u);
ST(u32,4,(20u+r6),r0,4681789u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4681792u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),4681795u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4681803u,4681798u);r4=p;pc=t;goto out;}
L47704b:steps+=11;
r0=LD(u32,4,(28u+r7),4681803u);
ST(u32,4,(28u+r6),r0,4681806u);
r1=LD(u32,4,(32u+r7),4681809u);
ST(u32,4,(32u+r6),r1,4681812u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r7),4681815u)))<<0)&255u);
ST(u8,1,(36u+r6),((r2>>0)&255u),4681818u);
r2=LD(u32,4,(60u+r4),4681821u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4681825u);r4=p;}
r1=r7;
r7=LD(u32,4,(60u+r4),4681828u);
{u32 t=4684400u,p=r4-4;ST(u32,4,p,4681837u,4681832u);r4=p;pc=t;goto out;}
L47706d:steps+=5;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4681840u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4681841u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4681842u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4681843u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f477080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4681856u:goto L477080;
case 4681972u:goto L4770f4;
case 4681989u:goto L477105;
case 4681997u:goto L47710d;
case 4682005u:goto L477115;
case 4682032u:goto L477130;
case 4682036u:goto L477134;
case 4682074u:goto L47715a;
case 4682116u:goto L477184;
case 4682118u:goto L477186;
case 4682125u:goto L47718d;
case 4682128u:goto L477190;
case 4682140u:goto L47719c;
case 4682187u:goto L4771cb;
case 4682193u:goto L4771d1;
case 4682207u:goto L4771df;
case 4682214u:goto L4771e6;
case 4682230u:goto L4771f6;
case 4682266u:goto L47721a;
case 4682276u:goto L477224;
case 4682279u:goto L477227;
case 4682301u:goto L47723d;
case 4682328u:goto L477258;
default:goto out_flags;}
L477080:steps+=41;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4681856u);r4=p;}
{u32 x=7810360u,p=r4-4;ST(u32,4,p,x,4681858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4681863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4681869u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4681873u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,4681880u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4681884u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4681885u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4681886u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4681887u);r4=p;}
r0=LD(u32,4,(8474856u),4681888u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4681895u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4681900u);
r0=LD(u32,4,(100u+r4),4681906u);
r6=r2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4681921u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4681921u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r5=r2;
ST(u32,4,(32u+r4),r1,4681928u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(31u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4681944u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4681944u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
ST(u32,4,(28u+r4),r6,4681960u);
ST(u32,4,(20u+r4),r0,4681964u);
r7=r5;
if(zf)goto L477105;
L4770f4:steps+=7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4681973u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4681973u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r7,4681975u);
r0=LD(u32,4,(20u+r4),4681979u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
if(!zf){if(steps>=X->end){pc=4681972u;goto out_flags;}goto L4770f4;}
L477105:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47723d;
L47710d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47723d;
L477115:steps+=8;
r1=(0u+r5+(r5<<2));
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r0+(r0<<2));
ST(u32,4,(24u+r4),r1,4682018u);
r3=(32u+r6+(r0<<3));
goto L477134;
L477130:steps+=1;
r6=LD(u32,4,(28u+r4),4682032u);
L477134:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4682036u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682038u);r4=p;}
r7=(4294967264u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4682043u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4682048u);
ST(u32,4,(68u+r4),0u,4682056u);
ST(u8,1,(52u+r4),0u,4682064u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4682074u,4682069u);r4=p;pc=t;goto out;}
L47715a:steps+=11;
r1=LD(u32,4,(4294967292u+r3),4682074u);
r2=LD(u32,4,(0u+r3),4682077u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r3),4682079u)))<<0)&255u);
ST(u32,4,(64u+r4),r1,4682082u);
ST(u32,4,(68u+r4),r2,4682086u);
ST(u8,1,(72u+r4),((r0>>0)&255u),4682090u);
r1=LD(u32,4,(24u+r4),4682094u);
r0=(4294967264u+r1+(r3<<0));
{u32 x=r0,y=(LD(u32,4,(32u+r4),4682102u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),0u,4682106u);
if(zf)goto L477186;
L477184:steps+=1;
r6=r0;
L477186:steps+=3;
r2=(4294967264u+r3);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4771e6;
L47718d:steps+=1;
r1=(0u+r1);
L477190:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4682128u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682130u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4682132u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4682140u,4682135u);r4=p;pc=t;goto out;}
L47719c:steps+=17;
r0=LD(u32,4,(28u+r6),4682140u);
ST(u32,4,(28u+r7),r0,4682143u);
r1=LD(u32,4,(32u+r6),4682146u);
ST(u32,4,(32u+r7),r1,4682149u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4682152u)))<<0)&255u);
r1=LD(u32,4,(32u+r4),4682155u);
ST(u8,1,(36u+r7),((r2>>0)&255u),4682159u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4682169u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4682169u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(!(sf^of))goto L4771d1;
L4771cb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),4682187u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4771df;
L4771d1:steps+=5;
r1=r5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r1+(r1<<2));
r1=LD(u32,4,(28u+r4),4682200u);
r6=(0u+r1+(r0<<3));
L4771df:steps+=3;
r0=(4294967264u+r3);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4682128u;goto out_flags;}goto L477190;}
L4771e6:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4682214u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682216u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4682222u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4682230u,4682225u);r4=p;pc=t;goto out;}
L4771f6:steps+=9;
r0=LD(u32,4,(64u+r4),4682230u);
r1=LD(u32,4,(68u+r4),4682234u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(72u+r4),4682238u)))<<0)&255u);
ST(u32,4,(92u+r4),4294967295u,4682242u);
{u32 x=LD(u32,4,(60u+r4),4682250u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r7),r0,4682255u);
ST(u32,4,(32u+r7),r1,4682258u);
ST(u8,1,(36u+r7),((r2>>0)&255u),4682261u);
if(cf)goto L477227;
L47721a:steps+=3;
r0=LD(u32,4,(40u+r4),4682266u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682270u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4682276u,4682271u);r4=p;pc=t;goto out;}
L477224:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L477227:steps+=6;
r0=LD(u32,4,(20u+r4),4682279u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4682291u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=4682032u;goto out_flags;}goto L477130;}
L47723d:steps+=10;
r1=LD(u32,4,(84u+r4),4682301u);
ST(u32,4,(0u+X->fs),r1,4682305u);
{u32 x=LD(u32,4,r4,4682312u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4682313u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4682314u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4682315u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4682316u);r4+=4;r3=x;}
r1=LD(u32,4,(56u+r4),4682317u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4682328u,4682323u);r4=p;pc=t;goto out;}
L477258:steps+=2;
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4682331u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f477260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4682336u:goto L477260;
case 4682411u:goto L4772ab;
case 4682428u:goto L4772bc;
case 4682435u:goto L4772c3;
case 4682454u:goto L4772d6;
case 4682490u:goto L4772fa;
case 4682513u:goto L477311;
case 4682541u:goto L47732d;
case 4682551u:goto L477337;
case 4682554u:goto L47733a;
default:goto out_flags;}
L477260:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4682336u);r4=p;}
{u32 x=7810312u,p=r4-4;ST(u32,4,p,x,4682338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4682343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682349u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4682350u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4682351u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4682352u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4682353u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4682354u);r4=p;}
r0=LD(u32,4,(8474856u),4682355u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682362u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4682367u);
r7=r1;
r0=LD(u32,4,(88u+r4),4682375u);
r5=LD(u32,4,(40u+r4),4682379u);
ST(u32,4,(20u+r4),r0,4682383u);
r0=(4294967295u+r7);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(44u+r4),4682397u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4682401u);
if(!(sf^of))goto L4772fa;
L4772ab:steps+=6;
r1=(0u+r6+(r6<<2));
r2=(48u+r4);
r3=(0u+r5+(r1<<3));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4682422u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4682423u);r4=p;}
{u32 t=LD(u32,4,(28u+r4),4682424u),p=r4-4;ST(u32,4,p,4682428u,4682424u);r4=p;pc=t;goto out;}
L4772bc:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4772fa;
L4772c3:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4682435u);r4=p;}
r0=(0u+r7+(r7<<2));
r7=(0u+r5+(r0<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682444u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4682446u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4682454u,4682449u);r4=p;pc=t;goto out;}
L4772d6:steps+=14;
r1=LD(u32,4,(28u+r3),4682454u);
ST(u32,4,(28u+r7),r1,4682457u);
r2=LD(u32,4,(32u+r3),4682460u);
ST(u32,4,(32u+r7),r2,4682463u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r3),4682466u)))<<0)&255u);
ST(u8,1,(36u+r7),((r0>>0)&255u),4682469u);
r0=(4294967295u+r6);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(44u+r4),4682482u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((sf^of)){if(steps>=X->end){pc=4682411u;goto out_flags;}goto L4772ab;}
L4772fa:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4682490u);r4=p;}
r1=(0u+r7+(r7<<2));
r5=(0u+r5+(r1<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682499u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4682505u);r4=p;}
r1=r5;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4682513u,4682508u);r4=p;pc=t;goto out;}
L477311:steps+=8;
{u32 x=LD(u32,4,(72u+r4),4682513u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(76u+r4),4682518u);
r1=LD(u32,4,(80u+r4),4682522u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(84u+r4),4682526u)))<<0)&255u);
ST(u32,4,(28u+r5),r0,4682530u);
ST(u32,4,(32u+r5),r1,4682533u);
ST(u8,1,(36u+r5),((r2>>0)&255u),4682536u);
if(cf)goto L47733a;
L47732d:steps+=3;
r0=LD(u32,4,(52u+r4),4682541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682545u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4682551u,4682546u);r4=p;pc=t;goto out;}
L477337:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47733a:steps+=9;
r1=LD(u32,4,(24u+r4),4682554u);
ST(u32,4,(0u+X->fs),r1,4682558u);
{u32 x=LD(u32,4,r4,4682565u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4682566u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4682567u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4682568u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4682569u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4682573u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f477350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4682576u:goto L477350;
case 4682619u:goto L47737b;
case 4682653u:goto L47739d;
default:goto out_flags;}
L477350:steps+=17;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4682576u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4682577u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4682578u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(48u+r4),r4,4682584u);
r7=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4682592u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682594u);r4=p;}
{u32 x=r7,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r6),15u,4682598u);
ST(u32,4,(20u+r6),r0,4682605u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4682608u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),4682611u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4682619u,4682614u);r4=p;pc=t;goto out;}
L47737b:steps+=11;
r0=LD(u32,4,(28u+r7),4682619u);
ST(u32,4,(28u+r6),r0,4682622u);
r1=LD(u32,4,(32u+r7),4682625u);
ST(u32,4,(32u+r6),r1,4682628u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r7),4682631u)))<<0)&255u);
ST(u8,1,(36u+r6),((r2>>0)&255u),4682634u);
r2=LD(u32,4,(60u+r4),4682637u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4682641u);r4=p;}
r1=r7;
r7=LD(u32,4,(60u+r4),4682644u);
{u32 t=4684624u,p=r4-4;ST(u32,4,p,4682653u,4682648u);r4=p;pc=t;goto out;}
L47739d:steps+=5;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4682656u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4682657u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4682658u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4682659u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4773b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4682672u:goto L4773b0;
case 4682788u:goto L477424;
case 4682805u:goto L477435;
case 4682813u:goto L47743d;
case 4682821u:goto L477445;
case 4682848u:goto L477460;
case 4682852u:goto L477464;
case 4682890u:goto L47748a;
case 4682932u:goto L4774b4;
case 4682934u:goto L4774b6;
case 4682941u:goto L4774bd;
case 4682944u:goto L4774c0;
case 4682956u:goto L4774cc;
case 4683003u:goto L4774fb;
case 4683009u:goto L477501;
case 4683023u:goto L47750f;
case 4683030u:goto L477516;
case 4683046u:goto L477526;
case 4683082u:goto L47754a;
case 4683092u:goto L477554;
case 4683095u:goto L477557;
case 4683117u:goto L47756d;
case 4683144u:goto L477588;
default:goto out_flags;}
L4773b0:steps+=41;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4682672u);r4=p;}
{u32 x=7810264u,p=r4-4;ST(u32,4,p,x,4682674u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4682679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682685u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4682689u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,4682696u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4682700u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4682701u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4682702u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4682703u);r4=p;}
r0=LD(u32,4,(8474856u),4682704u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4682711u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4682716u);
r0=LD(u32,4,(100u+r4),4682722u);
r6=r2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4682737u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4682737u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r5=r2;
ST(u32,4,(32u+r4),r1,4682744u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(31u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4682760u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4682760u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
ST(u32,4,(28u+r4),r6,4682776u);
ST(u32,4,(20u+r4),r0,4682780u);
r7=r5;
if(zf)goto L477435;
L477424:steps+=7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4682789u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4682789u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r7,4682791u);
r0=LD(u32,4,(20u+r4),4682795u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
if(!zf){if(steps>=X->end){pc=4682788u;goto out_flags;}goto L477424;}
L477435:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47756d;
L47743d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47756d;
L477445:steps+=8;
r1=(0u+r5+(r5<<2));
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r0+(r0<<2));
ST(u32,4,(24u+r4),r1,4682834u);
r3=(32u+r6+(r0<<3));
goto L477464;
L477460:steps+=1;
r6=LD(u32,4,(28u+r4),4682848u);
L477464:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4682852u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682854u);r4=p;}
r7=(4294967264u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4682859u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4682864u);
ST(u32,4,(68u+r4),0u,4682872u);
ST(u8,1,(52u+r4),0u,4682880u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4682890u,4682885u);r4=p;pc=t;goto out;}
L47748a:steps+=11;
r1=LD(u32,4,(4294967292u+r3),4682890u);
r2=LD(u32,4,(0u+r3),4682893u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r3),4682895u)))<<0)&255u);
ST(u32,4,(64u+r4),r1,4682898u);
ST(u32,4,(68u+r4),r2,4682902u);
ST(u8,1,(72u+r4),((r0>>0)&255u),4682906u);
r1=LD(u32,4,(24u+r4),4682910u);
r0=(4294967264u+r1+(r3<<0));
{u32 x=r0,y=(LD(u32,4,(32u+r4),4682918u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),0u,4682922u);
if(zf)goto L4774b6;
L4774b4:steps+=1;
r6=r0;
L4774b6:steps+=3;
r2=(4294967264u+r3);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L477516;
L4774bd:steps+=1;
r1=(0u+r1);
L4774c0:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4682944u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4682946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4682948u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4682956u,4682951u);r4=p;pc=t;goto out;}
L4774cc:steps+=17;
r0=LD(u32,4,(28u+r6),4682956u);
ST(u32,4,(28u+r7),r0,4682959u);
r1=LD(u32,4,(32u+r6),4682962u);
ST(u32,4,(32u+r7),r1,4682965u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4682968u)))<<0)&255u);
r1=LD(u32,4,(32u+r4),4682971u);
ST(u8,1,(36u+r7),((r2>>0)&255u),4682975u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4682985u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4682985u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(!(sf^of))goto L477501;
L4774fb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),4683003u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L47750f;
L477501:steps+=5;
r1=r5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r1+(r1<<2));
r1=LD(u32,4,(28u+r4),4683016u);
r6=(0u+r1+(r0<<3));
L47750f:steps+=3;
r0=(4294967264u+r3);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4682944u;goto out_flags;}goto L4774c0;}
L477516:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4683030u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4683032u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4683038u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4683046u,4683041u);r4=p;pc=t;goto out;}
L477526:steps+=9;
r0=LD(u32,4,(64u+r4),4683046u);
r1=LD(u32,4,(68u+r4),4683050u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(72u+r4),4683054u)))<<0)&255u);
ST(u32,4,(92u+r4),4294967295u,4683058u);
{u32 x=LD(u32,4,(60u+r4),4683066u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r7),r0,4683071u);
ST(u32,4,(32u+r7),r1,4683074u);
ST(u8,1,(36u+r7),((r2>>0)&255u),4683077u);
if(cf)goto L477557;
L47754a:steps+=3;
r0=LD(u32,4,(40u+r4),4683082u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4683086u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4683092u,4683087u);r4=p;pc=t;goto out;}
L477554:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L477557:steps+=6;
r0=LD(u32,4,(20u+r4),4683095u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4683107u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=4682848u;goto out_flags;}goto L477460;}
L47756d:steps+=10;
r1=LD(u32,4,(84u+r4),4683117u);
ST(u32,4,(0u+X->fs),r1,4683121u);
{u32 x=LD(u32,4,r4,4683128u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4683129u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4683130u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4683131u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4683132u);r4+=4;r3=x;}
r1=LD(u32,4,(56u+r4),4683133u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4683144u,4683139u);r4=p;pc=t;goto out;}
L477588:steps+=2;
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4683147u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f477590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4683152u:goto L477590;
case 4683227u:goto L4775db;
case 4683244u:goto L4775ec;
case 4683251u:goto L4775f3;
case 4683270u:goto L477606;
case 4683306u:goto L47762a;
case 4683329u:goto L477641;
case 4683357u:goto L47765d;
case 4683367u:goto L477667;
case 4683370u:goto L47766a;
default:goto out_flags;}
L477590:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4683152u);r4=p;}
{u32 x=7810216u,p=r4-4;ST(u32,4,p,x,4683154u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4683159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4683165u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4683166u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4683167u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4683168u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4683169u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4683170u);r4=p;}
r0=LD(u32,4,(8474856u),4683171u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4683178u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4683183u);
r7=r1;
r0=LD(u32,4,(88u+r4),4683191u);
r5=LD(u32,4,(40u+r4),4683195u);
ST(u32,4,(20u+r4),r0,4683199u);
r0=(4294967295u+r7);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(44u+r4),4683213u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4683217u);
if(!(sf^of))goto L47762a;
L4775db:steps+=6;
r1=(0u+r6+(r6<<2));
r2=(48u+r4);
r3=(0u+r5+(r1<<3));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4683238u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4683239u);r4=p;}
{u32 t=LD(u32,4,(28u+r4),4683240u),p=r4-4;ST(u32,4,p,4683244u,4683240u);r4=p;pc=t;goto out;}
L4775ec:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47762a;
L4775f3:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4683251u);r4=p;}
r0=(0u+r7+(r7<<2));
r7=(0u+r5+(r0<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4683260u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4683262u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4683270u,4683265u);r4=p;pc=t;goto out;}
L477606:steps+=14;
r1=LD(u32,4,(28u+r3),4683270u);
ST(u32,4,(28u+r7),r1,4683273u);
r2=LD(u32,4,(32u+r3),4683276u);
ST(u32,4,(32u+r7),r2,4683279u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r3),4683282u)))<<0)&255u);
ST(u8,1,(36u+r7),((r0>>0)&255u),4683285u);
r0=(4294967295u+r6);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(44u+r4),4683298u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((sf^of)){if(steps>=X->end){pc=4683227u;goto out_flags;}goto L4775db;}
L47762a:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4683306u);r4=p;}
r1=(0u+r7+(r7<<2));
r5=(0u+r5+(r1<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4683315u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4683321u);r4=p;}
r1=r5;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4683329u,4683324u);r4=p;pc=t;goto out;}
L477641:steps+=8;
{u32 x=LD(u32,4,(72u+r4),4683329u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(76u+r4),4683334u);
r1=LD(u32,4,(80u+r4),4683338u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(84u+r4),4683342u)))<<0)&255u);
ST(u32,4,(28u+r5),r0,4683346u);
ST(u32,4,(32u+r5),r1,4683349u);
ST(u8,1,(36u+r5),((r2>>0)&255u),4683352u);
if(cf)goto L47766a;
L47765d:steps+=3;
r0=LD(u32,4,(52u+r4),4683357u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4683361u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4683367u,4683362u);r4=p;pc=t;goto out;}
L477667:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47766a:steps+=9;
r1=LD(u32,4,(24u+r4),4683370u);
ST(u32,4,(0u+X->fs),r1,4683374u);
{u32 x=LD(u32,4,r4,4683381u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4683382u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4683383u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4683384u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4683385u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4683389u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f477680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4683392u:goto L477680;
case 4683435u:goto L4776ab;
case 4683469u:goto L4776cd;
default:goto out_flags;}
L477680:steps+=17;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4683392u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4683393u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4683394u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(48u+r4),r4,4683400u);
r7=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4683408u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4683410u);r4=p;}
{u32 x=r7,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r6),15u,4683414u);
ST(u32,4,(20u+r6),r0,4683421u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4683424u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),4683427u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4683435u,4683430u);r4=p;pc=t;goto out;}
L4776ab:steps+=11;
r0=LD(u32,4,(28u+r7),4683435u);
ST(u32,4,(28u+r6),r0,4683438u);
r1=LD(u32,4,(32u+r7),4683441u);
ST(u32,4,(32u+r6),r1,4683444u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r7),4683447u)))<<0)&255u);
ST(u8,1,(36u+r6),((r2>>0)&255u),4683450u);
r2=LD(u32,4,(60u+r4),4683453u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4683457u);r4=p;}
r1=r7;
r7=LD(u32,4,(60u+r4),4683460u);
{u32 t=4684848u,p=r4-4;ST(u32,4,p,4683469u,4683464u);r4=p;pc=t;goto out;}
L4776cd:steps+=5;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4683472u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4683473u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4683474u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4683475u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4776e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4683488u:goto L4776e0;
case 4683604u:goto L477754;
case 4683621u:goto L477765;
case 4683629u:goto L47776d;
case 4683637u:goto L477775;
case 4683664u:goto L477790;
case 4683668u:goto L477794;
case 4683706u:goto L4777ba;
case 4683748u:goto L4777e4;
case 4683750u:goto L4777e6;
case 4683757u:goto L4777ed;
case 4683760u:goto L4777f0;
case 4683772u:goto L4777fc;
case 4683819u:goto L47782b;
case 4683825u:goto L477831;
case 4683839u:goto L47783f;
case 4683846u:goto L477846;
case 4683862u:goto L477856;
case 4683898u:goto L47787a;
case 4683908u:goto L477884;
case 4683911u:goto L477887;
case 4683933u:goto L47789d;
case 4683960u:goto L4778b8;
default:goto out_flags;}
L4776e0:steps+=41;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4683488u);r4=p;}
{u32 x=7810168u,p=r4-4;ST(u32,4,p,x,4683490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4683495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4683501u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4683505u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,4683512u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4683516u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4683517u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4683518u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4683519u);r4=p;}
r0=LD(u32,4,(8474856u),4683520u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4683527u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4683532u);
r0=LD(u32,4,(100u+r4),4683538u);
r6=r2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4683553u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4683553u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r5=r2;
ST(u32,4,(32u+r4),r1,4683560u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(31u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4683576u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4683576u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
ST(u32,4,(28u+r4),r6,4683592u);
ST(u32,4,(20u+r4),r0,4683596u);
r7=r5;
if(zf)goto L477765;
L477754:steps+=7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4683605u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4683605u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r7,4683607u);
r0=LD(u32,4,(20u+r4),4683611u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
if(!zf){if(steps>=X->end){pc=4683604u;goto out_flags;}goto L477754;}
L477765:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47789d;
L47776d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47789d;
L477775:steps+=8;
r1=(0u+r5+(r5<<2));
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r0+(r0<<2));
ST(u32,4,(24u+r4),r1,4683650u);
r3=(32u+r6+(r0<<3));
goto L477794;
L477790:steps+=1;
r6=LD(u32,4,(28u+r4),4683664u);
L477794:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4683668u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4683670u);r4=p;}
r7=(4294967264u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4683675u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,4683680u);
ST(u32,4,(68u+r4),0u,4683688u);
ST(u8,1,(52u+r4),0u,4683696u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4683706u,4683701u);r4=p;pc=t;goto out;}
L4777ba:steps+=11;
r1=LD(u32,4,(4294967292u+r3),4683706u);
r2=LD(u32,4,(0u+r3),4683709u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r3),4683711u)))<<0)&255u);
ST(u32,4,(64u+r4),r1,4683714u);
ST(u32,4,(68u+r4),r2,4683718u);
ST(u8,1,(72u+r4),((r0>>0)&255u),4683722u);
r1=LD(u32,4,(24u+r4),4683726u);
r0=(4294967264u+r1+(r3<<0));
{u32 x=r0,y=(LD(u32,4,(32u+r4),4683734u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),0u,4683738u);
if(zf)goto L4777e6;
L4777e4:steps+=1;
r6=r0;
L4777e6:steps+=3;
r2=(4294967264u+r3);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L477846;
L4777ed:steps+=1;
r1=(0u+r1);
L4777f0:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4683760u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4683762u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4683764u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4683772u,4683767u);r4=p;pc=t;goto out;}
L4777fc:steps+=17;
r0=LD(u32,4,(28u+r6),4683772u);
ST(u32,4,(28u+r7),r0,4683775u);
r1=LD(u32,4,(32u+r6),4683778u);
ST(u32,4,(32u+r7),r1,4683781u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r6),4683784u)))<<0)&255u);
r1=LD(u32,4,(32u+r4),4683787u);
ST(u8,1,(36u+r7),((r2>>0)&255u),4683791u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4683801u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4683801u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(!(sf^of))goto L477831;
L47782b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),4683819u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L47783f;
L477831:steps+=5;
r1=r5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r1+(r1<<2));
r1=LD(u32,4,(28u+r4),4683832u);
r6=(0u+r1+(r0<<3));
L47783f:steps+=3;
r0=(4294967264u+r3);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4683760u;goto out_flags;}goto L4777f0;}
L477846:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4683846u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4683848u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4683854u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4683862u,4683857u);r4=p;pc=t;goto out;}
L477856:steps+=9;
r0=LD(u32,4,(64u+r4),4683862u);
r1=LD(u32,4,(68u+r4),4683866u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(72u+r4),4683870u)))<<0)&255u);
ST(u32,4,(92u+r4),4294967295u,4683874u);
{u32 x=LD(u32,4,(60u+r4),4683882u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r7),r0,4683887u);
ST(u32,4,(32u+r7),r1,4683890u);
ST(u8,1,(36u+r7),((r2>>0)&255u),4683893u);
if(cf)goto L477887;
L47787a:steps+=3;
r0=LD(u32,4,(40u+r4),4683898u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4683902u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4683908u,4683903u);r4=p;pc=t;goto out;}
L477884:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L477887:steps+=6;
r0=LD(u32,4,(20u+r4),4683911u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4683923u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=4683664u;goto out_flags;}goto L477790;}
L47789d:steps+=10;
r1=LD(u32,4,(84u+r4),4683933u);
ST(u32,4,(0u+X->fs),r1,4683937u);
{u32 x=LD(u32,4,r4,4683944u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4683945u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4683946u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4683947u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4683948u);r4+=4;r3=x;}
r1=LD(u32,4,(56u+r4),4683949u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4683960u,4683955u);r4=p;pc=t;goto out;}
L4778b8:steps+=2;
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4683963u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4778c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4683968u:goto L4778c0;
case 4684032u:goto L477900;
case 4684048u:goto L477910;
case 4684080u:goto L477930;
case 4684095u:goto L47793f;
case 4684109u:goto L47794d;
case 4684119u:goto L477957;
case 4684122u:goto L47795a;
case 4684149u:goto L477975;
case 4684159u:goto L47797f;
case 4684162u:goto L477982;
default:goto out_flags;}
L4778c0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4683968u);r4=p;}
{u32 x=7834344u,p=r4-4;ST(u32,4,p,x,4683970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4683975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4683981u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4683982u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4683983u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4683984u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4683985u);r4=p;}
r0=LD(u32,4,(8474856u),4683986u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4683993u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4683998u);
r5=LD(u32,4,(36u+r4),4684004u);
r6=r1;
r7=r2;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4684012u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4684014u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4684016u);r4=p;}
r1=r7;
ST(u32,4,(40u+r4),0u,4684019u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4684032u,4684027u);r4=p;pc=t;goto out;}
L477900:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4684032u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4684034u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4684039u);r4=p;}
r1=(28u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4684048u,4684043u);r4=p;pc=t;goto out;}
L477910:steps+=11;
r1=LD(u32,4,(56u+r6),4684048u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4684051u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r7),r1,4684055u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(60u+r6),4684058u)))<<0)&255u);
r0=r4;
ST(u8,1,(60u+r7),((r2>>0)&255u),4684063u);
ST(u32,4,(84u+r4),r4,4684066u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4684070u);r4=p;}
r7=(112u+r4);
{u32 t=4642448u,p=r4-4;ST(u32,4,p,4684080u,4684075u);r4=p;pc=t;goto out;}
L477930:steps+=6;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(6u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4684085u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4684086u);r4=p;}
r1=r6;
{u32 t=4674656u,p=r4-4;ST(u32,4,p,4684095u,4684090u);r4=p;pc=t;goto out;}
L47793f:steps+=4;
r6=16u;
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(92u+r4),4684103u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47795a;
L47794d:steps+=3;
r1=LD(u32,4,(72u+r4),4684109u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4684113u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4684119u,4684114u);r4=p;pc=t;goto out;}
L477957:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47795a:steps+=5;
{u32 x=LD(u32,4,(64u+r4),4684122u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),15u,4684126u);
ST(u32,4,(88u+r4),0u,4684134u);
ST(u8,1,(72u+r4),0u,4684142u);
if(cf)goto L477982;
L477975:steps+=3;
r2=LD(u32,4,(44u+r4),4684149u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4684153u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4684159u,4684154u);r4=p;pc=t;goto out;}
L47797f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L477982:steps+=8;
r1=LD(u32,4,(20u+r4),4684162u);
ST(u32,4,(0u+X->fs),r1,4684166u);
{u32 x=LD(u32,4,r4,4684173u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4684174u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4684175u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4684176u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4684180u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4779a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4684192u:goto L4779a0;
case 4684251u:goto L4779db;
case 4684308u:goto L477a14;
case 4684350u:goto L477a3e;
case 4684360u:goto L477a48;
case 4684370u:goto L477a52;
case 4684373u:goto L477a55;
default:goto out_flags;}
L4779a0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4684192u);r4=p;}
{u32 x=7834296u,p=r4-4;ST(u32,4,p,x,4684194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4684199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4684205u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4684206u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4684207u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4684208u);r4=p;}
r0=LD(u32,4,(8474856u),4684209u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4684216u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4684221u);
r5=LD(u32,4,(32u+r4),4684227u);
r6=r1;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4684233u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4684235u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684237u);r4=p;}
ST(u32,4,(36u+r4),0u,4684238u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4684251u,4684246u);r4=p;pc=t;goto out;}
L4779db:steps+=17;
r0=LD(u32,4,(28u+r7),4684251u);
ST(u32,4,(28u+r6),r0,4684254u);
r1=LD(u8,1,(32u+r7),4684257u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4684261u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(32u+r6),((r1>>0)&255u),4684265u);
r6=r4;
ST(u32,4,(52u+r4),r4,4684270u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4684274u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4684276u);r4=p;}
r2=(84u+r4);
ST(u32,4,(24u+r6),15u,4684282u);
ST(u32,4,(20u+r6),0u,4684289u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4684296u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,4684299u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4684308u,4684303u);r4=p;pc=t;goto out;}
L477a14:steps+=15;
r0=LD(u32,4,(104u+r4),4684308u);
ST(u32,4,(28u+r6),r0,4684312u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(108u+r4),4684315u)))<<0)&255u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4684326u;if(X->exec(X->cpu,2,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4684326u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4684338u);r4=p;}
ST(u8,1,(32u+r6),((r1>>0)&255u),4684339u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684342u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4675408u,p=r4-4;ST(u32,4,p,4684350u,4684345u);r4=p;pc=t;goto out;}
L477a3e:steps+=3;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(60u+r4),4684353u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L477a55;
L477a48:steps+=3;
r1=LD(u32,4,(40u+r4),4684360u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4684364u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4684370u,4684365u);r4=p;pc=t;goto out;}
L477a52:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L477a55:steps+=7;
r1=LD(u32,4,(16u+r4),4684373u);
ST(u32,4,(0u+X->fs),r1,4684377u);
{u32 x=LD(u32,4,r4,4684384u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4684385u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4684386u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4684390u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
