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
u32 a2_f5d6a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6121984u:goto L5d6a00;
case 6121999u:goto L5d6a0f;
case 6122002u:goto L5d6a12;
case 6122008u:goto L5d6a18;
case 6122013u:goto L5d6a1d;
case 6122019u:goto L5d6a23;
case 6122030u:goto L5d6a2e;
case 6122036u:goto L5d6a34;
default:goto out_flags;}
L5d6a00:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6121984u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6121985u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6121986u);r4=p;}
r7=r0;
r0=2u;
{u32 x=LD(u32,4,(64u+r7),6121994u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5d6a12;
L5d6a0f:steps+=1;
ST(u32,4,(64u+r7),r0,6121999u);
L5d6a12:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6122002u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d6a34;
L5d6a18:steps+=1;
{u32 t=6120800u,p=r4-4;ST(u32,4,p,6122013u,6122008u);r4=p;pc=t;goto out;}
L5d6a1d:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d6a2e;
L5d6a23:steps+=2;
ST(u32,4,(0u+r7),0u,6122019u);
{u32 t=6122048u,p=r4-4;ST(u32,4,p,6122030u,6122025u);r4=p;pc=t;goto out;}
L5d6a2e:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,6122032u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6122033u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6122034u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6122035u);r4+=4;goto out;}
L5d6a34:steps+=5;
{u32 x=LD(u32,4,r4,6122036u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6122039u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6122040u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6122041u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d6a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6122048u:goto L5d6a40;
case 6122060u:goto L5d6a4c;
case 6122072u:goto L5d6a58;
case 6122081u:goto L5d6a61;
case 6122092u:goto L5d6a6c;
case 6122097u:goto L5d6a71;
case 6122104u:goto L5d6a78;
case 6122110u:goto L5d6a7e;
case 6122113u:goto L5d6a81;
case 6122124u:goto L5d6a8c;
case 6122137u:goto L5d6a99;
case 6122159u:goto L5d6aaf;
case 6122160u:goto L5d6ab0;
case 6122169u:goto L5d6ab9;
case 6122178u:goto L5d6ac2;
case 6122181u:goto L5d6ac5;
case 6122189u:goto L5d6acd;
case 6122195u:goto L5d6ad3;
case 6122198u:goto L5d6ad6;
case 6122205u:goto L5d6add;
case 6122211u:goto L5d6ae3;
case 6122214u:goto L5d6ae6;
case 6122221u:goto L5d6aed;
case 6122227u:goto L5d6af3;
case 6122230u:goto L5d6af6;
case 6122237u:goto L5d6afd;
case 6122243u:goto L5d6b03;
case 6122246u:goto L5d6b06;
case 6122254u:goto L5d6b0e;
case 6122260u:goto L5d6b14;
case 6122269u:goto L5d6b1d;
case 6122272u:goto L5d6b20;
case 6122285u:goto L5d6b2d;
case 6122288u:goto L5d6b30;
default:goto out_flags;}
L5d6a40:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6122048u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6122049u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d6b30;
L5d6a4c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6122060u);r4=p;}
r0=(184u+r7);
{u32 t=6169872u,p=r4-4;ST(u32,4,p,6122072u,6122067u);r4=p;pc=t;goto out;}
L5d6a58:steps+=3;
r0=(104u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6122075u);r4=p;}
{u32 t=6170448u,p=r4-4;ST(u32,4,p,6122081u,6122076u);r4=p;pc=t;goto out;}
L5d6a61:steps+=3;
r6=LD(u32,4,(96u+r7),6122081u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6174672u,p=r4-4;ST(u32,4,p,6122092u,6122087u);r4=p;pc=t;goto out;}
L5d6a6c:steps+=2;
{u32 x=LD(u32,4,(48u+r7),6122092u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d6ac5;
L5d6a71:steps+=3;
r0=LD(u32,4,(28u+r7),6122097u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d6ac5;
L5d6a78:steps+=2;
ST(u32,4,(8u+r4),r3,6122104u);
if(((sf^of)|zf))goto L5d6ab0;
L5d6a7e:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6122110u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L5d6a81:steps+=4;
r1=LD(u32,4,(48u+r7),6122113u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6122118u);r4=p;}
{u32 t=6167680u,p=r4-4;ST(u32,4,p,6122124u,6122119u);r4=p;pc=t;goto out;}
L5d6a8c:steps+=4;
r6=LD(u32,4,(52u+r7),6122124u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6167520u,p=r4-4;ST(u32,4,p,6122137u,6122132u);r4=p;pc=t;goto out;}
L5d6a99:steps+=7;
r0=LD(u32,4,(12u+r4),6122137u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(28u+r7),6122150u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6122153u);
if((sf^of)){if(steps>=X->end){pc=6122113u;goto out_flags;}goto L5d6a81;}
L5d6aaf:steps+=1;
{u32 x=LD(u32,4,r4,6122159u);r4+=4;r5=x;}
L5d6ab0:steps+=3;
r2=LD(u32,4,(48u+r7),6122160u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6122163u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6122169u,6122164u);r4=p;pc=t;goto out;}
L5d6ab9:steps+=3;
r0=LD(u32,4,(52u+r7),6122169u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6122172u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6122178u,6122173u);r4=p;pc=t;goto out;}
L5d6ac2:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d6ac5:steps+=4;
r0=LD(u32,4,(36u+r7),6122181u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6122186u);r4+=4;r6=x;}
if(zf)goto L5d6ad6;
L5d6acd:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6122189u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6122195u,6122190u);r4=p;pc=t;goto out;}
L5d6ad3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d6ad6:steps+=3;
r0=LD(u32,4,(44u+r7),6122198u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d6ae6;
L5d6add:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6122205u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6122211u,6122206u);r4=p;pc=t;goto out;}
L5d6ae3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d6ae6:steps+=3;
r0=LD(u32,4,(40u+r7),6122214u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d6af6;
L5d6aed:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6122221u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6122227u,6122222u);r4=p;pc=t;goto out;}
L5d6af3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d6af6:steps+=3;
r0=LD(u32,4,(32u+r7),6122230u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d6b06;
L5d6afd:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6122237u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6122243u,6122238u);r4=p;pc=t;goto out;}
L5d6b03:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d6b06:steps+=2;
r0=LD(u32,4,(24u+r7),6122246u);
{u32 t=6173728u,p=r4-4;ST(u32,4,p,6122254u,6122249u);r4=p;pc=t;goto out;}
L5d6b0e:steps+=3;
r0=LD(u32,4,(0u+r7),6122254u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d6b20;
L5d6b14:steps+=3;
r1=LD(u32,4,(288u+r7),6122260u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6122266u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6122269u,6122267u);r4=p;pc=t;goto out;}
L5d6b1d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d6b20:steps+=4;
{u32 x=296u,p=r4-4;ST(u32,4,p,x,6122272u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6122277u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6122279u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6122285u,6122280u);r4=p;pc=t;goto out;}
L5d6b2d:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d6b30:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6122290u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6122291u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6122292u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d6b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6122304u:goto L5d6b40;
case 6122347u:goto L5d6b6b;
case 6122354u:goto L5d6b72;
case 6122361u:goto L5d6b79;
default:goto out_flags;}
L5d6b40:steps+=13;
r1=LD(u32,4,(8u+r4),6122304u);
r2=LD(u32,4,(12u+r4),6122308u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,6122317u);
r1=LD(u32,4,(32u+r4),6122319u);
ST(u32,4,(4u+r0),r2,6122323u);
r2=LD(u32,4,(36u+r4),6122326u);
ST(u32,4,(8u+r0),r1,6122330u);
r1=LD(u32,4,(20u+r4),6122333u);
ST(u32,4,(12u+r0),r2,6122337u);
r0=r6;
{u32 t=6121760u,p=r4-4;ST(u32,4,p,6122347u,6122342u);r4=p;pc=t;goto out;}
L5d6b6b:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d6b79;
L5d6b72:steps+=2;
r0=r6;
{pc=6121984u;goto out_flags;}
L5d6b79:steps+=1;
{pc=LD(u32,4,r4,6122361u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d6b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6122368u:goto L5d6b80;
case 6122383u:goto L5d6b8f;
case 6122389u:goto L5d6b95;
case 6122400u:goto L5d6ba0;
case 6122404u:goto L5d6ba4;
case 6122414u:goto L5d6bae;
case 6122416u:goto L5d6bb0;
case 6122423u:goto L5d6bb7;
case 6122438u:goto L5d6bc6;
case 6122448u:goto L5d6bd0;
case 6122470u:goto L5d6be6;
default:goto out_flags;}
L5d6b80:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6122368u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6122369u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6122370u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6122371u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6122372u);r4=p;}
r7=LD(u32,4,(24u+r4),6122373u);
{u32 x=LD(u32,4,(64u+r7),6122377u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5d6be6;
L5d6b8f:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6122383u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d6be6;
L5d6b95:steps+=4;
r1=LD(u32,4,(28u+r7),6122389u);
r0=LD(u32,4,(28u+r4),6122392u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5d6be6;
L5d6ba0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5d6bd0;
L5d6ba4:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d6bc6;
L5d6bae:steps+=1;
r7=r7;
L5d6bb0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6122416u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6122417u);r4=p;}
{u32 t=6122368u,p=r4-4;ST(u32,4,p,6122423u,6122418u);r4=p;pc=t;goto out;}
L5d6bb7:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(28u+r7),6122433u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6122416u;goto out_flags;}goto L5d6bb0;}
L5d6bc6:steps+=8;
r0=r3;
r2=r5;
{u32 x=LD(u32,4,r4,6122442u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6122443u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6122444u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6122445u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6122446u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6122447u);r4+=4;goto out;}
L5d6bd0:steps+=11;
r7=LD(u32,4,(44u+r7),6122448u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r0;
r0=LD(u32,4,(8u+r7+(r1<<0)),6122456u);
r2=LD(u32,4,(12u+r7+(r1<<0)),6122460u);
{u32 x=LD(u32,4,r4,6122464u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6122465u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6122466u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6122467u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6122468u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6122469u);r4+=4;goto out;}
L5d6be6:steps+=8;
{u32 x=LD(u32,4,r4,6122470u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6122471u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6122472u);r4+=4;r5=x;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=4294967165u;
{u32 x=LD(u32,4,r4,6122481u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6122482u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6122483u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d6c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6122496u:goto L5d6c00;
case 6122567u:goto L5d6c47;
case 6122572u:goto L5d6c4c;
case 6122585u:goto L5d6c59;
case 6122594u:goto L5d6c62;
case 6122596u:goto L5d6c64;
case 6122605u:goto L5d6c6d;
case 6122626u:goto L5d6c82;
case 6122637u:goto L5d6c8d;
case 6122646u:goto L5d6c96;
case 6122665u:goto L5d6ca9;
case 6122672u:goto L5d6cb0;
case 6122682u:goto L5d6cba;
case 6122695u:goto L5d6cc7;
case 6122699u:goto L5d6ccb;
case 6122715u:goto L5d6cdb;
case 6122724u:goto L5d6ce4;
case 6122730u:goto L5d6cea;
case 6122740u:goto L5d6cf4;
case 6122744u:goto L5d6cf8;
case 6122751u:goto L5d6cff;
case 6122761u:goto L5d6d09;
case 6122763u:goto L5d6d0b;
case 6122767u:goto L5d6d0f;
case 6122777u:goto L5d6d19;
case 6122798u:goto L5d6d2e;
case 6122811u:goto L5d6d3b;
case 6122821u:goto L5d6d45;
case 6122829u:goto L5d6d4d;
case 6122845u:goto L5d6d5d;
case 6122856u:goto L5d6d68;
case 6122858u:goto L5d6d6a;
case 6122866u:goto L5d6d72;
case 6122872u:goto L5d6d78;
case 6122881u:goto L5d6d81;
case 6122886u:goto L5d6d86;
case 6122893u:goto L5d6d8d;
case 6122902u:goto L5d6d96;
case 6122904u:goto L5d6d98;
case 6122910u:goto L5d6d9e;
case 6122919u:goto L5d6da7;
case 6122931u:goto L5d6db3;
case 6122934u:goto L5d6db6;
case 6122938u:goto L5d6dba;
case 6122948u:goto L5d6dc4;
case 6122956u:goto L5d6dcc;
case 6122970u:goto L5d6dda;
case 6122986u:goto L5d6dea;
case 6122996u:goto L5d6df4;
case 6123009u:goto L5d6e01;
case 6123016u:goto L5d6e08;
case 6123030u:goto L5d6e16;
case 6123043u:goto L5d6e23;
case 6123054u:goto L5d6e2e;
case 6123078u:goto L5d6e46;
case 6123080u:goto L5d6e48;
case 6123084u:goto L5d6e4c;
case 6123088u:goto L5d6e50;
case 6123092u:goto L5d6e54;
case 6123095u:goto L5d6e57;
case 6123112u:goto L5d6e68;
case 6123129u:goto L5d6e79;
case 6123137u:goto L5d6e81;
case 6123145u:goto L5d6e89;
case 6123154u:goto L5d6e92;
case 6123163u:goto L5d6e9b;
case 6123181u:goto L5d6ead;
case 6123188u:goto L5d6eb4;
case 6123201u:goto L5d6ec1;
case 6123207u:goto L5d6ec7;
case 6123210u:goto L5d6eca;
case 6123219u:goto L5d6ed3;
case 6123228u:goto L5d6edc;
case 6123237u:goto L5d6ee5;
case 6123259u:goto L5d6efb;
default:goto out_flags;}
L5d6c00:steps+=21;
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6122499u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6122500u);r4=p;}
r5=LD(u32,4,(92u+r4),6122501u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6122505u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(64u+r5),6122508u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6122512u);r4=p;}
ST(u32,4,(32u+r4),r6,6122513u);
ST(u32,4,(36u+r4),r6,6122517u);
ST(u32,4,(40u+r4),r6,6122521u);
ST(u32,4,(44u+r4),r6,6122525u);
ST(u32,4,(64u+r4),r6,6122529u);
ST(u32,4,(68u+r4),r6,6122533u);
ST(u32,4,(72u+r4),r6,6122537u);
ST(u32,4,(76u+r4),r6,6122541u);
ST(u32,4,(80u+r4),r6,6122545u);
ST(u32,4,(84u+r4),r6,6122549u);
ST(u32,4,(88u+r4),r6,6122553u);
ST(u32,4,(92u+r4),r6,6122557u);
if((sf^of))goto L5d6efb;
L5d6c47:steps+=2;
{u32 x=LD(u32,4,(4u+r5),6122567u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d6c59;
L5d6c4c:steps+=7;
r0=4294967158u;
{u32 x=LD(u32,4,r4,6122577u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6122578u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6122579u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6122580u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6122584u);r4+=4;goto out;}
L5d6c59:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6122585u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5d6efb;
L5d6c62:steps+=1;
if(!((sf^of)|zf))goto L5d6c6d;
L5d6c64:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6122596u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d6efb;
L5d6c6d:steps+=7;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r5),r0,6122608u);
ST(u32,4,(60u+r5),r0,6122611u);
r0=LD(u32,4,(68u+r5),6122614u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6122617u);r4=p;}
r0=LD(u32,4,(96u+r5),6122618u);
{u32 t=6175424u,p=r4-4;ST(u32,4,p,6122626u,6122621u);r4=p;pc=t;goto out;}
L5d6c82:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(104u+r5);
{u32 t=6170336u,p=r4-4;ST(u32,4,p,6122637u,6122632u);r4=p;pc=t;goto out;}
L5d6c8d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6122637u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6122638u);r4=p;}
r0=r5;
{u32 t=6118272u,p=r4-4;ST(u32,4,p,6122646u,6122641u);r4=p;pc=t;goto out;}
L5d6c96:steps+=6;
r1=LD(u32,4,(68u+r5),6122646u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6122651u);r4=p;}
ST(u32,4,(32u+r4),r7,6122652u);
ST(u32,4,(36u+r4),r6,6122656u);
{u32 t=6174640u,p=r4-4;ST(u32,4,p,6122665u,6122660u);r4=p;pc=t;goto out;}
L5d6ca9:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(100u+r4),r0,6122668u);
L5d6cb0:steps+=2;
{u32 x=LD(u32,4,(64u+r5),6122672u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5d6d45;
L5d6cba:steps+=3;
r3=LD(u32,4,(100u+r4),6122682u);
r0=(64u+r4);
{u32 t=6175776u,p=r4-4;ST(u32,4,p,6122695u,6122690u);r4=p;pc=t;goto out;}
L5d6cc7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d6d45;
L5d6ccb:steps+=6;
r2=LD(u32,4,(72u+r5),6122699u);
r0=LD(u32,4,(48u+r5),6122702u);
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r0),6122710u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d6d3b;
L5d6cdb:steps+=2;
r1=(64u+r4);
{u32 t=6176272u,p=r4-4;ST(u32,4,p,6122724u,6122719u);r4=p;pc=t;goto out;}
L5d6ce4:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5d6cf8;
L5d6cea:steps+=3;
r3=LD(u32,4,(96u+r5),6122730u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6175776u,p=r4-4;ST(u32,4,p,6122740u,6122735u);r4=p;pc=t;goto out;}
L5d6cf4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5d6d19;
L5d6cf8:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6122744u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d6d0b;
L5d6cff:steps+=3;
r3=LD(u32,4,(96u+r5),6122751u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6175776u,p=r4-4;ST(u32,4,p,6122761u,6122756u);r4=p;pc=t;goto out;}
L5d6d09:steps+=1;
goto L5d6d19;
L5d6d0b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d6d19;
L5d6d0f:steps+=3;
r1=(0u+r6+(r7<<0));
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(24u+r4),6122773u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6122773u);}
L5d6d19:steps+=6;
r2=LD(u32,4,(80u+r4),6122777u);
r1=LD(u32,4,(84u+r4),6122781u);
r0=r2;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d6e2e;
L5d6d2e:steps+=4;
ST(u32,4,(20u+r4),r6,6122798u);
r7=r6;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6122672u;goto out_flags;}goto L5d6cb0;}
L5d6d3b:steps+=3;
r3=LD(u32,4,(96u+r5),6122811u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6175776u,p=r4-4;ST(u32,4,p,6122821u,6122816u);r4=p;pc=t;goto out;}
L5d6d45:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d6ec1;
L5d6d4d:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6122829u);r4=p;}
r1=(36u+r4);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6122835u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6122837u);r4=p;}
r0=r5;
{u32 t=6118336u,p=r4-4;ST(u32,4,p,6122845u,6122840u);r4=p;pc=t;goto out;}
L5d6d5d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5d6e79;
L5d6d68:steps+=1;
if(!((sf^of)|zf))goto L5d6d72;
L5d6d6a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5d6e79;
L5d6d72:steps+=2;
{u32 x=LD(u32,4,(64u+r5),6122866u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5d6d9e;
L5d6d78:steps+=2;
r0=(32u+r4);
{u32 t=6173616u,p=r4-4;ST(u32,4,p,6122881u,6122876u);r4=p;pc=t;goto out;}
L5d6d81:steps+=2;
{u32 x=LD(u32,4,(68u+r5),6122881u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d6d98;
L5d6d86:steps+=2;
r6=r5;
{u32 t=6121072u,p=r4-4;ST(u32,4,p,6122893u,6122888u);r4=p;pc=t;goto out;}
L5d6d8d:steps+=2;
r6=LD(u32,4,(100u+r4),6122893u);
{u32 t=6174672u,p=r4-4;ST(u32,4,p,6122902u,6122897u);r4=p;pc=t;goto out;}
L5d6d96:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5d6d98:steps+=2;
{u32 x=LD(u32,4,(64u+r5),6122904u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5d6df4;
L5d6d9e:steps+=2;
r0=(32u+r4);
{u32 t=6173616u,p=r4-4;ST(u32,4,p,6122919u,6122914u);r4=p;pc=t;goto out;}
L5d6da7:steps+=5;
r6=LD(u32,4,(28u+r5),6122919u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r5),r0,6122926u);
if(((sf^of)|zf))goto L5d6dc4;
L5d6db3:steps+=1;
r2=LD(u32,4,(40u+r5),6122931u);
L5d6db6:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6122934u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d6dc4;
L5d6dba:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6122934u;goto out_flags;}goto L5d6db6;}
L5d6dc4:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d6e89;
L5d6dcc:steps+=5;
r2=r0;
r0=LD(u32,4,(96u+r5),6122958u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6122961u);r4=p;}
ST(u32,4,(72u+r5),r1,6122962u);
{u32 t=6175424u,p=r4-4;ST(u32,4,p,6122970u,6122965u);r4=p;pc=t;goto out;}
L5d6dda:steps+=5;
r0=LD(u32,4,(68u+r5),6122970u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6122976u);r4=p;}
r0=LD(u32,4,(104u+r4),6122977u);
{u32 t=6175424u,p=r4-4;ST(u32,4,p,6122986u,6122981u);r4=p;pc=t;goto out;}
L5d6dea:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r5),3u,6122989u);
L5d6df4:steps+=3;
r6=(32u+r4);
r7=(48u+r4);
{u32 t=6175888u,p=r4-4;ST(u32,4,p,6123009u,6123004u);r4=p;pc=t;goto out;}
L5d6e01:steps+=2;
r0=r6;
{u32 t=6173536u,p=r4-4;ST(u32,4,p,6123016u,6123011u);r4=p;pc=t;goto out;}
L5d6e08:steps+=4;
r7=LD(u32,4,(96u+r5),6123016u);
ST(u32,4,(28u+r4),r0,6123019u);
r0=r6;
{u32 t=6175184u,p=r4-4;ST(u32,4,p,6123030u,6123025u);r4=p;pc=t;goto out;}
L5d6e16:steps+=3;
r7=LD(u32,4,(100u+r4),6123030u);
r0=(48u+r4);
{u32 t=6175184u,p=r4-4;ST(u32,4,p,6123043u,6123038u);r4=p;pc=t;goto out;}
L5d6e23:steps+=3;
r7=LD(u32,4,(20u+r4),6123043u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6122672u;goto out_flags;}goto L5d6cb0;}
L5d6e2e:steps+=9;
r7=LD(u32,4,(72u+r5),6123054u);
r3=LD(u32,4,(44u+r5),6123057u);
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(LD(u32,4,(0u+r0+(r3<<0)),6123065u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(LD(u32,4,(4u+r0+(r3<<0)),6123068u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5d6e50;
L5d6e46:steps+=1;
if((sf^of))goto L5d6e4c;
L5d6e48:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d6e50;
L5d6e4c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5d6e50:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d6e68;
L5d6e54:steps+=1;
r0=(8u+r3);
L5d6e57:steps+=7;
r2=LD(u32,4,(0u+r0),6123095u);
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(4u+r0),6123099u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6123095u;goto out_flags;}goto L5d6e57;}
L5d6e68:steps+=7;
r0=LD(u32,4,(24u+r4),6123112u);
r2=(u32)((i32)r0>>31);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(56u+r5),r6,6123121u);
ST(u32,4,(60u+r5),r1,6123124u);
goto L5d6eca;
L5d6e79:steps+=3;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6123129u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6123131u);r4=p;}
{u32 t=6122368u,p=r4-4;ST(u32,4,p,6123137u,6123132u);r4=p;pc=t;goto out;}
L5d6e81:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r5),r2,6123140u);
goto L5d6ec7;
L5d6e89:steps+=2;
r6=(64u+r4);
{u32 t=6175792u,p=r4-4;ST(u32,4,p,6123154u,6123149u);r4=p;pc=t;goto out;}
L5d6e92:steps+=2;
r6=(32u+r4);
{u32 t=6175840u,p=r4-4;ST(u32,4,p,6123163u,6123158u);r4=p;pc=t;goto out;}
L5d6e9b:steps+=5;
r6=LD(u32,4,(100u+r4),6123163u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r5),r0,6123170u);
ST(u32,4,(60u+r5),r0,6123173u);
{u32 t=6174672u,p=r4-4;ST(u32,4,p,6123181u,6123176u);r4=p;pc=t;goto out;}
L5d6ead:steps+=2;
r6=r5;
{u32 t=6121072u,p=r4-4;ST(u32,4,p,6123188u,6123183u);r4=p;pc=t;goto out;}
L5d6eb4:steps+=7;
r0=4294967159u;
{u32 x=LD(u32,4,r4,6123193u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6123194u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6123195u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6123196u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6123200u);r4+=4;goto out;}
L5d6ec1:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r5),r0,6123204u);
L5d6ec7:steps+=1;
ST(u32,4,(56u+r5),r0,6123207u);
L5d6eca:steps+=2;
r6=(64u+r4);
{u32 t=6175792u,p=r4-4;ST(u32,4,p,6123219u,6123214u);r4=p;pc=t;goto out;}
L5d6ed3:steps+=2;
r6=(32u+r4);
{u32 t=6175840u,p=r4-4;ST(u32,4,p,6123228u,6123223u);r4=p;pc=t;goto out;}
L5d6edc:steps+=2;
r6=LD(u32,4,(100u+r4),6123228u);
{u32 t=6174672u,p=r4-4;ST(u32,4,p,6123237u,6123232u);r4=p;pc=t;goto out;}
L5d6ee5:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r5),r0,6123239u);
ST(u32,4,(84u+r5),r0,6123242u);
ST(u32,4,(88u+r5),r0,6123245u);
ST(u32,4,(92u+r5),r0,6123248u);
{u32 x=LD(u32,4,r4,6123251u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6123252u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6123253u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6123254u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6123258u);r4+=4;goto out;}
L5d6efb:steps+=7;
{u32 x=LD(u32,4,r4,6123259u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6123260u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6123261u);r4+=4;r5=x;}
r0=4294967165u;
{u32 x=LD(u32,4,r4,6123267u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6123271u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d6f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6123280u:goto L5d6f10;
case 6123286u:goto L5d6f16;
case 6123292u:goto L5d6f1c;
case 6123302u:goto L5d6f26;
default:goto out_flags;}
L5d6f10:steps+=2;
{u32 x=LD(u32,4,(4u+r1),6123280u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d6f26;
L5d6f16:steps+=2;
{u32 x=LD(u32,4,(64u+r1),6123286u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5d6f26;
L5d6f1c:steps+=4;
r0=LD(u32,4,(72u+r1),6123292u);
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(48u+r1),6123298u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6123301u);r4+=4;goto out;}
L5d6f26:steps+=2;
r0=LD(u32,4,(48u+r1),6123302u);
{pc=LD(u32,4,r4,6123305u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d6f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6123312u:goto L5d6f30;
case 6123329u:goto L5d6f41;
case 6123342u:goto L5d6f4e;
case 6123347u:goto L5d6f53;
case 6123352u:goto L5d6f58;
case 6123364u:goto L5d6f64;
case 6123370u:goto L5d6f6a;
case 6123376u:goto L5d6f70;
case 6123388u:goto L5d6f7c;
case 6123392u:goto L5d6f80;
case 6123400u:goto L5d6f88;
case 6123406u:goto L5d6f8e;
case 6123413u:goto L5d6f95;
case 6123430u:goto L5d6fa6;
case 6123436u:goto L5d6fac;
case 6123444u:goto L5d6fb4;
case 6123448u:goto L5d6fb8;
case 6123450u:goto L5d6fba;
case 6123464u:goto L5d6fc8;
case 6123472u:goto L5d6fd0;
case 6123485u:goto L5d6fdd;
case 6123488u:goto L5d6fe0;
case 6123568u:goto L5d7030;
case 6123572u:goto L5d7034;
case 6123594u:goto L5d704a;
case 6123598u:goto L5d704e;
case 6123608u:goto L5d7058;
case 6123625u:goto L5d7069;
case 6123630u:goto L5d706e;
case 6123645u:goto L5d707d;
case 6123655u:goto L5d7087;
default:goto out_flags;}
L5d6f30:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6123315u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6123316u);r4=p;}
r5=LD(u32,4,(32u+r4),6123317u);
{u32 x=LD(u32,4,(64u+r5),6123321u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6123325u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6123326u);r4=p;}
if(!(sf^of))goto L5d6f4e;
L5d6f41:steps+=7;
r0=4294967165u;
{u32 x=LD(u32,4,r4,6123334u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6123335u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6123336u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6123337u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6123341u);r4+=4;goto out;}
L5d6f4e:steps+=1;
r3=4u;
L5d6f53:steps+=2;
{u32 x=LD(u32,4,(64u+r5),6123347u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d6f6a;
L5d6f58:steps+=3;
r1=(104u+r5);
r6=(28u+r4);
{u32 t=6171760u,p=r4-4;ST(u32,4,p,6123364u,6123359u);r4=p;pc=t;goto out;}
L5d6f64:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d6f88;
L5d6f6a:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6123370u);r4=p;}
{u32 t=6121104u,p=r4-4;ST(u32,4,p,6123376u,6123371u);r4=p;pc=t;goto out;}
L5d6f70:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7087;
L5d6f7c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6123347u;goto out_flags;}goto L5d6f53;}
L5d6f80:steps+=6;
{u32 x=LD(u32,4,r4,6123392u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6123393u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6123394u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6123395u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6123399u);r4+=4;goto out;}
L5d6f88:steps+=1;
if(((sf^of)|zf))goto L5d707d;
L5d6f8e:steps+=2;
r1=r5;
{u32 t=6123280u,p=r4-4;ST(u32,4,p,6123413u,6123408u);r4=p;pc=t;goto out;}
L5d6f95:steps+=6;
r3=LD(u32,4,(4u+r0),6123413u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(48u+r4),6123419u);
ST(u32,4,(32u+r4),r3,6123423u);
r2=(u32)((i32)r0>>31);
if(!zf)goto L5d6fac;
L5d6fa6:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
goto L5d6fb4;
L5d6fac:steps+=3;
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L5d6fb4:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d6fba;
L5d6fb8:steps+=1;
r7=r0;
L5d6fba:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6123454u);
if(((sf^of)|zf))goto L5d704e;
L5d6fc8:steps+=2;
r6=LD(u32,4,(44u+r4),6123464u);
ST(u32,4,(24u+r4),r6,6123468u);
L5d6fd0:steps+=5;
r1=LD(u32,4,(28u+r4),6123472u);
r5=LD(u32,4,(0u+r1+(r0<<2)),6123476u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d7034;
L5d6fdd:steps+=1;
r1=(0u+r1);
L5d6fe0:steps+=24;
r0=LD(u32,4,(0u+r5+(r1<<2)),6123488u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(9u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4294934528u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
r3=(4294934528u+r0);
{u32 x=((r2>>0)&65535u),y=(1u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r3=(r3&4294901760u)|((((u32)(((r0>>0)&65535u)))<<0)&65535u);
{u32 x=((r3>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(32767u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(((sf^of)|zf)))<<0)&255u);
{u32 x=r0,y=(4294934529u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&65535u),y=(1u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r3>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(0u+r6),((r3>>0)&65535u),6123552u);
r3=LD(u32,4,(32u+r4),6123555u);
r0=(0u+r3+(r3<<0));
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6123488u;goto out_flags;}goto L5d6fe0;}
L5d7030:steps+=1;
r0=LD(u32,4,(20u+r4),6123568u);
L5d7034:steps+=7;
r6=LD(u32,4,(24u+r4),6123572u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6123584u);
ST(u32,4,(24u+r4),r6,6123588u);
if((sf^of)){if(steps>=X->end){pc=6123472u;goto out_flags;}goto L5d6fd0;}
L5d704a:steps+=1;
r5=LD(u32,4,(40u+r4),6123594u);
L5d704e:steps+=3;
r0=(104u+r5);
r1=r7;
{u32 t=6171840u,p=r4-4;ST(u32,4,p,6123608u,6123603u);r4=p;pc=t;goto out;}
L5d7058:steps+=7;
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,(56u+r5),6123611u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r5),z,6123611u);}
r0=LD(u32,4,(52u+r4),6123614u);
{u32 x=LD(u32,4,(60u+r5),6123618u),y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r5),z,6123618u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d706e;
L5d7069:steps+=2;
r1=LD(u32,4,(72u+r5),6123625u);
ST(u32,4,(0u+r0),r1,6123628u);
L5d706e:steps+=9;
r0=r3;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6123637u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6123638u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6123639u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6123640u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6123644u);r4+=4;goto out;}
L5d707d:steps+=7;
r0=r7;
{u32 x=LD(u32,4,r4,6123647u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6123648u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6123649u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6123650u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6123654u);r4+=4;goto out;}
L5d7087:steps+=7;
{u32 x=LD(u32,4,r4,6123655u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6123656u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6123657u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6123660u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6123664u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d70a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6123680u:goto L5d70a0;
default:goto out_flags;}
L5d70a0:steps+=2;
{u32 x=LD(u32,4,(112u+r0),6123680u),y=(4096u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6123680u);}
{pc=LD(u32,4,r4,6123687u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d70b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6123696u:goto L5d70b0;
default:goto out_flags;}
L5d70b0:steps+=2;
{u32 x=LD(u32,4,(112u+r0),6123696u),y=(16384u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6123696u);}
{pc=LD(u32,4,r4,6123703u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d70c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6123712u:goto L5d70c0;
case 6123746u:goto L5d70e2;
case 6123751u:goto L5d70e7;
case 6123770u:goto L5d70fa;
case 6123784u:goto L5d7108;
case 6123805u:goto L5d711d;
case 6123825u:goto L5d7131;
case 6123845u:goto L5d7145;
case 6123852u:goto L5d714c;
case 6123875u:goto L5d7163;
case 6123880u:goto L5d7168;
case 6123938u:goto L5d71a2;
case 6123945u:goto L5d71a9;
case 6123958u:goto L5d71b6;
case 6123968u:goto L5d71c0;
case 6123991u:goto L5d71d7;
case 6124043u:goto L5d720b;
case 6124048u:goto L5d7210;
case 6124058u:goto L5d721a;
case 6124067u:goto L5d7223;
case 6124088u:goto L5d7238;
case 6124167u:goto L5d7287;
case 6124175u:goto L5d728f;
case 6124180u:goto L5d7294;
case 6124185u:goto L5d7299;
case 6124193u:goto L5d72a1;
case 6124227u:goto L5d72c3;
case 6124261u:goto L5d72e5;
case 6124273u:goto L5d72f1;
case 6124275u:goto L5d72f3;
case 6124306u:goto L5d7312;
case 6124339u:goto L5d7333;
case 6124363u:goto L5d734b;
case 6124443u:goto L5d739b;
case 6124523u:goto L5d73eb;
case 6124573u:goto L5d741d;
case 6124603u:goto L5d743b;
case 6124679u:goto L5d7487;
case 6124759u:goto L5d74d7;
case 6124809u:goto L5d7509;
case 6124819u:goto L5d7513;
case 6124832u:goto L5d7520;
case 6124847u:goto L5d752f;
case 6124867u:goto L5d7543;
case 6124871u:goto L5d7547;
case 6124891u:goto L5d755b;
case 6125134u:goto L5d764e;
case 6125142u:goto L5d7656;
case 6125190u:goto L5d7686;
case 6125204u:goto L5d7694;
case 6125209u:goto L5d7699;
case 6125237u:goto L5d76b5;
case 6125243u:goto L5d76bb;
case 6125273u:goto L5d76d9;
case 6125278u:goto L5d76de;
case 6125283u:goto L5d76e3;
case 6125319u:goto L5d7707;
case 6125355u:goto L5d772b;
case 6125375u:goto L5d773f;
case 6125377u:goto L5d7741;
case 6125386u:goto L5d774a;
case 6125416u:goto L5d7768;
case 6125502u:goto L5d77be;
case 6125588u:goto L5d7814;
case 6125653u:goto L5d7855;
case 6125718u:goto L5d7896;
case 6125783u:goto L5d78d7;
case 6125840u:goto L5d7910;
case 6125870u:goto L5d792e;
case 6125935u:goto L5d796f;
case 6125992u:goto L5d79a8;
case 6126001u:goto L5d79b1;
case 6126022u:goto L5d79c6;
case 6126032u:goto L5d79d0;
case 6126089u:goto L5d7a09;
case 6126094u:goto L5d7a0e;
case 6126102u:goto L5d7a16;
case 6126111u:goto L5d7a1f;
case 6126165u:goto L5d7a55;
case 6126176u:goto L5d7a60;
case 6126191u:goto L5d7a6f;
case 6126207u:goto L5d7a7f;
case 6126216u:goto L5d7a88;
case 6126401u:goto L5d7b41;
case 6126415u:goto L5d7b4f;
case 6126419u:goto L5d7b53;
case 6126429u:goto L5d7b5d;
case 6126438u:goto L5d7b66;
case 6126501u:goto L5d7ba5;
case 6126506u:goto L5d7baa;
case 6126508u:goto L5d7bac;
case 6126512u:goto L5d7bb0;
case 6126517u:goto L5d7bb5;
case 6126521u:goto L5d7bb9;
case 6126525u:goto L5d7bbd;
case 6126530u:goto L5d7bc2;
case 6126534u:goto L5d7bc6;
case 6126539u:goto L5d7bcb;
case 6126544u:goto L5d7bd0;
case 6126600u:goto L5d7c08;
default:goto out_flags;}
L5d70c0:steps+=11;
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6123715u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6123716u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6123717u);r4=p;}
r6=r0;
r3=LD(u8,1,(294u+r6),6123720u);
r0=LD(u32,4,(112u+r6),6123727u);
{u32 x=r0,y=(256u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6123735u);r4=p;}
ST(u32,4,(32u+r4),r3,6123736u);
if(zf)goto L5d71d7;
L5d70e2:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d7163;
L5d70e7:steps+=4;
r0=LD(u8,1,(295u+r6),6123751u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5d71d7;
L5d70fa:steps+=2;
r0=LD(u8,1,(6126628u+r0),6123770u);
{pc=LD(u32,4,(6126608u+(r0<<2)),6123777u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5d7108:steps+=4;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(320u+r6),6123784u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r0>>0)&65535u))*(i64)(i16)(255u);cf=of=p!=(i64)(i16)p;r0=(r0&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
ST(u16,2,(320u+r6),((r0>>0)&65535u),6123796u);
goto L5d714c;
L5d711d:steps+=4;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(320u+r6),6123805u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r0>>0)&65535u))*(i64)(i16)(85u);cf=of=p!=(i64)(i16)p;r0=(r0&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
ST(u16,2,(320u+r6),((r0>>0)&65535u),6123816u);
goto L5d714c;
L5d7131:steps+=4;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(320u+r6),6123825u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r0>>0)&65535u))*(i64)(i16)(17u);cf=of=p!=(i64)(i16)p;r0=(r0&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
ST(u16,2,(320u+r6),((r0>>0)&65535u),6123836u);
goto L5d714c;
L5d7145:steps+=1;
r0=LD(u16,2,(320u+r6),6123845u);
L5d714c:steps+=4;
ST(u16,2,(318u+r6),((r0>>0)&65535u),6123852u);
ST(u16,2,(316u+r6),((r0>>0)&65535u),6123859u);
ST(u16,2,(314u+r6),((r0>>0)&65535u),6123866u);
goto L5d71d7;
L5d7163:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d71d7;
L5d7168:steps+=12;
r1=LD(u8,1,(312u+r6),6123880u);
r2=LD(u32,4,(276u+r6),6123887u);
r1=(0u+r1+(r1<<1));
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(524288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u8,1,(0u+r1),6123903u);
ST(u16,2,(314u+r6),((r2>>0)&65535u),6123906u);
r2=LD(u8,1,(1u+r1),6123913u);
ST(u16,2,(316u+r6),((r2>>0)&65535u),6123917u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(2u+r1),6123924u)))<<0)&65535u);
ST(u16,2,(318u+r6),((r1>>0)&65535u),6123929u);
if(zf)goto L5d71d7;
L5d71a2:steps+=2;
{u32 x=r0,y=(4096u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d71d7;
L5d71a9:steps+=4;
r7=LD(u16,2,(282u+r6),6123945u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d71d7;
L5d71b6:steps+=1;
goto L5d71c0;
L5d71c0:steps+=8;
r2=LD(u32,4,(392u+r6),6123968u);
r1=(0u+r2+(r0<<0));
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6123980u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r1),((r2>>0)&255u),6123987u);
if((sf^of)){if(steps>=X->end){pc=6123968u;goto out_flags;}goto L5d71c0;}
L5d71d7:steps+=9;
r0=LD(u32,4,(312u+r6),6123991u);
r1=LD(u32,4,(316u+r6),6123997u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(320u+r6),6124003u)))<<0)&65535u);
ST(u32,4,(322u+r6),r0,6124010u);
r0=LD(u32,4,(112u+r6),6124016u);
{u32 x=r0,y=(6299648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(326u+r6),r1,6124024u);
ST(u16,2,(330u+r6),((r2>>0)&65535u),6124030u);
if(zf)goto L5d7a0e;
L5d720b:steps+=1;
{u32 t=6139232u,p=r4-4;ST(u32,4,p,6124048u,6124043u);r4=p;pc=t;goto out;}
L5d7210:steps+=2;
{u32 x=LD(u8,1,(112u+r6),6124048u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d79a8;
L5d721a:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d7699;
L5d7223:steps+=5;
r5=LD(u16,2,(280u+r6),6124067u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(304u+r6),6124074u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r5,6124082u);
if(!zf)goto L5d7287;
L5d7238:steps+=17;
r1=LD(u16,2,(314u+r6),6124088u);
r0=LD(u32,4,(356u+r6),6124095u);
r2=LD(u8,1,(0u+r0+(r1<<0)),6124101u);
r7=LD(u16,2,(316u+r6),6124105u);
ST(u8,1,(20u+r4),((r2>>0)&255u),6124112u);
r2=LD(u8,1,(0u+r7+(r0<<0)),6124116u);
ST(u8,1,(21u+r4),((r2>>0)&255u),6124120u);
r2=LD(u16,2,(318u+r6),6124124u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r0<<0)),6124131u)))<<0)&255u);
ST(u8,1,(22u+r4),((r0>>0)&255u),6124134u);
r0=LD(u32,4,(364u+r6),6124138u);
r2=LD(u8,1,(0u+r0+(r2<<0)),6124144u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r1<<0)),6124148u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r7<<0)),6124151u)))<<0)&255u);
ST(u8,1,(25u+r4),((r1>>0)&255u),6124154u);
ST(u8,1,(26u+r4),((r2>>0)&255u),6124158u);
goto L5d7509;
L5d7287:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5d72e5;
L5d728f:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5d72c3;
L5d7294:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5d72a1;
L5d7299:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124185u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124185u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124187u;if(X->exec(X->cpu,20,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124187u;}LOAD_REGS;LOAD_FLAGS;
goto L5d72f1;
L5d72a1:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124193u;if(X->exec(X->cpu,3,67697274519860ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124193u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124199u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124199u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124201u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124201u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124203u;if(X->exec(X->cpu,70,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124203u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124205u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6124205u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124207u;if(X->exec(X->cpu,5,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124207u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124211u;if(X->exec(X->cpu,3,67697274519904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124211u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124217u;if(X->exec(X->cpu,17,67697274519860ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124217u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124223u;if(X->exec(X->cpu,9,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124223u;}LOAD_REGS;LOAD_FLAGS;
goto L5d72f3;
L5d72c3:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124227u;if(X->exec(X->cpu,3,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124227u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124233u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124233u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124235u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124235u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124237u;if(X->exec(X->cpu,70,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124237u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124239u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6124239u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124241u;if(X->exec(X->cpu,5,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124241u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124245u;if(X->exec(X->cpu,3,67697274519904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124245u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124251u;if(X->exec(X->cpu,17,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124251u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124257u;if(X->exec(X->cpu,9,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124257u;}LOAD_REGS;LOAD_FLAGS;
goto L5d72f3;
L5d72e5:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124261u;if(X->exec(X->cpu,3,67697274519904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124261u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124267u;if(X->exec(X->cpu,5,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124267u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124271u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124271u;}LOAD_REGS;LOAD_FLAGS;
L5d72f1:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124273u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124273u;}LOAD_REGS;LOAD_FLAGS;
L5d72f3:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124275u;if(X->exec(X->cpu,20,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124275u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124279u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124279u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124281u;if(X->exec(X->cpu,11,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124281u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124283u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6124283u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124285u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124285u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124287u;if(X->exec(X->cpu,14,70239902587912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124287u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124293u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124293u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124295u;if(X->exec(X->cpu,3,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124295u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L5d7333;
L5d7312:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(314u+r6),6124306u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124312u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124312u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(316u+r6),6124314u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(318u+r6),6124320u)))<<0)&255u);
ST(u8,1,(20u+r4),((r0>>0)&255u),6124326u);
ST(u8,1,(21u+r4),((r1>>0)&255u),6124330u);
goto L5d741d;
L5d7333:steps+=6;
r0=LD(u16,2,(314u+r6),6124339u);
ST(u32,4,(24u+r4),r0,6124346u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124350u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124350u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124354u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124354u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124356u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6124356u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,6124363u,6124358u);r4=p;pc=t;goto out;}
L5d734b:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124363u;if(X->exec(X->cpu,3,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124363u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u16,2,(316u+r6),6124369u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124376u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6124376u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124378u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124378u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6124382u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124387u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6124387u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124389u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124389u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6124400u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124404u;if(X->exec(X->cpu,31,67113158967320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124404u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124408u;if(X->exec(X->cpu,32,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124408u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(24u+r4),6124412u)))<<0)&255u);
ST(u32,4,(24u+r4),r2,6124416u);
ST(u8,1,(20u+r4),((r1>>0)&255u),6124420u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124424u;if(X->exec(X->cpu,31,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124424u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124428u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124428u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124432u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124432u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124434u;if(X->exec(X->cpu,3,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124434u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,6124443u,6124438u);r4=p;pc=t;goto out;}
L5d739b:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124443u;if(X->exec(X->cpu,3,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124443u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u16,2,(318u+r6),6124449u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124456u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6124456u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124458u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124458u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6124462u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124467u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6124467u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124469u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124469u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6124480u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124484u;if(X->exec(X->cpu,31,67113158967320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124484u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124488u;if(X->exec(X->cpu,32,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124488u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(24u+r4),6124492u)))<<0)&255u);
ST(u32,4,(24u+r4),r1,6124496u);
ST(u8,1,(21u+r4),((r0>>0)&255u),6124500u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124504u;if(X->exec(X->cpu,31,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124504u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124508u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124508u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124512u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124512u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124514u;if(X->exec(X->cpu,3,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124514u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,6124523u,6124518u);r4=p;pc=t;goto out;}
L5d73eb:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124523u;if(X->exec(X->cpu,3,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124523u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124529u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124529u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6124533u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124538u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6124538u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124540u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6124540u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6124547u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124551u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124551u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124557u;if(X->exec(X->cpu,31,67113158967320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124557u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124561u;if(X->exec(X->cpu,32,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124561u;}LOAD_REGS;LOAD_FLAGS;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r4),6124565u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124569u;if(X->exec(X->cpu,31,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124569u;}LOAD_REGS;LOAD_FLAGS;
L5d741d:steps+=7;
r0=LD(u16,2,(314u+r6),6124573u);
ST(u32,4,(24u+r4),r0,6124580u);
ST(u8,1,(22u+r4),((r2>>0)&255u),6124584u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124588u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124588u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124592u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124592u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124594u;if(X->exec(X->cpu,3,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124594u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,6124603u,6124598u);r4=p;pc=t;goto out;}
L5d743b:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124603u;if(X->exec(X->cpu,3,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124603u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u16,2,(316u+r6),6124609u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124616u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6124616u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124618u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124618u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6124622u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124627u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6124627u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124629u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124629u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6124640u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124644u;if(X->exec(X->cpu,31,67113158967320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124644u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124648u;if(X->exec(X->cpu,32,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124648u;}LOAD_REGS;LOAD_FLAGS;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(24u+r4),6124652u)))<<0)&255u);
ST(u32,4,(24u+r4),r1,6124656u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124660u;if(X->exec(X->cpu,31,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124660u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124664u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124664u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124668u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124668u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124670u;if(X->exec(X->cpu,3,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124670u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,6124679u,6124674u);r4=p;pc=t;goto out;}
L5d7487:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124679u;if(X->exec(X->cpu,3,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124679u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124685u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6124685u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124687u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124687u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6124691u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124696u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6124696u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124698u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124698u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6124709u);
r0=LD(u16,2,(318u+r6),6124713u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124720u;if(X->exec(X->cpu,31,67113158967320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124720u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124724u;if(X->exec(X->cpu,32,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124724u;}LOAD_REGS;LOAD_FLAGS;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r4),6124728u)))<<0)&255u);
ST(u8,1,(25u+r4),((r2>>0)&255u),6124732u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124736u;if(X->exec(X->cpu,31,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124736u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,6124740u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124744u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124744u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124748u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124748u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124750u;if(X->exec(X->cpu,3,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124750u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,6124759u,6124754u);r4=p;pc=t;goto out;}
L5d74d7:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124759u;if(X->exec(X->cpu,17,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124759u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124765u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124765u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6124769u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124774u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124774u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6124785u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124789u;if(X->exec(X->cpu,31,67113158967336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124789u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6124793u;if(X->exec(X->cpu,32,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124793u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(40u+r4),6124797u)))<<0)&255u);
ST(u8,1,(26u+r4),((r1>>0)&255u),6124801u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6124805u;if(X->exec(X->cpu,31,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6124805u;}LOAD_REGS;LOAD_FLAGS;
L5d7509:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d7b4f;
L5d7513:steps+=3;
r0=LD(u32,4,(276u+r6),6124819u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(0u+r4);
L5d7520:steps+=3;
r2=LD(u16,2,(282u+r6),6124832u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5d7656;
L5d752f:steps+=5;
r1=LD(u32,4,(392u+r6),6124847u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r7<<0)),6124853u)))<<0)&255u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7656;
L5d7543:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d755b;
L5d7547:steps+=5;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(20u+r4),6124871u)))<<0)&65535u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(22u+r4),6124876u)))<<0)&255u);
ST(u16,2,(4294967294u+r0),((r2>>0)&65535u),6124880u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6124884u);
goto L5d7686;
L5d755b:steps+=64;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r1),6124891u)))<<0)&65535u);
r5=LD(u32,4,(364u+r6),6124895u);
r2=LD(u8,1,(4294967294u+r0),6124901u);
r2=LD(u8,1,(0u+r2+(r5<<0)),6124905u);
{i64 p=(i64)(i16)(((r2>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r2=(r2&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
r5=255u;
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=(r1&4294901760u)|((((u32)(((r3>>0)&255u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r5>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r5=(r5&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r1=((r2>>0)&65535u);
r1=((r1>>0)&65535u);
r2=r1;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=((r2>>0)&255u);
r2=LD(u32,4,(360u+r6),6124955u);
r1=LD(u8,1,(0u+r1+(r2<<0)),6124961u);
ST(u8,1,(4294967294u+r0),((r1>>0)&255u),6124965u);
r2=LD(u32,4,(392u+r6),6124968u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r2+(r7<<0)),6124974u)))<<0)&65535u);
r2=LD(u8,1,(4294967295u+r0),6124979u);
r5=LD(u32,4,(364u+r6),6124983u);
r2=LD(u8,1,(0u+r2+(r5<<0)),6124989u);
{i64 p=(i64)(i16)(((r2>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r2=(r2&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
r5=255u;
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u8,1,(25u+r4),6125004u);
{i64 p=(i64)(i16)(((r5>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r5=(r5&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r1=((r2>>0)&65535u);
r1=((r1>>0)&65535u);
r2=r1;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=((r2>>0)&255u);
r2=LD(u32,4,(360u+r6),6125040u);
r1=LD(u8,1,(0u+r1+(r2<<0)),6125046u);
ST(u8,1,(4294967295u+r0),((r1>>0)&255u),6125050u);
r2=LD(u32,4,(392u+r6),6125053u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r2+(r7<<0)),6125059u)))<<0)&65535u);
r2=LD(u8,1,(0u+r0),6125064u);
r5=LD(u32,4,(364u+r6),6125067u);
r2=LD(u8,1,(0u+r2+(r5<<0)),6125073u);
{i64 p=(i64)(i16)(((r2>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r2=(r2&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
r5=255u;
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u8,1,(26u+r4),6125088u);
{i64 p=(i64)(i16)(((r5>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r5=(r5&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r5=LD(u32,4,(52u+r4),6125100u);
{u32 x=((r2>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r1=((r2>>0)&65535u);
r1=((r1>>0)&65535u);
r2=r1;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=((r2>>0)&255u);
r2=LD(u32,4,(360u+r6),6125128u);
L5d764e:steps+=3;
r1=LD(u8,1,(0u+r1+(r2<<0)),6125134u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6125138u);
goto L5d7686;
L5d7656:steps+=12;
r1=LD(u32,4,(356u+r6),6125142u);
r2=LD(u8,1,(4294967294u+r0),6125148u);
r2=LD(u8,1,(0u+r2+(r1<<0)),6125152u);
r1=LD(u8,1,(4294967295u+r0),6125156u);
ST(u8,1,(4294967294u+r0),((r2>>0)&255u),6125160u);
r2=LD(u32,4,(356u+r6),6125163u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r2<<0)),6125169u)))<<0)&255u);
r2=LD(u8,1,(0u+r0),6125172u);
ST(u8,1,(4294967295u+r0),((r1>>0)&255u),6125175u);
r1=LD(u32,4,(356u+r6),6125178u);
r2=LD(u8,1,(0u+r2+(r1<<0)),6125184u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6125188u);
L5d7686:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6124832u;goto out_flags;}goto L5d7520;}
L5d7694:steps+=1;
goto L5d7b4f;
L5d7699:steps+=8;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(295u+r6),6125209u)))<<0)&255u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,6125227u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125231u;if(X->exec(X->cpu,7,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125231u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L5d76bb;
L5d76b5:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125237u;if(X->exec(X->cpu,8,70239902587648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125237u;}LOAD_REGS;LOAD_FLAGS;
L5d76bb:steps+=9;
r0=LD(u8,1,(304u+r6),6125243u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125250u;if(X->exec(X->cpu,20,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125250u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6125257u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125257u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125259u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125259u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125261u;if(X->exec(X->cpu,20,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125261u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125265u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6125265u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125267u;if(X->exec(X->cpu,20,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125267u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L5d772b;
L5d76d9:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5d7707;
L5d76de:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L5d773f;
L5d76e3:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125283u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125283u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125285u;if(X->exec(X->cpu,3,67697274519860ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125285u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125291u;if(X->exec(X->cpu,9,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125291u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125293u;if(X->exec(X->cpu,20,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125293u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125297u;if(X->exec(X->cpu,3,67697274519904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125297u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125303u;if(X->exec(X->cpu,17,67697274519860ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125303u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125309u;if(X->exec(X->cpu,69,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125309u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125311u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6125311u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125313u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125313u;}LOAD_REGS;LOAD_FLAGS;
goto L5d7741;
L5d7707:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125319u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125319u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125321u;if(X->exec(X->cpu,3,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125321u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125327u;if(X->exec(X->cpu,9,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125327u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125329u;if(X->exec(X->cpu,20,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125329u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125333u;if(X->exec(X->cpu,3,67697274519904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125333u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125339u;if(X->exec(X->cpu,17,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125339u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125345u;if(X->exec(X->cpu,69,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125345u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125347u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6125347u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125349u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125349u;}LOAD_REGS;LOAD_FLAGS;
goto L5d7741;
L5d772b:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125355u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125355u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125357u;if(X->exec(X->cpu,3,67697274519904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125357u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125363u;if(X->exec(X->cpu,20,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125363u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125367u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6125367u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125369u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125369u;}LOAD_REGS;LOAD_FLAGS;
goto L5d7741;
L5d773f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125375u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125375u;}LOAD_REGS;LOAD_FLAGS;
L5d7741:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7910;
L5d774a:steps+=8;
r1=LD(u16,2,(314u+r6),6125386u);
ST(u32,4,(52u+r4),r1,6125393u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125397u;if(X->exec(X->cpu,7,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125397u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125401u;if(X->exec(X->cpu,70,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125401u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125403u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6125403u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125405u;if(X->exec(X->cpu,20,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125405u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125409u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6125409u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,6125416u,6125411u);r4=p;pc=t;goto out;}
L5d7768:steps+=20;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125416u;if(X->exec(X->cpu,3,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125416u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125420u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6125420u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125422u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125422u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6125426u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125431u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6125431u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125433u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125433u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6125444u);
r0=LD(u16,2,(316u+r6),6125448u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125455u;if(X->exec(X->cpu,31,67113158967348ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125455u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125459u;if(X->exec(X->cpu,32,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125459u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u16,2,(52u+r4),6125463u);
ST(u32,4,(52u+r4),r0,6125468u);
ST(u16,2,(324u+r6),((r2>>0)&65535u),6125472u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125479u;if(X->exec(X->cpu,31,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125479u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125483u;if(X->exec(X->cpu,7,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125483u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125487u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125487u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125489u;if(X->exec(X->cpu,20,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125489u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125493u;if(X->exec(X->cpu,3,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125493u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,6125502u,6125497u);r4=p;pc=t;goto out;}
L5d77be:steps+=20;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125502u;if(X->exec(X->cpu,3,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125502u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u16,2,(318u+r6),6125506u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125513u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6125513u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125515u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125515u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6125519u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125524u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6125524u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125526u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125526u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6125537u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125541u;if(X->exec(X->cpu,31,67113158967348ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125541u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125545u;if(X->exec(X->cpu,32,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125545u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u16,2,(52u+r4),6125549u);
ST(u32,4,(52u+r4),r2,6125554u);
ST(u16,2,(326u+r6),((r1>>0)&65535u),6125558u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125565u;if(X->exec(X->cpu,31,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125565u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125569u;if(X->exec(X->cpu,7,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125569u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125573u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125573u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125575u;if(X->exec(X->cpu,20,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125575u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125579u;if(X->exec(X->cpu,3,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125579u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,6125588u,6125583u);r4=p;pc=t;goto out;}
L5d7814:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125588u;if(X->exec(X->cpu,17,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125588u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125592u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125592u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6125596u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125601u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125601u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6125612u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125616u;if(X->exec(X->cpu,31,67113158967348ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125616u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125620u;if(X->exec(X->cpu,32,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125620u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(52u+r4),6125624u);
ST(u16,2,(328u+r6),((r0>>0)&65535u),6125629u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125636u;if(X->exec(X->cpu,31,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125636u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125640u;if(X->exec(X->cpu,3,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125640u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125644u;if(X->exec(X->cpu,3,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125644u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,6125653u,6125648u);r4=p;pc=t;goto out;}
L5d7855:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125653u;if(X->exec(X->cpu,17,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125653u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125657u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125657u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6125661u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125666u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125666u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6125677u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125681u;if(X->exec(X->cpu,31,67113158967348ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125681u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125685u;if(X->exec(X->cpu,32,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125685u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u16,2,(52u+r4),6125689u);
ST(u16,2,(314u+r6),((r1>>0)&65535u),6125694u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125701u;if(X->exec(X->cpu,31,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125701u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125705u;if(X->exec(X->cpu,3,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125705u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125709u;if(X->exec(X->cpu,3,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125709u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,6125718u,6125713u);r4=p;pc=t;goto out;}
L5d7896:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125718u;if(X->exec(X->cpu,17,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125718u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125722u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125722u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6125726u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125731u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125731u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6125742u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125746u;if(X->exec(X->cpu,31,67113158967348ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125746u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125750u;if(X->exec(X->cpu,32,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125750u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u16,2,(52u+r4),6125754u);
ST(u16,2,(316u+r6),((r2>>0)&65535u),6125759u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125766u;if(X->exec(X->cpu,31,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125766u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125770u;if(X->exec(X->cpu,3,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125770u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125774u;if(X->exec(X->cpu,3,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125774u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,6125783u,6125778u);r4=p;pc=t;goto out;}
L5d78d7:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125783u;if(X->exec(X->cpu,17,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125783u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125787u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125787u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6125791u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125796u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125796u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6125807u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125811u;if(X->exec(X->cpu,31,67113158967348ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125811u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125815u;if(X->exec(X->cpu,32,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125815u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(52u+r4),6125819u);
ST(u16,2,(318u+r6),((r0>>0)&65535u),6125824u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125831u;if(X->exec(X->cpu,31,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125831u;}LOAD_REGS;LOAD_FLAGS;
goto L5d7b53;
L5d7910:steps+=8;
r1=LD(u16,2,(320u+r6),6125840u);
ST(u32,4,(52u+r4),r1,6125847u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125851u;if(X->exec(X->cpu,7,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125851u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125855u;if(X->exec(X->cpu,70,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125855u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125857u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6125857u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125859u;if(X->exec(X->cpu,20,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125859u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125863u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6125863u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,6125870u,6125865u);r4=p;pc=t;goto out;}
L5d792e:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125870u;if(X->exec(X->cpu,17,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125870u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125874u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125874u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6125878u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125883u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125883u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6125894u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125898u;if(X->exec(X->cpu,31,67113158967348ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125898u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125902u;if(X->exec(X->cpu,32,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125902u;}LOAD_REGS;LOAD_FLAGS;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(52u+r4),6125906u)))<<0)&65535u);
ST(u16,2,(330u+r6),((r2>>0)&65535u),6125911u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125918u;if(X->exec(X->cpu,31,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125918u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125922u;if(X->exec(X->cpu,3,67216238182472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125922u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125926u;if(X->exec(X->cpu,3,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125926u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,6125935u,6125930u);r4=p;pc=t;goto out;}
L5d796f:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125935u;if(X->exec(X->cpu,17,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125935u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125939u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125939u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6125943u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125948u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125948u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6125959u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125963u;if(X->exec(X->cpu,31,67113158967348ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125963u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6125967u;if(X->exec(X->cpu,32,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125967u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(52u+r4),6125971u)))<<0)&65535u);
ST(u16,2,(320u+r6),((r0>>0)&65535u),6125976u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6125983u;if(X->exec(X->cpu,31,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6125983u;}LOAD_REGS;LOAD_FLAGS;
goto L5d7b53;
L5d79a8:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d7b53;
L5d79b1:steps+=4;
r1=LD(u16,2,(280u+r6),6126001u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(276u+r6),6126010u);
if(((sf^of)|zf))goto L5d7b53;
L5d79c6:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(0u+r4);
L5d79d0:steps+=15;
r2=LD(u8,1,(4294967294u+r0),6126032u);
r7=LD(u32,4,(356u+r6),6126036u);
r2=LD(u8,1,(0u+r2+(r7<<0)),6126042u);
ST(u8,1,(4294967294u+r0),((r2>>0)&255u),6126046u);
r2=LD(u8,1,(4294967295u+r0),6126049u);
r7=LD(u32,4,(356u+r6),6126053u);
r2=LD(u8,1,(0u+r2+(r7<<0)),6126059u);
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6126063u);
r2=LD(u8,1,(0u+r0),6126066u);
r7=LD(u32,4,(356u+r6),6126069u);
r2=LD(u8,1,(0u+r2+(r7<<0)),6126075u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6126079u);
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6126032u;goto out_flags;}goto L5d79d0;}
L5d7a09:steps+=1;
goto L5d7b53;
L5d7a0e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L5d7b53;
L5d7a16:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d7b53;
L5d7a1f:steps+=11;
r5=LD(u16,2,(282u+r6),6126111u);
r2=LD(u8,1,(316u+r6),6126118u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(314u+r6),6126125u)))<<0)&255u);
r0=LD(u32,4,(276u+r6),6126131u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(25u+r4),((r2>>0)&255u),6126141u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(318u+r6),6126145u)))<<0)&255u);
ST(u32,4,(52u+r4),r5,6126151u);
ST(u8,1,(24u+r4),((r1>>0)&255u),6126155u);
if(((sf^of)|zf))goto L5d7b53;
L5d7a55:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5d7a60;
L5d7a60:steps+=5;
r1=LD(u32,4,(392u+r6),6126176u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r7<<0)),6126182u)))<<0)&255u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d7a7f;
L5d7a6f:steps+=4;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(24u+r4),6126191u)))<<0)&65535u);
ST(u16,2,(4294967294u+r0),((r1>>0)&65535u),6126196u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6126200u);
goto L5d7b41;
L5d7a7f:steps+=2;
{u32 x=((r3>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7b41;
L5d7a88:steps+=51;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r1),6126216u)))<<0)&65535u);
r5=(r5&4294901760u)|((((u32)(LD(u8,1,(24u+r4),6126220u)))<<0)&65535u);
r3=255u;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i16)(((r3>>0)&65535u))*(i64)(i16)(((r5>>0)&65535u));cf=of=p!=(i64)(i16)p;r3=(r3&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
r5=(r5&4294901760u)|((((u32)(LD(u8,1,(4294967294u+r0),6126237u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r5>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r5=(r5&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r3>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r3>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r1=((r3>>0)&65535u);
r5=(r5&4294901760u)|((((u32)(LD(u8,1,(25u+r4),6126257u)))<<0)&65535u);
r1=((r1>>0)&65535u);
r3=r1;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u8,1,(4294967294u+r0),((r3>>0)&255u),6126276u);
r1=LD(u32,4,(392u+r6),6126279u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r7+(r1<<0)),6126285u)))<<0)&65535u);
r3=255u;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i16)(((r3>>0)&65535u))*(i64)(i16)(((r5>>0)&65535u));cf=of=p!=(i64)(i16)p;r3=(r3&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
r5=(r5&4294901760u)|((((u32)(LD(u8,1,(4294967295u+r0),6126301u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r5>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r5=(r5&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r3>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r3>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r1=((r3>>0)&65535u);
r1=((r1>>0)&65535u);
r3=r1;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6126334u);
r1=LD(u32,4,(392u+r6),6126337u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r7+(r1<<0)),6126343u)))<<0)&65535u);
r5=(r5&4294901760u)|((((u32)(((r2>>0)&255u)))<<0)&65535u);
r3=255u;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i16)(((r3>>0)&65535u))*(i64)(i16)(((r5>>0)&65535u));cf=of=p!=(i64)(i16)p;r3=(r3&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
r5=(r5&4294901760u)|((((u32)(LD(u8,1,(0u+r0),6126363u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r5>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r5=(r5&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r3>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r5=LD(u32,4,(52u+r4),6126374u);
{u32 x=((r3>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}
r1=((r3>>0)&65535u);
r1=((r1>>0)&65535u);
r3=r1;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u8,1,(0u+r0),((r3>>0)&255u),6126399u);
L5d7b41:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6126176u;goto out_flags;}goto L5d7a60;}
L5d7b4f:steps+=1;
r3=LD(u32,4,(32u+r4),6126415u);
L5d7b53:steps+=2;
{u32 x=LD(u8,1,(112u+r6),6126419u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7c08;
L5d7b5d:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d7c08;
L5d7b66:steps+=15;
r0=LD(u8,1,(380u+r6),6126438u);
r1=LD(u8,1,(381u+r6),6126445u);
r7=LD(u8,1,(382u+r6),6126452u);
r2=LD(u16,2,(280u+r6),6126459u);
r3=8u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=8u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6126491u);
ST(u32,4,(24u+r4),r1,6126495u);
if((sf^of))goto L5d7baa;
L5d7ba5:steps+=2;
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d7bac;
L5d7baa:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5d7bac:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5d7bb5;
L5d7bb0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d7bb9;
L5d7bb5:steps+=1;
ST(u32,4,(32u+r4),r7,6126517u);
L5d7bb9:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5d7bc2;
L5d7bbd:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d7bc6;
L5d7bc2:steps+=1;
ST(u32,4,(24u+r4),r7,6126530u);
L5d7bc6:steps+=2;
{u32 x=((r2>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5d7c08;
L5d7bcb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=((r2>>0)&65535u);
L5d7bd0:steps+=15;
r2=LD(u32,4,(276u+r6),6126544u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=LD(u8,1,(0u+r2),6126554u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r2),z,6126554u);}}
r1=LD(u32,4,(276u+r6),6126556u);
r2=(1u+r0+(r1<<0));
r1=LD(u8,1,(32u+r4),6126566u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=LD(u8,1,(0u+r2),6126571u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r2),z,6126571u);}}
r2=LD(u32,4,(276u+r6),6126573u);
r1=LD(u8,1,(24u+r4),6126579u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=LD(u8,1,(2u+r0+(r2<<0)),6126584u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2u+r0+(r2<<0)),z,6126584u);}}
r2=(2u+r0+(r2<<0));
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6126544u;goto out_flags;}goto L5d7bd0;}
L5d7c08:steps+=6;
{u32 x=LD(u32,4,r4,6126600u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6126601u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6126602u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6126603u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6126607u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d7c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6126656u:goto L5d7c40;
case 6126687u:goto L5d7c5f;
case 6126717u:goto L5d7c7d;
case 6126731u:goto L5d7c8b;
case 6126743u:goto L5d7c97;
case 6126754u:goto L5d7ca2;
case 6126789u:goto L5d7cc5;
case 6126794u:goto L5d7cca;
case 6126804u:goto L5d7cd4;
case 6126821u:goto L5d7ce5;
case 6126831u:goto L5d7cef;
case 6126836u:goto L5d7cf4;
case 6126839u:goto L5d7cf7;
case 6126848u:goto L5d7d00;
case 6126874u:goto L5d7d1a;
case 6126877u:goto L5d7d1d;
case 6126886u:goto L5d7d26;
case 6126910u:goto L5d7d3e;
case 6126917u:goto L5d7d45;
case 6126933u:goto L5d7d55;
case 6126945u:goto L5d7d61;
case 6126954u:goto L5d7d6a;
case 6126966u:goto L5d7d76;
case 6126975u:goto L5d7d7f;
case 6126984u:goto L5d7d88;
case 6127004u:goto L5d7d9c;
case 6127010u:goto L5d7da2;
case 6127020u:goto L5d7dac;
case 6127029u:goto L5d7db5;
case 6127120u:goto L5d7e10;
case 6127123u:goto L5d7e13;
case 6127133u:goto L5d7e1d;
case 6127137u:goto L5d7e21;
case 6127147u:goto L5d7e2b;
case 6127156u:goto L5d7e34;
case 6127164u:goto L5d7e3c;
case 6127207u:goto L5d7e67;
case 6127210u:goto L5d7e6a;
case 6127219u:goto L5d7e73;
case 6127239u:goto L5d7e87;
case 6127245u:goto L5d7e8d;
case 6127278u:goto L5d7eae;
case 6127290u:goto L5d7eba;
case 6127302u:goto L5d7ec6;
case 6127308u:goto L5d7ecc;
case 6127328u:goto L5d7ee0;
case 6127334u:goto L5d7ee6;
case 6127362u:goto L5d7f02;
case 6127365u:goto L5d7f05;
case 6127371u:goto L5d7f0b;
case 6127392u:goto L5d7f20;
case 6127395u:goto L5d7f23;
case 6127401u:goto L5d7f29;
case 6127421u:goto L5d7f3d;
case 6127430u:goto L5d7f46;
case 6127450u:goto L5d7f5a;
case 6127459u:goto L5d7f63;
case 6127468u:goto L5d7f6c;
case 6127488u:goto L5d7f80;
case 6127497u:goto L5d7f89;
case 6127529u:goto L5d7fa9;
case 6127532u:goto L5d7fac;
case 6127541u:goto L5d7fb5;
case 6127561u:goto L5d7fc9;
case 6127570u:goto L5d7fd2;
case 6127590u:goto L5d7fe6;
case 6127596u:goto L5d7fec;
case 6127616u:goto L5d8000;
case 6127625u:goto L5d8009;
case 6127632u:goto L5d8010;
case 6127652u:goto L5d8024;
case 6127655u:goto L5d8027;
case 6127662u:goto L5d802e;
case 6127668u:goto L5d8034;
case 6127675u:goto L5d803b;
case 6127681u:goto L5d8041;
case 6127721u:goto L5d8069;
case 6127736u:goto L5d8078;
default:goto out_flags;}
L5d7c40:steps+=11;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6126659u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6126666u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6126670u);r4=p;}
r5=LD(u32,4,(64u+r4),6126671u);
r0=LD(u32,4,(236u+r5),6126675u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6126683u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6126684u);r4=p;}
if(!zf)goto L5d7c8b;
L5d7c5f:steps+=8;
r0=LD(u8,1,(292u+r5),6126687u);
r1=LD(u32,4,(228u+r5),6126694u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6126700u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6126701u);r4=p;}
r2=(20u+r4);
{u32 x=7390096u,p=r4-4;ST(u32,4,p,x,6126706u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6126711u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6126717u,6126712u);r4=p;pc=t;goto out;}
L5d7c7d:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(12u+r4);
r6=r5;
{pc=6166384u;goto out_flags;}
L5d7c8b:steps+=4;
{u32 x=LD(u32,4,(112u+r5),6126731u),y=(4096u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6126738u);r4=p;}
r3=(r3&4294967040u)|((((u32)(3u))<<0)&255u);
if(zf)goto L5d7cf7;
L5d7c97:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(264u+r5),6126746u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d7cca;
L5d7ca2:steps+=10;
r1=LD(u16,2,(282u+r5),6126754u);
r2=LD(u32,4,(392u+r5),6126761u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6126767u);r4=p;}
r1=LD(u32,4,(276u+r5),6126768u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6126774u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6126775u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6126776u);r4=p;}
r2=(256u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6126783u);r4=p;}
{u32 t=6137344u,p=r4-4;ST(u32,4,p,6126789u,6126784u);r4=p;pc=t;goto out;}
L5d7cc5:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5d7cf7;
L5d7cca:steps+=2;
{u32 x=LD(u16,2,(282u+r5),6126794u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7ce5;
L5d7cd4:steps+=6;
r1=(396u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6126810u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6126811u);r4=p;}
r2=(256u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6126818u);r4=p;}
goto L5d7cef;
L5d7ce5:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6126821u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6126823u);r4=p;}
r0=(256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6126830u);r4=p;}
L5d7cef:steps+=1;
{u32 t=6137936u,p=r4-4;ST(u32,4,p,6126836u,6126831u);r4=p;pc=t;goto out;}
L5d7cf4:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d7cf7:steps+=2;
{u32 x=LD(u32,4,(112u+r5),6126839u),y=(262144u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7d1d;
L5d7d00:steps+=6;
r0=LD(u32,4,(236u+r5),6126848u);
r1=(256u+r5);
{u32 x=128u,p=r4-4;ST(u32,4,p,x,6126860u);r4=p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6126868u);r4=p;}
{u32 t=6141952u,p=r4-4;ST(u32,4,p,6126874u,6126869u);r4=p;pc=t;goto out;}
L5d7d1a:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d7d1d:steps+=2;
{u32 x=LD(u32,4,(112u+r5),6126877u),y=(6291456u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7d76;
L5d7d26:steps+=7;
r2=LD(u32,4,(236u+r5),6126886u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6126895u);r4=p;}
r0=(256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6126902u);r4=p;}
r0=r5;
{u32 t=6130544u,p=r4-4;ST(u32,4,p,6126910u,6126905u);r4=p;pc=t;goto out;}
L5d7d3e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7d76;
L5d7d45:steps+=3;
{u32 x=LD(u32,4,(112u+r5),6126917u),y=(4194304u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(532u+r5),1u,6126924u);
if(!zf)goto L5d7d61;
L5d7d55:steps+=3;
r0=7390136u;
r2=r5;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6126945u,6126940u);r4=p;pc=t;goto out;}
L5d7d61:steps+=2;
{u32 x=LD(u32,4,(112u+r5),6126945u),y=(2097152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d7d76;
L5d7d6a:steps+=3;
r7=7390136u;
r6=r5;
{pc=6166384u;goto out_flags;}
L5d7d76:steps+=2;
{u32 x=LD(u32,4,(112u+r5),6126966u),y=(16384u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7d9c;
L5d7d7f:steps+=2;
{u32 x=LD(u32,4,(108u+r5),6126975u),y=(131072u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d7d9c;
L5d7d88:steps+=4;
r0=LD(u32,4,(236u+r5),6126984u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(256u+r5);
{u32 t=6130128u,p=r4-4;ST(u32,4,p,6127004u,6126999u);r4=p;pc=t;goto out;}
L5d7d9c:steps+=2;
{u32 x=LD(u8,1,(112u+r5),6127004u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7e13;
L5d7da2:steps+=2;
{u32 x=LD(u16,2,(282u+r5),6127010u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d7db5;
L5d7dac:steps+=2;
{u32 x=LD(u8,1,(294u+r5),6127020u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7e13;
L5d7db5:steps+=25;
r1=LD(u32,4,(344u+r5),6127029u);
r2=LD(u32,4,(376u+r5),6127035u);
r0=LD(u32,4,(372u+r5),6127041u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6127047u);r4=p;}
r1=LD(u32,4,(368u+r5),6127048u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6127054u);r4=p;}
r2=LD(u32,4,(364u+r5),6127055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6127061u);r4=p;}
r0=LD(u32,4,(360u+r5),6127062u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6127068u);r4=p;}
r1=LD(u32,4,(356u+r5),6127069u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6127075u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6127076u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6127077u);r4=p;}
r2=(322u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6127084u);r4=p;}
r2=LD(u32,4,(236u+r5),6127085u);
r0=(312u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6127097u);r4=p;}
r1=(396u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6127104u);r4=p;}
r0=(256u+r5);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6127114u);r4=p;}
{u32 t=6132288u,p=r4-4;ST(u32,4,p,6127120u,6127115u);r4=p;pc=t;goto out;}
L5d7e10:steps+=1;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d7e13:steps+=3;
r0=LD(u32,4,(112u+r5),6127123u);
{u32 x=r0,y=(8192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7e6a;
L5d7e1d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L5d7e34;
L5d7e21:steps+=2;
{u32 x=LD(u16,2,(282u+r5),6127137u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d7e6a;
L5d7e2b:steps+=2;
{u32 x=LD(u8,1,(294u+r5),6127147u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d7e6a;
L5d7e34:steps+=2;
{u32 x=LD(u8,1,(294u+r5),6127156u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7e6a;
L5d7e3c:steps+=12;
r1=LD(u32,4,(344u+r5),6127164u);
r2=LD(u32,4,(368u+r5),6127170u);
r0=LD(u32,4,(356u+r5),6127176u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6127182u);r4=p;}
r1=LD(u32,4,(236u+r5),6127183u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6127189u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6127190u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6127194u);r4=p;}
r2=(256u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6127201u);r4=p;}
{u32 t=6136384u,p=r4-4;ST(u32,4,p,6127207u,6127202u);r4=p;pc=t;goto out;}
L5d7e67:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d7e6a:steps+=2;
{u32 x=LD(u32,4,(112u+r5),6127210u),y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7e87;
L5d7e73:steps+=4;
r0=LD(u32,4,(236u+r5),6127219u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(256u+r5);
{u32 t=6128512u,p=r4-4;ST(u32,4,p,6127239u,6127234u);r4=p;pc=t;goto out;}
L5d7e87:steps+=2;
{u32 x=LD(u8,1,(112u+r5),6127239u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7ec6;
L5d7e8d:steps+=7;
r1=LD(u32,4,(236u+r5),6127245u);
r3=LD(u32,4,(492u+r5),6127251u);
r0=(256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6127263u);r4=p;}
r0=LD(u32,4,(496u+r5),6127264u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6138912u,p=r4-4;ST(u32,4,p,6127278u,6127273u);r4=p;pc=t;goto out;}
L5d7eae:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(260u+r5),6127281u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d7ec6;
L5d7eba:steps+=3;
r7=7390176u;
r6=r5;
{pc=6166384u;goto out_flags;}
L5d7ec6:steps+=2;
{u32 x=LD(u8,1,(112u+r5),6127302u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7ee0;
L5d7ecc:steps+=4;
r0=LD(u32,4,(236u+r5),6127308u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(256u+r5);
{u32 t=6141776u,p=r4-4;ST(u32,4,p,6127328u,6127323u);r4=p;pc=t;goto out;}
L5d7ee0:steps+=2;
{u32 x=LD(u8,1,(112u+r5),6127328u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7f05;
L5d7ee6:steps+=7;
r2=LD(u32,4,(236u+r5),6127334u);
r1=(385u+r5);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6127349u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6127350u);r4=p;}
r2=(256u+r5);
{u32 t=6128048u,p=r4-4;ST(u32,4,p,6127362u,6127357u);r4=p;pc=t;goto out;}
L5d7f02:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d7f05:steps+=2;
{u32 x=LD(u8,1,(112u+r5),6127365u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7f23;
L5d7f0b:steps+=5;
r0=LD(u32,4,(236u+r5),6127371u);
r1=(256u+r5);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6127386u);r4=p;}
{u32 t=6127744u,p=r4-4;ST(u32,4,p,6127392u,6127387u);r4=p;pc=t;goto out;}
L5d7f20:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d7f23:steps+=2;
{u32 x=LD(u8,1,(112u+r5),6127395u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7f3d;
L5d7f29:steps+=4;
r0=LD(u32,4,(236u+r5),6127401u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(256u+r5);
{u32 t=6142592u,p=r4-4;ST(u32,4,p,6127421u,6127416u);r4=p;pc=t;goto out;}
L5d7f3d:steps+=2;
{u32 x=LD(u32,4,(112u+r5),6127421u),y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7f5a;
L5d7f46:steps+=4;
r0=LD(u32,4,(236u+r5),6127430u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(256u+r5);
{u32 t=6141872u,p=r4-4;ST(u32,4,p,6127450u,6127445u);r4=p;pc=t;goto out;}
L5d7f5a:steps+=2;
{u32 x=LD(u32,4,(112u+r5),6127450u),y=(16384u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7f80;
L5d7f63:steps+=2;
{u32 x=LD(u32,4,(108u+r5),6127459u),y=(131072u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7f80;
L5d7f6c:steps+=4;
r0=LD(u32,4,(236u+r5),6127468u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(256u+r5);
{u32 t=6130128u,p=r4-4;ST(u32,4,p,6127488u,6127483u);r4=p;pc=t;goto out;}
L5d7f80:steps+=2;
{u32 x=LD(u32,4,(112u+r5),6127488u),y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7fac;
L5d7f89:steps+=8;
r2=LD(u32,4,(108u+r5),6127497u);
r0=LD(u32,4,(236u+r5),6127500u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6127506u);r4=p;}
r2=LD(u16,2,(302u+r5),6127507u);
r1=(256u+r5);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6127523u);r4=p;}
{u32 t=6129328u,p=r4-4;ST(u32,4,p,6127529u,6127524u);r4=p;pc=t;goto out;}
L5d7fa9:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d7fac:steps+=2;
{u32 x=LD(u32,4,(112u+r5),6127532u),y=(524288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7fc9;
L5d7fb5:steps+=4;
r1=LD(u32,4,(236u+r5),6127541u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(256u+r5);
{u32 t=6128976u,p=r4-4;ST(u32,4,p,6127561u,6127556u);r4=p;pc=t;goto out;}
L5d7fc9:steps+=2;
{u32 x=LD(u32,4,(112u+r5),6127561u),y=(131072u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d7fe6;
L5d7fd2:steps+=4;
r1=LD(u32,4,(236u+r5),6127570u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(256u+r5);
{u32 t=6128592u,p=r4-4;ST(u32,4,p,6127590u,6127585u);r4=p;pc=t;goto out;}
L5d7fe6:steps+=2;
{u32 x=LD(u8,1,(112u+r5),6127590u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d8000;
L5d7fec:steps+=4;
r0=LD(u32,4,(236u+r5),6127596u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(256u+r5);
{u32 t=6141824u,p=r4-4;ST(u32,4,p,6127616u,6127611u);r4=p;pc=t;goto out;}
L5d8000:steps+=2;
{u32 x=LD(u32,4,(112u+r5),6127616u),y=(1048576u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d8069;
L5d8009:steps+=3;
r0=LD(u32,4,(88u+r5),6127625u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d8027;
L5d8010:steps+=7;
r2=LD(u32,4,(236u+r5),6127632u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6127641u);r4=p;}
r1=(256u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6127648u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6127649u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6127652u,6127650u);r4=p;pc=t;goto out;}
L5d8024:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5d8027:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(100u+r5),6127655u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d8034;
L5d802e:steps+=1;
ST(u8,1,(265u+r5),((r0>>0)&255u),6127662u);
L5d8034:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(101u+r5),6127668u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d8041;
L5d803b:steps+=1;
ST(u8,1,(266u+r5),((r0>>0)&255u),6127675u);
L5d8041:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(266u+r5),6127681u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6127687u;if(X->exec(X->cpu,2,67370857005321ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6127687u;}LOAD_REGS;LOAD_FLAGS;
r2=((r0>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(256u+r5),6127696u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(267u+r5),((r0>>0)&255u),6127709u);
ST(u32,4,(260u+r5),r2,6127715u);
L5d8069:steps+=7;
r1=LD(u32,4,(68u+r4),6127721u);
{u32 x=LD(u32,4,r4,6127725u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6127726u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6127727u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6127728u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6127736u,6127731u);r4=p;pc=t;goto out;}
L5d8078:steps+=2;
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6127739u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d8080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6127744u:goto L5d8080;
case 6127760u:goto L5d8090;
case 6127778u:goto L5d80a2;
case 6127783u:goto L5d80a7;
case 6127792u:goto L5d80b0;
case 6127827u:goto L5d80d3;
case 6127831u:goto L5d80d7;
case 6127848u:goto L5d80e8;
case 6127855u:goto L5d80ef;
case 6127860u:goto L5d80f4;
case 6127870u:goto L5d80fe;
case 6127875u:goto L5d8103;
case 6127905u:goto L5d8121;
case 6127907u:goto L5d8123;
case 6127924u:goto L5d8134;
case 6127931u:goto L5d813b;
case 6127934u:goto L5d813e;
case 6127942u:goto L5d8146;
case 6127944u:goto L5d8148;
case 6127972u:goto L5d8164;
case 6127974u:goto L5d8166;
case 6127991u:goto L5d8177;
case 6127998u:goto L5d817e;
case 6128001u:goto L5d8181;
case 6128009u:goto L5d8189;
case 6128013u:goto L5d818d;
case 6128044u:goto L5d81ac;
default:goto out_flags;}
L5d8080:steps+=4;
r2=LD(u32,4,(4u+r4),6127744u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(9u+r2),6127748u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5d81ac;
L5d8090:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6127760u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6127761u);r4=p;}
r1=((r1>>0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6127768u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6127769u);r4=p;}
r7=LD(u32,4,(0u+r2),6127770u);
if(zf)goto L5d8148;
L5d80a2:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L5d8103;
L5d80a7:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L5d818d;
L5d80b0:steps+=12;
r1=(4294967295u+r7);
r6=r1;
{u32 k=(1u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=(4294967295u+r7+(r0<<0));
{u32 x=r1,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5d818d;
L5d80d3:steps+=1;
ST(u32,4,(20u+r4),r7,6127827u);
L5d80d7:steps+=7;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6127831u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r5),((r3>>0)&255u),6127843u);
if(!zf)goto L5d80ef;
L5d80e8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5d80f4;
L5d80ef:steps+=1;
r0=4u;
L5d80f4:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(20u+r4),6127863u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6127863u);}
if(!zf){if(steps>=X->end){pc=6127831u;goto out_flags;}goto L5d80d7;}
L5d80fe:steps+=1;
goto L5d818d;
L5d8103:steps+=11;
r1=(4294967295u+r7);
r6=r1;
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=(4294967295u+r7+(r0<<0));
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5d818d;
L5d8121:steps+=1;
r2=r7;
L5d8123:steps+=7;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6127907u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r5),((r3>>0)&255u),6127919u);
if(!zf)goto L5d813b;
L5d8134:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5d813e;
L5d813b:steps+=1;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5d813e:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6127907u;goto out_flags;}goto L5d8123;}
L5d8146:steps+=1;
goto L5d8189;
L5d8148:steps+=10;
r1=(4294967295u+r7);
r6=r1;
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=(4294967295u+r7+(r0<<0));
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=7u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5d818d;
L5d8164:steps+=1;
r2=r7;
L5d8166:steps+=7;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6127974u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r5),((r3>>0)&255u),6127986u);
if(!zf)goto L5d817e;
L5d8177:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5d8181;
L5d817e:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5d8181:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6127974u;goto out_flags;}goto L5d8166;}
L5d8189:steps+=1;
r2=LD(u32,4,(20u+r4),6128009u);
L5d818d:steps+=14;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(10u+r2),6128013u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r0=((r0>>0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,r4,6128030u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6128031u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6128032u);r4+=4;r5=x;}
ST(u8,1,(9u+r2),8u,6128033u);
ST(u8,1,(11u+r2),((r1>>0)&255u),6128037u);
ST(u32,4,(4u+r2),r0,6128040u);
{u32 x=LD(u32,4,r4,6128043u);r4+=4;r3=x;}
L5d81ac:steps+=1;
{pc=LD(u32,4,r4,6128044u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d81b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6128048u:goto L5d81b0;
case 6128074u:goto L5d81ca;
case 6128090u:goto L5d81da;
case 6128139u:goto L5d820b;
case 6128158u:goto L5d821e;
case 6128163u:goto L5d8223;
case 6128180u:goto L5d8234;
case 6128192u:goto L5d8240;
case 6128198u:goto L5d8246;
case 6128204u:goto L5d824c;
case 6128212u:goto L5d8254;
case 6128219u:goto L5d825b;
case 6128230u:goto L5d8266;
case 6128246u:goto L5d8276;
case 6128260u:goto L5d8284;
case 6128273u:goto L5d8291;
case 6128290u:goto L5d82a2;
case 6128298u:goto L5d82aa;
case 6128333u:goto L5d82cd;
case 6128336u:goto L5d82d0;
case 6128355u:goto L5d82e3;
case 6128363u:goto L5d82eb;
case 6128374u:goto L5d82f6;
case 6128397u:goto L5d830d;
case 6128405u:goto L5d8315;
case 6128416u:goto L5d8320;
case 6128467u:goto L5d8353;
case 6128468u:goto L5d8354;
default:goto out_flags;}
L5d81b0:steps+=9;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6128051u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(8u+r2),6128052u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6128058u);r4=p;}
r5=LD(u32,4,(36u+r4),6128059u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6128063u);r4=p;}
r6=LD(u32,4,(36u+r4),6128064u);
if(zf)goto L5d8354;
L5d81ca:steps+=5;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r2),6128077u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6128079u);r4=p;}
ST(u32,4,(16u+r4),0u,6128080u);
if(zf)goto L5d820b;
L5d81da:steps+=15;
r0=LD(u8,1,(9u+r2),6128090u);
r6=LD(u8,1,(0u+r5),6128094u);
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u8,1,(1u+r5),6128102u);
ST(u32,4,(20u+r4),r7,6128106u);
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u8,1,(2u+r5),6128114u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(40u+r4),6128120u);
ST(u32,4,(24u+r4),r7,6128124u);
ST(u32,4,(28u+r4),r0,6128128u);
r7=3u;
goto L5d821e;
L5d820b:steps+=5;
r0=LD(u8,1,(3u+r5),6128139u);
r7=LD(u8,1,(9u+r2),6128143u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r7,6128149u);
r7=1u;
L5d821e:steps+=2;
{u32 x=((r3>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d8234;
L5d8223:steps+=5;
r0=LD(u8,1,(4u+r5),6128163u);
r3=LD(u8,1,(9u+r2),6128167u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4+(r7<<2)),r3,6128173u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5d8234:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5d8353;
L5d8240:steps+=2;
{u32 x=LD(u32,4,(20u+r4+(r0<<2)),6128192u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5d824c;
L5d8246:steps+=2;
ST(u32,4,(20u+r4+(r0<<2)),r3,6128198u);
goto L5d8254;
L5d824c:steps+=1;
ST(u32,4,(16u+r4),1u,6128204u);
L5d8254:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6128192u;goto out_flags;}goto L5d8240;}
L5d825b:steps+=2;
{u32 x=LD(u16,2,(16u+r4),6128219u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d8353;
L5d8266:steps+=4;
r0=LD(u8,1,(9u+r2),6128230u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5d8353;
L5d8276:steps+=2;
r0=LD(u8,1,(6128496u+r0),6128246u);
{pc=LD(u32,4,(6128476u+(r0<<2)),6128253u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5d8284:steps+=4;
r2=LD(u32,4,(4u+r2),6128260u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if((cf|zf))goto L5d8353;
L5d8291:steps+=7;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6128273u)))<<0)&255u);
{u32 k=(1u)&31;if(k){u32 x=((r1>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r1>>0)&255u),y=(85u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r0),((r1>>0)&255u),6128280u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6128273u;goto out_flags;}goto L5d8291;}
L5d82a2:steps+=6;
{u32 x=LD(u32,4,r4,6128290u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6128291u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6128292u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6128293u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6128297u);r4+=4;goto out;}
L5d82aa:steps+=11;
r7=LD(u32,4,(4u+r2),6128298u);
r2=LD(u32,4,(20u+r4),6128301u);
r1=r2;
r0=240u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=15u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=((r0>>0)&255u),y=(240u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5d8353;
L5d82cd:steps+=1;
r1=(0u+r1);
L5d82d0:steps+=8;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6128336u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(4294967295u+r6),((r3>>0)&255u),6128350u);
if(!zf){if(steps>=X->end){pc=6128336u;goto out_flags;}goto L5d82d0;}
L5d82e3:steps+=6;
{u32 x=LD(u32,4,r4,6128355u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6128356u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6128357u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6128358u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6128362u);r4+=4;goto out;}
L5d82eb:steps+=5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r5=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5d8353;
L5d82f6:steps+=9;
r0=r3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6128378u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6128378u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(20u+r4+(r2<<2)),6128386u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=LD(u8,1,(4294967295u+r6),6128390u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967295u+r6),z,6128390u);}}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6128374u;goto out_flags;}goto L5d82f6;}
L5d830d:steps+=6;
{u32 x=LD(u32,4,r4,6128397u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6128398u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6128399u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6128400u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6128404u);r4+=4;goto out;}
L5d8315:steps+=5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r5=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5d8353;
L5d8320:steps+=17;
r0=r3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6128420u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6128420u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(0u+r6),6128422u)))<<0)&65535u);
r1=LD(u8,1,(1u+r6),6128426u);
{u32 k=(8u)&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r0>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u16,2,(20u+r4+(r2<<2)),6128446u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=((r0>>0)&65535u);
ST(u8,1,(4294967294u+r6),((r0>>8)&255u),6128459u);
ST(u8,1,(4294967295u+r6),((r0>>0)&255u),6128462u);
if(cf){if(steps>=X->end){pc=6128416u;goto out_flags;}goto L5d8320;}
L5d8353:steps+=1;
{u32 x=LD(u32,4,r4,6128467u);r4+=4;r7=x;}
L5d8354:steps+=5;
{u32 x=LD(u32,4,r4,6128468u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6128469u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6128470u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6128474u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d8380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6128512u:goto L5d8380;
case 6128518u:goto L5d8386;
case 6128531u:goto L5d8393;
case 6128534u:goto L5d8396;
case 6128549u:goto L5d83a5;
case 6128550u:goto L5d83a6;
case 6128577u:goto L5d83c1;
default:goto out_flags;}
L5d8380:steps+=2;
{u32 x=LD(u8,1,(9u+r6),6128512u),y=(16u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d83c1;
L5d8386:steps+=5;
r2=LD(u8,1,(10u+r6),6128518u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r6),6128522u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L5d83a6;
L5d8393:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6128531u);r4=p;}
r7=r2;
L5d8396:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6128534u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6128536u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6128534u;goto out_flags;}goto L5d8396;}
L5d83a5:steps+=1;
{u32 x=LD(u32,4,r4,6128549u);r4+=4;r7=x;}
L5d83a6:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(10u+r6),6128550u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r2=((r0>>0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r6),6128564u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u8,1,(9u+r6),8u,6128567u);
ST(u8,1,(11u+r6),((r1>>0)&255u),6128571u);
ST(u32,4,(4u+r6),r2,6128574u);
L5d83c1:steps+=1;
{pc=LD(u32,4,r4,6128577u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d83d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6128592u:goto L5d83d0;
case 6128611u:goto L5d83e3;
case 6128620u:goto L5d83ec;
case 6128632u:goto L5d83f8;
case 6128640u:goto L5d8400;
case 6128693u:goto L5d8435;
case 6128697u:goto L5d8439;
case 6128709u:goto L5d8445;
case 6128720u:goto L5d8450;
case 6128832u:goto L5d84c0;
case 6128836u:goto L5d84c4;
case 6128845u:goto L5d84cd;
case 6128854u:goto L5d84d6;
case 6128862u:goto L5d84de;
case 6128864u:goto L5d84e0;
case 6128891u:goto L5d84fb;
case 6128895u:goto L5d84ff;
case 6128903u:goto L5d8507;
case 6128912u:goto L5d8510;
case 6128972u:goto L5d854c;
default:goto out_flags;}
L5d83d0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6128592u);r4=p;}
r2=LD(u32,4,(0u+r0),6128593u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6128595u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6128596u);r4=p;}
r6=r1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r0),6128599u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(6u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d84c4;
L5d83e3:steps+=3;
{u32 x=LD(u8,1,(9u+r0),6128611u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r0),6128615u);
if(!zf)goto L5d8439;
L5d83ec:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L5d854c;
L5d83f8:steps+=2;
r6=r2;
r3=(0u+r3);
L5d8400:steps+=18;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0),6128640u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(4294967295u+r0),6128646u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r1),((r3>>0)&255u),6128653u);
r3=LD(u8,1,(4294967295u+r0),6128656u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6128669u);
r3=LD(u8,1,(4294967295u+r0),6128671u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6128681u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6128689u);
if(!zf){if(steps>=X->end){pc=6128640u;goto out_flags;}goto L5d8400;}
L5d8435:steps+=4;
{u32 x=LD(u32,4,r4,6128693u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6128694u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6128695u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6128696u);r4+=4;goto out;}
L5d8439:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L5d854c;
L5d8445:steps+=2;
r6=r2;
goto L5d8450;
L5d8450:steps+=36;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0),6128720u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(4294967295u+r0),6128726u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(9u+r4),((r3>>0)&255u),6128736u);
r3=LD(u8,1,(0u+r0),6128740u);
ST(u8,1,(4294967295u+r1),((r3>>0)&255u),6128743u);
r3=LD(u8,1,(4294967295u+r0),6128746u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4294967295u+r1),((r3>>0)&255u),6128753u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(4294967295u+r0),6128759u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4294967295u+r1),((r3>>0)&255u),6128766u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(4294967295u+r0),6128772u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r1),((r3>>0)&255u),6128782u);
r3=LD(u8,1,(4294967295u+r0),6128785u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6128798u);
r3=LD(u8,1,(4294967295u+r0),6128800u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6128810u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6128815u);
r2=LD(u8,1,(9u+r4),6128817u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6128828u);
if(!zf){if(steps>=X->end){pc=6128720u;goto out_flags;}goto L5d8450;}
L5d84c0:steps+=4;
{u32 x=LD(u32,4,r4,6128832u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6128833u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6128834u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6128835u);r4+=4;goto out;}
L5d84c4:steps+=2;
{u32 x=((r1>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d854c;
L5d84cd:steps+=3;
{u32 x=LD(u8,1,(9u+r0),6128845u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r0),6128849u);
if(!zf)goto L5d84ff;
L5d84d6:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L5d854c;
L5d84de:steps+=1;
r6=r2;
L5d84e0:steps+=10;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0),6128864u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0),6128870u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6128879u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6128887u);
if(!zf){if(steps>=X->end){pc=6128864u;goto out_flags;}goto L5d84e0;}
L5d84fb:steps+=4;
{u32 x=LD(u32,4,r4,6128891u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6128892u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6128893u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6128894u);r4+=4;goto out;}
L5d84ff:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L5d854c;
L5d8507:steps+=2;
r6=r2;
r4=(0u+r4);
L5d8510:steps+=20;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0),6128912u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(4294967295u+r0),6128918u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(9u+r4),((r3>>0)&255u),6128928u);
r3=LD(u8,1,(0u+r0),6128932u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6128938u);
r3=LD(u8,1,(4294967295u+r0),6128940u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6128950u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6128955u);
r2=LD(u8,1,(9u+r4),6128957u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6128968u);
if(!zf){if(steps>=X->end){pc=6128912u;goto out_flags;}goto L5d8510;}
L5d854c:steps+=4;
{u32 x=LD(u32,4,r4,6128972u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6128973u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6128974u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6128975u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d8550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6128976u:goto L5d8550;
case 6128993u:goto L5d8561;
case 6129002u:goto L5d856a;
case 6129014u:goto L5d8576;
case 6129016u:goto L5d8578;
case 6129070u:goto L5d85ae;
case 6129072u:goto L5d85b0;
case 6129084u:goto L5d85bc;
case 6129088u:goto L5d85c0;
case 6129196u:goto L5d862c;
case 6129198u:goto L5d862e;
case 6129203u:goto L5d8633;
case 6129212u:goto L5d863c;
case 6129220u:goto L5d8644;
case 6129222u:goto L5d8646;
case 6129251u:goto L5d8663;
case 6129253u:goto L5d8665;
case 6129261u:goto L5d866d;
case 6129264u:goto L5d8670;
case 6129321u:goto L5d86a9;
default:goto out_flags;}
L5d8550:steps+=6;
r2=LD(u32,4,(0u+r0),6128976u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6128978u);r4=p;}
r6=r1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r0),6128981u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(6u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d862e;
L5d8561:steps+=3;
{u32 x=LD(u8,1,(9u+r0),6128993u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r0),6128997u);
if(!zf)goto L5d85b0;
L5d856a:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L5d86a9;
L5d8576:steps+=1;
r6=r2;
L5d8578:steps+=19;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r0),6129022u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6129027u);
r2=LD(u8,1,(4294967295u+r0),6129029u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6129039u);
r2=LD(u8,1,(4294967295u+r0),6129041u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6129051u);
r2=LD(u8,1,(4294967295u+r0),6129053u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6129066u);
if(!zf){if(steps>=X->end){pc=6129016u;goto out_flags;}goto L5d8578;}
L5d85ae:steps+=2;
{u32 x=LD(u32,4,r4,6129070u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6129071u);r4+=4;goto out;}
L5d85b0:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L5d86a9;
L5d85bc:steps+=2;
r6=r2;
r7=r7;
L5d85c0:steps+=36;
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(4294967295u+r0),6129091u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r1),((r2>>0)&255u),6129097u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r0),6129109u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6129114u);
r2=LD(u8,1,(4294967295u+r0),6129116u);
ST(u8,1,(4294967295u+r1),((r2>>0)&255u),6129120u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(4294967295u+r0),6129126u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r1),((r2>>0)&255u),6129136u);
r2=LD(u8,1,(4294967295u+r0),6129139u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r1),((r2>>0)&255u),6129149u);
r2=LD(u8,1,(4294967295u+r0),6129152u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6129165u);
r2=LD(u8,1,(4294967295u+r0),6129167u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6129177u);
r2=LD(u8,1,(4294967295u+r0),6129179u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6129192u);
if(!zf){if(steps>=X->end){pc=6129088u;goto out_flags;}goto L5d85c0;}
L5d862c:steps+=2;
{u32 x=LD(u32,4,r4,6129196u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6129197u);r4+=4;goto out;}
L5d862e:steps+=2;
{u32 x=((r1>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d86a9;
L5d8633:steps+=3;
{u32 x=LD(u8,1,(9u+r0),6129203u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r0),6129207u);
if(!zf)goto L5d8665;
L5d863c:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L5d86a9;
L5d8644:steps+=1;
r6=r2;
L5d8646:steps+=11;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r0),6129228u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6129233u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0),6129235u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6129247u);
if(!zf){if(steps>=X->end){pc=6129222u;goto out_flags;}goto L5d8646;}
L5d8663:steps+=2;
{u32 x=LD(u32,4,r4,6129251u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6129252u);r4+=4;goto out;}
L5d8665:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L5d86a9;
L5d866d:steps+=2;
r6=r2;

L5d8670:steps+=20;
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(4294967295u+r0),6129267u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r1),((r2>>0)&255u),6129273u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r0),6129285u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6129290u);
r2=LD(u8,1,(4294967295u+r0),6129292u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6129302u);
r2=LD(u8,1,(4294967295u+r0),6129304u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6129317u);
if(!zf){if(steps>=X->end){pc=6129264u;goto out_flags;}goto L5d8670;}
L5d86a9:steps+=2;
{u32 x=LD(u32,4,r4,6129321u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6129322u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d86b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6129328u:goto L5d86b0;
case 6129365u:goto L5d86d5;
case 6129372u:goto L5d86dc;
case 6129381u:goto L5d86e5;
case 6129386u:goto L5d86ea;
case 6129392u:goto L5d86f0;
case 6129413u:goto L5d8705;
case 6129435u:goto L5d871b;
case 6129439u:goto L5d871f;
case 6129441u:goto L5d8721;
case 6129462u:goto L5d8736;
case 6129481u:goto L5d8749;
case 6129489u:goto L5d8751;
case 6129498u:goto L5d875a;
case 6129503u:goto L5d875f;
case 6129510u:goto L5d8766;
case 6129552u:goto L5d8790;
case 6129562u:goto L5d879a;
case 6129566u:goto L5d879e;
case 6129570u:goto L5d87a2;
case 6129611u:goto L5d87cb;
case 6129634u:goto L5d87e2;
case 6129642u:goto L5d87ea;
case 6129653u:goto L5d87f5;
case 6129665u:goto L5d8801;
case 6129670u:goto L5d8806;
case 6129680u:goto L5d8810;
case 6129727u:goto L5d883f;
case 6129753u:goto L5d8859;
case 6129757u:goto L5d885d;
case 6129760u:goto L5d8860;
case 6129807u:goto L5d888f;
case 6129830u:goto L5d88a6;
case 6129838u:goto L5d88ae;
case 6129849u:goto L5d88b9;
case 6129859u:goto L5d88c3;
case 6129862u:goto L5d88c6;
case 6129959u:goto L5d8927;
case 6129991u:goto L5d8947;
case 6130000u:goto L5d8950;
case 6130002u:goto L5d8952;
case 6130099u:goto L5d89b3;
case 6130117u:goto L5d89c5;
default:goto out_flags;}
L5d86b0:steps+=14;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r4),6129328u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6129332u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6129333u);r4=p;}
r5=LD(u32,4,(12u+r4),6129334u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6129338u);r4=p;}
r6=LD(u32,4,(0u+r5),6129339u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6129342u);r4=p;}
r7=r0;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6129345u)))<<0)&255u);
r3=r2;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(20u+r4),((r3>>0)&255u),6129355u);
if(!zf)goto L5d87e2;
L5d86d5:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r5),6129365u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d8749;
L5d86dc:steps+=4;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r7+(r6<<0));
if(!sf)goto L5d871b;
L5d86e5:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5d8705;
L5d86ea:steps+=2;
r1=(4294967295u+r6);
r1=(0u+r1);
L5d86f0:steps+=8;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6129395u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r7),6129397u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6129409u);
if(!zf){if(steps>=X->end){pc=6129392u;goto out_flags;}goto L5d86f0;}
L5d8705:steps+=10;
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6129413u);
{u32 x=LD(u32,4,r4,6129416u);r4+=4;r7=x;}
r0=(0u+r6+(r6<<0));
{u32 x=LD(u32,4,r4,6129420u);r4+=4;r6=x;}
ST(u8,1,(10u+r5),2u,6129421u);
ST(u8,1,(11u+r5),16u,6129425u);
ST(u32,4,(4u+r5),r0,6129429u);
{u32 x=LD(u32,4,r4,6129432u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6129433u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6129434u);r4+=4;goto out;}
L5d871b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5d8736;
L5d871f:steps+=1;
r1=r6;
L5d8721:steps+=8;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r7),6129441u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6129450u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6129458u);
if(!zf){if(steps>=X->end){pc=6129441u;goto out_flags;}goto L5d8721;}
L5d8736:steps+=9;
{u32 x=LD(u32,4,r4,6129462u);r4+=4;r7=x;}
r1=(0u+r6+(r6<<0));
{u32 x=LD(u32,4,r4,6129466u);r4+=4;r6=x;}
ST(u8,1,(10u+r5),2u,6129467u);
ST(u8,1,(11u+r5),16u,6129471u);
ST(u32,4,(4u+r5),r1,6129475u);
{u32 x=LD(u32,4,r4,6129478u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6129479u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6129480u);r4+=4;goto out;}
L5d8749:steps+=2;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d89c5;
L5d8751:steps+=4;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r7+(r6<<0));
if(!sf)goto L5d879a;
L5d875a:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5d8790;
L5d875f:steps+=2;
r1=(4294967295u+r6);
ST(u32,4,(20u+r4),r1,6129506u);
L5d8766:steps+=14;
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6129510u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6129519u);
r1=LD(u8,1,(4294967295u+r7),6129521u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r1>>0)&255u),6129531u);
r1=LD(u8,1,(4294967295u+r7),6129533u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6129543u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6129543u);}
ST(u8,1,(0u+r0),((r1>>0)&255u),6129548u);
if(!zf){if(steps>=X->end){pc=6129510u;goto out_flags;}goto L5d8766;}
L5d8790:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6129555u);
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6129557u);
goto L5d87cb;
L5d879a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5d87cb;
L5d879e:steps+=1;
ST(u32,4,(20u+r4),r6,6129566u);
L5d87a2:steps+=14;
r1=LD(u8,1,(4294967295u+r7),6129570u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r1>>0)&255u),6129580u);
r1=LD(u8,1,(4294967295u+r7),6129582u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r1>>0)&255u),6129592u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6129597u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6129602u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6129602u);}
ST(u8,1,(0u+r0),((r2>>0)&255u),6129607u);
if(!zf){if(steps>=X->end){pc=6129570u;goto out_flags;}goto L5d87a2;}
L5d87cb:steps+=9;
{u32 x=LD(u32,4,r4,6129611u);r4+=4;r7=x;}
r2=(0u+(r6<<2));
{u32 x=LD(u32,4,r4,6129619u);r4+=4;r6=x;}
ST(u8,1,(10u+r5),2u,6129620u);
ST(u8,1,(11u+r5),32u,6129624u);
ST(u32,4,(4u+r5),r2,6129628u);
{u32 x=LD(u32,4,r4,6129631u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6129632u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6129633u);r4+=4;goto out;}
L5d87e2:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d89c5;
L5d87ea:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r5),6129642u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d88a6;
L5d87f5:steps+=5;
r7=(0u+r7+(r6<<1));
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r7+(r6<<0));
if(!sf)goto L5d8859;
L5d8801:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5d883f;
L5d8806:steps+=2;
r1=(4294967295u+r6);
r4=(0u+r4);
L5d8810:steps+=16;
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6129680u);
r3=LD(u8,1,(4294967295u+r7),6129683u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6129696u);
r3=LD(u8,1,(4294967295u+r7),6129698u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6129708u);
r3=LD(u8,1,(4294967295u+r7),6129710u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6129723u);
if(!zf){if(steps>=X->end){pc=6129680u;goto out_flags;}goto L5d8810;}
L5d883f:steps+=10;
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6129727u);
{u32 x=LD(u32,4,r4,6129730u);r4+=4;r7=x;}
r0=(0u+(r6<<2));
{u32 x=LD(u32,4,r4,6129738u);r4+=4;r6=x;}
ST(u8,1,(11u+r5),32u,6129739u);
ST(u8,1,(10u+r5),4u,6129743u);
ST(u32,4,(4u+r5),r0,6129747u);
{u32 x=LD(u32,4,r4,6129750u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6129751u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6129752u);r4+=4;goto out;}
L5d8859:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5d888f;
L5d885d:steps+=2;
r1=r6;

L5d8860:steps+=16;
r3=LD(u8,1,(4294967295u+r7),6129760u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6129767u);
r3=LD(u8,1,(4294967295u+r7),6129770u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6129783u);
r3=LD(u8,1,(4294967295u+r7),6129785u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6129795u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6129803u);
if(!zf){if(steps>=X->end){pc=6129760u;goto out_flags;}goto L5d8860;}
L5d888f:steps+=9;
{u32 x=LD(u32,4,r4,6129807u);r4+=4;r7=x;}
r1=(0u+(r6<<2));
{u32 x=LD(u32,4,r4,6129815u);r4+=4;r6=x;}
ST(u8,1,(10u+r5),4u,6129816u);
ST(u8,1,(11u+r5),32u,6129820u);
ST(u32,4,(4u+r5),r1,6129824u);
{u32 x=LD(u32,4,r4,6129827u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6129828u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6129829u);r4+=4;goto out;}
L5d88a6:steps+=2;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d89c5;
L5d88ae:steps+=3;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r7+(r6<<1));
if(!sf)goto L5d8947;
L5d88b9:steps+=4;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r6<<0));
if((cf|zf))goto L5d8927;
L5d88c3:steps+=1;
r7=(4294967295u+r6);
L5d88c6:steps+=31;
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6129862u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6129868u);
r3=LD(u8,1,(4294967295u+r1),6129871u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6129878u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(4294967295u+r1),6129884u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6129891u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(4294967295u+r1),6129897u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6129907u);
r3=LD(u8,1,(4294967295u+r1),6129910u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6129920u);
r3=LD(u8,1,(4294967295u+r1),6129923u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6129936u);
r3=LD(u8,1,(4294967295u+r1),6129938u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6129951u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(20u+r4),6129953u)))<<0)&255u);
if(!zf){if(steps>=X->end){pc=6129862u;goto out_flags;}goto L5d88c6;}
L5d8927:steps+=12;
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6129959u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6129965u);
{u32 x=LD(u32,4,r4,6129968u);r4+=4;r7=x;}
r2=(0u+(r6<<3));
{u32 x=LD(u32,4,r4,6129976u);r4+=4;r6=x;}
ST(u8,1,(10u+r5),4u,6129977u);
ST(u8,1,(11u+r5),64u,6129981u);
ST(u32,4,(4u+r5),r2,6129985u);
{u32 x=LD(u32,4,r4,6129988u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6129989u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6129990u);r4+=4;goto out;}
L5d8947:steps+=4;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r1+(r6<<0));
if((cf|zf))goto L5d89b3;
L5d8950:steps+=1;
r7=r6;
L5d8952:steps+=31;
r3=LD(u8,1,(4294967295u+r1),6130002u);
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6130006u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(4294967295u+r1),6130012u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6130019u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(4294967295u+r1),6130025u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6130032u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(4294967295u+r1),6130038u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6130045u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u8,1,(4294967295u+r1),6130051u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4294967295u+r0),((r3>>0)&255u),6130061u);
r3=LD(u8,1,(4294967295u+r1),6130064u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6130077u);
r3=LD(u8,1,(20u+r4),6130079u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6130087u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6130095u);
if(!zf){if(steps>=X->end){pc=6130002u;goto out_flags;}goto L5d8952;}
L5d89b3:steps+=4;
r0=(0u+(r6<<3));
ST(u8,1,(11u+r5),64u,6130106u);
ST(u8,1,(10u+r5),4u,6130110u);
ST(u32,4,(4u+r5),r0,6130114u);
L5d89c5:steps+=5;
{u32 x=LD(u32,4,r4,6130117u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6130118u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6130119u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6130120u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6130121u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d89d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6130128u:goto L5d89d0;
case 6130143u:goto L5d89df;
case 6130155u:goto L5d89eb;
case 6130164u:goto L5d89f4;
case 6130169u:goto L5d89f9;
case 6130184u:goto L5d8a08;
case 6130192u:goto L5d8a10;
case 6130224u:goto L5d8a30;
case 6130229u:goto L5d8a35;
case 6130244u:goto L5d8a44;
case 6130246u:goto L5d8a46;
case 6130310u:goto L5d8a86;
case 6130315u:goto L5d8a8b;
case 6130324u:goto L5d8a94;
case 6130329u:goto L5d8a99;
case 6130344u:goto L5d8aa8;
case 6130352u:goto L5d8ab0;
case 6130396u:goto L5d8adc;
case 6130398u:goto L5d8ade;
case 6130409u:goto L5d8ae9;
case 6130416u:goto L5d8af0;
case 6130506u:goto L5d8b4a;
case 6130541u:goto L5d8b6d;
default:goto out_flags;}
L5d89d0:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(9u+r7),6130128u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6130134u);r4=p;}
r6=LD(u32,4,(0u+r7),6130135u);
if(cf)goto L5d8b6d;
L5d89df:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8u+r7),6130143u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d8b6d;
L5d89eb:steps+=3;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6130157u);r4=p;}
if(!zf)goto L5d8a8b;
L5d89f4:steps+=2;
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d8a35;
L5d89f9:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r6+(r0<<0));
r0=(0u+r1+(r6<<1));
if((cf|zf))goto L5d8b4a;
L5d8a08:steps+=2;
r5=r6;
r3=(0u+r3);
L5d8a10:steps+=12;
r2=LD(u8,1,(0u+r1),6130192u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6130195u);
r2=LD(u8,1,(0u+r1),6130197u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6130203u);
r2=LD(u8,1,(0u+r1),6130205u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6130211u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6130192u;goto out_flags;}goto L5d8a10;}
L5d8a30:steps+=1;
goto L5d8b4a;
L5d8a35:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0+(r6<<1));
r0=(0u+r1+(r6<<2));
if((cf|zf))goto L5d8b4a;
L5d8a44:steps+=1;
r5=r6;
L5d8a46:steps+=22;
r2=LD(u8,1,(0u+r1),6130246u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6130249u);
r2=LD(u8,1,(4294967295u+r1),6130251u);
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6130255u);
r2=LD(u8,1,(0u+r1),6130258u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6130264u);
r2=LD(u8,1,(4294967295u+r1),6130267u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6130277u);
r2=LD(u8,1,(0u+r1),6130279u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6130285u);
r2=LD(u8,1,(4294967295u+r1),6130287u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6130297u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6130246u;goto out_flags;}goto L5d8a46;}
L5d8a86:steps+=1;
goto L5d8b4a;
L5d8a8b:steps+=2;
{u32 x=((r2>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d8b4a;
L5d8a94:steps+=2;
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d8ade;
L5d8a99:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0+(r6<<1));
r0=(0u+r1+(r6<<1));
if((cf|zf))goto L5d8b4a;
L5d8aa8:steps+=2;
r5=r6;
r3=(0u+r3);
L5d8ab0:steps+=16;
r2=LD(u8,1,(0u+r1),6130352u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6130355u);
r2=LD(u8,1,(4294967295u+r1),6130357u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6130367u);
r2=LD(u8,1,(0u+r1),6130369u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6130375u);
r2=LD(u8,1,(0u+r1),6130377u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6130383u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6130352u;goto out_flags;}goto L5d8ab0;}
L5d8adc:steps+=1;
goto L5d8b4a;
L5d8ade:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0+(r6<<2));
r0=(0u+r1+(r6<<2));
if((cf|zf))goto L5d8b4a;
L5d8ae9:steps+=2;
r5=r6;
goto L5d8af0;
L5d8af0:steps+=30;
r2=LD(u8,1,(0u+r1),6130416u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6130419u);
r2=LD(u8,1,(4294967295u+r1),6130421u);
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6130425u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(4294967295u+r1),6130434u);
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6130438u);
r2=LD(u8,1,(4294967294u+r1),6130441u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6130451u);
r2=LD(u8,1,(0u+r1),6130454u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6130460u);
r2=LD(u8,1,(4294967295u+r1),6130463u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6130473u);
r2=LD(u8,1,(0u+r1),6130475u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6130481u);
r2=LD(u8,1,(4294967295u+r1),6130483u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6130493u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6130416u;goto out_flags;}goto L5d8af0;}
L5d8b4a:steps+=12;
{u32 x=LD(u8,1,(10u+r7),6130506u),y=(2u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(10u+r7),z,6130506u);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r7),6130510u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(10u+r7),6130513u)))<<0)&255u);
{u32 x=LD(u8,1,(8u+r7),6130516u),y=(2u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(8u+r7),z,6130516u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6130520u;if(X->exec(X->cpu,2,296352743424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6130520u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(11u+r7),((r0>>0)&255u),6130522u);
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4u+r7),r0,6130537u);
{u32 x=LD(u32,4,r4,6130540u);r4+=4;r5=x;}
L5d8b6d:steps+=2;
{u32 x=LD(u32,4,r4,6130541u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6130542u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d8b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6130544u:goto L5d8b70;
case 6130577u:goto L5d8b91;
case 6130620u:goto L5d8bbc;
case 6130630u:goto L5d8bc6;
case 6130642u:goto L5d8bd2;
case 6130654u:goto L5d8bde;
case 6130672u:goto L5d8bf0;
case 6130688u:goto L5d8c00;
case 6130731u:goto L5d8c2b;
case 6130735u:goto L5d8c2f;
case 6130744u:goto L5d8c38;
case 6130806u:goto L5d8c76;
case 6130826u:goto L5d8c8a;
case 6130831u:goto L5d8c8f;
case 6130845u:goto L5d8c9d;
case 6130849u:goto L5d8ca1;
case 6130887u:goto L5d8cc7;
case 6130893u:goto L5d8ccd;
case 6130900u:goto L5d8cd4;
case 6130904u:goto L5d8cd8;
case 6130953u:goto L5d8d09;
case 6130963u:goto L5d8d13;
case 6130968u:goto L5d8d18;
case 6130980u:goto L5d8d24;
case 6130992u:goto L5d8d30;
case 6131008u:goto L5d8d40;
case 6131012u:goto L5d8d44;
case 6131062u:goto L5d8d76;
case 6131067u:goto L5d8d7b;
case 6131075u:goto L5d8d83;
case 6131220u:goto L5d8e14;
case 6131249u:goto L5d8e31;
case 6131254u:goto L5d8e36;
case 6131268u:goto L5d8e44;
case 6131296u:goto L5d8e60;
case 6131346u:goto L5d8e92;
case 6131351u:goto L5d8e97;
case 6131356u:goto L5d8e9c;
case 6131410u:goto L5d8ed2;
case 6131418u:goto L5d8eda;
case 6131422u:goto L5d8ede;
case 6131432u:goto L5d8ee8;
case 6131442u:goto L5d8ef2;
case 6131455u:goto L5d8eff;
case 6131468u:goto L5d8f0c;
case 6131478u:goto L5d8f16;
case 6131507u:goto L5d8f33;
case 6131546u:goto L5d8f5a;
case 6131550u:goto L5d8f5e;
case 6131555u:goto L5d8f63;
case 6131617u:goto L5d8fa1;
case 6131626u:goto L5d8faa;
case 6131636u:goto L5d8fb4;
case 6131648u:goto L5d8fc0;
case 6131673u:goto L5d8fd9;
case 6131677u:goto L5d8fdd;
case 6131682u:goto L5d8fe2;
case 6131733u:goto L5d9015;
case 6131738u:goto L5d901a;
case 6131751u:goto L5d9027;
case 6131764u:goto L5d9034;
case 6131778u:goto L5d9042;
case 6131782u:goto L5d9046;
case 6131832u:goto L5d9078;
case 6131837u:goto L5d907d;
case 6131845u:goto L5d9085;
case 6131992u:goto L5d9118;
case 6132040u:goto L5d9148;
case 6132049u:goto L5d9151;
case 6132061u:goto L5d915d;
case 6132080u:goto L5d9170;
case 6132123u:goto L5d919b;
case 6132128u:goto L5d91a0;
case 6132133u:goto L5d91a5;
case 6132217u:goto L5d91f9;
case 6132221u:goto L5d91fd;
case 6132267u:goto L5d922b;
default:goto out_flags;}
L5d8b70:steps+=11;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(36u+r4),6130547u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8u+r1),6130551u)))<<0)&255u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6130554u);r4=p;}
r5=LD(u32,4,(0u+r1),6130555u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6130557u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r2>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r5,6130563u);
ST(u32,4,(16u+r4),r6,6130567u);
if(zf)goto L5d922b;
L5d8b91:steps+=10;
{u32 x=((r2>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6130580u);r4=p;}
r3=LD(u8,1,(533u+r0),6130581u);
ST(u8,1,(15u+r4),((r3>>0)&255u),6130588u);
r3=LD(u8,1,(534u+r0),6130592u);
ST(u8,1,(14u+r4),((r3>>0)&255u),6130599u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(535u+r0),6130603u)))<<0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6130609u);r4=p;}
ST(u8,1,(20u+r4),((r3>>0)&255u),6130610u);
if(!zf)goto L5d8eda;
L5d8bbc:steps+=2;
{u32 x=LD(u8,1,(9u+r1),6130620u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d8d18;
L5d8bc6:steps+=2;
{u32 x=LD(u32,4,(360u+r0),6130630u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d8c8f;
L5d8bd2:steps+=2;
{u32 x=LD(u32,4,(364u+r0),6130642u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d8c8f;
L5d8bde:steps+=5;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(56u+r4),6130656u);
r7=r6;
ST(u32,4,(32u+r4),r6,6130662u);
if((cf|zf))goto L5d8ede;
L5d8bf0:steps+=2;
ST(u32,4,(40u+r4),r5,6130672u);
goto L5d8c00;
L5d8c00:steps+=13;
r2=LD(u8,1,(0u+r7),6130688u);
r3=LD(u8,1,(1u+r7),6130691u);
r1=LD(u32,4,(364u+r0),6130695u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r3+(r1<<0)),6130701u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r1<<0)),6130704u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=LD(u8,1,(1u+r7),6130710u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r5<<0)),6130714u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(22u+r4),((r3>>0)&255u),6130725u);
if(!zf)goto L5d8c38;
L5d8c2b:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d8c38;
L5d8c2f:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r7),6130735u)))<<0)&255u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(20u+r4),6130738u)))<<0)&255u);
goto L5d8c76;
L5d8c38:steps+=17;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(20u+r4),6130744u)))<<0)&255u);
r5=LD(u8,1,(18u+r4),6130748u);
r1=((r1>>0)&255u);
r6=((r3>>0)&255u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=LD(u8,1,(22u+r4),6130762u);
{u32 x=LD(u32,4,(24u+r4),6130767u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6130767u);}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u8,1,(19u+r4),6130777u);
r2=((r2>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r6=LD(u32,4,(32u+r4),6130788u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(360u+r0),6130794u);
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r2<<0)),6130803u)))<<0)&255u);
L5d8c76:steps+=5;
ST(u8,1,(0u+r6),((r1>>0)&255u),6130806u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(40u+r4),6130811u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6130811u);}
ST(u32,4,(32u+r4),r6,6130816u);
if(!zf){if(steps>=X->end){pc=6130688u;goto out_flags;}goto L5d8c00;}
L5d8c8a:steps+=1;
goto L5d8ed2;
L5d8c8f:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(56u+r4),6130833u);
r7=r6;
if((cf|zf))goto L5d8eda;
L5d8c9d:steps+=1;
ST(u32,4,(40u+r4),r5,6130845u);
L5d8ca1:steps+=12;
r2=LD(u8,1,(0u+r7),6130849u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r7),6130852u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(22u+r4),((r2>>0)&255u),6130861u);
r2=LD(u8,1,(0u+r7),6130865u);
ST(u8,1,(21u+r4),((r2>>0)&255u),6130868u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(22u+r4),6130872u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r1>>0)&255u),6130881u);
if(!zf)goto L5d8cd8;
L5d8cc7:steps+=2;
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(21u+r4),6130887u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d8cd4;
L5d8ccd:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r7),6130893u)))<<0)&255u);
ST(u8,1,(0u+r6),((r1>>0)&255u),6130896u);
goto L5d8d09;
L5d8cd4:steps+=1;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(23u+r4),6130900u)))<<0)&255u);
L5d8cd8:steps+=14;
r2=LD(u8,1,(21u+r4),6130904u);
r5=((r3>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r5=LD(u8,1,(18u+r4),6130915u);
r1=((r1>>0)&255u);
{u32 x=LD(u32,4,(24u+r4),6130923u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6130923u);}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r5=LD(u8,1,(19u+r4),6130931u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u8,1,(22u+r4),6130938u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r6),((r2>>0)&255u),6130951u);
L5d8d09:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(40u+r4),6130956u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6130956u);}
if(!zf){if(steps>=X->end){pc=6130849u;goto out_flags;}goto L5d8ca1;}
L5d8d13:steps+=1;
goto L5d8ed2;
L5d8d18:steps+=2;
{u32 x=LD(u32,4,(376u+r0),6130968u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d8e36;
L5d8d24:steps+=2;
{u32 x=LD(u32,4,(372u+r0),6130980u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d8e36;
L5d8d30:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(56u+r4),6130994u);
ST(u32,4,(32u+r4),r2,6130998u);
if((cf|zf))goto L5d8eda;
L5d8d40:steps+=1;
ST(u32,4,(40u+r4),r5,6131008u);
L5d8d44:steps+=18;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(0u+r2),6131014u)))<<8)&65280u);
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r4),r2,6131025u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967291u+r2),6131029u)))<<0)&255u);
r7=((r1>>0)&65535u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(4294967292u+r2),6131037u)))<<8)&65280u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967293u+r2),6131040u)))<<0)&255u);
r5=((r1>>0)&65535u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r7>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(4294967294u+r2),6131051u)))<<8)&65280u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r2),6131054u)))<<0)&255u);
r6=((r1>>0)&65535u);
if(!zf)goto L5d8d83;
L5d8d76:steps+=2;
{u32 x=((r7>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d8d83;
L5d8d7b:steps+=2;
r1=((r7>>0)&65535u);
goto L5d8e14;
L5d8d83:steps+=42;
r1=LD(u16,2,(344u+r0),6131075u);
r3=((r5>>0)&65535u);
ST(u32,4,(44u+r4),r3,6131085u);
r3=((r7>>0)&65535u);
r7=((r3>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=((r6>>0)&65535u);
r6=LD(u32,4,(376u+r0),6131100u);
r7=LD(u32,4,(0u+r6+(r7<<2)),6131106u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r7=LD(u16,2,(0u+r7+(r3<<1)),6131112u);
r3=LD(u8,1,(19u+r4),6131116u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(44u+r4),6131124u);
r5=((r3>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r5=LD(u32,4,(0u+r6+(r5<<2)),6131136u);
r3=LD(u16,2,(0u+r5+(r3<<1)),6131139u);
r5=LD(u8,1,(18u+r4),6131144u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=((r2>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=LD(u32,4,(0u+r6+(r3<<2)),6131162u);
r2=LD(u16,2,(0u+r6+(r2<<1)),6131165u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(20u+r4),6131169u)))<<0)&255u);
r6=((r3>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=((r7>>0)&65535u);
r2=((r2>>0)&65535u);
r6=((r2>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(372u+r0),6131195u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(24u+r4),6131204u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6131204u);}
r1=LD(u32,4,(0u+r1+(r6<<2)),6131209u);
r1=LD(u16,2,(0u+r1+(r2<<1)),6131212u);
r2=LD(u32,4,(36u+r4),6131216u);
L5d8e14:steps+=8;
r6=LD(u32,4,(32u+r4),6131220u);
ST(u8,1,(0u+r6),((r1>>8)&255u),6131224u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r1>>0)&255u),6131229u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(40u+r4),6131234u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6131234u);}
ST(u32,4,(32u+r4),r6,6131239u);
if(!zf){if(steps>=X->end){pc=6131012u;goto out_flags;}goto L5d8d44;}
L5d8e31:steps+=1;
goto L5d8ed2;
L5d8e36:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(56u+r4),6131256u);
r7=r2;
if((cf|zf))goto L5d8eda;
L5d8e44:steps+=7;
r1=LD(u8,1,(18u+r4),6131268u);
ST(u32,4,(40u+r4),r1,6131273u);
r1=LD(u8,1,(19u+r4),6131277u);
ST(u32,4,(36u+r4),r1,6131282u);
r1=r5;
ST(u32,4,(32u+r4),r1,6131288u);
r4=(0u+r4);
L5d8e60:steps+=18;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(0u+r2),6131298u)))<<8)&65280u);
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967291u+r2),6131309u)))<<0)&255u);
r6=((r1>>0)&65535u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(4294967292u+r2),6131317u)))<<8)&65280u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967293u+r2),6131320u)))<<0)&255u);
r5=((r1>>0)&65535u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r6>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(4294967294u+r2),6131331u)))<<8)&65280u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r2),6131334u)))<<0)&255u);
r1=((r1>>0)&65535u);
ST(u32,4,(44u+r4),r1,6131340u);
if(!zf)goto L5d8e97;
L5d8e92:steps+=2;
{u32 x=((r6>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d8e9c;
L5d8e97:steps+=1;
{u32 x=LD(u32,4,(24u+r4),6131351u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6131351u);}
L5d8e9c:steps+=17;
r6=((r6>>0)&65535u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(36u+r4),6131359u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=((r5>>0)&65535u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r4),6131367u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r5=LD(u16,2,(44u+r4),6131372u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=((r3>>0)&255u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=((r6>>0)&65535u);
ST(u8,1,(0u+r7),((r1>>8)&255u),6131393u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(0u+r7),((r1>>0)&255u),6131398u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(32u+r4),6131403u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6131403u);}
if(!zf){if(steps>=X->end){pc=6131296u;goto out_flags;}goto L5d8e60;}
L5d8ed2:steps+=2;
r1=LD(u32,4,(52u+r4),6131410u);
r5=LD(u32,4,(28u+r4),6131414u);
L5d8eda:steps+=1;
r6=LD(u32,4,(56u+r4),6131418u);
L5d8ede:steps+=2;
{u32 x=LD(u8,1,(8u+r1),6131422u),y=(6u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d91fd;
L5d8ee8:steps+=2;
{u32 x=LD(u8,1,(9u+r1),6131432u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d901a;
L5d8ef2:steps+=2;
{u32 x=LD(u32,4,(360u+r0),6131442u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d8faa;
L5d8eff:steps+=2;
{u32 x=LD(u32,4,(364u+r0),6131455u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d8faa;
L5d8f0c:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if((cf|zf))goto L5d91fd;
L5d8f16:steps+=7;
r1=LD(u8,1,(18u+r4),6131478u);
r2=((r3>>0)&255u);
ST(u32,4,(32u+r4),r2,6131486u);
r2=LD(u8,1,(19u+r4),6131490u);
ST(u32,4,(40u+r4),r1,6131495u);
ST(u32,4,(36u+r4),r2,6131499u);
ST(u32,4,(44u+r4),r5,6131503u);
L5d8f33:steps+=12;
r2=LD(u8,1,(0u+r6),6131507u);
r3=LD(u8,1,(1u+r6),6131510u);
r1=LD(u32,4,(364u+r0),6131514u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r1<<0)),6131520u)))<<0)&255u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r3+(r1<<0)),6131523u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=LD(u8,1,(1u+r6),6131529u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r5<<0)),6131533u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d8f5e;
L5d8f5a:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d8f63;
L5d8f5e:steps+=1;
{u32 x=LD(u32,4,(24u+r4),6131550u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6131550u);}
L5d8f63:steps+=19;
r2=((r2>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(36u+r4),6131558u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=((r3>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(40u+r4),6131566u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(32u+r4),6131574u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(360u+r0),6131583u);
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r1<<0)),6131592u)))<<0)&255u);
ST(u8,1,(0u+r7),((r2>>0)&255u),6131595u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6131597u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(0u+r7),((r1>>0)&255u),6131602u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(44u+r4),6131610u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6131610u);}
if(!zf){if(steps>=X->end){pc=6131507u;goto out_flags;}goto L5d8f33;}
L5d8fa1:steps+=2;
r5=LD(u32,4,(28u+r4),6131617u);
goto L5d91f9;
L5d8faa:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if((cf|zf))goto L5d91fd;
L5d8fb4:steps+=4;
r2=((r3>>0)&255u);
ST(u32,4,(32u+r4),r2,6131639u);
r7=r5;
r1=(0u+r1);
L5d8fc0:steps+=9;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6131648u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6131650u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6131656u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r3>>0)&255u),6131667u);
if(!zf)goto L5d8fdd;
L5d8fd9:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d8fe2;
L5d8fdd:steps+=1;
{u32 x=LD(u32,4,(24u+r4),6131677u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6131677u);}
L5d8fe2:steps+=17;
r2=((r2>>0)&255u);
r1=((r1>>0)&255u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u8,1,(18u+r4),6131690u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u8,1,(23u+r4),6131698u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(32u+r4),6131703u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r6),((r2>>0)&255u),6131713u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6131715u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r2>>0)&255u),6131720u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6131648u;goto out_flags;}goto L5d8fc0;}
L5d9015:steps+=1;
goto L5d91f9;
L5d901a:steps+=2;
{u32 x=LD(u32,4,(376u+r0),6131738u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d9151;
L5d9027:steps+=2;
{u32 x=LD(u32,4,(372u+r0),6131751u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d9151;
L5d9034:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
ST(u32,4,(44u+r4),r6,6131768u);
if((cf|zf))goto L5d91f9;
L5d9042:steps+=1;
ST(u32,4,(40u+r4),r5,6131778u);
L5d9046:steps+=18;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(0u+r1),6131784u)))<<8)&65280u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r1,6131795u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967291u+r1),6131799u)))<<0)&255u);
r7=((r2>>0)&65535u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(4294967292u+r1),6131807u)))<<8)&65280u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967293u+r1),6131810u)))<<0)&255u);
r5=((r2>>0)&65535u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r7>>0)&65535u),y=(((r5>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(4294967294u+r1),6131821u)))<<8)&65280u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r1),6131824u)))<<0)&255u);
r2=((r2>>0)&65535u);
if(!zf)goto L5d9085;
L5d9078:steps+=2;
{u32 x=((r7>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9085;
L5d907d:steps+=2;
r2=((r7>>0)&65535u);
goto L5d9118;
L5d9085:steps+=42;
r1=LD(u16,2,(344u+r0),6131845u);
r6=LD(u32,4,(376u+r0),6131852u);
r3=((r5>>0)&65535u);
ST(u32,4,(36u+r4),r3,6131861u);
r3=((r7>>0)&65535u);
r7=((r3>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r2=((r2>>0)&65535u);
r7=LD(u32,4,(0u+r6+(r7<<2)),6131879u);
r7=LD(u16,2,(0u+r7+(r3<<1)),6131882u);
r3=LD(u8,1,(19u+r4),6131886u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(36u+r4),6131894u);
r5=((r3>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r5=LD(u32,4,(0u+r6+(r5<<2)),6131906u);
r3=LD(u16,2,(0u+r5+(r3<<1)),6131909u);
r5=LD(u8,1,(18u+r4),6131914u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=((r2>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=LD(u32,4,(0u+r6+(r3<<2)),6131932u);
r2=LD(u16,2,(0u+r6+(r2<<1)),6131935u);
r6=LD(u8,1,(20u+r4),6131939u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=((r7>>0)&65535u);
r2=((r2>>0)&65535u);
r6=((r2>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(372u+r0),6131963u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(24u+r4),6131972u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6131972u);}
r1=LD(u32,4,(0u+r1+(r6<<2)),6131977u);
r2=LD(u16,2,(0u+r1+(r2<<1)),6131980u);
r6=LD(u32,4,(44u+r4),6131984u);
r1=LD(u32,4,(32u+r4),6131988u);
L5d9118:steps+=15;
ST(u8,1,(0u+r6),((r2>>8)&255u),6131992u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r2>>0)&255u),6131997u);
r2=LD(u8,1,(0u+r1),6131999u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r2>>0)&255u),6132005u);
r2=LD(u8,1,(1u+r1),6132007u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r2>>0)&255u),6132017u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(40u+r4),6132025u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6132025u);}
ST(u32,4,(44u+r4),r6,6132030u);
if(!zf){if(steps>=X->end){pc=6131782u;goto out_flags;}goto L5d9046;}
L5d9148:steps+=2;
r5=LD(u32,4,(28u+r4),6132040u);
goto L5d91f9;
L5d9151:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r6;
if((cf|zf))goto L5d91f9;
L5d915d:steps+=4;
r2=((r3>>0)&255u);
ST(u32,4,(32u+r4),r2,6132064u);
ST(u32,4,(44u+r4),r5,6132068u);
goto L5d9170;
L5d9170:steps+=14;
r2=LD(u8,1,(1u+r0),6132080u);
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(0u+r0),6132084u)))<<8)&65280u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=((r2>>0)&65535u);
r2=LD(u8,1,(4294967293u+r0),6132098u);
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(4294967292u+r0),6132102u)))<<8)&65280u);
r7=((r2>>0)&65535u);
{u32 x=((r6>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r2=LD(u8,1,(4294967295u+r0),6132111u);
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(4294967294u+r0),6132115u)))<<8)&65280u);
r2=((r2>>0)&65535u);
if(!zf)goto L5d91a0;
L5d919b:steps+=2;
{u32 x=((r6>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d91a5;
L5d91a0:steps+=1;
{u32 x=LD(u32,4,(24u+r4),6132128u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6132128u);}
L5d91a5:steps+=26;
r3=((r6>>0)&65535u);
r6=LD(u8,1,(19u+r4),6132136u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r6=LD(u8,1,(18u+r4),6132144u);
r2=((r2>>0)&65535u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(32u+r4),6132152u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r7=((r7>>0)&65535u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r2=((r3>>0)&65535u);
ST(u8,1,(0u+r1),((r2>>8)&255u),6132173u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6132178u);
r2=LD(u8,1,(0u+r0),6132180u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6132186u);
r2=LD(u8,1,(1u+r0),6132188u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6132198u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r4),6132206u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6132206u);}
if(!zf){if(steps>=X->end){pc=6132080u;goto out_flags;}goto L5d9170;}
L5d91f9:steps+=1;
r1=LD(u32,4,(52u+r4),6132217u);
L5d91fd:steps+=18;
{u32 x=LD(u8,1,(10u+r1),6132221u),y=(254u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(10u+r1),z,6132221u);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r1),6132225u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(10u+r1),6132228u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6132231u;if(X->exec(X->cpu,2,571230650368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6132231u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(8u+r1),6132233u),y=(253u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(8u+r1),z,6132233u);}
ST(u8,1,(11u+r1),((r0>>0)&255u),6132237u);
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,r4,6132246u);r4+=4;r7=x;}
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6132250u);r4+=4;r3=x;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,6132254u);r4+=4;r6=x;}
ST(u32,4,(4u+r1),r0,6132255u);
r0=LD(u32,4,(12u+r4),6132258u);
{u32 x=LD(u32,4,r4,6132262u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6132266u);r4+=4;goto out;}
L5d922b:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,6132269u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6132270u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6132274u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5d9240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6132288u:goto L5d9240;
case 6132332u:goto L5d926c;
case 6132339u:goto L5d9273;
case 6132347u:goto L5d927b;
case 6132358u:goto L5d9286;
case 6132370u:goto L5d9292;
case 6132377u:goto L5d9299;
case 6132397u:goto L5d92ad;
case 6132411u:goto L5d92bb;
case 6132429u:goto L5d92cd;
case 6132448u:goto L5d92e0;
case 6132468u:goto L5d92f4;
case 6132497u:goto L5d9311;
case 6132501u:goto L5d9315;
case 6132511u:goto L5d931f;
case 6132514u:goto L5d9322;
case 6132521u:goto L5d9329;
case 6132526u:goto L5d932e;
case 6132544u:goto L5d9340;
case 6132555u:goto L5d934b;
case 6132563u:goto L5d9353;
case 6132583u:goto L5d9367;
case 6132614u:goto L5d9386;
case 6132668u:goto L5d93bc;
case 6132676u:goto L5d93c4;
case 6132686u:goto L5d93ce;
case 6132689u:goto L5d93d1;
case 6132698u:goto L5d93da;
case 6132703u:goto L5d93df;
case 6132714u:goto L5d93ea;
case 6132736u:goto L5d9400;
case 6132756u:goto L5d9414;
case 6132785u:goto L5d9431;
case 6132789u:goto L5d9435;
case 6132799u:goto L5d943f;
case 6132802u:goto L5d9442;
case 6132809u:goto L5d9449;
case 6132814u:goto L5d944e;
case 6132832u:goto L5d9460;
case 6132843u:goto L5d946b;
case 6132851u:goto L5d9473;
case 6132871u:goto L5d9487;
case 6132902u:goto L5d94a6;
case 6132942u:goto L5d94ce;
case 6132950u:goto L5d94d6;
case 6132960u:goto L5d94e0;
case 6132963u:goto L5d94e3;
case 6132968u:goto L5d94e8;
case 6132973u:goto L5d94ed;
case 6132984u:goto L5d94f8;
case 6133000u:goto L5d9508;
case 6133020u:goto L5d951c;
case 6133049u:goto L5d9539;
case 6133053u:goto L5d953d;
case 6133063u:goto L5d9547;
case 6133066u:goto L5d954a;
case 6133073u:goto L5d9551;
case 6133078u:goto L5d9556;
case 6133085u:goto L5d955d;
case 6133093u:goto L5d9565;
case 6133107u:goto L5d9573;
case 6133119u:goto L5d957f;
case 6133124u:goto L5d9584;
case 6133130u:goto L5d958a;
case 6133140u:goto L5d9594;
case 6133145u:goto L5d9599;
case 6133153u:goto L5d95a1;
case 6133168u:goto L5d95b0;
case 6133178u:goto L5d95ba;
case 6133183u:goto L5d95bf;
case 6133191u:goto L5d95c7;
case 6133196u:goto L5d95cc;
case 6133200u:goto L5d95d0;
case 6133208u:goto L5d95d8;
case 6133216u:goto L5d95e0;
case 6133246u:goto L5d95fe;
case 6133260u:goto L5d960c;
case 6133280u:goto L5d9620;
case 6133293u:goto L5d962d;
case 6133298u:goto L5d9632;
case 6133306u:goto L5d963a;
case 6133328u:goto L5d9650;
case 6133350u:goto L5d9666;
case 6133363u:goto L5d9673;
case 6133371u:goto L5d967b;
case 6133376u:goto L5d9680;
case 6133390u:goto L5d968e;
case 6133397u:goto L5d9695;
case 6133405u:goto L5d969d;
case 6133424u:goto L5d96b0;
case 6133437u:goto L5d96bd;
case 6133448u:goto L5d96c8;
case 6133458u:goto L5d96d2;
case 6133478u:goto L5d96e6;
case 6133506u:goto L5d9702;
case 6133516u:goto L5d970c;
case 6133521u:goto L5d9711;
case 6133529u:goto L5d9719;
case 6133552u:goto L5d9730;
case 6133563u:goto L5d973b;
case 6133574u:goto L5d9746;
case 6133584u:goto L5d9750;
case 6133604u:goto L5d9764;
case 6133612u:goto L5d976c;
case 6133617u:goto L5d9771;
case 6133625u:goto L5d9779;
case 6133633u:goto L5d9781;
case 6133648u:goto L5d9790;
case 6133679u:goto L5d97af;
case 6133705u:goto L5d97c9;
case 6133732u:goto L5d97e4;
case 6133775u:goto L5d980f;
case 6133853u:goto L5d985d;
case 6133867u:goto L5d986b;
case 6133872u:goto L5d9870;
case 6133880u:goto L5d9878;
case 6133904u:goto L5d9890;
case 6133927u:goto L5d98a7;
case 6133949u:goto L5d98bd;
case 6133972u:goto L5d98d4;
case 6134013u:goto L5d98fd;
case 6134021u:goto L5d9905;
case 6134026u:goto L5d990a;
case 6134040u:goto L5d9918;
case 6134051u:goto L5d9923;
case 6134062u:goto L5d992e;
case 6134073u:goto L5d9939;
case 6134088u:goto L5d9948;
case 6134100u:goto L5d9954;
case 6134114u:goto L5d9962;
case 6134128u:goto L5d9970;
case 6134133u:goto L5d9975;
case 6134144u:goto L5d9980;
case 6134204u:goto L5d99bc;
case 6134217u:goto L5d99c9;
case 6134222u:goto L5d99ce;
case 6134237u:goto L5d99dd;
case 6134241u:goto L5d99e1;
case 6134248u:goto L5d99e8;
case 6134252u:goto L5d99ec;
case 6134256u:goto L5d99f0;
case 6134265u:goto L5d99f9;
case 6134313u:goto L5d9a29;
case 6134326u:goto L5d9a36;
case 6134331u:goto L5d9a3b;
case 6134339u:goto L5d9a43;
case 6134347u:goto L5d9a4b;
case 6134358u:goto L5d9a56;
case 6134371u:goto L5d9a63;
case 6134384u:goto L5d9a70;
case 6134410u:goto L5d9a8a;
case 6134431u:goto L5d9a9f;
case 6134436u:goto L5d9aa4;
case 6134450u:goto L5d9ab2;
case 6134542u:goto L5d9b0e;
case 6134544u:goto L5d9b10;
case 6134564u:goto L5d9b24;
case 6134569u:goto L5d9b29;
case 6134577u:goto L5d9b31;
case 6134592u:goto L5d9b40;
case 6134617u:goto L5d9b59;
case 6134626u:goto L5d9b62;
case 6134631u:goto L5d9b67;
case 6134643u:goto L5d9b73;
case 6134710u:goto L5d9bb6;
case 6134713u:goto L5d9bb9;
case 6134728u:goto L5d9bc8;
case 6134733u:goto L5d9bcd;
case 6134747u:goto L5d9bdb;
case 6134758u:goto L5d9be6;
case 6134769u:goto L5d9bf1;
case 6134780u:goto L5d9bfc;
case 6134788u:goto L5d9c04;
case 6134816u:goto L5d9c20;
case 6134823u:goto L5d9c27;
case 6134860u:goto L5d9c4c;
case 6134864u:goto L5d9c50;
case 6134889u:goto L5d9c69;
case 6135097u:goto L5d9d39;
case 6135114u:goto L5d9d4a;
case 6135119u:goto L5d9d4f;
case 6135127u:goto L5d9d57;
case 6135152u:goto L5d9d70;
case 6135159u:goto L5d9d77;
case 6135183u:goto L5d9d8f;
case 6135187u:goto L5d9d93;
case 6135211u:goto L5d9dab;
case 6135356u:goto L5d9e3c;
case 6135373u:goto L5d9e4d;
case 6135378u:goto L5d9e52;
case 6135386u:goto L5d9e5a;
case 6135394u:goto L5d9e62;
case 6135405u:goto L5d9e6d;
case 6135413u:goto L5d9e75;
case 6135425u:goto L5d9e81;
case 6135452u:goto L5d9e9c;
case 6135538u:goto L5d9ef2;
case 6135543u:goto L5d9ef7;
case 6135610u:goto L5d9f3a;
case 6135829u:goto L5da015;
case 6135894u:goto L5da056;
case 6135897u:goto L5da059;
case 6135917u:goto L5da06d;
case 6135922u:goto L5da072;
case 6135930u:goto L5da07a;
case 6135952u:goto L5da090;
case 6135978u:goto L5da0aa;
case 6135997u:goto L5da0bd;
case 6136002u:goto L5da0c2;
case 6136045u:goto L5da0ed;
case 6136231u:goto L5da1a7;
case 6136234u:goto L5da1aa;
case 6136251u:goto L5da1bb;
case 6136262u:goto L5da1c6;
case 6136299u:goto L5da1eb;
default:goto out_flags;}
L5d9240:steps+=14;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r4),6132291u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),6132296u);
r1=LD(u32,4,(52u+r4),6132300u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6132304u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(64u+r4),6132305u)))<<0)&255u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6132309u);r4=p;}
r5=LD(u32,4,(56u+r4),6132310u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6132314u);r4=p;}
r6=LD(u32,4,(0u+r0),6132315u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6132317u);r4=p;}
r7=LD(u32,4,(48u+r4),6132318u);
ST(u32,4,(16u+r4),r6,6132322u);
if(zf)goto L5da1eb;
L5d926c:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r0),6132332u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d9286;
L5d9273:steps+=2;
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5da1eb;
L5d927b:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6132347u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5da1eb;
L5d9286:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5da1bb;
L5d9292:steps+=1;
{pc=LD(u32,4,(6136308u+(r0<<2)),6132370u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5d9299:steps+=5;
r0=LD(u32,4,(36u+r4),6132377u);
r0=LD(u8,1,(9u+r0),6132381u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5da1bb;
L5d92ad:steps+=2;
r1=LD(u8,1,(6136360u+r0),6132397u);
{pc=LD(u32,4,(6136336u+(r1<<2)),6132404u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5d92bb:steps+=4;
{u32 x=LD(u32,4,(16u+r4),6132411u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
r2=7u;
if((cf|zf))goto L5da1bb;
L5d92cd:steps+=5;
r0=LD(u32,4,(16u+r4),6132429u);
r7=LD(u32,4,(44u+r4),6132433u);
r5=LD(u32,4,(40u+r4),6132437u);
ST(u32,4,(20u+r4),r0,6132441u);
r1=(0u+r1);
L5d92e0:steps+=8;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6132448u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=(r1&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(8u+r5),6132462u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9311;
L5d92f4:steps+=11;
r1=7u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=32639u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),6132486u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(8u+r7),6132488u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r3>>0)&255u),6132495u);
L5d9311:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d931f;
L5d9315:steps+=3;
r2=7u;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5d9322;
L5d931f:steps+=1;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5d9322:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6132514u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6132514u);}
if(!zf){if(steps>=X->end){pc=6132448u;goto out_flags;}goto L5d92e0;}
L5d9329:steps+=1;
goto L5da1bb;
L5d932e:steps+=4;
{u32 x=LD(u32,4,(52u+r4),6132526u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
r2=6u;
if(zf)goto L5d93df;
L5d9340:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6132544u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da1bb;
L5d934b:steps+=2;
r5=LD(u32,4,(16u+r4),6132555u);
r7=LD(u32,4,(40u+r4),6132559u);
L5d9353:steps+=8;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6132563u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=(r1&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(8u+r7),6132577u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9386;
L5d9367:steps+=11;
r1=6u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=16191u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(44u+r4),6132597u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),6132603u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(8u+r1),6132605u)))<<0)&255u);
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
goto L5d93bc;
L5d9386:steps+=19;
r0=((r0>>0)&255u);
r1=(0u+(r0<<2));
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(52u+r4),6132638u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r0<<0)),6132642u)))<<0)&255u);
r1=6u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=16191u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(6u)&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
r1=r2;
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r6),6132664u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
L5d93bc:steps+=4;
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6),((r3>>0)&255u),6132672u);
if(!zf)goto L5d93ce;
L5d93c4:steps+=3;
r2=6u;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5d93d1;
L5d93ce:steps+=1;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5d93d1:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6132563u;goto out_flags;}goto L5d9353;}
L5d93da:steps+=1;
goto L5da1bb;
L5d93df:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6132703u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da1bb;
L5d93ea:steps+=5;
r1=LD(u32,4,(16u+r4),6132714u);
r7=LD(u32,4,(44u+r4),6132718u);
r5=LD(u32,4,(40u+r4),6132722u);
ST(u32,4,(20u+r4),r1,6132726u);
r3=(0u+r3);
L5d9400:steps+=8;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6132736u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=(r1&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(8u+r5),6132750u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9431;
L5d9414:steps+=11;
r1=6u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=16191u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),6132774u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(8u+r7),6132776u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r3>>0)&255u),6132783u);
L5d9431:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d943f;
L5d9435:steps+=3;
r2=6u;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5d9442;
L5d943f:steps+=1;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5d9442:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6132802u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6132802u);}
if(!zf){if(steps>=X->end){pc=6132736u;goto out_flags;}goto L5d9400;}
L5d9449:steps+=1;
goto L5da1bb;
L5d944e:steps+=4;
{u32 x=LD(u32,4,(52u+r4),6132814u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
r2=4u;
if(zf)goto L5d94ed;
L5d9460:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6132832u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da1bb;
L5d946b:steps+=2;
r5=LD(u32,4,(16u+r4),6132843u);
r7=LD(u32,4,(40u+r4),6132847u);
L5d9473:steps+=8;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6132851u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r0>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=(r1&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(8u+r7),6132865u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d94a6;
L5d9487:steps+=11;
r1=4u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3855u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(44u+r4),6132885u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),6132891u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(8u+r1),6132893u)))<<0)&255u);
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
goto L5d94ce;
L5d94a6:steps+=14;
r0=((r0>>0)&255u);
r1=r0;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(52u+r4),6132912u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r0<<0)),6132916u)))<<0)&255u);
r1=4u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=3855u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(4u)&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
r1=r2;
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r6),6132938u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
L5d94ce:steps+=4;
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6),((r3>>0)&255u),6132946u);
if(!zf)goto L5d94e0;
L5d94d6:steps+=3;
r2=4u;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5d94e3;
L5d94e0:steps+=1;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5d94e3:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6132851u;goto out_flags;}goto L5d9473;}
L5d94e8:steps+=1;
goto L5da1bb;
L5d94ed:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6132973u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da1bb;
L5d94f8:steps+=4;
r1=LD(u32,4,(16u+r4),6132984u);
r7=LD(u32,4,(44u+r4),6132988u);
r5=LD(u32,4,(40u+r4),6132992u);
ST(u32,4,(20u+r4),r1,6132996u);
L5d9508:steps+=8;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6133000u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r0>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=(r1&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(8u+r5),6133014u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9539;
L5d951c:steps+=11;
r1=4u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3855u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r0>>0)&255u),6133038u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(8u+r7),6133040u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r6),((r3>>0)&255u),6133047u);
L5d9539:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9547;
L5d953d:steps+=3;
r2=4u;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5d954a;
L5d9547:steps+=1;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5d954a:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6133066u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6133066u);}
if(!zf){if(steps>=X->end){pc=6133000u;goto out_flags;}goto L5d9508;}
L5d9551:steps+=1;
goto L5da1bb;
L5d9556:steps+=2;
{u32 x=LD(u32,4,(52u+r4),6133078u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d9599;
L5d955d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da1bb;
L5d9565:steps+=4;
r5=LD(u32,4,(44u+r4),6133093u);
r7=LD(u32,4,(40u+r4),6133097u);
r1=r6;
r6=LD(u32,4,(52u+r4),6133103u);
L5d9573:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6133107u)))<<0)&255u);
r3=(r3&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
{u32 x=((r3>>0)&65535u),y=(LD(u16,2,(8u+r7),6133113u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9584;
L5d957f:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6133119u)))<<0)&255u);
goto L5d958a;
L5d9584:steps+=2;
r0=((r0>>0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r6<<0)),6133127u)))<<0)&255u);
L5d958a:steps+=4;
ST(u8,1,(0u+r2),((r0>>0)&255u),6133130u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6133107u;goto out_flags;}goto L5d9573;}
L5d9594:steps+=1;
goto L5da1bb;
L5d9599:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da1bb;
L5d95a1:steps+=4;
r7=LD(u32,4,(40u+r4),6133153u);
r0=r6;
r6=LD(u32,4,(44u+r4),6133159u);
goto L5d95b0;
L5d95b0:steps+=3;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r2),6133168u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(8u+r7),6133172u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d95bf;
L5d95ba:steps+=2;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),6133178u)))<<0)&255u);
ST(u8,1,(0u+r2),((r1>>0)&255u),6133181u);
L5d95bf:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6133168u;goto out_flags;}goto L5d95b0;}
L5d95c7:steps+=1;
goto L5da1bb;
L5d95cc:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d9632;
L5d95d0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da1bb;
L5d95d8:steps+=3;
r0=r6;
ST(u32,4,(20u+r4),r0,6133210u);
r7=r7;
L5d95e0:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6133216u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r2),6133218u)))<<0)&255u);
r6=(r6&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
r7=(r7&4294901760u)|((((u32)(((r1>>0)&255u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r6>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r6>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=LD(u32,4,(40u+r4),6133236u);
{u32 x=((r6>>0)&65535u),y=(LD(u16,2,(8u+r7),6133240u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d960c;
L5d95fe:steps+=5;
r6=LD(u32,4,(44u+r4),6133246u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(9u+r6),6133250u)))<<0)&255u);
ST(u8,1,(0u+r2),((r1>>0)&255u),6133253u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r6),6133255u)))<<0)&255u);
goto L5d9620;
L5d960c:steps+=7;
r6=((r1>>0)&255u);
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=((r0>>0)&255u);
r0=LD(u32,4,(0u+r5+(r6<<2)),6133270u);
r0=LD(u16,2,(0u+r0+(r1<<1)),6133274u);
ST(u8,1,(0u+r2),((r0>>8)&255u),6133278u);
L5d9620:steps+=4;
ST(u8,1,(1u+r2),((r0>>0)&255u),6133280u);
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(20u+r4),6133286u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6133286u);}
if(!zf){if(steps>=X->end){pc=6133216u;goto out_flags;}goto L5d95e0;}
L5d962d:steps+=1;
goto L5da1bb;
L5d9632:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da1bb;
L5d963a:steps+=4;
r7=LD(u32,4,(40u+r4),6133306u);
r0=r6;
r6=LD(u32,4,(44u+r4),6133312u);
goto L5d9650;
L5d9650:steps+=6;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r2),6133328u)))<<0)&65535u);
r3=(r3&4294901760u)|((((u32)(LD(u8,1,(1u+r2),6133332u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r1>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r1>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(8u+r7),6133344u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9673;
L5d9666:steps+=4;
r1=LD(u8,1,(9u+r6),6133350u);
ST(u8,1,(0u+r2),((r1>>0)&255u),6133354u);
r1=LD(u8,1,(8u+r6),6133356u);
ST(u8,1,(1u+r2),((r1>>0)&255u),6133360u);
L5d9673:steps+=3;
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6133328u;goto out_flags;}goto L5d9650;}
L5d967b:steps+=1;
goto L5da1bb;
L5d9680:steps+=3;
r0=LD(u32,4,(36u+r4),6133376u);
{u32 x=LD(u8,1,(9u+r0),6133380u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9771;
L5d968e:steps+=2;
{u32 x=LD(u32,4,(52u+r4),6133390u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d9711;
L5d9695:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da1bb;
L5d969d:steps+=6;
r5=LD(u32,4,(44u+r4),6133405u);
r7=LD(u32,4,(40u+r4),6133409u);
r1=r6;
r6=LD(u32,4,(52u+r4),6133415u);
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r7;
L5d96b0:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967294u+r2),6133424u)))<<0)&255u);
r3=(r3&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
{u32 x=((r3>>0)&65535u),y=(LD(u16,2,(2u+r7),6133431u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d96e6;
L5d96bd:steps+=3;
r3=(r3&4294901760u)|((((u32)(LD(u8,1,(4294967295u+r2),6133437u)))<<0)&65535u);
{u32 x=((r3>>0)&65535u),y=(LD(u16,2,(4u+r7),6133442u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d96e6;
L5d96c8:steps+=3;
r3=(r3&4294901760u)|((((u32)(LD(u8,1,(0u+r2),6133448u)))<<0)&65535u);
{u32 x=((r3>>0)&65535u),y=(LD(u16,2,(6u+r7),6133452u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d96e6;
L5d96d2:steps+=6;
r0=LD(u8,1,(2u+r5),6133458u);
ST(u8,1,(4294967294u+r2),((r0>>0)&255u),6133462u);
r0=LD(u8,1,(4u+r5),6133465u);
ST(u8,1,(4294967295u+r2),((r0>>0)&255u),6133469u);
r0=LD(u8,1,(6u+r5),6133472u);
goto L5d9702;
L5d96e6:steps+=8;
r0=((r0>>0)&255u);
r0=LD(u8,1,(0u+r0+(r6<<0)),6133481u);
ST(u8,1,(4294967294u+r2),((r0>>0)&255u),6133485u);
r0=LD(u8,1,(4294967295u+r2),6133488u);
r0=LD(u8,1,(0u+r0+(r6<<0)),6133492u);
ST(u8,1,(4294967295u+r2),((r0>>0)&255u),6133496u);
r0=LD(u8,1,(0u+r2),6133499u);
r0=LD(u8,1,(0u+r0+(r6<<0)),6133502u);
L5d9702:steps+=4;
ST(u8,1,(0u+r2),((r0>>0)&255u),6133506u);
{u32 x=r2,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6133424u;goto out_flags;}goto L5d96b0;}
L5d970c:steps+=1;
goto L5da1bb;
L5d9711:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da1bb;
L5d9719:steps+=5;
r7=LD(u32,4,(44u+r4),6133529u);
r0=r6;
r6=LD(u32,4,(40u+r4),6133535u);
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L5d9730;
L5d9730:steps+=3;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(4294967294u+r2),6133552u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(2u+r6),6133557u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9764;
L5d973b:steps+=3;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(4294967295u+r2),6133563u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(4u+r6),6133568u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9764;
L5d9746:steps+=3;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r2),6133574u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(6u+r6),6133578u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9764;
L5d9750:steps+=6;
r1=LD(u8,1,(2u+r7),6133584u);
ST(u8,1,(4294967294u+r2),((r1>>0)&255u),6133588u);
r1=LD(u8,1,(4u+r7),6133591u);
ST(u8,1,(4294967295u+r2),((r1>>0)&255u),6133595u);
r1=LD(u8,1,(6u+r7),6133598u);
ST(u8,1,(0u+r2),((r1>>0)&255u),6133602u);
L5d9764:steps+=3;
{u32 x=r2,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6133552u;goto out_flags;}goto L5d9730;}
L5d976c:steps+=1;
goto L5da1bb;
L5d9771:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d9870;
L5d9779:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da1bb;
L5d9781:steps+=5;
r0=(2u+r2);
r2=r6;
r6=LD(u32,4,(44u+r4),6133638u);
ST(u32,4,(20u+r4),r2,6133642u);
r7=r7;
L5d9790:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967294u+r0),6133648u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0),6133651u)))<<0)&255u);
r2=(r2&4294901760u)|((((u32)(((r2>>0)&255u)))<<0)&65535u);
r7=(r7&4294901760u)|((((u32)(((r1>>0)&255u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r2>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=LD(u32,4,(40u+r4),6133669u);
{u32 x=((r2>>0)&65535u),y=(LD(u16,2,(2u+r7),6133673u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d980f;
L5d97af:steps+=7;
r2=(r2&4294901760u)|((((u32)(LD(u8,1,(0u+r0),6133679u)))<<0)&65535u);
r7=(r7&4294901760u)|((((u32)(LD(u8,1,(1u+r0),6133683u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r2>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=LD(u32,4,(40u+r4),6133695u);
{u32 x=((r2>>0)&65535u),y=(LD(u16,2,(4u+r7),6133699u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d980f;
L5d97c9:steps+=7;
r2=(r2&4294901760u)|((((u32)(LD(u8,1,(2u+r0),6133705u)))<<0)&65535u);
r7=(r7&4294901760u)|((((u32)(LD(u8,1,(3u+r0),6133710u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r2>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=LD(u32,4,(40u+r4),6133722u);
{u32 x=((r2>>0)&65535u),y=(LD(u16,2,(6u+r7),6133726u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d980f;
L5d97e4:steps+=13;
r1=LD(u8,1,(3u+r6),6133732u);
ST(u8,1,(4294967294u+r0),((r1>>0)&255u),6133736u);
r2=LD(u8,1,(2u+r6),6133739u);
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6133743u);
r1=LD(u8,1,(5u+r6),6133746u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6133750u);
r2=LD(u8,1,(4u+r6),6133752u);
ST(u8,1,(1u+r0),((r2>>0)&255u),6133756u);
r1=LD(u8,1,(7u+r6),6133759u);
ST(u8,1,(2u+r0),((r1>>0)&255u),6133763u);
r2=LD(u8,1,(6u+r6),6133766u);
ST(u8,1,(3u+r0),((r2>>0)&255u),6133770u);
goto L5d985d;
L5d980f:steps+=25;
r7=((r1>>0)&255u);
r2=((r3>>0)&255u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u8,1,(4294967294u+r0),6133785u);
r7=LD(u32,4,(0u+r5+(r7<<2)),6133789u);
r1=LD(u16,2,(0u+r7+(r1<<1)),6133793u);
r7=LD(u8,1,(1u+r0),6133797u);
ST(u8,1,(4294967295u+r0),((r1>>0)&255u),6133801u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u8,1,(4294967294u+r0),((r1>>8)&255u),6133808u);
r1=LD(u8,1,(0u+r0),6133811u);
r7=LD(u32,4,(0u+r5+(r7<<2)),6133814u);
r1=LD(u16,2,(0u+r7+(r1<<1)),6133818u);
r7=LD(u8,1,(3u+r0),6133822u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6133826u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
r2=LD(u8,1,(2u+r0),6133831u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u8,1,(0u+r0),((r1>>8)&255u),6133837u);
r1=LD(u32,4,(0u+r5+(r7<<2)),6133839u);
r1=LD(u16,2,(0u+r1+(r2<<1)),6133843u);
ST(u8,1,(2u+r0),((r1>>8)&255u),6133847u);
ST(u8,1,(3u+r0),((r1>>0)&255u),6133850u);
L5d985d:steps+=3;
{u32 x=r0,y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6133856u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6133856u);}
if(!zf){if(steps>=X->end){pc=6133648u;goto out_flags;}goto L5d9790;}
L5d986b:steps+=1;
goto L5da1bb;
L5d9870:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da1bb;
L5d9878:steps+=5;
r7=LD(u32,4,(40u+r4),6133880u);
r0=r6;
r6=LD(u32,4,(44u+r4),6133886u);
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L5d9890;
L5d9890:steps+=6;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(4294967294u+r2),6133904u)))<<0)&65535u);
r3=(r3&4294901760u)|((((u32)(LD(u8,1,(4294967295u+r2),6133909u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r1>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r1>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(2u+r7),6133921u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d98fd;
L5d98a7:steps+=6;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r2),6133927u)))<<0)&65535u);
r3=(r3&4294901760u)|((((u32)(LD(u8,1,(1u+r2),6133931u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r1>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r1>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(4u+r7),6133943u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d98fd;
L5d98bd:steps+=6;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(2u+r2),6133949u)))<<0)&65535u);
r3=(r3&4294901760u)|((((u32)(LD(u8,1,(3u+r2),6133954u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r1>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r1>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(6u+r7),6133966u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d98fd;
L5d98d4:steps+=12;
r1=LD(u8,1,(3u+r6),6133972u);
ST(u8,1,(4294967294u+r2),((r1>>0)&255u),6133976u);
r1=LD(u8,1,(2u+r6),6133979u);
ST(u8,1,(4294967295u+r2),((r1>>0)&255u),6133983u);
r1=LD(u8,1,(5u+r6),6133986u);
ST(u8,1,(0u+r2),((r1>>0)&255u),6133990u);
r1=LD(u8,1,(4u+r6),6133992u);
ST(u8,1,(1u+r2),((r1>>0)&255u),6133996u);
r1=LD(u8,1,(7u+r6),6133999u);
ST(u8,1,(2u+r2),((r1>>0)&255u),6134003u);
r1=LD(u8,1,(6u+r6),6134006u);
ST(u8,1,(3u+r2),((r1>>0)&255u),6134010u);
L5d98fd:steps+=3;
{u32 x=r2,y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6133904u;goto out_flags;}goto L5d9890;}
L5d9905:steps+=1;
goto L5da1bb;
L5d990a:steps+=3;
r0=LD(u32,4,(36u+r4),6134026u);
{u32 x=LD(u8,1,(9u+r0),6134030u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9a3b;
L5d9918:steps+=2;
{u32 x=LD(u32,4,(60u+r4),6134040u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d99ce;
L5d9923:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6134051u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d99ce;
L5d992e:steps+=2;
{u32 x=LD(u32,4,(52u+r4),6134062u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d99ce;
L5d9939:steps+=4;
{u32 x=LD(u32,4,(16u+r4),6134073u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r2;
r6=r2;
if((cf|zf))goto L5da1bb;
L5d9948:steps+=3;
r2=LD(u32,4,(16u+r4),6134088u);
r5=LD(u32,4,(60u+r4),6134092u);
ST(u32,4,(20u+r4),r2,6134096u);
L5d9954:steps+=4;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(1u+r1),6134100u)))<<0)&65535u);
r0=((r0>>0)&65535u);
{u32 x=((r0>>0)&65535u),y=(255u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9970;
L5d9962:steps+=5;
r2=LD(u8,1,(0u+r1),6134114u);
r0=LD(u32,4,(52u+r4),6134117u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r0<<0)),6134121u)))<<0)&255u);
ST(u8,1,(0u+r6),((r2>>0)&255u),6134124u);
goto L5d99bc;
L5d9970:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9980;
L5d9975:steps+=4;
r0=LD(u32,4,(44u+r4),6134133u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8u+r0),6134137u)))<<0)&255u);
ST(u8,1,(0u+r6),((r2>>0)&255u),6134140u);
goto L5d99bc;
L5d9980:steps+=18;
r3=LD(u8,1,(0u+r1),6134144u);
r3=(r3&4294901760u)|((((u32)(LD(u8,1,(0u+r3+(r5<<0)),6134147u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r3>>0)&65535u))*(i64)(i16)(((r0>>0)&65535u));cf=of=p!=(i64)(i16)p;r3=(r3&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
r2=255u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i16)(((r2>>0)&65535u))*(i64)(i16)(LD(u16,2,(8u+r7),6134163u));cf=of=p!=(i64)(i16)p;r2=(r2&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=((r2>>0)&65535u);
r0=((r0>>0)&65535u);
r2=r0;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=((r2>>0)&255u);
r2=LD(u32,4,(56u+r4),6134195u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r2<<0)),6134199u)))<<0)&255u);
ST(u8,1,(0u+r6),((r0>>0)&255u),6134202u);
L5d99bc:steps+=4;
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),6134210u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6134210u);}
if(!zf){if(steps>=X->end){pc=6134100u;goto out_flags;}goto L5d9954;}
L5d99c9:steps+=1;
goto L5da1bb;
L5d99ce:steps+=4;
{u32 x=LD(u32,4,(16u+r4),6134222u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r2;
r6=r2;
if((cf|zf))goto L5da1bb;
L5d99dd:steps+=1;
r5=LD(u32,4,(16u+r4),6134237u);
L5d99e1:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r1),6134241u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d99ec;
L5d99e8:steps+=2;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6134248u)))<<0)&255u);
goto L5d9a29;
L5d99ec:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d99f9;
L5d99f0:steps+=3;
r0=LD(u32,4,(44u+r4),6134256u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8u+r0),6134260u)))<<0)&255u);
goto L5d9a29;
L5d99f9:steps+=14;
r3=(r3&4294901760u)|((((u32)(LD(u8,1,(0u+r1),6134265u)))<<0)&65535u);
r0=(r0&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
r2=255u;
{i64 p=(i64)(i16)(((r3>>0)&65535u))*(i64)(i16)(((r0>>0)&65535u));cf=of=p!=(i64)(i16)p;r3=(r3&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i16)(((r2>>0)&65535u))*(i64)(i16)(LD(u16,2,(8u+r7),6134284u));cf=of=p!=(i64)(i16)p;r2=(r2&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=((r2>>0)&65535u);
r0=((r0>>0)&65535u);
r2=r0;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L5d9a29:steps+=5;
ST(u8,1,(0u+r6),((r2>>0)&255u),6134313u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6134241u;goto out_flags;}goto L5d99e1;}
L5d9a36:steps+=1;
goto L5da1bb;
L5d9a3b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d9b29;
L5d9a43:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d9b29;
L5d9a4b:steps+=2;
{u32 x=LD(u32,4,(72u+r4),6134347u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d9b29;
L5d9a56:steps+=3;
{u32 x=LD(u32,4,(16u+r4),6134358u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
if((cf|zf))goto L5da1bb;
L5d9a63:steps+=4;
r0=LD(u32,4,(16u+r4),6134371u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r0,6134378u);
r7=r7;
L5d9a70:steps+=7;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(1u+r2),6134384u)))<<0)&65535u);
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(2u+r2),6134389u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r1>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r1>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=((r1>>0)&65535u);
{u32 x=((r0>>0)&65535u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9a9f;
L5d9a8a:steps+=7;
r0=LD(u8,1,(0u+r2),6134410u);
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u8,1,(4294967295u+r2),6134417u);
r0=LD(u32,4,(0u+r5+(r0<<2)),6134421u);
r0=LD(u16,2,(0u+r0+(r1<<1)),6134425u);
goto L5d9b0e;
L5d9a9f:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9ab2;
L5d9aa4:steps+=5;
r7=LD(u32,4,(44u+r4),6134436u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(9u+r7),6134440u)))<<0)&255u);
ST(u8,1,(0u+r6),((r1>>0)&255u),6134443u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r7),6134445u)))<<0)&255u);
goto L5d9b10;
L5d9ab2:steps+=28;
r7=LD(u8,1,(0u+r2),6134450u);
r5=LD(u32,4,(72u+r4),6134453u);
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u8,1,(4294967295u+r2),6134461u);
r7=LD(u32,4,(0u+r5+(r7<<2)),6134465u);
r1=LD(u16,2,(0u+r7+(r1<<1)),6134469u);
r7=LD(u32,4,(48u+r4),6134473u);
r7=LD(u16,2,(8u+r7),6134477u);
r0=((r0>>0)&65535u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r5=65535u;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r5=LD(u32,4,(64u+r4),6134497u);
r1=(32768u+r1+(r7<<0));
r0=r1;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=((r0>>0)&65535u);
r7=((r0>>0)&255u);
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(68u+r4),6134528u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(0u+r1+(r7<<2)),6134535u);
r0=LD(u16,2,(0u+r1+(r0<<1)),6134538u);
L5d9b0e:steps+=1;
ST(u8,1,(0u+r6),((r0>>8)&255u),6134542u);
L5d9b10:steps+=5;
ST(u8,1,(1u+r6),((r0>>0)&255u),6134544u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),6134553u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6134553u);}
if(!zf){if(steps>=X->end){pc=6134384u;goto out_flags;}goto L5d9a70;}
L5d9b24:steps+=1;
goto L5da1bb;
L5d9b29:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da1bb;
L5d9b31:steps+=4;
r5=r6;
r6=LD(u32,4,(44u+r4),6134579u);
r1=(3u+r2);
r3=(0u+r3);
L5d9b40:steps+=7;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(4294967295u+r1),6134592u)))<<0)&65535u);
r3=(r3&4294901760u)|((((u32)(LD(u8,1,(0u+r1),6134597u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r0>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=((r0>>0)&65535u);
{u32 x=((r0>>0)&65535u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9b62;
L5d9b59:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967293u+r1),6134617u)))<<0)&65535u);
ST(u16,2,(0u+r2),((r0>>0)&65535u),6134621u);
goto L5d9bb9;
L5d9b62:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9b73;
L5d9b67:steps+=4;
r0=LD(u8,1,(9u+r6),6134631u);
ST(u8,1,(0u+r2),((r0>>0)&255u),6134635u);
r0=LD(u8,1,(8u+r6),6134637u);
goto L5d9bb6;
L5d9b73:steps+=19;
r6=(r6&4294901760u)|((((u32)(LD(u8,1,(4294967293u+r1),6134643u)))<<0)&65535u);
r3=(r3&4294901760u)|((((u32)(LD(u8,1,(4294967294u+r1),6134648u)))<<0)&65535u);
r7=LD(u16,2,(8u+r7),6134653u);
{u32 k=(8u)&31;if(k){u32 x=((r6>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r6>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=((r0>>0)&65535u);
r6=((r6>>0)&65535u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=65535u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r6=(32768u+r6+(r7<<0));
r7=LD(u32,4,(48u+r4),6134690u);
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(44u+r4),6134701u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u8,1,(0u+r2),((r0>>8)&255u),6134708u);
L5d9bb6:steps+=1;
ST(u8,1,(1u+r2),((r0>>0)&255u),6134710u);
L5d9bb9:steps+=4;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6134592u;goto out_flags;}goto L5d9b40;}
L5d9bc8:steps+=1;
goto L5da1bb;
L5d9bcd:steps+=3;
r0=LD(u32,4,(36u+r4),6134733u);
{u32 x=LD(u8,1,(9u+r0),6134737u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9e52;
L5d9bdb:steps+=2;
{u32 x=LD(u32,4,(60u+r4),6134747u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d9d4f;
L5d9be6:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6134758u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d9d4f;
L5d9bf1:steps+=2;
{u32 x=LD(u32,4,(52u+r4),6134769u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5d9d4f;
L5d9bfc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da1bb;
L5d9c04:steps+=7;
r1=LD(u32,4,(16u+r4),6134788u);
r6=(2u+r2);
r5=(1u+r2);
r2=LD(u32,4,(44u+r4),6134798u);
ST(u32,4,(20u+r4),r1,6134802u);
r1=LD(u32,4,(52u+r4),6134806u);
r3=(0u+r3);
L5d9c20:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r5),6134816u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9c4c;
L5d9c27:steps+=10;
r0=LD(u8,1,(4294967295u+r5),6134823u);
r0=LD(u8,1,(0u+r0+(r1<<0)),6134827u);
ST(u8,1,(4294967294u+r6),((r0>>0)&255u),6134831u);
r0=LD(u8,1,(0u+r5),6134834u);
r0=LD(u8,1,(0u+r0+(r1<<0)),6134838u);
ST(u8,1,(4294967295u+r6),((r0>>0)&255u),6134842u);
r0=LD(u8,1,(1u+r5),6134845u);
r0=LD(u8,1,(0u+r0+(r1<<0)),6134849u);
ST(u8,1,(0u+r6),((r0>>0)&255u),6134853u);
goto L5d9d39;
L5d9c4c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9c69;
L5d9c50:steps+=7;
r0=LD(u8,1,(2u+r2),6134864u);
ST(u8,1,(4294967294u+r6),((r0>>0)&255u),6134868u);
r0=LD(u8,1,(4u+r2),6134871u);
ST(u8,1,(4294967295u+r6),((r0>>0)&255u),6134875u);
r0=LD(u8,1,(6u+r2),6134878u);
ST(u8,1,(0u+r6),((r0>>0)&255u),6134882u);
goto L5d9d39;
L5d9c69:steps+=60;
r7=LD(u8,1,(4294967295u+r5),6134889u);
r2=LD(u32,4,(60u+r4),6134893u);
r7=LD(u8,1,(0u+r7+(r2<<0)),6134897u);
r3=LD(u32,4,(48u+r4),6134901u);
r3=LD(u16,2,(2u+r3),6134905u);
r0=(r0&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r7>>0)&65535u))*(i64)(i16)(((r0>>0)&65535u));cf=of=p!=(i64)(i16)p;r7=(r7&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
r1=255u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i16)(((r3>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r3=(r3&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r7>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r7>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=((r7>>0)&65535u);
r7=((r7>>0)&65535u);
r3=r7;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r7=((r3>>0)&255u);
r3=LD(u32,4,(56u+r4),6134955u);
r3=LD(u8,1,(0u+r7+(r3<<0)),6134959u);
ST(u8,1,(4294967294u+r6),((r3>>0)&255u),6134963u);
r7=LD(u8,1,(0u+r5),6134966u);
r7=LD(u8,1,(0u+r7+(r2<<0)),6134970u);
r3=LD(u32,4,(48u+r4),6134974u);
{i64 p=(i64)(i16)(((r7>>0)&65535u))*(i64)(i16)(((r0>>0)&65535u));cf=of=p!=(i64)(i16)p;r7=(r7&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
r3=LD(u16,2,(4u+r3),6134982u);
{i64 p=(i64)(i16)(((r3>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r3=(r3&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r7>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r7>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=((r7>>0)&65535u);
r7=((r7>>0)&65535u);
r3=r7;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r7=((r3>>0)&255u);
r3=LD(u32,4,(56u+r4),6135017u);
r3=LD(u8,1,(0u+r7+(r3<<0)),6135021u);
ST(u8,1,(4294967295u+r6),((r3>>0)&255u),6135025u);
r7=LD(u8,1,(1u+r5),6135028u);
r2=(r2&4294901760u)|((((u32)(LD(u8,1,(0u+r7+(r2<<0)),6135032u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r2>>0)&65535u))*(i64)(i16)(((r0>>0)&65535u));cf=of=p!=(i64)(i16)p;r2=(r2&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
r0=LD(u32,4,(48u+r4),6135041u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(6u+r0),6135045u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r0>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r0=(r0&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r2>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=((r2>>0)&65535u);
r0=((r0>>0)&65535u);
r1=r0;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6135074u);
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=((r1>>0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r0<<0)),6135084u)))<<0)&255u);
r2=LD(u32,4,(44u+r4),6135087u);
ST(u8,1,(0u+r6),((r1>>0)&255u),6135091u);
r1=LD(u32,4,(52u+r4),6135093u);
L5d9d39:steps+=4;
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),6135103u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6135103u);}
if(!zf){if(steps>=X->end){pc=6134816u;goto out_flags;}goto L5d9c20;}
L5d9d4a:steps+=1;
goto L5da1bb;
L5d9d4f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da1bb;
L5d9d57:steps+=6;
r1=LD(u32,4,(44u+r4),6135127u);
r6=(2u+r2);
r5=(1u+r2);
r2=LD(u32,4,(16u+r4),6135137u);
ST(u32,4,(20u+r4),r2,6135141u);
r4=(0u+r4);
L5d9d70:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r5),6135152u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9d8f;
L5d9d77:steps+=7;
r0=LD(u8,1,(4294967295u+r5),6135159u);
ST(u8,1,(4294967294u+r6),((r0>>0)&255u),6135163u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r5),6135166u)))<<0)&255u);
ST(u8,1,(4294967295u+r6),((r2>>0)&255u),6135169u);
r0=LD(u8,1,(1u+r5),6135172u);
ST(u8,1,(0u+r6),((r0>>0)&255u),6135176u);
goto L5d9e3c;
L5d9d8f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9dab;
L5d9d93:steps+=7;
r2=LD(u8,1,(2u+r1),6135187u);
ST(u8,1,(4294967294u+r6),((r2>>0)&255u),6135191u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r1),6135194u)))<<0)&255u);
ST(u8,1,(4294967295u+r6),((r0>>0)&255u),6135197u);
r2=LD(u8,1,(6u+r1),6135200u);
ST(u8,1,(0u+r6),((r2>>0)&255u),6135204u);
goto L5d9e3c;
L5d9dab:steps+=44;
r2=LD(u32,4,(44u+r4),6135211u);
r7=LD(u8,1,(4294967295u+r5),6135215u);
r3=LD(u16,2,(2u+r2),6135219u);
r0=(r0&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r7>>0)&65535u))*(i64)(i16)(((r0>>0)&65535u));cf=of=p!=(i64)(i16)p;r7=(r7&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
r1=255u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i16)(((r3>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r3=(r3&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r7>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r7>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=((r7>>0)&65535u);
r7=((r7>>0)&65535u);
r3=r7;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u8,1,(4294967294u+r6),((r3>>0)&255u),6135266u);
r7=LD(u16,2,(4u+r2),6135269u);
r3=LD(u8,1,(0u+r5),6135273u);
{i64 p=(i64)(i16)(((r7>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r7=(r7&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{i64 p=(i64)(i16)(((r3>>0)&65535u))*(i64)(i16)(((r0>>0)&65535u));cf=of=p!=(i64)(i16)p;r3=(r3&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r7>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r7>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=((r7>>0)&65535u);
r7=((r7>>0)&65535u);
r3=r7;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u8,1,(4294967295u+r6),((r3>>0)&255u),6135309u);
r7=LD(u8,1,(1u+r5),6135312u);
{i64 p=(i64)(i16)(((r7>>0)&65535u))*(i64)(i16)(((r0>>0)&65535u));cf=of=p!=(i64)(i16)p;r7=(r7&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(6u+r2),6135320u)))<<0)&65535u);
{i64 p=(i64)(i16)(((r0>>0)&65535u))*(i64)(i16)(((r1>>0)&65535u));cf=of=p!=(i64)(i16)p;r0=(r0&4294901760u)|((((u32)((u32)p))<<0)&65535u);}
{u32 x=((r7>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r7>>0)&65535u),y=(128u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=((r7>>0)&65535u);
r0=((r0>>0)&65535u);
r1=r0;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u8,1,(0u+r6),((r1>>0)&255u),6135352u);
r1=r2;
L5d9e3c:steps+=4;
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),6135362u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6135362u);}
if(!zf){if(steps>=X->end){pc=6135152u;goto out_flags;}goto L5d9d70;}
L5d9e4d:steps+=1;
goto L5da1bb;
L5d9e52:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5da072;
L5d9e5a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5da072;
L5d9e62:steps+=2;
{u32 x=LD(u32,4,(72u+r4),6135394u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5da072;
L5d9e6d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da1bb;
L5d9e75:steps+=4;
r1=r6;
r0=(2u+r2);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r1,6135421u);
L5d9e81:steps+=7;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(5u+r2),6135425u)))<<0)&65535u);
r6=(r6&4294901760u)|((((u32)(LD(u8,1,(6u+r2),6135430u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r1>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r1>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
r6=((r1>>0)&65535u);
{u32 x=((r6>>0)&65535u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9ef2;
L5d9e9c:steps+=24;
r6=LD(u8,1,(0u+r2),6135452u);
r1=((r3>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(20u+r4),r1,6135460u);
r1=LD(u8,1,(4294967295u+r2),6135464u);
r6=LD(u32,4,(0u+r5+(r6<<2)),6135468u);
r1=LD(u16,2,(0u+r6+(r1<<1)),6135472u);
ST(u8,1,(4294967294u+r0),((r1>>8)&255u),6135476u);
ST(u8,1,(4294967295u+r0),((r1>>0)&255u),6135479u);
r6=LD(u8,1,(2u+r2),6135482u);
r1=LD(u8,1,(20u+r4),6135486u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u8,1,(1u+r2),6135493u);
r6=LD(u32,4,(0u+r5+(r6<<2)),6135497u);
r1=LD(u16,2,(0u+r6+(r1<<1)),6135501u);
ST(u8,1,(0u+r0),((r1>>8)&255u),6135505u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6135507u);
r1=LD(u8,1,(20u+r4),6135510u);
r6=LD(u8,1,(4u+r2),6135515u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u8,1,(3u+r2),6135521u);
r6=LD(u32,4,(0u+r5+(r6<<2)),6135525u);
r1=LD(u16,2,(0u+r6+(r1<<1)),6135529u);
goto L5da056;
L5d9ef2:steps+=2;
{u32 x=((r6>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5d9f3a;
L5d9ef7:steps+=18;
r1=LD(u32,4,(44u+r4),6135543u);
r1=LD(u8,1,(3u+r1),6135547u);
ST(u8,1,(4294967294u+r0),((r1>>0)&255u),6135551u);
r1=LD(u32,4,(44u+r4),6135554u);
r1=LD(u8,1,(2u+r1),6135558u);
ST(u8,1,(4294967295u+r0),((r1>>0)&255u),6135562u);
r1=LD(u32,4,(44u+r4),6135565u);
r1=LD(u8,1,(5u+r1),6135569u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6135573u);
r1=LD(u32,4,(44u+r4),6135575u);
r1=LD(u8,1,(4u+r1),6135579u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6135583u);
r1=LD(u32,4,(44u+r4),6135586u);
r1=LD(u8,1,(7u+r1),6135590u);
ST(u8,1,(2u+r0),((r1>>0)&255u),6135594u);
r1=LD(u32,4,(44u+r4),6135597u);
r1=LD(u8,1,(6u+r1),6135601u);
goto L5da059;
L5d9f3a:steps+=64;
r7=((r6>>0)&65535u);
r6=LD(u8,1,(0u+r2),6135613u);
r1=((r3>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r3=LD(u32,4,(72u+r4),6135621u);
ST(u32,4,(20u+r4),r1,6135625u);
r1=LD(u8,1,(4294967295u+r2),6135629u);
r6=LD(u32,4,(0u+r3+(r6<<2)),6135633u);
r1=LD(u16,2,(0u+r6+(r1<<1)),6135636u);
r6=LD(u32,4,(44u+r4),6135640u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=LD(u16,2,(2u+r6),6135647u);
r5=65535u;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=(32768u+r1+(r6<<0));
r6=r1;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u16,2,(76u+r4),6135675u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r3=((r6>>0)&65535u);
ST(u32,4,(24u+r4),r1,6135686u);
r6=((r3>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(68u+r4),6135695u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(0u+r1+(r6<<2)),6135702u);
r1=LD(u16,2,(0u+r1+(r3<<1)),6135705u);
r3=LD(u32,4,(72u+r4),6135709u);
ST(u8,1,(4294967294u+r0),((r1>>8)&255u),6135713u);
ST(u8,1,(4294967295u+r0),((r1>>0)&255u),6135716u);
r6=LD(u8,1,(2u+r2),6135719u);
r1=LD(u8,1,(20u+r4),6135723u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u8,1,(1u+r2),6135730u);
r6=LD(u32,4,(0u+r3+(r6<<2)),6135734u);
r1=LD(u16,2,(0u+r6+(r1<<1)),6135737u);
r6=LD(u32,4,(44u+r4),6135741u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=LD(u16,2,(4u+r6),6135748u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=(32768u+r1+(r6<<0));
r6=r1;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(24u+r4),6135769u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r3=((r6>>0)&65535u);
r6=((r3>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(68u+r4),6135784u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(0u+r1+(r6<<2)),6135791u);
r1=LD(u16,2,(0u+r1+(r3<<1)),6135794u);
r3=LD(u32,4,(72u+r4),6135798u);
ST(u8,1,(0u+r0),((r1>>8)&255u),6135802u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6135804u);
r1=LD(u8,1,(20u+r4),6135807u);
r6=LD(u8,1,(4u+r2),6135812u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u8,1,(3u+r2),6135818u);
r6=LD(u32,4,(0u+r3+(r6<<2)),6135822u);
r1=LD(u16,2,(0u+r6+(r1<<1)),6135825u);
L5da015:steps+=19;
r6=LD(u32,4,(44u+r4),6135829u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=LD(u16,2,(6u+r6),6135836u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=(32768u+r1+(r6<<0));
r6=r1;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(24u+r4),6135857u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r3=((r6>>0)&65535u);
r6=((r3>>0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(68u+r4),6135872u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(0u+r1+(r6<<2)),6135879u);
r1=LD(u16,2,(0u+r1+(r3<<1)),6135882u);
r5=LD(u32,4,(64u+r4),6135886u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(76u+r4),6135890u)))<<0)&255u);
L5da056:steps+=1;
ST(u8,1,(2u+r0),((r1>>8)&255u),6135894u);
L5da059:steps+=5;
ST(u8,1,(3u+r0),((r1>>0)&255u),6135897u);
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r4),6135906u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6135906u);}
if(!zf){if(steps>=X->end){pc=6135425u;goto out_flags;}goto L5d9e81;}
L5da06d:steps+=1;
goto L5da1bb;
L5da072:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da1bb;
L5da07a:steps+=6;
r0=(2u+r2);
r1=(7u+r2);
r2=r6;
r6=LD(u32,4,(44u+r4),6135938u);
ST(u32,4,(28u+r4),r2,6135942u);
r3=(0u+r3);
L5da090:steps+=7;
r2=(r2&4294901760u)|((((u32)(LD(u8,1,(4294967295u+r1),6135952u)))<<0)&65535u);
r7=(r7&4294901760u)|((((u32)(LD(u8,1,(0u+r1),6135957u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r2>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r2=((r2>>0)&65535u);
{u32 x=((r2>>0)&65535u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5da0bd;
L5da0aa:steps+=5;
r2=LD(u32,4,(4294967289u+r1),6135978u);
ST(u32,4,(4294967294u+r0),r2,6135981u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(4294967293u+r1),6135984u)))<<0)&65535u);
ST(u16,2,(2u+r0),((r2>>0)&65535u),6135988u);
goto L5da1aa;
L5da0bd:steps+=2;
{u32 x=((r2>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5da0ed;
L5da0c2:steps+=12;
r2=LD(u8,1,(3u+r6),6136002u);
ST(u8,1,(4294967294u+r0),((r2>>0)&255u),6136006u);
r2=LD(u8,1,(2u+r6),6136009u);
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6136013u);
r2=LD(u8,1,(5u+r6),6136016u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6136020u);
r2=LD(u8,1,(4u+r6),6136022u);
ST(u8,1,(1u+r0),((r2>>0)&255u),6136026u);
r2=LD(u8,1,(7u+r6),6136029u);
ST(u8,1,(2u+r0),((r2>>0)&255u),6136033u);
r2=LD(u8,1,(6u+r6),6136036u);
goto L5da1a7;
L5da0ed:steps+=53;
r6=LD(u8,1,(4294967291u+r1),6136045u);
r7=LD(u8,1,(4294967292u+r1),6136049u);
{u32 k=(8u)&31;if(k){u32 x=((r6>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r6>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=LD(u8,1,(4294967294u+r1),6136060u);
r6=((r6>>0)&65535u);
ST(u32,4,(24u+r4),r6,6136067u);
r6=LD(u8,1,(4294967293u+r1),6136071u);
{u32 k=(8u)&31;if(k){u32 x=((r6>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r6>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=LD(u8,1,(4294967290u+r1),6136082u);
r6=((r6>>0)&65535u);
ST(u32,4,(20u+r4),r6,6136089u);
r6=((r2>>0)&65535u);
r2=(r2&4294901760u)|((((u32)(LD(u8,1,(4294967289u+r1),6136096u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r2>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}
r7=LD(u32,4,(44u+r4),6136108u);
r5=LD(u16,2,(2u+r7),6136112u);
r2=((r2>>0)&65535u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=65535u;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r5=(32768u+r2+(r5<<0));
r2=r5;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=LD(u16,2,(24u+r4),6136146u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
ST(u8,1,(4294967294u+r0),((r2>>8)&255u),6136157u);
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6136160u);
r2=LD(u16,2,(4u+r7),6136163u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r5=(32768u+r2+(r5<<0));
r2=r5;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r0),((r2>>8)&255u),6136187u);
ST(u8,1,(1u+r0),((r2>>0)&255u),6136189u);
r2=LD(u16,2,(6u+r7),6136192u);
r7=LD(u16,2,(20u+r4),6136196u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r6=(32768u+r2+(r7<<0));
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(44u+r4),6136221u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(2u+r0),((r2>>8)&255u),6136228u);
L5da1a7:steps+=1;
ST(u8,1,(3u+r0),((r2>>0)&255u),6136231u);
L5da1aa:steps+=4;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r4),6136240u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6136240u);}
if(!zf){if(steps>=X->end){pc=6135952u;goto out_flags;}goto L5da090;}
L5da1bb:steps+=4;
r2=LD(u32,4,(36u+r4),6136251u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r2),6136255u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5da1eb;
L5da1c6:steps+=12;
{u32 x=LD(u8,1,(10u+r2),6136262u),y=(255u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(10u+r2),z,6136262u);}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(10u+r2),6136266u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r2),((r0>>0)&255u),6136271u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r2),6136274u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6136277u;if(X->exec(X->cpu,2,296352743424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6136277u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(11u+r2),((r0>>0)&255u),6136279u);
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),6136285u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4u+r2),r0,6136296u);
L5da1eb:steps+=6;
{u32 x=LD(u32,4,r4,6136299u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6136300u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6136301u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6136302u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6136306u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5da240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6136384u:goto L5da240;
case 6136421u:goto L5da265;
case 6136425u:goto L5da269;
case 6136434u:goto L5da272;
case 6136442u:goto L5da27a;
case 6136455u:goto L5da287;
case 6136462u:goto L5da28e;
case 6136467u:goto L5da293;
case 6136475u:goto L5da29b;
case 6136480u:goto L5da2a0;
case 6136523u:goto L5da2cb;
case 6136531u:goto L5da2d3;
case 6136539u:goto L5da2db;
case 6136544u:goto L5da2e0;
case 6136627u:goto L5da333;
case 6136635u:goto L5da33b;
case 6136640u:goto L5da340;
case 6136648u:goto L5da348;
case 6136656u:goto L5da350;
case 6136699u:goto L5da37b;
case 6136707u:goto L5da383;
case 6136715u:goto L5da38b;
case 6136720u:goto L5da390;
case 6136803u:goto L5da3e3;
case 6136811u:goto L5da3eb;
case 6136816u:goto L5da3f0;
case 6136824u:goto L5da3f8;
case 6136840u:goto L5da408;
case 6136848u:goto L5da410;
case 6136856u:goto L5da418;
case 6136864u:goto L5da420;
case 6136895u:goto L5da43f;
case 6136903u:goto L5da447;
case 6136912u:goto L5da450;
case 6136924u:goto L5da45c;
case 6136944u:goto L5da470;
case 6137108u:goto L5da514;
case 6137124u:goto L5da524;
case 6137132u:goto L5da52c;
case 6137142u:goto L5da536;
case 6137152u:goto L5da540;
case 6137204u:goto L5da574;
case 6137212u:goto L5da57c;
case 6137217u:goto L5da581;
case 6137221u:goto L5da585;
case 6137237u:goto L5da595;
case 6137245u:goto L5da59d;
case 6137250u:goto L5da5a2;
case 6137254u:goto L5da5a6;
case 6137264u:goto L5da5b0;
case 6137295u:goto L5da5cf;
default:goto out_flags;}
L5da240:steps+=14;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(28u+r4),6136387u);
r0=LD(u32,4,(20u+r4),6136391u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6136395u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6136396u);r4=p;}
r5=LD(u32,4,(32u+r4),6136397u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6136401u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6136402u);r4=p;}
r7=LD(u32,4,(32u+r4),6136403u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(9u+r7),6136407u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r7),6136413u);
ST(u32,4,(24u+r4),r6,6136415u);
if(!(cf|zf))goto L5da269;
L5da265:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5da27a;
L5da269:steps+=2;
{u32 x=((r1>>0)&255u),y=(16u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5da5cf;
L5da272:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5da5cf;
L5da27a:steps+=3;
r3=LD(u8,1,(8u+r7),6136442u);
{u32 x=r3,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5da5cf;
L5da287:steps+=1;
{pc=LD(u32,4,(6137304u+(r3<<2)),6136455u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5da28e:steps+=2;
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5da2d3;
L5da293:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da5cf;
L5da29b:steps+=1;
goto L5da2a0;
L5da2a0:steps+=14;
r1=LD(u8,1,(0u+r0),6136480u);
r2=LD(u8,1,(0u+r1+(r5<<0)),6136483u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6136487u);
r1=LD(u8,1,(1u+r0),6136489u);
r2=LD(u8,1,(0u+r1+(r5<<0)),6136493u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6136500u);
r1=LD(u8,1,(1u+r0),6136502u);
r2=LD(u8,1,(0u+r1+(r5<<0)),6136506u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6136513u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6136480u;goto out_flags;}goto L5da2a0;}
L5da2cb:steps+=6;
{u32 x=LD(u32,4,r4,6136523u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6136524u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6136525u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6136526u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6136530u);r4+=4;goto out;}
L5da2d3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da5cf;
L5da2db:steps+=1;
r3=LD(u8,1,(48u+r4),6136539u);
L5da2e0:steps+=29;
r7=LD(u8,1,(1u+r0),6136544u);
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u8,1,(0u+r0),6136552u);
r7=LD(u32,4,(0u+r2+(r7<<2)),6136555u);
r1=LD(u16,2,(0u+r7+(r1<<1)),6136558u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6136562u);
ST(u8,1,(0u+r0),((r1>>8)&255u),6136565u);
r7=LD(u8,1,(3u+r0),6136567u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u8,1,(0u+r0),6136578u);
r7=LD(u32,4,(0u+r2+(r7<<2)),6136581u);
r1=LD(u16,2,(0u+r7+(r1<<1)),6136584u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6136588u);
ST(u8,1,(0u+r0),((r1>>8)&255u),6136591u);
r7=LD(u8,1,(3u+r0),6136593u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u8,1,(0u+r0),6136604u);
r7=LD(u32,4,(0u+r2+(r7<<2)),6136607u);
r1=LD(u16,2,(0u+r7+(r1<<1)),6136610u);
ST(u8,1,(0u+r0),((r1>>8)&255u),6136614u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6136616u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6136544u;goto out_flags;}goto L5da2e0;}
L5da333:steps+=6;
{u32 x=LD(u32,4,r4,6136627u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6136628u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6136629u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6136630u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6136634u);r4+=4;goto out;}
L5da33b:steps+=2;
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5da383;
L5da340:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da5cf;
L5da348:steps+=1;
goto L5da350;
L5da350:steps+=14;
r2=LD(u8,1,(0u+r0),6136656u);
r1=LD(u8,1,(0u+r2+(r5<<0)),6136659u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6136663u);
r2=LD(u8,1,(1u+r0),6136665u);
r1=LD(u8,1,(0u+r2+(r5<<0)),6136669u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r1>>0)&255u),6136676u);
r2=LD(u8,1,(1u+r0),6136678u);
r1=LD(u8,1,(0u+r2+(r5<<0)),6136682u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r1>>0)&255u),6136689u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6136656u;goto out_flags;}goto L5da350;}
L5da37b:steps+=6;
{u32 x=LD(u32,4,r4,6136699u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6136700u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6136701u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6136702u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6136706u);r4+=4;goto out;}
L5da383:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da5cf;
L5da38b:steps+=1;
r3=LD(u8,1,(48u+r4),6136715u);
L5da390:steps+=29;
r7=LD(u8,1,(1u+r0),6136720u);
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u8,1,(0u+r0),6136728u);
r7=LD(u32,4,(0u+r2+(r7<<2)),6136731u);
r1=LD(u16,2,(0u+r7+(r1<<1)),6136734u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6136738u);
ST(u8,1,(0u+r0),((r1>>8)&255u),6136741u);
r7=LD(u8,1,(3u+r0),6136743u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u8,1,(0u+r0),6136754u);
r7=LD(u32,4,(0u+r2+(r7<<2)),6136757u);
r1=LD(u16,2,(0u+r7+(r1<<1)),6136760u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6136764u);
ST(u8,1,(0u+r0),((r1>>8)&255u),6136767u);
r7=LD(u8,1,(3u+r0),6136769u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u8,1,(0u+r0),6136780u);
r7=LD(u32,4,(0u+r2+(r7<<2)),6136783u);
r1=LD(u16,2,(0u+r7+(r1<<1)),6136786u);
ST(u8,1,(0u+r0),((r1>>8)&255u),6136790u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6136792u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6136720u;goto out_flags;}goto L5da390;}
L5da3e3:steps+=6;
{u32 x=LD(u32,4,r4,6136803u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6136804u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6136805u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6136806u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6136810u);r4+=4;goto out;}
L5da3eb:steps+=2;
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5da410;
L5da3f0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da5cf;
L5da3f8:steps+=6;
r2=LD(u8,1,(0u+r0),6136824u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r5<<0)),6136827u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6136830u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6136824u;goto out_flags;}goto L5da3f8;}
L5da408:steps+=6;
{u32 x=LD(u32,4,r4,6136840u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6136841u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6136842u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6136843u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6136847u);r4+=4;goto out;}
L5da410:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da5cf;
L5da418:steps+=2;
r3=LD(u8,1,(48u+r4),6136856u);
r1=(0u+r1);
L5da420:steps+=11;
r7=LD(u8,1,(1u+r0),6136864u);
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u8,1,(0u+r0),6136872u);
r7=LD(u32,4,(0u+r2+(r7<<2)),6136875u);
r1=LD(u16,2,(0u+r7+(r1<<1)),6136878u);
ST(u8,1,(0u+r0),((r1>>8)&255u),6136882u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6136884u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6136864u;goto out_flags;}goto L5da420;}
L5da43f:steps+=6;
{u32 x=LD(u32,4,r4,6136895u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6136896u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6136897u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6136898u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6136902u);r4+=4;goto out;}
L5da447:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5da524;
L5da450:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6136914u);
if((cf|zf))goto L5da524;
L5da45c:steps+=5;
r1=(4294967295u+r6);
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,6136933u);
r4=(0u+r4);
L5da470:steps+=57;
r1=LD(u8,1,(0u+r0),6136944u);
r7=r1;
{u32 x=r7,y=(12u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r1;
r6=r1;
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+(r7<<2));
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r7;
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r5<<0)),6136981u)))<<0)&255u);
r0=(0u+(r1<<2));
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r5<<0)),6137005u)))<<0)&255u);
{u32 x=r6,y=(48u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=((r1>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(207u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r0=r6;
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+(r6<<2));
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r5<<0)),6137056u)))<<0)&255u);
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r0>>0)&255u),y=(195u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r0=LD(u32,4,(16u+r4),6137071u);
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r5<<0)),6137077u)))<<0)&255u);
{u32 k=(2u)&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r2>>0)&255u),y=(192u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r0),((r3>>0)&255u),6137088u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6137093u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6137093u);}
ST(u32,4,(16u+r4),r0,6137098u);
if(!zf){if(steps>=X->end){pc=6136944u;goto out_flags;}goto L5da470;}
L5da514:steps+=4;
r2=LD(u32,4,(44u+r4),6137108u);
r0=LD(u32,4,(36u+r4),6137112u);
r7=LD(u32,4,(32u+r4),6137116u);
r6=LD(u32,4,(24u+r4),6137120u);
L5da524:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(9u+r7),6137124u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5da57c;
L5da52c:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if((cf|zf))goto L5da5cf;
L5da536:steps+=4;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(1u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r7;
L5da540:steps+=19;
r0=LD(u8,1,(0u+r2),6137152u);
r1=r0;
{u32 x=r1,y=(240u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r5<<0)),6137170u)))<<0)&255u);
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r5<<0)),6137183u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(240u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(4u)&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r2),((r1>>0)&255u),6137194u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6137152u;goto out_flags;}goto L5da540;}
L5da574:steps+=6;
{u32 x=LD(u32,4,r4,6137204u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6137205u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6137206u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6137207u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6137211u);r4+=4;goto out;}
L5da57c:steps+=2;
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5da59d;
L5da581:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da5cf;
L5da585:steps+=6;
r1=LD(u8,1,(0u+r0),6137221u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r5<<0)),6137224u)))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6137227u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6137221u;goto out_flags;}goto L5da585;}
L5da595:steps+=6;
{u32 x=LD(u32,4,r4,6137237u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6137238u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6137239u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6137240u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6137244u);r4+=4;goto out;}
L5da59d:steps+=2;
{u32 x=((r1>>0)&255u),y=(16u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5da5cf;
L5da5a2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da5cf;
L5da5a6:steps+=2;
r3=LD(u8,1,(48u+r4),6137254u);
goto L5da5b0;
L5da5b0:steps+=11;
r7=LD(u8,1,(1u+r0),6137264u);
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u8,1,(0u+r0),6137272u);
r7=LD(u32,4,(0u+r2+(r7<<2)),6137275u);
r1=LD(u16,2,(0u+r7+(r1<<1)),6137278u);
ST(u8,1,(0u+r0),((r1>>8)&255u),6137282u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6137284u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6137264u;goto out_flags;}goto L5da5b0;}
L5da5cf:steps+=6;
{u32 x=LD(u32,4,r4,6137295u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6137296u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6137297u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6137298u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6137302u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5da600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6137344u:goto L5da600;
case 6137367u:goto L5da617;
case 6137380u:goto L5da624;
case 6137392u:goto L5da630;
case 6137397u:goto L5da635;
case 6137406u:goto L5da63e;
case 6137438u:goto L5da65e;
case 6137442u:goto L5da662;
case 6137458u:goto L5da672;
case 6137465u:goto L5da679;
case 6137468u:goto L5da67c;
case 6137478u:goto L5da686;
case 6137483u:goto L5da68b;
case 6137522u:goto L5da6b2;
case 6137526u:goto L5da6b6;
case 6137542u:goto L5da6c6;
case 6137549u:goto L5da6cd;
case 6137552u:goto L5da6d0;
case 6137562u:goto L5da6da;
case 6137564u:goto L5da6dc;
case 6137597u:goto L5da6fd;
case 6137601u:goto L5da701;
case 6137617u:goto L5da711;
case 6137624u:goto L5da718;
case 6137627u:goto L5da71b;
case 6137637u:goto L5da725;
case 6137641u:goto L5da729;
case 6137652u:goto L5da734;
case 6137662u:goto L5da73e;
case 6137681u:goto L5da751;
case 6137700u:goto L5da764;
case 6137702u:goto L5da766;
case 6137711u:goto L5da76f;
case 6137716u:goto L5da774;
case 6137725u:goto L5da77d;
case 6137787u:goto L5da7bb;
case 6137791u:goto L5da7bf;
case 6137816u:goto L5da7d8;
case 6137831u:goto L5da7e7;
case 6137840u:goto L5da7f0;
case 6137898u:goto L5da82a;
case 6137902u:goto L5da82e;
case 6137921u:goto L5da841;
case 6137923u:goto L5da843;
default:goto out_flags;}
L5da600:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6137344u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6137345u);r4=p;}
r3=LD(u32,4,(12u+r4),6137346u);
{u32 x=LD(u8,1,(8u+r3),6137350u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r3),6137354u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6137356u);r4=p;}
r5=LD(u32,4,(24u+r4),6137357u);
if(!zf)goto L5da843;
L5da617:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r3),6137367u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6137372u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6137373u);r4=p;}
if(!cf)goto L5da734;
L5da624:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5da6dc;
L5da630:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5da68b;
L5da635:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L5da729;
L5da63e:steps+=11;
r0=LD(u32,4,(28u+r4),6137406u);
r6=(4294967295u+r2);
{u32 k=(1u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(4294967295u+r2+(r0<<0));
r0=r2;
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da729;
L5da65e:steps+=1;
ST(u32,4,(16u+r4),r2,6137438u);
L5da662:steps+=7;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6137442u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r7),((r3>>0)&255u),6137454u);
if(!zf)goto L5da679;
L5da672:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5da67c;
L5da679:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5da67c:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r4),6137471u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6137471u);}
if(!zf){if(steps>=X->end){pc=6137442u;goto out_flags;}goto L5da662;}
L5da686:steps+=1;
goto L5da725;
L5da68b:steps+=12;
r0=LD(u32,4,(28u+r4),6137483u);
r6=(4294967295u+r2);
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(4294967295u+r2+(r0<<0));
r1=(4294967295u+r2);
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da729;
L5da6b2:steps+=1;
ST(u32,4,(16u+r4),r2,6137522u);
L5da6b6:steps+=7;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6137526u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r7),((r3>>0)&255u),6137538u);
if(!zf)goto L5da6cd;
L5da6c6:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5da6d0;
L5da6cd:steps+=1;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5da6d0:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r4),6137555u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6137555u);}
if(!zf){if(steps>=X->end){pc=6137526u;goto out_flags;}goto L5da6b6;}
L5da6da:steps+=1;
goto L5da725;
L5da6dc:steps+=11;
r0=LD(u32,4,(28u+r4),6137564u);
r6=(4294967295u+r2);
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(4294967295u+r2+(r0<<0));
r1=(4294967295u+r2);
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=7u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5da729;
L5da6fd:steps+=1;
ST(u32,4,(16u+r4),r2,6137597u);
L5da701:steps+=7;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6137601u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r7),((r3>>0)&255u),6137613u);
if(!zf)goto L5da718;
L5da711:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5da71b;
L5da718:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5da71b:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r4),6137630u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6137630u);}
if(!zf){if(steps>=X->end){pc=6137601u;goto out_flags;}goto L5da701;}
L5da725:steps+=1;
r3=LD(u32,4,(24u+r4),6137637u);
L5da729:steps+=3;
ST(u8,1,(9u+r3),8u,6137641u);
ST(u8,1,(11u+r3),8u,6137645u);
ST(u32,4,(4u+r3),r2,6137649u);
L5da734:steps+=2;
{u32 x=LD(u8,1,(9u+r3),6137652u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5da841;
L5da73e:steps+=4;
{u32 x=LD(u32,4,(36u+r4),6137662u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r4),6137667u);
r1=(4294967295u+r2+(r0<<0));
if(zf)goto L5da7d8;
L5da751:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(0u+(r2<<2));
ST(u32,4,(24u+r4),r6,6137690u);
r0=(4294967295u+r6+(r0<<0));
if((cf|zf))goto L5da7bf;
L5da764:steps+=1;
r7=r2;
L5da766:steps+=3;
r6=LD(u8,1,(0u+r1),6137702u);
{u32 x=r6,y=(LD(u32,4,(40u+r4),6137705u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5da774;
L5da76f:steps+=2;
ST(u8,1,(0u+r0),255u,6137711u);
goto L5da77d;
L5da774:steps+=3;
r2=LD(u32,4,(36u+r4),6137716u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r2<<0)),6137720u)))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6137723u);
L5da77d:steps+=19;
r6=LD(u8,1,(0u+r1),6137725u);
r2=(0u+r5+(r6<<1));
r2=LD(u8,1,(2u+r6+(r2<<0)),6137732u);
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6137737u);
r6=LD(u8,1,(0u+r1),6137740u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r5+(r6<<1));
r2=LD(u8,1,(1u+r6+(r2<<0)),6137750u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6137758u);
r6=LD(u8,1,(0u+r1),6137760u);
r2=(0u+r5+(r6<<1));
r2=LD(u8,1,(0u+r6+(r2<<0)),6137767u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6137774u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6137702u;goto out_flags;}goto L5da766;}
L5da7bb:steps+=1;
r6=LD(u32,4,(24u+r4),6137787u);
L5da7bf:steps+=11;
{u32 x=LD(u32,4,r4,6137791u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,6137792u);
{u32 x=LD(u32,4,r4,6137795u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6137796u);r4+=4;r5=x;}
ST(u8,1,(11u+r3),32u,6137797u);
ST(u8,1,(8u+r3),6u,6137801u);
ST(u8,1,(10u+r3),4u,6137805u);
ST(u8,1,(9u+r3),8u,6137809u);
{u32 x=LD(u32,4,r4,6137813u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6137814u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6137815u);r4+=4;goto out;}
L5da7d8:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(0u+r2+(r2<<1));
ST(u32,4,(24u+r4),r6,6137821u);
r0=(4294967295u+r6+(r0<<0));
if((cf|zf))goto L5da82e;
L5da7e7:steps+=2;
r7=r2;
r4=(0u+r4);
L5da7f0:steps+=18;
r6=LD(u8,1,(0u+r1),6137840u);
r2=(0u+r5+(r6<<1));
r2=LD(u8,1,(2u+r6+(r2<<0)),6137847u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6137852u);
r6=LD(u8,1,(0u+r1),6137854u);
r2=(0u+r5+(r6<<1));
r2=LD(u8,1,(1u+r6+(r2<<0)),6137861u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6137869u);
r6=LD(u8,1,(0u+r1),6137871u);
r2=(0u+r5+(r6<<1));
r2=LD(u8,1,(0u+r6+(r2<<0)),6137878u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6137885u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6137840u;goto out_flags;}goto L5da7f0;}
L5da82a:steps+=1;
r6=LD(u32,4,(24u+r4),6137898u);
L5da82e:steps+=5;
ST(u8,1,(11u+r3),24u,6137902u);
ST(u8,1,(8u+r3),2u,6137906u);
ST(u8,1,(10u+r3),3u,6137910u);
ST(u32,4,(4u+r3),r6,6137914u);
ST(u8,1,(9u+r3),8u,6137917u);
L5da841:steps+=2;
{u32 x=LD(u32,4,r4,6137921u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6137922u);r4+=4;r6=x;}
L5da843:steps+=4;
{u32 x=LD(u32,4,r4,6137923u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6137924u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6137925u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6137926u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5da850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6137936u:goto L5da850;
case 6137964u:goto L5da86c;
case 6137972u:goto L5da874;
case 6137978u:goto L5da87a;
case 6137990u:goto L5da886;
case 6138001u:goto L5da891;
case 6138013u:goto L5da89d;
case 6138018u:goto L5da8a2;
case 6138027u:goto L5da8ab;
case 6138079u:goto L5da8df;
case 6138083u:goto L5da8e3;
case 6138107u:goto L5da8fb;
case 6138114u:goto L5da902;
case 6138119u:goto L5da907;
case 6138129u:goto L5da911;
case 6138134u:goto L5da916;
case 6138179u:goto L5da943;
case 6138183u:goto L5da947;
case 6138220u:goto L5da96c;
case 6138227u:goto L5da973;
case 6138230u:goto L5da976;
case 6138240u:goto L5da980;
case 6138242u:goto L5da982;
case 6138284u:goto L5da9ac;
case 6138288u:goto L5da9b0;
case 6138314u:goto L5da9ca;
case 6138321u:goto L5da9d1;
case 6138324u:goto L5da9d4;
case 6138334u:goto L5da9de;
case 6138338u:goto L5da9e2;
case 6138342u:goto L5da9e6;
case 6138357u:goto L5da9f5;
case 6138365u:goto L5da9fd;
case 6138372u:goto L5daa04;
case 6138388u:goto L5daa14;
case 6138390u:goto L5daa16;
case 6138399u:goto L5daa1f;
case 6138404u:goto L5daa24;
case 6138407u:goto L5daa27;
case 6138425u:goto L5daa39;
case 6138441u:goto L5daa49;
case 6138445u:goto L5daa4d;
case 6138460u:goto L5daa5c;
case 6138465u:goto L5daa61;
case 6138476u:goto L5daa6c;
case 6138487u:goto L5daa77;
case 6138496u:goto L5daa80;
case 6138527u:goto L5daa9f;
case 6138543u:goto L5daaaf;
case 6138551u:goto L5daab7;
case 6138563u:goto L5daac3;
case 6138570u:goto L5daaca;
case 6138589u:goto L5daadd;
case 6138592u:goto L5daae0;
case 6138603u:goto L5daaeb;
case 6138614u:goto L5daaf6;
case 6138624u:goto L5dab00;
case 6138629u:goto L5dab05;
case 6138632u:goto L5dab08;
case 6138675u:goto L5dab33;
case 6138680u:goto L5dab38;
case 6138688u:goto L5dab40;
case 6138707u:goto L5dab53;
case 6138709u:goto L5dab55;
case 6138725u:goto L5dab65;
case 6138741u:goto L5dab75;
case 6138756u:goto L5dab84;
case 6138767u:goto L5dab8f;
case 6138776u:goto L5dab98;
case 6138862u:goto L5dabee;
case 6138866u:goto L5dabf2;
case 6138879u:goto L5dabff;
case 6138896u:goto L5dac10;
default:goto out_flags;}
L5da850:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6137939u);r4=p;}
r3=LD(u32,4,(16u+r4),6137940u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r3),6137944u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6137949u);r4=p;}
r5=LD(u32,4,(24u+r4),6137950u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6137954u);r4=p;}
r6=LD(u32,4,(0u+r3),6137955u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6137957u);r4=p;}
if(!zf)goto L5daaaf;
L5da86c:steps+=3;
r1=LD(u32,4,(36u+r4),6137964u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5da87a;
L5da874:steps+=2;
r7=LD(u16,2,(8u+r1),6137972u);
goto L5da886;
L5da87a:steps+=2;
ST(u32,4,(16u+r4),0u,6137978u);
r7=LD(u32,4,(16u+r4),6137986u);
L5da886:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r3),6137990u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5da9f5;
L5da891:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5da982;
L5da89d:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5da916;
L5da8a2:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L5da9e6;
L5da8ab:steps+=18;
r0=r7;
r2=(4294967295u+r6);
{u32 x=r2,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=((r0>>0)&65535u);
r7=(4294967295u+r6);
r0=r2;
{u32 k=(1u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=4u;
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6138065u);
r3=(4294967295u+r6+(r5<<0));
if((cf|zf))goto L5da9de;
L5da8df:steps+=1;
ST(u32,4,(20u+r4),r6,6138079u);
L5da8e3:steps+=10;
r0=LD(u8,1,(0u+r7),6138083u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 k=(4u)&31;if(k){u32 x=((r1>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r3),((r1>>0)&255u),6138103u);
if(!zf)goto L5da902;
L5da8fb:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L5da907;
L5da902:steps+=1;
r2=4u;
L5da907:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),6138122u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6138122u);}
if(!zf){if(steps>=X->end){pc=6138083u;goto out_flags;}goto L5da8e3;}
L5da911:steps+=1;
goto L5da9de;
L5da916:steps+=14;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(85u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=((r7>>0)&65535u);
ST(u32,4,(16u+r4),r2,6138140u);
r0=(4294967295u+r6);
{u32 x=r0,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(4294967295u+r6);
r2=3u;
{u32 k=(2u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4294967295u+r6+(r5<<0));
if((cf|zf))goto L5da9de;
L5da943:steps+=1;
ST(u32,4,(20u+r4),r6,6138179u);
L5da947:steps+=17;
r0=LD(u8,1,(0u+r7),6138183u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r3),((r1>>0)&255u),6138216u);
if(!zf)goto L5da973;
L5da96c:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L5da976;
L5da973:steps+=1;
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5da976:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),6138233u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6138233u);}
if(!zf){if(steps>=X->end){pc=6138183u;goto out_flags;}goto L5da947;}
L5da980:steps+=1;
goto L5da9de;
L5da982:steps+=13;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=((r7>>0)&65535u);
r7=(4294967295u+r6);
r1=(4294967295u+r6);
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=7u;
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,6138274u);
r2=(4294967295u+r6+(r5<<0));
if((cf|zf))goto L5da9e2;
L5da9ac:steps+=1;
ST(u32,4,(20u+r4),r6,6138284u);
L5da9b0:steps+=10;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6138288u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r3>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r2),((r3>>0)&255u),6138310u);
if(!zf)goto L5da9d1;
L5da9ca:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L5da9d4;
L5da9d1:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5da9d4:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(20u+r4),6138327u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6138327u);}
if(!zf){if(steps>=X->end){pc=6138288u;goto out_flags;}goto L5da9b0;}
L5da9de:steps+=1;
r3=LD(u32,4,(28u+r4),6138334u);
L5da9e2:steps+=1;
r7=LD(u32,4,(16u+r4),6138338u);
L5da9e6:steps+=4;
r1=LD(u32,4,(36u+r4),6138342u);
ST(u8,1,(9u+r3),8u,6138346u);
ST(u8,1,(11u+r3),8u,6138350u);
ST(u32,4,(4u+r3),r6,6138354u);
L5da9f5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dac10;
L5da9fd:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r3),6138365u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5daa49;
L5daa04:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r6+(r5<<0));
r0=(4294967295u+r5+(r6<<1));
if((cf|zf))goto L5daa9f;
L5daa14:steps+=1;
r5=r6;
L5daa16:steps+=3;
r2=(r2&4294901760u)|((((u32)(LD(u8,1,(0u+r1),6138390u)))<<0)&65535u);
{u32 x=((r2>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5daa24;
L5daa1f:steps+=2;
ST(u8,1,(0u+r0),0u,6138399u);
goto L5daa27;
L5daa24:steps+=1;
ST(u8,1,(0u+r0),255u,6138404u);
L5daa27:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6138407u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6138412u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6138390u;goto out_flags;}goto L5daa16;}
L5daa39:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r3),6138425u)))<<0)&255u);
ST(u8,1,(8u+r3),4u,6138428u);
ST(u8,1,(10u+r3),2u,6138432u);
goto L5dabff;
L5daa49:steps+=2;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5daa9f;
L5daa4d:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),6138447u);
r1=(4294967295u+r0+(r5<<0));
r0=(4294967295u+r5+(r0<<1));
if((cf|zf))goto L5daa9f;
L5daa5c:steps+=2;
r5=((r7>>0)&65535u);
r7=r6;
L5daa61:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(4294967295u+r1),6138467u)))<<8)&65280u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6138470u)))<<0)&255u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5daa77;
L5daa6c:steps+=4;
ST(u8,1,(0u+r0),0u,6138476u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),0u,6138482u);
goto L5daa80;
L5daa77:steps+=3;
ST(u8,1,(0u+r0),255u,6138487u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),255u,6138493u);
L5daa80:steps+=11;
r2=LD(u8,1,(0u+r1),6138496u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6138502u);
r2=LD(u8,1,(4294967295u+r1),6138504u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6138514u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6138465u;goto out_flags;}goto L5daa61;}
L5daa9f:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r3),6138527u)))<<0)&255u);
ST(u8,1,(8u+r3),4u,6138530u);
ST(u8,1,(10u+r3),2u,6138534u);
goto L5dabff;
L5daaaf:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dac10;
L5daab7:steps+=3;
r7=LD(u32,4,(36u+r4),6138551u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dac10;
L5daac3:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r3),6138563u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dab38;
L5daaca:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),6138572u);
r1=(4294967295u+r1+(r5<<0));
r0=(4294967295u+r5+(r6<<2));
if((cf|zf))goto L5dabf2;
L5daadd:steps+=2;
r5=r6;

L5daae0:steps+=3;
r2=(r2&4294901760u)|((((u32)(LD(u8,1,(4294967294u+r1),6138592u)))<<0)&65535u);
{u32 x=((r2>>0)&65535u),y=(LD(u16,2,(2u+r7),6138597u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dab05;
L5daaeb:steps+=3;
r2=(r2&4294901760u)|((((u32)(LD(u8,1,(4294967295u+r1),6138603u)))<<0)&65535u);
{u32 x=((r2>>0)&65535u),y=(LD(u16,2,(4u+r7),6138608u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dab05;
L5daaf6:steps+=3;
r2=(r2&4294901760u)|((((u32)(LD(u8,1,(0u+r1),6138614u)))<<0)&65535u);
{u32 x=((r2>>0)&65535u),y=(LD(u16,2,(6u+r7),6138618u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dab05;
L5dab00:steps+=2;
ST(u8,1,(0u+r0),0u,6138624u);
goto L5dab08;
L5dab05:steps+=1;
ST(u8,1,(0u+r0),255u,6138629u);
L5dab08:steps+=15;
r2=LD(u8,1,(0u+r1),6138632u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6138638u);
r2=LD(u8,1,(4294967295u+r1),6138640u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6138650u);
r2=LD(u8,1,(4294967295u+r1),6138652u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6138662u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6138592u;goto out_flags;}goto L5daae0;}
L5dab33:steps+=1;
goto L5dabf2;
L5dab38:steps+=2;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dabf2;
L5dab40:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),6138690u);
r1=(4294967295u+r0+(r5<<0));
r0=(4294967295u+r5+(r6<<3));
if((cf|zf))goto L5dabf2;
L5dab53:steps+=1;
r5=r6;
L5dab55:steps+=6;
r3=LD(u16,2,(2u+r7),6138709u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(4294967291u+r1),6138715u)))<<8)&65280u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967292u+r1),6138718u)))<<0)&255u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dab8f;
L5dab65:steps+=6;
r3=LD(u16,2,(4u+r7),6138725u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(4294967293u+r1),6138731u)))<<8)&65280u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967294u+r1),6138734u)))<<0)&255u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dab8f;
L5dab75:steps+=6;
r3=LD(u16,2,(6u+r7),6138741u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(LD(u8,1,(4294967295u+r1),6138747u)))<<8)&65280u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6138750u)))<<0)&255u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dab8f;
L5dab84:steps+=4;
ST(u8,1,(0u+r0),0u,6138756u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),0u,6138762u);
goto L5dab98;
L5dab8f:steps+=3;
ST(u8,1,(0u+r0),255u,6138767u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),255u,6138773u);
L5dab98:steps+=27;
r2=LD(u8,1,(0u+r1),6138776u);
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6138779u);
r2=LD(u8,1,(4294967295u+r1),6138782u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6138792u);
r2=LD(u8,1,(4294967295u+r1),6138795u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6138805u);
r2=LD(u8,1,(4294967295u+r1),6138808u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6138821u);
r2=LD(u8,1,(4294967295u+r1),6138823u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6138833u);
r2=LD(u8,1,(4294967295u+r1),6138835u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6138845u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6138709u;goto out_flags;}goto L5dab55;}
L5dabee:steps+=1;
r3=LD(u32,4,(28u+r4),6138862u);
L5dabf2:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r3),6138866u)))<<0)&255u);
ST(u8,1,(8u+r3),6u,6138869u);
ST(u8,1,(10u+r3),4u,6138873u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L5dabff:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(11u+r3),((r0>>0)&255u),6138881u);
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4u+r3),r0,6138893u);
L5dac10:steps+=6;
{u32 x=LD(u32,4,r4,6138896u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6138897u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6138898u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6138899u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6138903u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
