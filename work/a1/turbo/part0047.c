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
u32 a1_f4d1d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5053792u:goto L4d1d60;
case 5053815u:goto L4d1d77;
case 5053839u:goto L4d1d8f;
case 5053847u:goto L4d1d97;
case 5053856u:goto L4d1da0;
case 5053870u:goto L4d1dae;
case 5053872u:goto L4d1db0;
case 5053936u:goto L4d1df0;
case 5053940u:goto L4d1df4;
case 5053947u:goto L4d1dfb;
case 5053965u:goto L4d1e0d;
default:goto out_flags;}
L4d1d60:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5053792u);r4=p;}
r3=LD(u32,4,(12u+r4),5053793u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5053797u);r4=p;}
r5=LD(u32,4,(32u+r4),5053798u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5053802u);r4=p;}
ST(u32,4,(36u+r4),r0,5053803u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5053807u);r4=p;}
r0=r3;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5053815u,5053810u);r4=p;pc=t;goto out;}
L4d1d77:steps+=9;
r2=LD(u32,4,(0u+r3),5053815u);
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(32u+r4),5053819u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(28u+r4),5053824u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(124u+r2),5053828u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5053839u,5053837u);r4=p;pc=t;goto out;}
L4d1d8f:steps+=4;
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d1e0d;
L4d1d97:steps+=2;
ST(u32,4,(32u+r4),r5,5053847u);
goto L4d1da0;
L4d1da0:steps+=5;
r6=LD(u32,4,(36u+r4),5053856u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(40u+r4),5053862u);
r2=r7;
if(((sf^of)|zf))goto L4d1df4;
L4d1dae:steps+=1;
r7=r7;
L4d1db0:steps+=23;
r0=LD(u16,2,(0u+r1),5053872u);
r0=((r0>>0)&65535u);
r3=r0;
{u32 x=r3,y=(4294965248u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=r0;
{u32 x=r5,y=(2016u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2),r3,5053923u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=5053872u;goto out_flags;}goto L4d1db0;}
L4d1df0:steps+=1;
r3=LD(u32,4,(24u+r4),5053936u);
L4d1df4:steps+=2;
r0=r3;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5053947u,5053942u);r4=p;pc=t;goto out;}
L4d1dfb:steps+=5;
r1=LD(u32,4,(20u+r4),5053947u);
{u32 x=LD(u32,4,(40u+r4),5053951u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5053951u);}
{u32 x=LD(u32,4,(32u+r4),5053955u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5053955u);}
r7=(0u+r7+(r0<<2));
if(!zf){if(steps>=X->end){pc=5053856u;goto out_flags;}goto L4d1da0;}
L4d1e0d:steps+=5;
{u32 x=LD(u32,4,r4,5053965u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5053966u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5053967u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5053968u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5053969u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d1e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5053984u:goto L4d1e20;
case 5053995u:goto L4d1e2b;
case 5054017u:goto L4d1e41;
case 5054022u:goto L4d1e46;
case 5054030u:goto L4d1e4e;
case 5054032u:goto L4d1e50;
case 5054047u:goto L4d1e5f;
case 5054054u:goto L4d1e66;
case 5054059u:goto L4d1e6b;
case 5054066u:goto L4d1e72;
case 5054079u:goto L4d1e7f;
case 5054080u:goto L4d1e80;
default:goto out_flags;}
L4d1e20:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5053984u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5053985u);r4=p;}
r6=r0;
r0=r2;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5053995u,5053990u);r4=p;pc=t;goto out;}
L4d1e2b:steps+=7;
r5=LD(u32,4,(12u+r4),5053995u);
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),5054001u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(76u+r2),5054006u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(20u+r4),5054009u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d1e80;
L4d1e41:steps+=2;
ST(u32,4,(24u+r4),r6,5054017u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5054021u);r4=p;}
L4d1e46:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r5;
if(((sf^of)|zf))goto L4d1e5f;
L4d1e4e:steps+=1;
r7=r7;
L4d1e50:steps+=6;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r1<<0)),5054032u)))<<0)&255u);
ST(u8,1,(0u+r6),((r3>>0)&255u),5054035u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5054032u;goto out_flags;}goto L4d1e50;}
L4d1e5f:steps+=2;
{u32 x=LD(u8,1,(32u+r4),5054047u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d1e6b;
L4d1e66:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r6),5054054u)))<<0)&255u);
ST(u8,1,(0u+r6),((r0>>0)&255u),5054057u);
L4d1e6b:steps+=2;
r0=r2;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5054066u,5054061u);r4=p;pc=t;goto out;}
L4d1e72:steps+=4;
{u32 x=r5,y=(LD(u32,4,(20u+r4),5054066u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(28u+r4),5054072u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5054072u);}
if(!zf){if(steps>=X->end){pc=5054022u;goto out_flags;}goto L4d1e46;}
L4d1e7f:steps+=1;
{u32 x=LD(u32,4,r4,5054079u);r4+=4;r3=x;}
L4d1e80:steps+=3;
{u32 x=LD(u32,4,r4,5054080u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5054081u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5054082u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d1e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5054096u:goto L4d1e90;
case 5054131u:goto L4d1eb3;
case 5054161u:goto L4d1ed1;
case 5054188u:goto L4d1eec;
case 5054199u:goto L4d1ef7;
case 5054208u:goto L4d1f00;
case 5054225u:goto L4d1f11;
case 5054271u:goto L4d1f3f;
case 5054278u:goto L4d1f46;
case 5054285u:goto L4d1f4d;
case 5054306u:goto L4d1f62;
default:goto out_flags;}
L4d1e90:steps+=10;
{u32 x=r4,y=(1032u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5054102u);r4=p;}
r3=LD(u32,4,(1044u+r4),5054103u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5054110u);r4=p;}
r5=LD(u32,4,(1068u+r4),5054111u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5054118u);r4=p;}
ST(u32,4,(12u+r4),r0,5054119u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5054123u);r4=p;}
r0=r3;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5054131u,5054126u);r4=p;pc=t;goto out;}
L4d1eb3:steps+=9;
r2=LD(u32,4,(0u+r3),5054131u);
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(1064u+r4),5054135u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(1060u+r4),5054143u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(124u+r2),5054150u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5054161u,5054159u);r4=p;pc=t;goto out;}
L4d1ed1:steps+=11;
r1=LD(u32,4,(0u+r5),5054161u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5054168u);r4=p;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5054169u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5054174u);r4=p;}
r7=r0;
r0=LD(u32,4,(16u+r1),5054178u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5054181u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5054183u);r4=p;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5054188u,5054186u);r4=p;pc=t;goto out;}
L4d1eec:steps+=3;
r0=LD(u32,4,(1072u+r4),5054188u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d1f62;
L4d1ef7:steps+=2;
ST(u32,4,(20u+r4),r0,5054199u);
goto L4d1f00;
L4d1f00:steps+=5;
r6=LD(u32,4,(1068u+r4),5054208u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(16u+r4),5054217u);
r2=r7;
if(((sf^of)|zf))goto L4d1f46;
L4d1f11:steps+=15;
r0=LD(u8,1,(0u+r1),5054225u);
r0=LD(u32,4,(24u+r4+(r0<<2)),5054228u);
r3=r0;
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r5=((r0>>0)&255u);
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278255360u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2),r3,5054258u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=5054225u;goto out_flags;}goto L4d1f11;}
L4d1f3f:steps+=1;
r3=LD(u32,4,(1056u+r4),5054271u);
L4d1f46:steps+=2;
r0=r3;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5054285u,5054280u);r4=p;pc=t;goto out;}
L4d1f4d:steps+=5;
r1=LD(u32,4,(1052u+r4),5054285u);
{u32 x=LD(u32,4,(16u+r4),5054292u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5054292u);}
{u32 x=LD(u32,4,(20u+r4),5054296u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5054296u);}
r7=(0u+r7+(r0<<2));
if(!zf){if(steps>=X->end){pc=5054208u;goto out_flags;}goto L4d1f00;}
L4d1f62:steps+=6;
{u32 x=LD(u32,4,r4,5054306u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5054307u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5054308u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5054309u);r4+=4;r3=x;}
{u32 x=r4,y=(1032u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5054316u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d1f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5054320u:goto L4d1f70;
case 5054348u:goto L4d1f8c;
case 5054375u:goto L4d1fa7;
case 5054386u:goto L4d1fb2;
case 5054397u:goto L4d1fbd;
case 5054404u:goto L4d1fc4;
case 5054424u:goto L4d1fd8;
case 5054431u:goto L4d1fdf;
case 5054435u:goto L4d1fe3;
case 5054442u:goto L4d1fea;
case 5054455u:goto L4d1ff7;
case 5054459u:goto L4d1ffb;
case 5054466u:goto L4d2002;
case 5054470u:goto L4d2006;
case 5054499u:goto L4d2023;
case 5054507u:goto L4d202b;
case 5054522u:goto L4d203a;
case 5054529u:goto L4d2041;
case 5054557u:goto L4d205d;
case 5054559u:goto L4d205f;
case 5054585u:goto L4d2079;
case 5054587u:goto L4d207b;
case 5054613u:goto L4d2095;
case 5054615u:goto L4d2097;
case 5054641u:goto L4d20b1;
case 5054644u:goto L4d20b4;
case 5054651u:goto L4d20bb;
case 5054676u:goto L4d20d4;
case 5054679u:goto L4d20d7;
case 5054699u:goto L4d20eb;
case 5054710u:goto L4d20f6;
case 5054713u:goto L4d20f9;
default:goto out_flags;}
L4d1f70:steps+=8;
r0=LD(u32,4,(4u+r4),5054320u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5054332u);r4=p;}
r5=LD(u32,4,(148u+r4),5054333u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5054340u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5054341u);r4=p;}
if(zf)goto L4d20f9;
L4d1f8c:steps+=10;
r1=LD(u32,4,(0u+r0),5054348u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5054350u);r4=p;}
{u32 x=33u,p=r4-4;ST(u32,4,p,x,5054352u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5054358u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5054359u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5054361u);r4=p;}
r0=LD(u32,4,(100u+r1),5054362u);
ST(u32,4,(40u+r4),124u,5054365u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5054375u,5054373u);r4=p;pc=t;goto out;}
L4d1fa7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5054375u);r4=p;}
r7=8090660u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5054386u,5054381u);r4=p;pc=t;goto out;}
L4d1fb2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d20f9;
L4d1fbd:steps+=2;
r0=r5;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5054404u,5054399u);r4=p;pc=t;goto out;}
L4d1fc4:steps+=5;
r2=LD(u32,4,(160u+r4),5054404u);
r7=LD(u32,4,(164u+r4),5054411u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4d1fe3;
L4d1fd8:steps+=2;
r0=r5;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5054431u,5054426u);r4=p;pc=t;goto out;}
L4d1fdf:steps+=2;
r7=r0;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4d1fe3:steps+=2;
r0=r5;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5054442u,5054437u);r4=p;pc=t;goto out;}
L4d1fea:steps+=4;
r1=LD(u32,4,(168u+r4),5054442u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d1ffb;
L4d1ff7:steps+=2;
r6=r1;
goto L4d2006;
L4d1ffb:steps+=2;
r0=r5;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5054466u,5054461u);r4=p;pc=t;goto out;}
L4d2002:steps+=2;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4d2006:steps+=7;
{u32 x=r7,y=(LD(u32,4,(164u+r4),5054470u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(15u+r4),(sf^of),5054482u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),5054489u);
if(((sf^of)|zf))goto L4d20d7;
L4d2023:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d20d7;
L4d202b:steps+=4;
r0=LD(u32,4,(172u+r4),5054507u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4d20b4;
L4d203a:steps+=1;
{pc=LD(u32,4,(5054724u+(r0<<2)),5054522u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4d2041:steps+=12;
r1=LD(u32,4,(16u+r4),5054529u);
r0=LD(u32,4,(56u+r4),5054533u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5054537u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5054538u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5054539u);r4=p;}
r2=LD(u32,4,(48u+r4),5054540u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5054544u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5054545u);r4=p;}
r0=r6;
r2=r3;
r7=r5;
{u32 t=5052528u,p=r4-4;ST(u32,4,p,5054557u,5054552u);r4=p;pc=t;goto out;}
L4d205d:steps+=1;
goto L4d20b1;
L4d205f:steps+=11;
r1=LD(u32,4,(16u+r4),5054559u);
r0=LD(u32,4,(36u+r4),5054563u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5054567u);r4=p;}
r1=LD(u32,4,(60u+r4),5054568u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5054572u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5054573u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5054574u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5054575u);r4=p;}
r0=r6;
r1=r3;
{u32 t=5052880u,p=r4-4;ST(u32,4,p,5054585u,5054580u);r4=p;pc=t;goto out;}
L4d2079:steps+=1;
goto L4d20b1;
L4d207b:steps+=11;
r0=LD(u32,4,(16u+r4),5054587u);
r1=LD(u32,4,(36u+r4),5054591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5054595u);r4=p;}
r0=LD(u32,4,(60u+r4),5054596u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5054600u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5054601u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5054602u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5054603u);r4=p;}
r0=r6;
r1=r3;
{u32 t=5053440u,p=r4-4;ST(u32,4,p,5054613u,5054608u);r4=p;pc=t;goto out;}
L4d2095:steps+=1;
goto L4d20b1;
L4d2097:steps+=11;
r1=LD(u32,4,(16u+r4),5054615u);
r0=LD(u32,4,(56u+r4),5054619u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5054623u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5054624u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5054625u);r4=p;}
r2=LD(u32,4,(48u+r4),5054626u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5054630u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5054631u);r4=p;}
r0=r6;
r2=r5;
{u32 t=5053984u,p=r4-4;ST(u32,4,p,5054641u,5054636u);r4=p;pc=t;goto out;}
L4d20b1:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d20b4:steps+=2;
{u32 x=LD(u8,1,(15u+r4),5054644u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d20d7;
L4d20bb:steps+=10;
r1=LD(u32,4,(36u+r4),5054651u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(56u+r4),5054660u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5054664u);r4=p;}
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5054669u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5054670u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,5054676u,5054671u);r4=p;pc=t;goto out;}
L4d20d4:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d20d7:steps+=6;
r0=LD(u32,4,(152u+r4),5054679u);
r1=LD(u32,4,(0u+r0),5054686u);
r2=LD(u32,4,(128u+r1),5054688u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5054694u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5054696u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5054699u,5054697u);r4=p;pc=t;goto out;}
L4d20eb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5054699u);r4=p;}
r7=8090676u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5054710u,5054705u);r4=p;pc=t;goto out;}
L4d20f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d20f9:steps+=5;
{u32 x=LD(u32,4,r4,5054713u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5054714u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5054715u);r4+=4;r5=x;}
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5054722u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d2130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5054768u:goto L4d2130;
case 5054777u:goto L4d2139;
case 5054784u:goto L4d2140;
case 5054790u:goto L4d2146;
default:goto out_flags;}
L4d2130:steps+=3;
r0=1u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d2146;
L4d2139:steps+=1;
r4=(0u+r4);
L4d2140:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5054784u;goto out_flags;}goto L4d2140;}
L4d2146:steps+=1;
{pc=LD(u32,4,r4,5054790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d2150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5054800u:goto L4d2150;
case 5054806u:goto L4d2156;
case 5054819u:goto L4d2163;
default:goto out_flags;}
L4d2150:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d2163;
L4d2156:steps+=6;
r2=r0;
{u32 x=r2,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5054806u;goto out_flags;}goto L4d2156;}
L4d2163:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{pc=LD(u32,4,r4,5054827u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d2170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5054832u:goto L4d2170;
case 5054842u:goto L4d217a;
case 5054864u:goto L4d2190;
case 5054876u:goto L4d219c;
case 5054896u:goto L4d21b0;
case 5054900u:goto L4d21b4;
case 5054902u:goto L4d21b6;
case 5054913u:goto L4d21c1;
case 5054925u:goto L4d21cd;
case 5054928u:goto L4d21d0;
case 5054935u:goto L4d21d7;
case 5054939u:goto L4d21db;
case 5054951u:goto L4d21e7;
case 5054969u:goto L4d21f9;
case 5054989u:goto L4d220d;
case 5054994u:goto L4d2212;
case 5055004u:goto L4d221c;
case 5055011u:goto L4d2223;
case 5055020u:goto L4d222c;
case 5055029u:goto L4d2235;
case 5055039u:goto L4d223f;
case 5055044u:goto L4d2244;
case 5055046u:goto L4d2246;
case 5055055u:goto L4d224f;
case 5055062u:goto L4d2256;
case 5055072u:goto L4d2260;
case 5055074u:goto L4d2262;
case 5055084u:goto L4d226c;
case 5055086u:goto L4d226e;
case 5055090u:goto L4d2272;
case 5055105u:goto L4d2281;
case 5055116u:goto L4d228c;
case 5055126u:goto L4d2296;
case 5055128u:goto L4d2298;
case 5055143u:goto L4d22a7;
case 5055154u:goto L4d22b2;
default:goto out_flags;}
L4d2170:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5054832u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(20u+r4),5054833u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d2190;
L4d217a:steps+=6;
r0=LD(u32,4,(12u+r4),5054842u);
r1=LD(u32,4,(8u+r4),5054846u);
ST(u32,4,(0u+r0),64u,5054850u);
ST(u32,4,(0u+r1),64u,5054856u);
{u32 x=LD(u32,4,r4,5054862u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5054863u);r4+=4;goto out;}
L4d2190:steps+=5;
{u32 x=LD(u8,1,(8765244u),5054864u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5054871u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5054872u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5054873u);r4=p;}
if(!zf)goto L4d21f9;
L4d219c:steps+=4;
ST(u8,1,(8765244u),1u,5054876u);
r5=1u;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(0u+r3);
L4d21b0:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d21b6;
L4d21b4:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L4d21b6:steps+=5;
r2=r5;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r5;
if(((sf^of)|zf))goto L4d21e7;
L4d21c1:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5054918u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5054918u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4d21e7;
L4d21cd:steps+=1;
r1=(0u+r1);
L4d21d0:steps+=2;
r0=r2;
{u32 t=5054800u,p=r4-4;ST(u32,4,p,5054935u,5054930u);r4=p;pc=t;goto out;}
L4d21d7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d21e7;
L4d21db:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5054944u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5054944u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=5054928u;goto out_flags;}goto L4d21d0;}
L4d21e7:steps+=4;
ST(u32,4,(8831280u+(r7<<2)),r6,5054951u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5054896u;goto out_flags;}goto L4d21b0;}
L4d21f9:steps+=6;
{u32 x=LD(u8,1,(28u+r4),5054969u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(20u+r4),5054974u);
r7=LD(u32,4,(24u+r4),5054978u);
r1=LD(u32,4,(0u+r5),5054982u);
r6=LD(u32,4,(0u+r7),5054985u);
if(!zf)goto L4d2235;
L4d220d:steps+=2;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d2235;
L4d2212:steps+=3;
r2=LD(u32,4,(8541808u),5054994u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d2223;
L4d221c:steps+=1;
r2=LD(u32,4,(8831280u+(r1<<2)),5055004u);
L4d2223:steps+=3;
r0=LD(u32,4,(8542840u),5055011u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d2256;
L4d222c:steps+=2;
r0=LD(u32,4,(8831280u+(r6<<2)),5055020u);
goto L4d2256;
L4d2235:steps+=3;
r2=LD(u32,4,(8541808u),5055029u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d2246;
L4d223f:steps+=1;
{u32 t=5054768u,p=r4-4;ST(u32,4,p,5055044u,5055039u);r4=p;pc=t;goto out;}
L4d2244:steps+=1;
r2=r0;
L4d2246:steps+=3;
r0=LD(u32,4,(8542840u),5055046u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d2256;
L4d224f:steps+=2;
r1=r6;
{u32 t=5054768u,p=r4-4;ST(u32,4,p,5055062u,5055057u);r4=p;pc=t;goto out;}
L4d2256:steps+=3;
r1=LD(u32,4,(8542852u),5055062u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d2262;
L4d2260:steps+=1;
r2=r1;
L4d2262:steps+=3;
r1=LD(u32,4,(8542848u),5055074u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d226e;
L4d226c:steps+=1;
r0=r1;
L4d226e:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d2296;
L4d2272:steps+=5;
r1=LD(u32,4,(8541812u),5055090u);
r6=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d22b2;
L4d2281:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5055105u;goto out_flags;}goto L4d2281;}
L4d228c:steps+=7;
ST(u32,4,(0u+r5),r2,5055116u);
ST(u32,4,(0u+r7),r0,5055119u);
{u32 x=LD(u32,4,r4,5055121u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5055122u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5055123u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5055124u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5055125u);r4+=4;goto out;}
L4d2296:steps+=1;
if(((sf^of)|zf))goto L4d22b2;
L4d2298:steps+=5;
r1=LD(u32,4,(8541812u),5055128u);
r6=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d22b2;
L4d22a7:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5055143u;goto out_flags;}goto L4d22a7;}
L4d22b2:steps+=7;
ST(u32,4,(0u+r5),r2,5055154u);
ST(u32,4,(0u+r7),r0,5055157u);
{u32 x=LD(u32,4,r4,5055159u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5055160u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5055161u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5055162u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5055163u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d22c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5055168u:goto L4d22c0;
default:goto out_flags;}
L4d22c0:steps+=17;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=64u;
ST(u32,4,(4u+r0),r1,5055175u);
ST(u32,4,(8u+r0),r1,5055178u);
ST(u32,4,(12u+r0),r1,5055181u);
ST(u32,4,(20u+r0),r1,5055184u);
ST(u32,4,(24u+r0),r1,5055187u);
ST(u32,4,(28u+r0),r1,5055190u);
ST(u32,4,(32u+r0),r1,5055193u);
ST(u32,4,(44u+r0),r1,5055196u);
ST(u32,4,(48u+r0),r1,5055199u);
ST(u32,4,(36u+r0),r2,5055202u);
ST(u32,4,(40u+r0),r2,5055205u);
ST(u32,4,(16u+r0),r1,5055208u);
ST(u32,4,(60u+r0),r1,5055211u);
ST(u32,4,(64u+r0),r1,5055214u);
{pc=LD(u32,4,r4,5055217u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d2300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5055232u:goto L4d2300;
case 5055281u:goto L4d2331;
case 5055288u:goto L4d2338;
case 5055294u:goto L4d233e;
case 5055297u:goto L4d2341;
default:goto out_flags;}
L4d2300:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5055232u);r4=p;}
{u32 x=7788120u,p=r4-4;ST(u32,4,p,x,5055234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5055239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5055245u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5055246u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5055247u);r4=p;}
r0=LD(u32,4,(8474856u),5055248u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5055255u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5055260u);
r6=LD(u32,4,(28u+r4),5055266u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r7,5055272u);
{u32 t=5055328u,p=r4-4;ST(u32,4,p,5055281u,5055276u);r4=p;pc=t;goto out;}
L4d2331:steps+=3;
r0=LD(u32,4,(4u+r6),5055281u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d2341;
L4d2338:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5055288u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5055294u,5055289u);r4=p;pc=t;goto out;}
L4d233e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d2341:steps+=10;
ST(u32,4,(4u+r6),r7,5055297u);
ST(u32,4,(8u+r6),r7,5055300u);
ST(u32,4,(12u+r6),r7,5055303u);
r1=LD(u32,4,(12u+r4),5055306u);
ST(u32,4,(0u+X->fs),r1,5055310u);
{u32 x=LD(u32,4,r4,5055317u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5055318u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5055319u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5055323u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d2360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5055328u:goto L4d2360;
case 5055339u:goto L4d236b;
case 5055343u:goto L4d236f;
case 5055345u:goto L4d2371;
case 5055352u:goto L4d2378;
case 5055377u:goto L4d2391;
case 5055382u:goto L4d2396;
case 5055392u:goto L4d23a0;
case 5055400u:goto L4d23a8;
case 5055413u:goto L4d23b5;
case 5055417u:goto L4d23b9;
case 5055424u:goto L4d23c0;
case 5055438u:goto L4d23ce;
case 5055446u:goto L4d23d6;
case 5055453u:goto L4d23dd;
default:goto out_flags;}
L4d2360:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5055328u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5055329u);r4=p;}
r1=r6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5278960u,p=r4-4;ST(u32,4,p,5055339u,5055334u);r4=p;pc=t;goto out;}
L4d236b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d23b9;
L4d236f:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4d2371:steps+=3;
r0=LD(u32,4,(4u+r6),5055345u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d2391;
L4d2378:steps+=10;
r1=LD(u32,4,(8u+r6),5055352u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5055362u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5055362u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d2396;
L4d2391:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5055382u,5055377u);r4=p;pc=t;goto out;}
L4d2396:steps+=4;
r0=LD(u32,4,(4u+r6),5055382u);
r0=LD(u32,4,(0u+r3+(r0<<0)),5055385u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d23a8;
L4d23a0:steps+=4;
r1=LD(u32,4,(0u+r0),5055392u);
r2=LD(u32,4,(8u+r1),5055394u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5055397u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5055400u,5055398u);r4=p;pc=t;goto out;}
L4d23a8:steps+=4;
r1=r6;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5278960u,p=r4-4;ST(u32,4,p,5055413u,5055408u);r4=p;pc=t;goto out;}
L4d23b5:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5055345u;goto out_flags;}goto L4d2371;}
L4d23b9:steps+=2;
r0=r6;
{u32 t=5279120u,p=r4-4;ST(u32,4,p,5055424u,5055419u);r4=p;pc=t;goto out;}
L4d23c0:steps+=4;
r0=LD(u32,4,(16u+r6),5055424u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r6),0u,5055429u);
if(zf)goto L4d23dd;
L4d23ce:steps+=4;
r1=LD(u32,4,(0u+r0),5055438u);
r2=LD(u32,4,(8u+r1),5055440u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5055443u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5055446u,5055444u);r4=p;pc=t;goto out;}
L4d23d6:steps+=1;
ST(u32,4,(16u+r6),0u,5055446u);
L4d23dd:steps+=3;
{u32 x=LD(u32,4,r4,5055453u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5055454u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5055455u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d23e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5055456u:goto L4d23e0;
case 5055477u:goto L4d23f5;
case 5055490u:goto L4d2402;
case 5055519u:goto L4d241f;
case 5055545u:goto L4d2439;
case 5055566u:goto L4d244e;
case 5055571u:goto L4d2453;
case 5055575u:goto L4d2457;
case 5055598u:goto L4d246e;
case 5055619u:goto L4d2483;
case 5055624u:goto L4d2488;
case 5055628u:goto L4d248c;
case 5055665u:goto L4d24b1;
case 5055719u:goto L4d24e7;
case 5055728u:goto L4d24f0;
case 5055732u:goto L4d24f4;
case 5055734u:goto L4d24f6;
case 5055741u:goto L4d24fd;
case 5055766u:goto L4d2516;
case 5055771u:goto L4d251b;
case 5055807u:goto L4d253f;
case 5055811u:goto L4d2543;
case 5055824u:goto L4d2550;
case 5055828u:goto L4d2554;
case 5055835u:goto L4d255b;
case 5055860u:goto L4d2574;
case 5055865u:goto L4d2579;
case 5055898u:goto L4d259a;
case 5055902u:goto L4d259e;
case 5055919u:goto L4d25af;
case 5055923u:goto L4d25b3;
case 5055936u:goto L4d25c0;
case 5055943u:goto L4d25c7;
case 5055968u:goto L4d25e0;
case 5055973u:goto L4d25e5;
case 5056005u:goto L4d2605;
case 5056009u:goto L4d2609;
case 5056017u:goto L4d2611;
case 5056022u:goto L4d2616;
case 5056034u:goto L4d2622;
case 5056039u:goto L4d2627;
case 5056044u:goto L4d262c;
case 5056052u:goto L4d2634;
case 5056057u:goto L4d2639;
case 5056072u:goto L4d2648;
case 5056077u:goto L4d264d;
case 5056089u:goto L4d2659;
case 5056094u:goto L4d265e;
case 5056099u:goto L4d2663;
case 5056107u:goto L4d266b;
case 5056112u:goto L4d2670;
default:goto out_flags;}
L4d23e0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5055456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5055465u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5055466u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5055469u);r4=p;}
r0=r1;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5055477u,5055472u);r4=p;pc=t;goto out;}
L4d23f5:steps+=4;
r7=r0;
r0=r1;
ST(u32,4,(48u+r4),r7,5055481u);
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5055490u,5055485u);r4=p;pc=t;goto out;}
L4d2402:steps+=12;
r2=LD(u32,4,(64u+r6),5055490u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5055493u);r4=p;}
r3=r0;
r1=(40u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5055499u);r4=p;}
r0=(36u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5055504u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5055505u);r4=p;}
ST(u32,4,(68u+r4),r3,5055506u);
ST(u32,4,(0u+r0),r7,5055510u);
ST(u32,4,(0u+r1),r3,5055512u);
{u32 t=5054832u,p=r4-4;ST(u32,4,p,5055519u,5055514u);r4=p;pc=t;goto out;}
L4d241f:steps+=10;
r1=LD(u32,4,(36u+r6),5055519u);
r0=r7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5055525u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5055525u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(40u+r6),5055527u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,5055533u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,5055539u);
if(((sf^of)|zf))goto L4d2453;
L4d2439:steps+=8;
r1=LD(u32,4,(64u+r6),5055545u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5055548u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5055549u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5055555u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5055560u);r4=p;}
{u32 t=5054832u,p=r4-4;ST(u32,4,p,5055566u,5055561u);r4=p;pc=t;goto out;}
L4d244e:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4d2457;
L4d2453:steps+=1;
ST(u32,4,(16u+r4),r1,5055571u);
L4d2457:steps+=9;
r1=LD(u32,4,(36u+r6),5055575u);
r0=r3;
ST(u32,4,(28u+r4),r1,5055580u);
r1=LD(u32,4,(40u+r6),5055584u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5055588u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5055588u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,5055592u);
if(((sf^of)|zf))goto L4d2488;
L4d246e:steps+=8;
r2=LD(u32,4,(64u+r6),5055598u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5055601u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5055602u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5055608u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5055613u);r4=p;}
{u32 t=5054832u,p=r4-4;ST(u32,4,p,5055619u,5055614u);r4=p;pc=t;goto out;}
L4d2483:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4d248c;
L4d2488:steps+=1;
ST(u32,4,(20u+r4),r1,5055624u);
L4d248c:steps+=12;
r1=LD(u32,4,(64u+r6),5055628u);
r2=LD(u32,4,(16u+r4),5055631u);
r0=LD(u32,4,(20u+r4),5055635u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5055639u);r4=p;}
ST(u32,4,(40u+r4),r2,5055640u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5055644u);r4=p;}
r2=(52u+r4);
ST(u32,4,(52u+r4),r0,5055650u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5055654u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5055659u);r4=p;}
{u32 t=5054832u,p=r4-4;ST(u32,4,p,5055665u,5055660u);r4=p;pc=t;goto out;}
L4d24b1:steps+=21;
r1=LD(u32,4,(36u+r6),5055665u);
r0=(4294967295u+r1+(r7<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5055673u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5055673u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(40u+r6),5055675u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(4294967295u+r1+(r3<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5055688u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5055688u;}LOAD_REGS;LOAD_FLAGS;
r2=r4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,5055694u);
ST(u32,4,(4u+r2),r1,5055696u);
ST(u32,4,(28u+r6),r7,5055699u);
ST(u32,4,(8u+r2),r1,5055702u);
ST(u32,4,(32u+r6),r0,5055705u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5055711u);r4=p;}
r0=r6;
{u32 t=5285200u,p=r4-4;ST(u32,4,p,5055719u,5055714u);r4=p;pc=t;goto out;}
L4d24e7:steps+=3;
r1=r6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5278960u,p=r4-4;ST(u32,4,p,5055728u,5055723u);r4=p;pc=t;goto out;}
L4d24f0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d2543;
L4d24f4:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4d24f6:steps+=3;
r0=LD(u32,4,(4u+r6),5055734u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d2516;
L4d24fd:steps+=10;
r1=LD(u32,4,(8u+r6),5055741u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5055751u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5055751u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d251b;
L4d2516:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5055771u,5055766u);r4=p;pc=t;goto out;}
L4d251b:steps+=11;
r0=LD(u32,4,(4u+r6),5055771u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),0u,5055776u);
r1=LD(u32,4,(36u+r6),5055782u);
ST(u32,4,(4u+r0),r1,5055785u);
r2=LD(u32,4,(40u+r6),5055788u);
r1=r6;
ST(u32,4,(8u+r0),r2,5055793u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5278960u,p=r4-4;ST(u32,4,p,5055807u,5055802u);r4=p;pc=t;goto out;}
L4d253f:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5055734u;goto out_flags;}goto L4d24f6;}
L4d2543:steps+=4;
r7=LD(u32,4,(28u+r6),5055811u);
r1=r6;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5278960u,p=r4-4;ST(u32,4,p,5055824u,5055819u);r4=p;pc=t;goto out;}
L4d2550:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d259e;
L4d2554:steps+=3;
r0=LD(u32,4,(4u+r6),5055828u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d2574;
L4d255b:steps+=10;
r1=LD(u32,4,(8u+r6),5055835u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5055845u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5055845u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d2579;
L4d2574:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5055865u,5055860u);r4=p;pc=t;goto out;}
L4d2579:steps+=10;
r1=LD(u32,4,(4u+r6),5055865u);
r2=LD(u32,4,(16u+r4),5055868u);
r0=(0u+r7+(r7<<1));
r0=(0u+r1+(r0<<2));
r1=LD(u32,4,(24u+r4),5055878u);
ST(u32,4,(8u+r0),r1,5055882u);
ST(u32,4,(4u+r0),r2,5055885u);
{u32 x=r7,y=(LD(u32,4,(28u+r6),5055888u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 t=5278960u,p=r4-4;ST(u32,4,p,5055898u,5055893u);r4=p;pc=t;goto out;}
L4d259a:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5055828u;goto out_flags;}goto L4d2554;}
L4d259e:steps+=5;
r7=LD(u32,4,(32u+r6),5055902u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r6),5055908u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=r6;
{u32 t=5278960u,p=r4-4;ST(u32,4,p,5055919u,5055914u);r4=p;pc=t;goto out;}
L4d25af:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d2609;
L4d25b3:steps+=4;
r3=(0u+r7+(r7<<1));
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(0u+r3);
L4d25c0:steps+=3;
r0=LD(u32,4,(4u+r6),5055936u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d25e0;
L4d25c7:steps+=10;
r1=LD(u32,4,(8u+r6),5055943u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5055953u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5055953u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d25e5;
L4d25e0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5055973u,5055968u);r4=p;pc=t;goto out;}
L4d25e5:steps+=10;
r0=LD(u32,4,(4u+r6),5055973u);
r1=LD(u32,4,(20u+r4),5055976u);
r2=LD(u32,4,(28u+r4),5055980u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r1,5055986u);
r1=r6;
ST(u32,4,(4u+r0),r2,5055991u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5278960u,p=r4-4;ST(u32,4,p,5056005u,5056000u);r4=p;pc=t;goto out;}
L4d2605:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5055936u;goto out_flags;}goto L4d25c0;}
L4d2609:steps+=3;
r7=LD(u32,4,(8u+r6),5056009u);
{u32 x=LD(u32,4,(4u+r6),5056012u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4d2616;
L4d2611:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5056022u,5056017u);r4=p;pc=t;goto out;}
L4d2616:steps+=4;
r0=(4294967284u+r7);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5056025u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r7,5056028u);
if(!(cf|zf))goto L4d2627;
L4d2622:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),5056034u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4d262c;
L4d2627:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5056044u,5056039u);r4=p;pc=t;goto out;}
L4d262c:steps+=3;
{u32 x=r7,y=(4294967284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),5056047u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d2639;
L4d2634:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5056057u,5056052u);r4=p;pc=t;goto out;}
L4d2639:steps+=5;
r2=LD(u32,4,(36u+r4),5056057u);
ST(u32,4,(4u+r7),r2,5056061u);
r7=LD(u32,4,(8u+r6),5056064u);
{u32 x=LD(u32,4,(4u+r6),5056067u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4d264d;
L4d2648:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5056077u,5056072u);r4=p;pc=t;goto out;}
L4d264d:steps+=4;
r0=(4294967284u+r7);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5056080u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r7,5056083u);
if(!(cf|zf))goto L4d265e;
L4d2659:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),5056089u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4d2663;
L4d265e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5056099u,5056094u);r4=p;pc=t;goto out;}
L4d2663:steps+=3;
{u32 x=r7,y=(4294967284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),5056102u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d2670;
L4d266b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5056112u,5056107u);r4=p;pc=t;goto out;}
L4d2670:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=5056112u;if(X->exec(X->cpu,17,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5056112u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(44u+r4),5056116u);
ST(u32,4,(8u+r7),r0,5056120u);
{u32 x=LD(u32,4,r4,5056123u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5056124u;if(X->exec(X->cpu,34,67697274519588ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5056124u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5056127u;if(X->exec(X->cpu,5,67697274519604ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5056127u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5056130u;if(X->exec(X->cpu,17,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5056130u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5056134u;if(X->exec(X->cpu,34,67697274519592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5056134u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5056137u;if(X->exec(X->cpu,5,67697274519608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5056137u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5056140u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5056141u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5056144u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5056145u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d26a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5056160u:goto L4d26a0;
case 5056213u:goto L4d26d5;
case 5056231u:goto L4d26e7;
case 5056242u:goto L4d26f2;
case 5056248u:goto L4d26f8;
case 5056252u:goto L4d26fc;
case 5056258u:goto L4d2702;
case 5056270u:goto L4d270e;
case 5056285u:goto L4d271d;
case 5056293u:goto L4d2725;
case 5056304u:goto L4d2730;
case 5056352u:goto L4d2760;
case 5056381u:goto L4d277d;
case 5056385u:goto L4d2781;
case 5056395u:goto L4d278b;
case 5056408u:goto L4d2798;
case 5056428u:goto L4d27ac;
case 5056441u:goto L4d27b9;
case 5056444u:goto L4d27bc;
case 5056448u:goto L4d27c0;
case 5056455u:goto L4d27c7;
case 5056460u:goto L4d27cc;
case 5056469u:goto L4d27d5;
case 5056471u:goto L4d27d7;
case 5056476u:goto L4d27dc;
case 5056485u:goto L4d27e5;
case 5056497u:goto L4d27f1;
case 5056510u:goto L4d27fe;
case 5056518u:goto L4d2806;
case 5056523u:goto L4d280b;
case 5056528u:goto L4d2810;
case 5056535u:goto L4d2817;
case 5056553u:goto L4d2829;
case 5056558u:goto L4d282e;
case 5056572u:goto L4d283c;
case 5056585u:goto L4d2849;
case 5056593u:goto L4d2851;
case 5056600u:goto L4d2858;
case 5056613u:goto L4d2865;
case 5056623u:goto L4d286f;
case 5056628u:goto L4d2874;
case 5056633u:goto L4d2879;
case 5056641u:goto L4d2881;
case 5056661u:goto L4d2895;
case 5056673u:goto L4d28a1;
case 5056688u:goto L4d28b0;
case 5056695u:goto L4d28b7;
case 5056720u:goto L4d28d0;
case 5056725u:goto L4d28d5;
case 5056739u:goto L4d28e3;
case 5056766u:goto L4d28fe;
case 5056779u:goto L4d290b;
case 5056786u:goto L4d2912;
case 5056795u:goto L4d291b;
case 5056810u:goto L4d292a;
case 5056837u:goto L4d2945;
case 5056871u:goto L4d2967;
case 5056879u:goto L4d296f;
case 5056894u:goto L4d297e;
case 5056898u:goto L4d2982;
case 5056919u:goto L4d2997;
case 5056936u:goto L4d29a8;
case 5056945u:goto L4d29b1;
default:goto out_flags;}
L4d26a0:steps+=16;
{u32 x=r4,y=(1108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5056166u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1104u+r4),r0,5056173u);
r0=LD(u32,4,(1112u+r4),5056180u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5056187u);r4=p;}
r3=r2;
r2=LD(u32,4,(0u+r3),5056190u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5056192u);r4=p;}
ST(u32,4,(52u+r4),r0,5056193u);
r0=LD(u32,4,(84u+r2),5056197u);
ST(u32,4,(44u+r4),r1,5056200u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5056204u);r4=p;}
r1=r3;
ST(u32,4,(52u+r4),r3,5056207u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5056213u,5056211u);r4=p;pc=t;goto out;}
L4d26d5:steps+=6;
r2=LD(u32,4,(0u+r3),5056213u);
r0=LD(u32,4,(104u+r2),5056215u);
r5=1u;
r1=r3;
ST(u32,4,(16u+r4),r5,5056225u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5056231u,5056229u);r4=p;pc=t;goto out;}
L4d26e7:steps+=3;
{u32 x=LD(u8,1,(82u+r3),5056231u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8542856u),5056235u)))<<0)&255u);
if(!zf)goto L4d270e;
L4d26f2:steps+=2;
{u32 x=LD(u8,1,(81u+r3),5056242u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d270e;
L4d26f8:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d270e;
L4d26fc:steps+=2;
{u32 x=LD(u8,1,(68u+r3),5056252u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d270e;
L4d2702:steps+=2;
ST(u32,4,(16u+r4),4u,5056258u);
r5=LD(u32,4,(16u+r4),5056266u);
L4d270e:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(76u+r3),5056272u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,5056275u);
if(zf)goto L4d27c0;
L4d271d:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d27c0;
L4d2725:steps+=4;
r2=LD(u32,4,(72u+r3),5056293u);
r0=(64u+r4);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r7;
L4d2730:steps+=14;
r0=(0u+r2+(r1<<2));
r0=LD(u32,4,(64u+r4+(r0<<0)),5056307u);
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r5=((r0>>0)&255u);
{u32 x=r6,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(16u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r6,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(4278255360u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(64u+r4+(r1<<2)),r6,5056337u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5056304u;goto out_flags;}goto L4d2730;}
L4d2760:steps+=11;
r0=LD(u32,4,(48u+r4),5056352u);
r1=LD(u32,4,(0u+r0),5056356u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5056358u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5056364u);r4=p;}
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5056369u);r4=p;}
{u32 x=1092u,p=r4-4;ST(u32,4,p,x,5056370u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5056375u);r4=p;}
r0=LD(u32,4,(20u+r1),5056376u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5056381u,5056379u);r4=p;pc=t;goto out;}
L4d277d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4d278b;
L4d2781:steps+=2;
ST(u32,4,(16u+r4),8u,5056385u);
goto L4d27bc;
L4d278b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5056395u);r4=p;}
r6=(1092u+r4);
{u32 t=5681488u,p=r4-4;ST(u32,4,p,5056408u,5056403u);r4=p;pc=t;goto out;}
L4d2798:steps+=4;
{u32 x=LD(u32,4,(8542856u),5056408u),y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8542856u),z,5056408u);}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(1112u+r4),5056418u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d27bc;
L4d27ac:steps+=3;
r1=LD(u32,4,(1092u+r4),5056428u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5056435u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5056441u,5056436u);r4=p;pc=t;goto out;}
L4d27b9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d27bc:steps+=1;
r5=LD(u32,4,(16u+r4),5056444u);
L4d27c0:steps+=3;
r0=LD(u32,4,(68u+r3),5056448u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d27d7;
L4d27c7:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d27f1;
L4d27cc:steps+=2;
{u32 x=LD(u8,1,(8542856u),5056460u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d27dc;
L4d27d5:steps+=1;
goto L4d27e5;
L4d27d7:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d27f1;
L4d27dc:steps+=2;
{u32 x=LD(u8,1,(8542856u),5056476u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d27f1;
L4d27e5:steps+=2;
ST(u32,4,(16u+r4),2u,5056485u);
r5=LD(u32,4,(16u+r4),5056493u);
L4d27f1:steps+=4;
r2=LD(u32,4,(20u+r7),5056497u);
{u32 x=r2,y=(LD(u32,4,(36u+r3),5056500u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),0u,5056503u);
if(!zf)goto L4d2810;
L4d27fe:steps+=3;
r1=LD(u32,4,(24u+r7),5056510u);
{u32 x=r1,y=(LD(u32,4,(40u+r3),5056513u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d2810;
L4d2806:steps+=2;
{u32 x=r5,y=(LD(u32,4,(60u+r7),5056518u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d2810;
L4d280b:steps+=2;
{u32 x=r0,y=(LD(u32,4,(64u+r7),5056523u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d282e;
L4d2810:steps+=2;
r6=r7;
{u32 t=5055328u,p=r4-4;ST(u32,4,p,5056535u,5056530u);r4=p;pc=t;goto out;}
L4d2817:steps+=6;
ST(u32,4,(60u+r7),r5,5056535u);
r2=LD(u32,4,(68u+r3),5056538u);
r1=r3;
r0=r7;
ST(u32,4,(64u+r7),r2,5056545u);
{u32 t=5055456u,p=r4-4;ST(u32,4,p,5056553u,5056548u);r4=p;pc=t;goto out;}
L4d2829:steps+=1;
ST(u8,1,(23u+r4),1u,5056553u);
L4d282e:steps+=4;
r2=LD(u32,4,(40u+r4),5056558u);
r0=r3;
ST(u32,4,(16u+r7),r2,5056564u);
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5056572u,5056567u);r4=p;pc=t;goto out;}
L4d283c:steps+=4;
r1=r0;
r0=r3;
ST(u32,4,(60u+r4),r1,5056576u);
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5056585u,5056580u);r4=p;pc=t;goto out;}
L4d2849:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5056587u);
if(zf)goto L4d2858;
L4d2851:steps+=1;
{u32 x=LD(u32,4,(48u+r7),5056593u),y=(1024u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r7),z,5056593u);}
L4d2858:steps+=3;
{u32 x=r5,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),4u,5056603u);
if(!zf)goto L4d286f;
L4d2865:steps+=2;
ST(u32,4,(24u+r4),1u,5056613u);
goto L4d2881;
L4d286f:steps+=2;
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d2879;
L4d2874:steps+=2;
{u32 x=r5,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d2881;
L4d2879:steps+=1;
ST(u32,4,(24u+r4),2u,5056633u);
L4d2881:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,5056647u);
ST(u32,4,(36u+r4),r0,5056651u);
if(((sf^of)|zf))goto L4d2982;
L4d2895:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(44u+r4),5056663u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d296f;
L4d28a1:steps+=5;
r0=(0u+r6+(r6<<1));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5056680u);
r4=(0u+r4);
L4d28b0:steps+=3;
r0=LD(u32,4,(4u+r7),5056688u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d28d0;
L4d28b7:steps+=10;
r1=LD(u32,4,(8u+r7),5056695u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5056705u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5056705u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d28d5;
L4d28d0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5056725u,5056720u);r4=p;pc=t;goto out;}
L4d28d5:steps+=4;
r6=LD(u32,4,(4u+r7),5056725u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),5056728u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(23u+r4),5056732u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d292a;
L4d28e3:steps+=10;
r0=LD(u32,4,(16u+r4),5056739u);
r1=LD(u32,4,(8u+r6),5056743u);
r2=LD(u32,4,(4u+r6),5056746u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5056749u);r4=p;}
r0=LD(u32,4,(60u+r4),5056750u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5056754u);r4=p;}
r1=LD(u32,4,(56u+r4),5056755u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5056759u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5056760u);r4=p;}
{u32 t=5052240u,p=r4-4;ST(u32,4,p,5056766u,5056761u);r4=p;pc=t;goto out;}
L4d28fe:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r0,5056771u);
if(zf)goto L4d29b1;
L4d290b:steps+=3;
r1=LD(u32,4,(16u+r7),5056779u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d291b;
L4d2912:steps+=5;
r2=LD(u32,4,(0u+r0),5056786u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5056788u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5056789u);r4=p;}
r0=LD(u32,4,(124u+r2),5056790u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5056795u,5056793u);r4=p;pc=t;goto out;}
L4d291b:steps+=4;
r1=LD(u32,4,(4u+r6),5056795u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),5056798u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r6),5056803u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=LD(u32,4,(48u+r7),5056807u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r7),z,5056807u);}
L4d292a:steps+=12;
r2=LD(u32,4,(16u+r4),5056810u);
r0=LD(u32,4,(8u+r6),5056814u);
r1=LD(u32,4,(4u+r6),5056817u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5056820u);r4=p;}
r2=LD(u32,4,(0u+r6),5056821u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5056823u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5056824u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5056825u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5056826u);r4=p;}
r3=LD(u32,4,(56u+r4),5056827u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5056831u);r4=p;}
{u32 t=5054320u,p=r4-4;ST(u32,4,p,5056837u,5056832u);r4=p;pc=t;goto out;}
L4d2945:steps+=8;
{u32 x=r5,y=(LD(u32,4,(36u+r7),5056837u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(52u+r4),5056840u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,5056840u);}
{u32 x=LD(u32,4,(56u+r4),5056845u),y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,5056845u);}
r3=LD(u32,4,(76u+r4),5056850u);
r6=LD(u32,4,(52u+r4),5056854u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(LD(u32,4,(44u+r4),5056861u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5056688u;goto out_flags;}goto L4d28b0;}
L4d2967:steps+=2;
r1=LD(u32,4,(60u+r4),5056871u);
r0=LD(u32,4,(36u+r4),5056875u);
L4d296f:steps+=4;
{u32 x=r0,y=(LD(u32,4,(40u+r7),5056879u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5056884u);
if((sf^of)){if(steps>=X->end){pc=5056661u;goto out_flags;}goto L4d2895;}
L4d297e:steps+=1;
r5=LD(u32,4,(16u+r4),5056894u);
L4d2982:steps+=7;
r0=LD(u32,4,(36u+r3),5056898u);
ST(u32,4,(20u+r7),r0,5056901u);
r1=LD(u32,4,(40u+r3),5056904u);
ST(u32,4,(24u+r7),r1,5056907u);
r2=LD(u32,4,(60u+r3),5056910u);
ST(u32,4,(44u+r7),r2,5056913u);
ST(u32,4,(60u+r7),r5,5056916u);
L4d2997:steps+=6;
r1=LD(u32,4,(1116u+r4),5056919u);
{u32 x=LD(u32,4,r4,5056926u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5056927u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5056928u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5056936u,5056931u);r4=p;pc=t;goto out;}
L4d29a8:steps+=2;
{u32 x=r4,y=(1108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5056942u);r4+=8;goto out;}
L4d29b1:steps+=2;
ST(u32,4,(60u+r7),0u,5056945u);
{if(steps>=X->end){pc=5056919u;goto out_flags;}goto L4d2997;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d29c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5056960u:goto L4d29c0;
case 5056969u:goto L4d29c9;
case 5056977u:goto L4d29d1;
case 5056985u:goto L4d29d9;
case 5056993u:goto L4d29e1;
case 5057001u:goto L4d29e9;
case 5057015u:goto L4d29f7;
default:goto out_flags;}
L4d29c0:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5056960u);r4=p;}
r7=r0;
{u32 x=LD(u32,4,(60u+r7),5056963u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d29e9;
L4d29c9:steps+=3;
r0=LD(u32,4,(36u+r2),5056969u);
{u32 x=r0,y=(LD(u32,4,(20u+r7),5056972u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d29e9;
L4d29d1:steps+=3;
r1=LD(u32,4,(40u+r2),5056977u);
{u32 x=r1,y=(LD(u32,4,(24u+r7),5056980u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d29e9;
L4d29d9:steps+=3;
r0=LD(u32,4,(60u+r2),5056985u);
{u32 x=r0,y=(LD(u32,4,(44u+r7),5056988u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d29e9;
L4d29e1:steps+=3;
r1=LD(u32,4,(68u+r2),5056993u);
{u32 x=r1,y=(LD(u32,4,(64u+r7),5056996u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d29f7;
L4d29e9:steps+=4;
r0=LD(u32,4,(8u+r4),5057001u);
r1=LD(u32,4,(12u+r4),5057005u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5057009u);r4=p;}
{u32 t=5056160u,p=r4-4;ST(u32,4,p,5057015u,5057010u);r4=p;pc=t;goto out;}
L4d29f7:steps+=2;
{u32 x=LD(u32,4,r4,5057015u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5057016u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d2a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5057024u:goto L4d2a00;
case 5057064u:goto L4d2a28;
case 5057089u:goto L4d2a41;
case 5057094u:goto L4d2a46;
case 5057157u:goto L4d2a85;
case 5057163u:goto L4d2a8b;
case 5057170u:goto L4d2a92;
case 5057176u:goto L4d2a98;
default:goto out_flags;}
L4d2a00:steps+=19;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5057027u);r4=p;}
r3=r0;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5057030u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5057032u);r4=p;}
r6=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057035u;if(X->exec(X->cpu,31,67697274519592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057035u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(24u+r4),5057038u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5057042u);r4=p;}
r7=r0;
r0=r5;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(28u+r6),5057047u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5057052u;if(X->exec(X->cpu,31,67697274519588ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057052u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(4u+r6),5057057u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d2a41;
L4d2a28:steps+=10;
r1=LD(u32,4,(8u+r6),5057064u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057074u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057074u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d2a46;
L4d2a41:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5057094u,5057089u);r4=p;pc=t;goto out;}
L4d2a46:steps+=23;
r1=LD(u32,4,(4u+r6),5057094u);
r0=(0u+r7+(r7<<1));
r1=(0u+r1+(r0<<2));
r0=r5;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5057106u;if(X->exec(X->cpu,31,67697274519588ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057106u;}LOAD_REGS;LOAD_FLAGS;
r0=r3;
r5=LD(u32,4,(36u+r4),5057111u);
r3=LD(u32,4,(4u+r1),5057115u);
r7=r2;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5057121u;if(X->exec(X->cpu,31,67697274519592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057121u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(32u+r4),5057124u);
r0=LD(u32,4,(0u+r0),5057128u);
r6=LD(u32,4,(0u+r5),5057130u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r7,5057135u);
ST(u32,4,(28u+r4),r0,5057139u);
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,5057147u);
ST(u32,4,(36u+r4),r6,5057151u);
if(((sf^of)|zf))goto L4d2a8b;
L4d2a85:steps+=2;
r0=r3;
ST(u32,4,(28u+r4),r3,5057159u);
L4d2a8b:steps+=3;
r3=LD(u32,4,(8u+r1),5057163u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d2a98;
L4d2a92:steps+=2;
r6=r3;
ST(u32,4,(36u+r4),r3,5057172u);
L4d2a98:steps+=28;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057176u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057176u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(32u+r4),5057182u);
ST(u32,4,(0u+r7),r0,5057186u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r5),r6,5057190u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5057193u;if(X->exec(X->cpu,34,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057193u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(40u+r4),5057196u);
r0=LD(u32,4,(44u+r4),5057200u);
{u32 x=LD(u32,4,r4,5057204u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5057205u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5057206u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5057207u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5057208u;if(X->exec(X->cpu,5,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057208u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057210u;if(X->exec(X->cpu,17,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057210u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(32u+r4),5057214u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5057218u;if(X->exec(X->cpu,34,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057218u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057221u;if(X->exec(X->cpu,5,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057221u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057223u;if(X->exec(X->cpu,17,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057223u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(36u+r4),5057227u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5057231u;if(X->exec(X->cpu,34,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057231u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057234u;if(X->exec(X->cpu,5,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057234u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057236u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057236u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057240u;if(X->exec(X->cpu,34,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057240u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057243u;if(X->exec(X->cpu,5,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057243u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),5057245u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5057250u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d2af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5057264u:goto L4d2af0;
case 5057280u:goto L4d2b00;
case 5057294u:goto L4d2b0e;
case 5057311u:goto L4d2b1f;
case 5057336u:goto L4d2b38;
case 5057341u:goto L4d2b3d;
case 5057458u:goto L4d2bb2;
case 5057470u:goto L4d2bbe;
case 5057472u:goto L4d2bc0;
case 5057496u:goto L4d2bd8;
case 5057508u:goto L4d2be4;
case 5057510u:goto L4d2be6;
default:goto out_flags;}
L4d2af0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5057264u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5057265u;if(X->exec(X->cpu,4,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057265u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5057269u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5057270u;if(X->exec(X->cpu,34,67972152426532ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057270u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5057273u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5057274u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5057280u,5057275u);r4=p;pc=t;goto out;}
L4d2b00:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057280u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057280u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057284u;if(X->exec(X->cpu,34,67972152426536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057284u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5057294u,5057289u);r4=p;pc=t;goto out;}
L4d2b0e:steps+=7;
r6=LD(u32,4,(28u+r7),5057294u);
r5=r0;
r0=LD(u32,4,(4u+r7),5057299u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d2b38;
L4d2b1f:steps+=10;
r1=LD(u32,4,(8u+r7),5057311u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057321u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057321u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d2b3d;
L4d2b38:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5057341u,5057336u);r4=p;pc=t;goto out;}
L4d2b3d:steps+=37;
r2=LD(u32,4,(36u+r7),5057341u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5057344u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057344u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r7),5057348u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=(0u+r6+(r6<<1));
r6=LD(u32,4,(28u+r4),5057357u);
r1=(0u+r1+(r0<<2));
r0=LD(u32,4,(40u+r7),5057364u);
ST(u32,4,(20u+r4),r2,5057367u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5057374u;if(X->exec(X->cpu,46,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057374u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057378u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057378u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057382u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057382u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(32u+r4),5057386u);
ST(u32,4,(20u+r4),r0,5057390u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5057394u;if(X->exec(X->cpu,46,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057394u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057398u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057398u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057402u;if(X->exec(X->cpu,4,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057402u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057404u;if(X->exec(X->cpu,4,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057404u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057408u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057408u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057410u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057410u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057412u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5057412u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057414u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057414u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057418u;if(X->exec(X->cpu,4,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057418u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057420u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057420u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057424u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057424u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057426u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057426u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057428u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5057428u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057430u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057430u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057434u;if(X->exec(X->cpu,17,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057434u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057437u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057437u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057441u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057441u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057445u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057445u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057449u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057449u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057451u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057451u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4d2bbe;
L4d2bb2:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057458u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057458u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057460u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057460u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057464u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057464u;}LOAD_REGS;LOAD_FLAGS;
goto L4d2bc0;
L4d2bbe:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057470u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057470u;}LOAD_REGS;LOAD_FLAGS;
L4d2bc0:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057472u;if(X->exec(X->cpu,17,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057472u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057475u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057475u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057479u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057479u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057483u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057483u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057487u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057487u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057489u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057489u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4d2be4;
L4d2bd8:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057496u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057496u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057498u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057498u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057502u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057502u;}LOAD_REGS;LOAD_FLAGS;
goto L4d2be6;
L4d2be4:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057508u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057508u;}LOAD_REGS;LOAD_FLAGS;
L4d2be6:steps+=28;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057510u;if(X->exec(X->cpu,4,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057510u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(40u+r4),5057512u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5057516u;if(X->exec(X->cpu,32,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057516u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057518u;if(X->exec(X->cpu,5,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057518u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5057520u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5057521u);r4+=4;r5=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5057522u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057522u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5057524u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5057525u;if(X->exec(X->cpu,32,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057525u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057527u;if(X->exec(X->cpu,5,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057527u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(24u+r4),5057529u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5057533u;if(X->exec(X->cpu,17,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057533u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057536u;if(X->exec(X->cpu,62,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057536u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057538u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5057538u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057540u;if(X->exec(X->cpu,5,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057540u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057542u;if(X->exec(X->cpu,17,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057542u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(32u+r4),5057545u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5057549u;if(X->exec(X->cpu,63,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057549u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057551u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5057551u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057553u;if(X->exec(X->cpu,5,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057553u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(36u+r4),5057555u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5057559u;if(X->exec(X->cpu,34,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057559u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057562u;if(X->exec(X->cpu,5,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057562u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057564u;if(X->exec(X->cpu,34,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057564u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057567u;if(X->exec(X->cpu,5,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057567u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),5057569u);
{u32 x=LD(u32,4,r4,5057571u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5057572u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d2c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5057584u:goto L4d2c30;
case 5057595u:goto L4d2c3b;
case 5057616u:goto L4d2c50;
case 5057621u:goto L4d2c55;
case 5057637u:goto L4d2c65;
case 5057643u:goto L4d2c6b;
case 5057662u:goto L4d2c7e;
case 5057668u:goto L4d2c84;
case 5057687u:goto L4d2c97;
case 5057693u:goto L4d2c9d;
case 5057702u:goto L4d2ca6;
default:goto out_flags;}
L4d2c30:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5057584u);r4=p;}
{u32 x=LD(u8,1,(8546696u),5057585u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5057591u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5057592u);r4=p;}
if(zf)goto L4d2ca6;
L4d2c3b:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
r7=8090692u;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L4d2c55;
L4d2c50:steps+=1;
r7=8090720u;
L4d2c55:steps+=7;
r1=LD(u32,4,(0u+r6),5057621u);
r2=LD(u32,4,(148u+r1),5057623u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5057629u);r4=p;}
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5057630u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5057632u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5057634u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5057637u,5057635u);r4=p;pc=t;goto out;}
L4d2c65:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5057637u);r4=p;}
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5057643u,5057638u);r4=p;pc=t;goto out;}
L4d2c6b:steps+=8;
r0=LD(u32,4,(0u+r6),5057643u);
r1=LD(u32,4,(148u+r0),5057645u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5057654u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5057655u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5057657u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5057659u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5057662u,5057660u);r4=p;pc=t;goto out;}
L4d2c7e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5057662u);r4=p;}
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5057668u,5057663u);r4=p;pc=t;goto out;}
L4d2c84:steps+=8;
r2=LD(u32,4,(0u+r6),5057668u);
r0=LD(u32,4,(148u+r2),5057670u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5057679u);r4=p;}
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5057680u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5057682u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5057684u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5057687u,5057685u);r4=p;pc=t;goto out;}
L4d2c97:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5057687u);r4=p;}
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5057693u,5057688u);r4=p;pc=t;goto out;}
L4d2c9d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(8546696u),((r3>>0)&255u),5057696u);
L4d2ca6:steps+=4;
{u32 x=LD(u32,4,r4,5057702u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5057703u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5057704u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5057705u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d2cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5057712u:goto L4d2cb0;
case 5057799u:goto L4d2d07;
case 5057807u:goto L4d2d0f;
case 5057809u:goto L4d2d11;
case 5057821u:goto L4d2d1d;
case 5057856u:goto L4d2d40;
case 5057864u:goto L4d2d48;
case 5057921u:goto L4d2d81;
case 5058186u:goto L4d2e8a;
case 5058190u:goto L4d2e8e;
case 5058231u:goto L4d2eb7;
case 5058242u:goto L4d2ec2;
case 5058270u:goto L4d2ede;
case 5058281u:goto L4d2ee9;
case 5058310u:goto L4d2f06;
case 5058344u:goto L4d2f28;
default:goto out_flags;}
L4d2cb0:steps+=27;
{u32 x=r4,y=(196u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),5057718u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5057721u;if(X->exec(X->cpu,4,67147518705876ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057721u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5057728u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5057729u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057729u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(0u+r1),5057733u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5057735u);r4=p;}
r5=LD(u32,4,(212u+r4),5057736u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5057743u);r4=p;}
r6=LD(u32,4,(12u+r2),5057744u);
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(0u+r2),5057750u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5057752u);r4=p;}
r7=LD(u32,4,(4u+r1),5057753u);
r1=LD(u32,4,(12u+r1),5057756u);
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(4u+r2),5057762u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(8u+r2),5057770u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r3,5057777u);
ST(u32,4,(40u+r4),r0,5057781u);
ST(u32,4,(44u+r4),r1,5057785u);
ST(u32,4,(24u+r4),r7,5057789u);
if(!(sf^of))goto L4d2f28;
L4d2d07:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d2f28;
L4d2d0f:steps+=1;
goto L4d2d1d;
L4d2d11:steps+=3;
r1=LD(u32,4,(44u+r4),5057809u);
r0=LD(u32,4,(40u+r4),5057813u);
r3=LD(u32,4,(48u+r4),5057817u);
L4d2d1d:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057821u;if(X->exec(X->cpu,4,67147518705888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057821u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(LD(u32,4,(24u+r4),5057828u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5057832u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057832u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057836u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057836u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r4),r1,5057840u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5057844u;if(X->exec(X->cpu,32,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057844u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057850u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057850u;}LOAD_REGS;LOAD_FLAGS;
goto L4d2d48;
L4d2d40:steps+=2;
r1=LD(u32,4,(68u+r4),5057856u);
r0=LD(u32,4,(40u+r4),5057860u);
L4d2d48:steps+=19;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5057866u);
ST(u32,4,(20u+r4),r1,5057870u);
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5057878u);r4=p;}
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5057883u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5057888u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5057893u);r4=p;}
r0=LD(u32,4,(40u+r4),5057894u);
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5057902u);r4=p;}
r1=LD(u32,4,(236u+r4),5057903u);
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5057914u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5057915u);r4=p;}
{u32 t=5057024u,p=r4-4;ST(u32,4,p,5057921u,5057916u);r4=p;pc=t;goto out;}
L4d2d81:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057921u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057921u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057925u;if(X->exec(X->cpu,32,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057925u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r4),r6,5057933u);
ST(u32,4,(100u+r4),r1,5057937u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5057941u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057941u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(128u+r4),r6,5057945u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5057952u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057952u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(132u+r4),r1,5057956u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5057963u;if(X->exec(X->cpu,30,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057963u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(160u+r4),r6,5057967u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5057974u;if(X->exec(X->cpu,4,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057974u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(164u+r4),r1,5057978u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5057985u;if(X->exec(X->cpu,30,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057985u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057989u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057989u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057991u;if(X->exec(X->cpu,30,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057991u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057995u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057995u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5057997u;if(X->exec(X->cpu,30,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5057997u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058001u;if(X->exec(X->cpu,4,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058001u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058005u;if(X->exec(X->cpu,30,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058005u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058009u;if(X->exec(X->cpu,4,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058009u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058013u;if(X->exec(X->cpu,30,67147518705772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058013u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058017u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5058017u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058019u;if(X->exec(X->cpu,30,67147518705776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058019u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058023u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058023u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058027u;if(X->exec(X->cpu,18,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058027u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058029u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058029u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058033u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058033u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058037u;if(X->exec(X->cpu,30,67147518705780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058037u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058041u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5058041u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058043u;if(X->exec(X->cpu,30,67147518705784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058043u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058047u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5058047u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058049u;if(X->exec(X->cpu,30,67147518705788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058049u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058053u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5058053u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058055u;if(X->exec(X->cpu,5,67147518705800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058055u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058062u;if(X->exec(X->cpu,4,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058062u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058066u;if(X->exec(X->cpu,30,67147518705804ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058066u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058073u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058073u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058077u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058077u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058081u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058081u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058085u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058085u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058087u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5058087u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058089u;if(X->exec(X->cpu,5,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058089u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058093u;if(X->exec(X->cpu,4,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058093u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058097u;if(X->exec(X->cpu,30,67147518705808ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058097u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058104u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5058104u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058106u;if(X->exec(X->cpu,5,67147518705812ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058106u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058113u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5058113u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058115u;if(X->exec(X->cpu,30,67147518705816ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058115u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058122u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5058122u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058124u;if(X->exec(X->cpu,30,67147518705820ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058124u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058131u;if(X->exec(X->cpu,4,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058131u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058135u;if(X->exec(X->cpu,30,67147518705832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058135u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058142u;if(X->exec(X->cpu,65,184683593728ull,1833951035392ull,0ull)){X->fault=3;*X->steps=steps;return 5058142u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058144u;if(X->exec(X->cpu,5,67147518705836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058144u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058151u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5058151u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058153u;if(X->exec(X->cpu,5,67147518705840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058153u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058160u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5058160u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058162u;if(X->exec(X->cpu,5,67147518705844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058162u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058169u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5058169u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058171u;if(X->exec(X->cpu,5,67147518705848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058171u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058178u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5058178u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r5),5058180u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5058183u;if(X->exec(X->cpu,5,67147518705852ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058183u;}LOAD_REGS;LOAD_FLAGS;
goto L4d2e8e;
L4d2e8a:steps+=10;
r4=1342177280u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058191u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5058191u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(140u+r2),5058193u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5058199u;if(X->exec(X->cpu,5,67147518705868ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058199u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5058206u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5058207u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5058208u;if(X->exec(X->cpu,5,67147518705880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058208u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(204u+r4),r6,5058215u);
ST(u32,4,(208u+r4),r1,5058222u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5058231u,5058229u);r4=p;pc=t;goto out;}
L4d2e8e:steps+=10;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5058190u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5058191u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5058191u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(140u+r2),5058193u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5058199u;if(X->exec(X->cpu,5,67147518705868ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058199u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5058206u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5058207u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5058208u;if(X->exec(X->cpu,5,67147518705880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058208u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(204u+r4),r6,5058215u);
ST(u32,4,(208u+r4),r1,5058222u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5058231u,5058229u);r4=p;pc=t;goto out;}
L4d2eb7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5058231u);r4=p;}
r7=8090748u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5058242u,5058237u);r4=p;pc=t;goto out;}
L4d2ec2:steps+=11;
r1=LD(u32,4,(0u+r5),5058242u);
r0=LD(u32,4,(100u+r1),5058245u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5058251u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5058253u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5058259u);r4=p;}
{u32 x=452u,p=r4-4;ST(u32,4,p,x,5058260u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5058265u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5058267u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5058270u,5058268u);r4=p;pc=t;goto out;}
L4d2ede:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5058270u);r4=p;}
r7=8090768u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5058281u,5058276u);r4=p;pc=t;goto out;}
L4d2ee9:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058281u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058281u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(LD(u32,4,(40u+r4),5058285u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5058289u;if(X->exec(X->cpu,18,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058289u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(LD(u32,4,(40u+r4),5058296u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5058300u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058300u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=5057856u;goto out_flags;}goto L4d2d40;}
L4d2f06:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058310u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058310u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r4),5058314u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),5058318u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(44u+r4),5058322u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5058326u;if(X->exec(X->cpu,18,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058326u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,5058330u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5058334u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058334u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=5057809u;goto out_flags;}goto L4d2d11;}
L4d2f28:steps+=6;
{u32 x=LD(u32,4,r4,5058344u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5058345u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5058346u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5058347u);r4+=4;r3=x;}
{u32 x=r4,y=(196u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5058354u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d2f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5058384u:goto L4d2f50;
case 5058480u:goto L4d2fb0;
case 5058490u:goto L4d2fba;
case 5058496u:goto L4d2fc0;
case 5058497u:goto L4d2fc1;
default:goto out_flags;}
L4d2f50:steps+=2;
ST(u32,4,(3208u+r0),100u,5058384u);
{pc=LD(u32,4,r4,5058394u);r4+=4;goto out;}
L4d2fb0:steps+=3;
r0=LD(u32,4,(3200u+r1),5058480u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d2fc1;
L4d2fba:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5058490u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5058496u,5058491u);r4=p;pc=t;goto out;}
L4d2fc0:steps+=1;
{u32 x=LD(u32,4,r4,5058496u);r4+=4;r1=x;}
L4d2fc1:steps+=1;
{pc=LD(u32,4,r4,5058497u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d2fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5058512u:goto L4d2fd0;
case 5058520u:goto L4d2fd8;
case 5058549u:goto L4d2ff5;
case 5058574u:goto L4d300e;
case 5058587u:goto L4d301b;
case 5058593u:goto L4d3021;
case 5058596u:goto L4d3024;
case 5058603u:goto L4d302b;
default:goto out_flags;}
L4d2fd0:steps+=2;
{u32 x=LD(u32,4,(3208u+r6),5058512u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d302b;
L4d2fd8:steps+=10;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(3208u+r6),r0,5058522u);
r2=32u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058533u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058533u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5058538u);r4=p;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5058543u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5058549u,5058544u);r4=p;pc=t;goto out;}
L4d2ff5:steps+=8;
r1=LD(u32,4,(3200u+r6),5058549u);
r7=r0;
r0=LD(u32,4,(3204u+r6),5058557u);
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5058566u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5058567u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5058568u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,5058574u,5058569u);r4=p;pc=t;goto out;}
L4d300e:steps+=4;
r0=LD(u32,4,(3200u+r6),5058574u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d3024;
L4d301b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5058587u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5058593u,5058588u);r4=p;pc=t;goto out;}
L4d3021:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d3024:steps+=2;
ST(u32,4,(3200u+r6),r7,5058596u);
{u32 x=LD(u32,4,r4,5058602u);r4+=4;r7=x;}
L4d302b:steps+=1;
{pc=LD(u32,4,r4,5058603u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d3030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5058608u:goto L4d3030;
case 5058624u:goto L4d3040;
case 5058633u:goto L4d3049;
default:goto out_flags;}
L4d3030:steps+=5;
r0=LD(u32,4,(3208u+r3),5058608u);
{u32 x=LD(u32,4,(3204u+r3),5058614u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5058620u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5058621u);r4=p;}
if(!zf)goto L4d3049;
L4d3040:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r3;
{u32 t=5058512u,p=r4-4;ST(u32,4,p,5058633u,5058628u);r4=p;pc=t;goto out;}
L4d3049:steps+=10;
r7=LD(u32,4,(3204u+r3),5058633u);
r6=LD(u32,4,(12u+r4),5058639u);
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(3200u+r3),5058646u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058657u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5058657u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(3204u+r3),5058659u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(3204u+r3),z,5058659u);}
{u32 x=LD(u32,4,r4,5058666u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5058667u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5058668u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d30b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5058736u:goto L4d30b0;
default:goto out_flags;}
L4d30b0:steps+=3;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(3200u+r1),5058739u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5058745u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d30c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5058752u:goto L4d30c0;
default:goto out_flags;}
L4d30c0:steps+=2;
r0=LD(u32,4,(3204u+r0),5058752u);
{pc=LD(u32,4,r4,5058758u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d30d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5058768u:goto L4d30d0;
default:goto out_flags;}
L4d30d0:steps+=2;
ST(u32,4,(3204u+r0),0u,5058768u);
{pc=LD(u32,4,r4,5058778u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d30e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5058784u:goto L4d30e0;
case 5058789u:goto L4d30e5;
case 5058796u:goto L4d30ec;
case 5058799u:goto L4d30ef;
case 5058803u:goto L4d30f3;
case 5058807u:goto L4d30f7;
case 5058811u:goto L4d30fb;
case 5058815u:goto L4d30ff;
case 5058820u:goto L4d3104;
case 5058821u:goto L4d3105;
case 5058825u:goto L4d3109;
default:goto out_flags;}
L4d30e0:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4d30ff;
L4d30e5:steps+=1;
{pc=LD(u32,4,(5058820u+(r1<<2)),5058789u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4d30ec:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058796u;if(X->exec(X->cpu,4,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058796u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5058798u);r4+=4;goto out;}
L4d30ef:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058799u;if(X->exec(X->cpu,4,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058799u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5058802u);r4+=4;goto out;}
L4d30f3:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058803u;if(X->exec(X->cpu,4,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058803u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5058806u);r4+=4;goto out;}
L4d30f7:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058807u;if(X->exec(X->cpu,4,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058807u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5058810u);r4+=4;goto out;}
L4d30fb:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058811u;if(X->exec(X->cpu,4,66048007077916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058811u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5058814u);r4+=4;goto out;}
L4d30ff:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058815u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058815u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5058817u);r4+=4;goto out;}
L4d3104:steps+=1;
X->fpc=5058820u;X->fault=2;goto fault;
L4d3105:steps+=2;
{u32 x=LD(u8,1,(0u+r5),5058821u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r5),z,5058821u);}
X->fpc=5058824u;X->fault=2;goto fault;
L4d3109:steps+=7;
{u32 x=LD(u8,1,(0u+r5),5058825u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r5),z,5058825u);}
{u32 x=LD(u8,1,(0u+r5),5058828u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r5),z,5058828u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5058832u;if(X->exec(X->cpu,1,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058832u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r5),5058837u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r5),z,5058837u);}
X->fpc=5058840u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d3120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5058848u:goto L4d3120;
case 5058944u:goto L4d3180;
case 5058998u:goto L4d31b6;
case 5059004u:goto L4d31bc;
case 5059018u:goto L4d31ca;
case 5059024u:goto L4d31d0;
case 5059083u:goto L4d320b;
case 5059089u:goto L4d3211;
case 5059154u:goto L4d3252;
case 5059160u:goto L4d3258;
case 5059222u:goto L4d3296;
case 5059228u:goto L4d329c;
case 5059242u:goto L4d32aa;
case 5059248u:goto L4d32b0;
case 5059299u:goto L4d32e3;
default:goto out_flags;}
L4d3120:steps+=36;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058848u;if(X->exec(X->cpu,4,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058848u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5058853u;if(X->exec(X->cpu,32,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058853u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5058855u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5058856u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058856u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(20u+r4),5058860u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5058864u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058864u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5058866u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5058867u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058867u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5058869u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5058870u;if(X->exec(X->cpu,4,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058870u;}LOAD_REGS;LOAD_FLAGS;
r1=8u;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058879u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058879u;}LOAD_REGS;LOAD_FLAGS;
r7=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058883u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5058883u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058885u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5058885u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058887u;if(X->exec(X->cpu,5,67422396612608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058887u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058890u;if(X->exec(X->cpu,4,66597762891780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058890u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058893u;if(X->exec(X->cpu,32,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058893u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058896u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058896u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058898u;if(X->exec(X->cpu,18,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058898u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(16u+r0),5058901u);
{u32 x=r1,y=(LD(u32,4,(16u+r2),5058904u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5058907u;if(X->exec(X->cpu,5,67422396612612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058907u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058910u;if(X->exec(X->cpu,4,66597762891800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058910u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058913u;if(X->exec(X->cpu,32,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058913u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058916u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058916u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058918u;if(X->exec(X->cpu,18,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058918u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058921u;if(X->exec(X->cpu,5,67422396612632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058921u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058924u;if(X->exec(X->cpu,4,66597762891804ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058924u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058927u;if(X->exec(X->cpu,32,66048007077916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058927u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058930u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058930u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058932u;if(X->exec(X->cpu,18,66048007077916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058932u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058935u;if(X->exec(X->cpu,5,67422396612636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058935u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4d32e3;
L4d3180:steps+=18;
r7=r1;
r1=LD(u8,1,(18u+r0),5058946u);
r0=LD(u8,1,(17u+r0),5058950u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5058954u);r4=p;}
r3=LD(u32,4,(16u+r2),5058955u);
ST(u32,4,(16u+r4),r0,5058958u);
r6=r7;
r0=r3;
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(36u+r4),r1,5058972u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 x=r1,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,5058988u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5058992u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058992u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L4d31bc;
L4d31b6:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5058998u;if(X->exec(X->cpu,18,70171183851120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5058998u;}LOAD_REGS;LOAD_FLAGS;
L4d31bc:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5059006u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059006u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r6,5059008u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5059012u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059012u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L4d31d0;
L4d31ca:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5059018u;if(X->exec(X->cpu,18,70171183851120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059018u;}LOAD_REGS;LOAD_FLAGS;
L4d31d0:steps+=16;
SAVE_REGS;SAVE_FLAGS;*X->eip=5059024u;if(X->exec(X->cpu,40,67113158967328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059024u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(32u+r4),5059028u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5059033u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059033u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5059040u);
r0=LD(u8,1,(18u+r2),5059044u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5059048u;if(X->exec(X->cpu,41,67113158967316ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059048u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5059052u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5059056u;if(X->exec(X->cpu,42,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059056u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(20u+r4),5059060u);
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5059069u;if(X->exec(X->cpu,41,67113158967328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059069u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r0,5059073u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5059077u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059077u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L4d3211;
L4d320b:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5059083u;if(X->exec(X->cpu,18,70171183851120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059083u;}LOAD_REGS;LOAD_FLAGS;
L4d3211:steps+=18;
r2=LD(u8,1,(17u+r2),5059089u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5059093u;if(X->exec(X->cpu,40,67113158967328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059093u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(32u+r4),5059097u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5059102u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059102u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(16u+r4),5059104u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5059108u;if(X->exec(X->cpu,45,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059108u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5059117u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5059121u;if(X->exec(X->cpu,41,67113158967332ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059121u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5059125u;if(X->exec(X->cpu,42,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059125u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r4),5059129u);
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5059140u;if(X->exec(X->cpu,41,67113158967328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059140u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r2,5059144u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5059148u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059148u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L4d3258;
L4d3252:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5059154u;if(X->exec(X->cpu,18,70171183851120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059154u;}LOAD_REGS;LOAD_FLAGS;
L4d3258:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=5059160u;if(X->exec(X->cpu,40,67113158967328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059160u;}LOAD_REGS;LOAD_FLAGS;
r2=((r3>>0)&255u);
r0=LD(u16,2,(32u+r4),5059167u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5059172u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059172u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5059179u;if(X->exec(X->cpu,45,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059179u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r0,5059183u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5059189u;if(X->exec(X->cpu,41,67113158967332ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059189u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5059193u;if(X->exec(X->cpu,42,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059193u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r4),5059197u);
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5059208u;if(X->exec(X->cpu,41,67113158967328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059208u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r2,5059212u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5059216u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059216u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L4d329c;
L4d3296:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5059222u;if(X->exec(X->cpu,18,70171183851120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059222u;}LOAD_REGS;LOAD_FLAGS;
L4d329c:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5059230u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059230u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r1,5059232u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5059236u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059236u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L4d32b0;
L4d32aa:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5059242u;if(X->exec(X->cpu,18,70171183851120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059242u;}LOAD_REGS;LOAD_FLAGS;
L4d32b0:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=5059248u;if(X->exec(X->cpu,40,67113158967328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059248u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5059252u);r4+=4;r3=x;}
r0=LD(u16,2,(28u+r4),5059253u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5059258u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059258u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5059265u);
{u32 x=LD(u32,4,r4,5059269u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5059270u;if(X->exec(X->cpu,41,67113158967324ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059270u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5059274u;if(X->exec(X->cpu,42,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059274u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(12u+r4),5059278u);
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r5),r6,5059284u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5059287u;if(X->exec(X->cpu,41,67113158967320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059287u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5059291u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5059294u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5059298u);r4+=4;goto out;}
L4d32e3:steps+=7;
{u32 x=LD(u32,4,r4,5059299u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5059300u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059300u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5059302u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5059305u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5059309u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d32f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5059312u:goto L4d32f0;
case 5059336u:goto L4d3308;
case 5059452u:goto L4d337c;
case 5059489u:goto L4d33a1;
case 5059545u:goto L4d33d9;
case 5059577u:goto L4d33f9;
case 5059605u:goto L4d3415;
case 5059637u:goto L4d3435;
case 5059649u:goto L4d3441;
case 5059681u:goto L4d3461;
case 5059692u:goto L4d346c;
case 5059695u:goto L4d346f;
case 5059713u:goto L4d3481;
case 5059719u:goto L4d3487;
case 5059722u:goto L4d348a;
case 5059737u:goto L4d3499;
case 5059743u:goto L4d349f;
case 5059746u:goto L4d34a2;
default:goto out_flags;}
L4d32f0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5059312u);r4=p;}
{u32 x=7861494u,p=r4-4;ST(u32,4,p,x,5059314u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5059319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5059325u);r4=p;}
r0=6452u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,5059336u,5059331u);r4=p;pc=t;goto out;}
L4d3308:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5059336u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5059337u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5059338u);r4=p;}
r0=LD(u32,4,(8474856u),5059339u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5059346u);r4=p;}
r0=(6468u+r4);
ST(u32,4,(0u+X->fs),r0,5059354u);
r7=r1;
r0=(32u+r4);
ST(u32,4,(3232u+r4),r0,5059366u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=100u;
ST(u32,4,(3236u+r4),r5,5059380u);
ST(u32,4,(3240u+r4),r0,5059387u);
ST(u32,4,(6476u+r4),r5,5059394u);
r1=(3248u+r4);
ST(u32,4,(6448u+r4),r1,5059408u);
ST(u32,4,(6452u+r4),r5,5059415u);
ST(u32,4,(6456u+r4),r0,5059422u);
ST(u8,1,(6476u+r4),1u,5059429u);
r0=LD(u32,4,(3204u+r3),5059437u);
r6=(32u+r4);
{u32 t=5058512u,p=r4-4;ST(u32,4,p,5059452u,5059447u);r4=p;pc=t;goto out;}
L4d337c:steps+=9;
r0=LD(u32,4,(3204u+r3),5059452u);
r2=LD(u32,4,(3200u+r3),5059458u);
ST(u32,4,(3236u+r4),r0,5059464u);
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5059474u);r4=p;}
r0=LD(u32,4,(3236u+r4),5059475u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5059482u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5059483u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,5059489u,5059484u);r4=p;pc=t;goto out;}
L4d33a1:steps+=18;
r0=LD(u32,4,(0u+r7),5059489u);
r1=LD(u32,4,(8u+r7),5059491u);
r2=LD(u32,4,(12u+r7),5059494u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r0,5059499u);
r0=LD(u32,4,(4u+r7),5059503u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5059506u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059506u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r0,5059515u);
r0=(3248u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5059526u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5059527u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5059528u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059528u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5059531u);r4=p;}
ST(u32,4,(28u+r4),r1,5059532u);
ST(u32,4,(32u+r4),r2,5059536u);
{u32 t=5303712u,p=r4-4;ST(u32,4,p,5059545u,5059540u);r4=p;pc=t;goto out;}
L4d33d9:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5059545u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059545u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5059551u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5059552u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5059553u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059553u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5059556u);r4=p;}
r6=(3260u+r4);
ST(u32,4,(3248u+r4),r5,5059565u);
{u32 t=5303712u,p=r4-4;ST(u32,4,p,5059577u,5059572u);r4=p;pc=t;goto out;}
L4d33f9:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5059577u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059577u;}LOAD_REGS;LOAD_FLAGS;
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5059583u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5059584u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5059585u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059585u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5059588u);r4=p;}
r6=(44u+r4);
ST(u32,4,(6464u+r4),r5,5059593u);
{u32 t=5303856u,p=r4-4;ST(u32,4,p,5059605u,5059600u);r4=p;pc=t;goto out;}
L4d3415:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5059605u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059605u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5059611u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5059612u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5059613u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059613u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5059616u);r4=p;}
r6=(3260u+r4);
ST(u32,4,(3248u+r4),r5,5059625u);
{u32 t=5303856u,p=r4-4;ST(u32,4,p,5059637u,5059632u);r4=p;pc=t;goto out;}
L4d3435:steps+=3;
r0=LD(u32,4,(3236u+r4),5059637u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4d346f;
L4d3441:steps+=11;
r1=LD(u32,4,(6484u+r4),5059649u);
r2=LD(u32,4,(0u+r1),5059656u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5059658u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5059659u);r4=p;}
r0=LD(u32,4,(3240u+r4),5059660u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5059667u);r4=p;}
{u32 x=452u,p=r4-4;ST(u32,4,p,x,5059668u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5059673u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5059675u);r4=p;}
r1=LD(u32,4,(100u+r2),5059676u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5059681u,5059679u);r4=p;pc=t;goto out;}
L4d3461:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5059681u);r4=p;}
r7=8090792u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5059692u,5059687u);r4=p;pc=t;goto out;}
L4d346c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d346f:steps+=4;
r0=LD(u32,4,(6448u+r4),5059695u);
r2=(3248u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d348a;
L4d3481:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5059713u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5059719u,5059714u);r4=p;pc=t;goto out;}
L4d3487:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d348a:steps+=4;
r0=LD(u32,4,(3232u+r4),5059722u);
r1=(32u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d34a2;
L4d3499:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5059737u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5059743u,5059738u);r4=p;pc=t;goto out;}
L4d349f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d34a2:steps+=8;
r1=LD(u32,4,(6468u+r4),5059746u);
ST(u32,4,(0u+X->fs),r1,5059753u);
{u32 x=LD(u32,4,r4,5059760u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5059761u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5059762u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5059763u);r4+=4;r5=x;}
{u32 x=r4,y=(6464u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5059770u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d34c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5059776u:goto L4d34c0;
case 5059875u:goto L4d3523;
case 5059899u:goto L4d353b;
case 5059924u:goto L4d3554;
case 5059948u:goto L4d356c;
case 5059961u:goto L4d3579;
case 5059967u:goto L4d357f;
case 5059970u:goto L4d3582;
default:goto out_flags;}
L4d34c0:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5059776u);r4=p;}
{u32 x=7788763u,p=r4-4;ST(u32,4,p,x,5059778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5059783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5059789u);r4=p;}
{u32 x=r4,y=(3220u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5059796u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5059797u);r4=p;}
r0=LD(u32,4,(8474856u),5059798u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5059805u);r4=p;}
r0=(3232u+r4);
ST(u32,4,(0u+X->fs),r0,5059813u);
r0=(12u+r4);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(3212u+r4),r0,5059825u);
ST(u32,4,(3216u+r4),r3,5059832u);
ST(u32,4,(3220u+r4),100u,5059839u);
r1=r0;
ST(u32,4,(3240u+r4),r3,5059852u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5059859u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059859u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5059861u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5059862u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5059863u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059863u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5059866u);r4=p;}
r6=r7;
{u32 t=5303712u,p=r4-4;ST(u32,4,p,5059875u,5059870u);r4=p;pc=t;goto out;}
L4d3523:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5059875u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059875u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5059877u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5059878u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5059879u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059879u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5059882u);r4=p;}
r6=(24u+r4);
ST(u32,4,(3204u+r7),r3,5059888u);
{u32 t=5303712u,p=r4-4;ST(u32,4,p,5059899u,5059894u);r4=p;pc=t;goto out;}
L4d353b:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5059899u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059899u;}LOAD_REGS;LOAD_FLAGS;
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5059903u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5059904u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5059905u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059905u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5059908u);r4=p;}
r6=r7;
ST(u32,4,(3228u+r4),r3,5059912u);
{u32 t=5303856u,p=r4-4;ST(u32,4,p,5059924u,5059919u);r4=p;pc=t;goto out;}
L4d3554:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5059924u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059924u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5059926u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5059927u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5059928u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5059928u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5059931u);r4=p;}
r6=(24u+r4);
ST(u32,4,(3204u+r7),r3,5059937u);
{u32 t=5303856u,p=r4-4;ST(u32,4,p,5059948u,5059943u);r4=p;pc=t;goto out;}
L4d356c:steps+=4;
r0=LD(u32,4,(3212u+r4),5059948u);
r1=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d3582;
L4d3579:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5059961u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5059967u,5059962u);r4=p;pc=t;goto out;}
L4d357f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d3582:steps+=7;
r1=LD(u32,4,(3232u+r4),5059970u);
ST(u32,4,(0u+X->fs),r1,5059977u);
{u32 x=LD(u32,4,r4,5059984u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5059985u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5059986u);r4+=4;r3=x;}
{u32 x=r4,y=(3232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5059993u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d35a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5060000u:goto L4d35a0;
case 5060116u:goto L4d3614;
case 5060160u:goto L4d3640;
case 5060162u:goto L4d3642;
case 5060204u:goto L4d366c;
case 5060212u:goto L4d3674;
case 5060224u:goto L4d3680;
case 5060235u:goto L4d368b;
case 5060306u:goto L4d36d2;
case 5060314u:goto L4d36da;
case 5060375u:goto L4d3717;
case 5060544u:goto L4d37c0;
case 5060570u:goto L4d37da;
case 5060621u:goto L4d380d;
case 5060637u:goto L4d381d;
case 5060677u:goto L4d3845;
case 5060690u:goto L4d3852;
case 5060703u:goto L4d385f;
case 5060723u:goto L4d3873;
case 5060736u:goto L4d3880;
case 5060744u:goto L4d3888;
case 5060746u:goto L4d388a;
case 5060748u:goto L4d388c;
case 5060753u:goto L4d3891;
case 5060755u:goto L4d3893;
case 5061077u:goto L4d39d5;
case 5061088u:goto L4d39e0;
case 5061098u:goto L4d39ea;
case 5061125u:goto L4d3a05;
case 5061136u:goto L4d3a10;
case 5061141u:goto L4d3a15;
case 5061287u:goto L4d3aa7;
case 5061314u:goto L4d3ac2;
case 5061320u:goto L4d3ac8;
case 5061323u:goto L4d3acb;
case 5061353u:goto L4d3ae9;
case 5061390u:goto L4d3b0e;
default:goto out_flags;}
L4d35a0:steps+=32;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5060000u);r4=p;}
{u32 x=7871115u,p=r4-4;ST(u32,4,p,x,5060002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5060007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5060013u);r4=p;}
{u32 x=r4,y=(3532u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5060020u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5060021u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5060022u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5060023u);r4=p;}
r0=LD(u32,4,(8474856u),5060024u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5060031u);r4=p;}
r0=(3552u+r4);
ST(u32,4,(0u+X->fs),r0,5060039u);
r7=r1;
r0=LD(u32,4,(3580u+r4),5060047u);
{u32 x=LD(u8,1,(3596u+r4),5060054u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5060062u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060062u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(0u+r0),5060064u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5060066u;if(X->exec(X->cpu,30,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060066u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(8u+r0),5060070u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5060073u;if(X->exec(X->cpu,30,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060073u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r0),5060077u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5060080u;if(X->exec(X->cpu,4,70171183851764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060080u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(12u+r0),5060086u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5060089u;if(X->exec(X->cpu,5,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060089u;}LOAD_REGS;LOAD_FLAGS;
r3=(0u+r2+(r6<<0));
ST(u32,4,(56u+r4),r3,5060096u);
r3=(0u+r0+(r1<<0));
ST(u32,4,(132u+r4),r6,5060103u);
ST(u32,4,(60u+r4),r3,5060110u);
if(zf)goto L4d3640;
L4d3614:steps+=13;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r2,5060118u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5060122u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060122u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5060128u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060128u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r0,5060134u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5060138u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5060138u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060140u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5060140u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060142u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060142u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060146u;if(X->exec(X->cpu,35,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060146u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060150u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060150u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060154u;if(X->exec(X->cpu,5,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060154u;}LOAD_REGS;LOAD_FLAGS;
goto L4d3642;
L4d3640:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060160u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060160u;}LOAD_REGS;LOAD_FLAGS;
L4d3642:steps+=12;
r5=LD(u32,4,(12u+r7),5060162u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5060165u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060165u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5060172u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060172u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,y=(LD(u32,4,(0u+r7),5060176u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(36u+r4),r1,5060178u);
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(LD(u32,4,(4u+r7),5060185u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(8u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(LD(u32,4,(8u+r7),5060191u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(56u+r4),5060194u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d3b0e;
L4d366c:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d3b0e;
L4d3674:steps+=1;
goto L4d368b;
L4d3680:steps+=2;
r3=LD(u32,4,(60u+r4),5060224u);
r6=LD(u32,4,(132u+r4),5060228u);
L4d368b:steps+=16;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060235u;if(X->exec(X->cpu,4,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060235u;}LOAD_REGS;LOAD_FLAGS;
r1=r3;
{u32 x=r1,y=(LD(u32,4,(36u+r4),5060241u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5060245u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060245u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060249u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060249u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060255u;if(X->exec(X->cpu,5,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060255u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r6,5060262u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5060266u;if(X->exec(X->cpu,4,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060266u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(124u+r4),r1,5060270u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5060274u;if(X->exec(X->cpu,4,67147518709252ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060274u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060281u;if(X->exec(X->cpu,48,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060281u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060283u;if(X->exec(X->cpu,5,67216238182708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060283u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060290u;if(X->exec(X->cpu,32,67147518709256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060290u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060297u;if(X->exec(X->cpu,5,67216238182716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060297u;}LOAD_REGS;LOAD_FLAGS;
goto L4d36da;
L4d36d2:steps+=2;
r0=LD(u32,4,(44u+r4),5060306u);
r1=LD(u32,4,(124u+r4),5060310u);
L4d36da:steps+=20;
r2=LD(u32,4,(56u+r4),5060314u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r1,5060320u);
ST(u32,4,(52u+r4),r2,5060324u);
r1=(112u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5060332u);r4=p;}
r2=(124u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5060337u);r4=p;}
r1=(116u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5060342u);r4=p;}
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5060347u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5060352u);r4=p;}
r1=LD(u32,4,(3588u+r4),5060353u);
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5060364u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5060365u);r4=p;}
r0=LD(u32,4,(64u+r4),5060366u);
{u32 t=5057024u,p=r4-4;ST(u32,4,p,5060375u,5060370u);r4=p;pc=t;goto out;}
L4d3717:steps+=37;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060375u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060375u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060379u;if(X->exec(X->cpu,30,67147518705940ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060379u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5060388u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060388u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(128u+r4),r0,5060392u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5060399u;if(X->exec(X->cpu,30,67147518705944ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060399u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5060408u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060408u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060412u;if(X->exec(X->cpu,18,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060412u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060419u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060419u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060423u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060423u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060427u;if(X->exec(X->cpu,30,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060427u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060431u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5060431u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060433u;if(X->exec(X->cpu,30,67147518705948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060433u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060440u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060440u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060444u;if(X->exec(X->cpu,5,67147518705952ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060444u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060451u;if(X->exec(X->cpu,45,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060451u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060455u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060455u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060459u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060459u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060463u;if(X->exec(X->cpu,30,67147518705956ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060463u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060470u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060470u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060474u;if(X->exec(X->cpu,5,67147518705960ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060474u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060481u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060481u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060485u;if(X->exec(X->cpu,4,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060485u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060489u;if(X->exec(X->cpu,5,67147518705964ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060489u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060496u;if(X->exec(X->cpu,4,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060496u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060500u;if(X->exec(X->cpu,5,67147518705968ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060500u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060507u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060507u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060509u;if(X->exec(X->cpu,30,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060509u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060513u;if(X->exec(X->cpu,30,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060513u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060517u;if(X->exec(X->cpu,30,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060517u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060521u;if(X->exec(X->cpu,30,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060521u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060525u;if(X->exec(X->cpu,30,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060525u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060529u;if(X->exec(X->cpu,30,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060529u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060533u;if(X->exec(X->cpu,30,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060533u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060537u;if(X->exec(X->cpu,5,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060537u;}LOAD_REGS;LOAD_FLAGS;
r1=(0u+r1);
L4d37c0:steps+=4;
r1=LD(u32,4,(3576u+r4),5060544u);
r2=(276u+r4+(r6<<0));
r0=(324u+r4);
{u32 t=5637616u,p=r4-4;ST(u32,4,p,5060570u,5060565u);r4=p;pc=t;goto out;}
L4d37da:steps+=13;
r1=LD(u32,4,(0u+r0),5060570u);
r2=LD(u32,4,(4u+r0),5060572u);
ST(u32,4,(64u+r4+(r6<<0)),r1,5060575u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5060579u;if(X->exec(X->cpu,4,27565100105792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060579u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060583u;if(X->exec(X->cpu,32,67216238182708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060583u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r4+(r6<<0)),r2,5060590u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5060600u;if(X->exec(X->cpu,5,27565100105784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060600u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060604u;if(X->exec(X->cpu,4,27565100105788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060604u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060608u;if(X->exec(X->cpu,32,67216238182716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060608u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060615u;if(X->exec(X->cpu,5,27565100105788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060615u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=5060544u;goto out_flags;}goto L4d37c0;}
L4d380d:steps+=4;
r1=LD(u32,4,(3584u+r4),5060621u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),0u,5060630u);
if(zf)goto L4d3893;
L4d381d:steps+=12;
r0=LD(u32,4,(0u+r1),5060637u);
r2=LD(u32,4,(8u+r1),5060639u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(40u+r4),r0,5060644u);
r0=LD(u32,4,(4u+r1),5060648u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5060651u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060651u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r1),5060655u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(116u+r4),r1,5060660u);
ST(u32,4,(48u+r4),r2,5060664u);
ST(u32,4,(136u+r4),r0,5060668u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4d3845:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060677u;if(X->exec(X->cpu,4,216681100083264ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060677u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060681u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060681u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060683u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060683u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4d388a;
L4d3852:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060690u;if(X->exec(X->cpu,17,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060690u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060694u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060694u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060696u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060696u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4d388c;
L4d385f:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060703u;if(X->exec(X->cpu,4,216681100083268ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060703u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060707u;if(X->exec(X->cpu,17,67147518705800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060707u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060714u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060714u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060716u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060716u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d388a;
L4d3873:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060723u;if(X->exec(X->cpu,17,67147518705780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060723u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060727u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060727u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060729u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060729u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L4d388c;
L4d3880:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5060677u;goto out_flags;}goto L4d3845;}
L4d3888:steps+=1;
goto L4d3891;
L4d388a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060746u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060746u;}LOAD_REGS;LOAD_FLAGS;
L4d388c:steps+=1;
ST(u8,1,(27u+r4),1u,5060748u);
L4d3891:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060753u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060753u;}LOAD_REGS;LOAD_FLAGS;
L4d3893:steps+=62;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060755u;if(X->exec(X->cpu,4,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060755u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(128u+r4),5060759u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5060766u;if(X->exec(X->cpu,5,67147518705812ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060766u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(3572u+r4),5060773u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5060780u;if(X->exec(X->cpu,4,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060780u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r3),5060784u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5060786u;if(X->exec(X->cpu,5,67147518705816ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060786u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(140u+r2),5060793u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5060799u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060799u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5060801u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5060802u;if(X->exec(X->cpu,30,67147518705824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060802u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5060809u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5060810u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060810u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5060812u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5060813u;if(X->exec(X->cpu,30,67147518705836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060813u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(176u+r4),r5,5060820u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5060827u;if(X->exec(X->cpu,4,67147518705780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060827u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(180u+r4),r7,5060831u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5060838u;if(X->exec(X->cpu,30,67147518705848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060838u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(208u+r4),r5,5060845u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5060852u;if(X->exec(X->cpu,4,67147518705784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060852u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(212u+r4),r7,5060856u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5060863u;if(X->exec(X->cpu,30,67147518705852ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060863u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(240u+r4),r5,5060870u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5060877u;if(X->exec(X->cpu,4,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060877u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(244u+r4),r7,5060881u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5060888u;if(X->exec(X->cpu,5,67147518705856ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060888u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(272u+r4),r5,5060895u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5060902u;if(X->exec(X->cpu,4,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060902u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(276u+r4),r7,5060906u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5060913u;if(X->exec(X->cpu,5,67147518705860ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060913u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060920u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5060920u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060922u;if(X->exec(X->cpu,30,67147518705864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060922u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060929u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5060929u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060931u;if(X->exec(X->cpu,30,67147518705868ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060931u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060938u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5060938u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060940u;if(X->exec(X->cpu,5,67147518705880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060940u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060947u;if(X->exec(X->cpu,4,67147518705788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060947u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060951u;if(X->exec(X->cpu,30,67147518705884ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060951u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060958u;if(X->exec(X->cpu,4,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060958u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060962u;if(X->exec(X->cpu,5,67147518705888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060962u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060969u;if(X->exec(X->cpu,4,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060969u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060973u;if(X->exec(X->cpu,5,67147518705892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060973u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060980u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5060980u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060982u;if(X->exec(X->cpu,30,67147518705896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060982u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060989u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5060989u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060991u;if(X->exec(X->cpu,30,67147518705900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060991u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5060998u;if(X->exec(X->cpu,4,67147518705796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5060998u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061005u;if(X->exec(X->cpu,30,67147518705912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061005u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061012u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5061012u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061014u;if(X->exec(X->cpu,5,67147518705916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061014u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061021u;if(X->exec(X->cpu,4,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061021u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061025u;if(X->exec(X->cpu,5,67147518705920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061025u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061032u;if(X->exec(X->cpu,4,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061032u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061036u;if(X->exec(X->cpu,5,67147518705924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061036u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061043u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5061043u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061045u;if(X->exec(X->cpu,5,67147518705928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061045u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061052u;if(X->exec(X->cpu,5,67147518705932ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061052u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061059u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5061059u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061061u;if(X->exec(X->cpu,5,67147518705944ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061061u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061068u;if(X->exec(X->cpu,5,67147518705948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061068u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r1,p=r4-4;ST(u32,4,p,5061077u,5061075u);r4=p;pc=t;goto out;}
L4d39d5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5061077u);r4=p;}
r7=8090748u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5061088u,5061083u);r4=p;pc=t;goto out;}
L4d39e0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(27u+r4),5061091u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d3a15;
L4d39ea:steps+=10;
r2=LD(u32,4,(0u+r3),5061098u);
r1=LD(u32,4,(100u+r2),5061100u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5061103u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5061105u);r4=p;}
r0=(156u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5061114u);r4=p;}
{u32 x=452u,p=r4-4;ST(u32,4,p,x,5061115u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5061120u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5061122u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5061125u,5061123u);r4=p;pc=t;goto out;}
L4d3a05:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5061125u);r4=p;}
r7=8090816u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5061136u,5061131u);r4=p;pc=t;goto out;}
L4d3a10:steps+=1;
goto L4d3ac8;
L4d3a15:steps+=25;
r2=(332u+r4);
ST(u32,4,(3532u+r4),r2,5061148u);
ST(u32,4,(3540u+r4),100u,5061155u);
ST(u32,4,(3560u+r4),0u,5061166u);
r1=8u;
r6=(148u+r4);
r7=(332u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5061196u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5061196u;}LOAD_REGS;LOAD_FLAGS;
r1=8u;
r6=(180u+r4);
r7=(364u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5061217u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5061217u;}LOAD_REGS;LOAD_FLAGS;
r1=8u;
r6=(244u+r4);
r7=(396u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5061238u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5061238u;}LOAD_REGS;LOAD_FLAGS;
r1=8u;
r6=(212u+r4);
r7=(428u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5061259u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5061259u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(3584u+r4),5061261u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5061268u);r4=p;}
r3=r2;
ST(u32,4,(3540u+r4),4u,5061271u);
{u32 t=5059312u,p=r4-4;ST(u32,4,p,5061287u,5061282u);r4=p;pc=t;goto out;}
L4d3aa7:steps+=6;
ST(u32,4,(3564u+r4),4294967295u,5061287u);
r0=LD(u32,4,(3536u+r4),5061298u);
r1=r3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d3acb;
L4d3ac2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5061314u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5061320u,5061315u);r4=p;pc=t;goto out;}
L4d3ac8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d3acb:steps+=7;
r0=LD(u32,4,(44u+r4),5061323u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5061327u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061327u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(52u+r4),5061331u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5061335u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061335u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(56u+r4),5061339u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5061343u);
if((sf^of)){if(steps>=X->end){pc=5060306u;goto out_flags;}goto L4d36d2;}
L4d3ae9:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061353u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061353u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(36u+r4),5061357u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5061361u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(60u+r4),5061365u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5061369u;if(X->exec(X->cpu,18,67216238182540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061369u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r0,5061376u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5061380u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061380u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=5060224u;goto out_flags;}goto L4d3680;}
L4d3b0e:steps+=9;
r1=LD(u32,4,(3552u+r4),5061390u);
ST(u32,4,(0u+X->fs),r1,5061397u);
{u32 x=LD(u32,4,r4,5061404u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5061405u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5061406u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5061407u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5061408u);r4+=4;r3=x;}
{u32 x=r4,y=(3544u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5061415u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d3b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5061424u:goto L4d3b30;
case 5061457u:goto L4d3b51;
case 5061502u:goto L4d3b7e;
case 5061516u:goto L4d3b8c;
case 5061525u:goto L4d3b95;
case 5061548u:goto L4d3bac;
case 5061553u:goto L4d3bb1;
case 5061572u:goto L4d3bc4;
case 5061583u:goto L4d3bcf;
case 5061600u:goto L4d3be0;
case 5061628u:goto L4d3bfc;
case 5061630u:goto L4d3bfe;
case 5061677u:goto L4d3c2d;
case 5061680u:goto L4d3c30;
case 5061741u:goto L4d3c6d;
case 5061744u:goto L4d3c70;
case 5061799u:goto L4d3ca7;
case 5061802u:goto L4d3caa;
case 5061833u:goto L4d3cc9;
case 5061845u:goto L4d3cd5;
case 5061885u:goto L4d3cfd;
case 5061896u:goto L4d3d08;
case 5061923u:goto L4d3d23;
case 5061946u:goto L4d3d3a;
case 5061952u:goto L4d3d40;
case 5061954u:goto L4d3d42;
case 5061977u:goto L4d3d59;
case 5061981u:goto L4d3d5d;
case 5062016u:goto L4d3d80;
case 5062034u:goto L4d3d92;
case 5062083u:goto L4d3dc3;
case 5062087u:goto L4d3dc7;
case 5062180u:goto L4d3e24;
case 5062187u:goto L4d3e2b;
case 5062282u:goto L4d3e8a;
case 5062289u:goto L4d3e91;
case 5062368u:goto L4d3ee0;
case 5062376u:goto L4d3ee8;
case 5062398u:goto L4d3efe;
case 5062406u:goto L4d3f06;
case 5062417u:goto L4d3f11;
case 5062425u:goto L4d3f19;
case 5062427u:goto L4d3f1b;
case 5062438u:goto L4d3f26;
case 5062444u:goto L4d3f2c;
case 5062446u:goto L4d3f2e;
case 5062468u:goto L4d3f44;
case 5062476u:goto L4d3f4c;
case 5062498u:goto L4d3f62;
case 5062506u:goto L4d3f6a;
case 5062521u:goto L4d3f79;
case 5062529u:goto L4d3f81;
case 5062531u:goto L4d3f83;
case 5062544u:goto L4d3f90;
case 5062550u:goto L4d3f96;
case 5062552u:goto L4d3f98;
case 5062574u:goto L4d3fae;
case 5062582u:goto L4d3fb6;
case 5062604u:goto L4d3fcc;
case 5062612u:goto L4d3fd4;
case 5062627u:goto L4d3fe3;
case 5062635u:goto L4d3feb;
case 5062637u:goto L4d3fed;
case 5062650u:goto L4d3ffa;
case 5062656u:goto L4d4000;
case 5062658u:goto L4d4002;
case 5062815u:goto L4d409f;
case 5062828u:goto L4d40ac;
case 5062846u:goto L4d40be;
case 5062859u:goto L4d40cb;
case 5062873u:goto L4d40d9;
case 5062886u:goto L4d40e6;
case 5062902u:goto L4d40f6;
case 5062918u:goto L4d4106;
case 5062926u:goto L4d410e;
case 5062934u:goto L4d4116;
case 5062938u:goto L4d411a;
case 5062940u:goto L4d411c;
case 5062949u:goto L4d4125;
case 5062953u:goto L4d4129;
case 5062964u:goto L4d4134;
case 5062970u:goto L4d413a;
case 5062977u:goto L4d4141;
case 5062981u:goto L4d4145;
case 5062985u:goto L4d4149;
case 5063000u:goto L4d4158;
case 5063005u:goto L4d415d;
case 5063024u:goto L4d4170;
case 5063042u:goto L4d4182;
case 5063056u:goto L4d4190;
case 5063075u:goto L4d41a3;
case 5063100u:goto L4d41bc;
case 5063105u:goto L4d41c1;
case 5063160u:goto L4d41f8;
case 5063189u:goto L4d4215;
case 5063219u:goto L4d4233;
case 5063240u:goto L4d4248;
case 5063246u:goto L4d424e;
case 5063249u:goto L4d4251;
case 5063265u:goto L4d4261;
case 5063283u:goto L4d4273;
case 5063355u:goto L4d42bb;
case 5063374u:goto L4d42ce;
case 5063388u:goto L4d42dc;
case 5063407u:goto L4d42ef;
case 5063447u:goto L4d4317;
case 5063466u:goto L4d432a;
case 5063476u:goto L4d4334;
case 5063495u:goto L4d4347;
case 5063535u:goto L4d436f;
case 5063554u:goto L4d4382;
case 5063564u:goto L4d438c;
case 5063583u:goto L4d439f;
case 5063595u:goto L4d43ab;
case 5063605u:goto L4d43b5;
case 5063624u:goto L4d43c8;
case 5063635u:goto L4d43d3;
case 5063674u:goto L4d43fa;
case 5063685u:goto L4d4405;
case 5063688u:goto L4d4408;
case 5063714u:goto L4d4422;
case 5063720u:goto L4d4428;
case 5063723u:goto L4d442b;
case 5063744u:goto L4d4440;
case 5063765u:goto L4d4455;
case 5063783u:goto L4d4467;
case 5063789u:goto L4d446d;
case 5063792u:goto L4d4470;
case 5063821u:goto L4d448d;
case 5063827u:goto L4d4493;
case 5063830u:goto L4d4496;
case 5063846u:goto L4d44a6;
default:goto out_flags;}
L4d3b30:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5061424u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5061430u);r4=p;}
{u32 x=7861425u,p=r4-4;ST(u32,4,p,x,5061432u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5061437u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5061443u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=19448u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,5061457u,5061452u);r4=p;pc=t;goto out;}
L4d3b51:steps+=14;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5061457u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5061458u);r4=p;}
r0=LD(u32,4,(8474856u),5061459u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5061466u);r4=p;}
r0=(19512u+r4);
ST(u32,4,(0u+X->fs),r0,5061474u);
r6=LD(u32,4,(16u+r5),5061480u);
r7=LD(u32,4,(8u+r5),5061483u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5061486u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061486u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061488u;if(X->exec(X->cpu,36,66872640798772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061488u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061491u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061491u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d3d59;
L4d3b7e:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061502u;if(X->exec(X->cpu,36,66872640798776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061502u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061505u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061505u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d3d59;
L4d3b8c:steps+=4;
r0=LD(u32,4,(4u+r3),5061516u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5061519u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061519u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d3bac;
L4d3b95:steps+=9;
r1=LD(u32,4,(8u+r3),5061525u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061535u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061535u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4d3bb1;
L4d3bac:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5061553u,5061548u);r4=p;pc=t;goto out;}
L4d3bb1:steps+=8;
r0=LD(u32,4,(4u+r3),5061553u);
r2=LD(u32,4,(0u+r0),5061556u);
r1=LD(u32,4,(0u+r7),5061558u);
r0=LD(u32,4,(140u+r1),5061560u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5061566u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5061567u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5061569u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5061572u,5061570u);r4=p;pc=t;goto out;}
L4d3bc4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5061572u);r4=p;}
r7=8090748u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5061583u,5061578u);r4=p;pc=t;goto out;}
L4d3bcf:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r1,5061590u);
if(((sf^of)|zf))goto L4d3d42;
L4d3be0:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061600u;if(X->exec(X->cpu,4,67422396612632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061600u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(12u+r5),5061603u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5061606u;if(X->exec(X->cpu,30,67216238182500ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061606u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5061613u;if(X->exec(X->cpu,4,67422396612636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061613u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5061618u;if(X->exec(X->cpu,30,67216238182492ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061618u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061622u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061622u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061624u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061624u;}LOAD_REGS;LOAD_FLAGS;
goto L4d3bfe;
L4d3bfc:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061628u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5061628u;}LOAD_REGS;LOAD_FLAGS;
L4d3bfe:steps+=17;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061630u;if(X->exec(X->cpu,4,67701569486832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061630u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r6),5061633u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5061635u;if(X->exec(X->cpu,18,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061635u;}LOAD_REGS;LOAD_FLAGS;
r0=(0u+r1+(r1<<1));
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(9860u+r4+(r0<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=5061650u;if(X->exec(X->cpu,5,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061650u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5061657u;if(X->exec(X->cpu,4,67701569486836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061657u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061660u;if(X->exec(X->cpu,18,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061660u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061662u;if(X->exec(X->cpu,5,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061662u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061665u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5061665u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061667u;if(X->exec(X->cpu,30,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061667u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061670u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5061670u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061672u;if(X->exec(X->cpu,30,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061672u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4d3c30;
L4d3c2d:steps+=1;
r2=LD(u32,4,(20u+r5),5061677u);
L4d3c30:steps+=23;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061680u;if(X->exec(X->cpu,4,66872640798772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061680u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r0),r2,5061683u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5061686u;if(X->exec(X->cpu,4,67701569486840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061686u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(20u+r6),5061689u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5061694u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061694u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r0),r7,5061696u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5061699u;if(X->exec(X->cpu,5,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061699u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061702u;if(X->exec(X->cpu,4,66872640798776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061702u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061705u;if(X->exec(X->cpu,4,67701569486844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061705u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061708u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061708u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061710u;if(X->exec(X->cpu,5,66048007077916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061710u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061713u;if(X->exec(X->cpu,4,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061713u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061716u;if(X->exec(X->cpu,18,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061716u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061718u;if(X->exec(X->cpu,5,66048007077920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061718u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061721u;if(X->exec(X->cpu,4,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061721u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061724u;if(X->exec(X->cpu,18,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061724u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061726u;if(X->exec(X->cpu,5,66048007077924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061726u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061729u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5061729u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061731u;if(X->exec(X->cpu,30,66048007077928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061731u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061734u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5061734u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061736u;if(X->exec(X->cpu,30,66048007077932ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061736u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4d3c70;
L4d3c6d:steps+=1;
r2=LD(u32,4,(20u+r5),5061741u);
L4d3c70:steps+=21;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061744u;if(X->exec(X->cpu,4,67697274519564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061744u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r0),r2,5061747u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5061750u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061750u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(40u+r6),5061752u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r0),r7,5061757u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5061760u;if(X->exec(X->cpu,5,66048007077944ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061760u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061763u;if(X->exec(X->cpu,4,67697274519568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061763u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061766u;if(X->exec(X->cpu,27,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061766u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061768u;if(X->exec(X->cpu,5,66048007077948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061768u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061771u;if(X->exec(X->cpu,4,67697274519576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061771u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061774u;if(X->exec(X->cpu,18,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061774u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061776u;if(X->exec(X->cpu,5,66048007077952ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061776u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061779u;if(X->exec(X->cpu,4,67697274519580ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061779u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061782u;if(X->exec(X->cpu,18,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061782u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061784u;if(X->exec(X->cpu,5,66048007077956ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061784u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061787u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5061787u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061789u;if(X->exec(X->cpu,30,66048007077960ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061789u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061792u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5061792u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061794u;if(X->exec(X->cpu,30,66048007077964ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061794u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4d3caa;
L4d3ca7:steps+=1;
r2=LD(u32,4,(20u+r5),5061799u);
L4d3caa:steps+=12;
{u32 x=r1,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5061805u;if(X->exec(X->cpu,4,67697274519584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061805u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061808u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061808u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(80u+r0),r2,5061810u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5061813u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5061813u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(84u+r0),r7,5061815u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5061818u;if(X->exec(X->cpu,5,66048007077976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061818u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061821u;if(X->exec(X->cpu,4,67697274519588ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061821u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061824u;if(X->exec(X->cpu,66,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061824u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061826u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5061826u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061828u;if(X->exec(X->cpu,5,66048007077980ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061828u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4d3cd5;
L4d3cc9:steps+=4;
r2=LD(u32,4,(16u+r5),5061833u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(60u+r4),5061839u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d3d23;
L4d3cd5:steps+=16;
r0=LD(u32,4,(8u+r5),5061845u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5061848u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061848u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r0),5061850u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5061852u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061852u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(100u+r2),5061854u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5061857u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061857u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5061859u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5061861u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061861u;}LOAD_REGS;LOAD_FLAGS;
r1=(0u+r1+(r1<<1));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5061866u);r4=p;}
r1=(9868u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5061874u);r4=p;}
{u32 x=452u,p=r4-4;ST(u32,4,p,x,5061875u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5061880u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5061882u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5061885u,5061883u);r4=p;pc=t;goto out;}
L4d3cfd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5061885u);r4=p;}
r7=8090840u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5061896u,5061891u);r4=p;pc=t;goto out;}
L4d3d08:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061896u;if(X->exec(X->cpu,4,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061896u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061900u;if(X->exec(X->cpu,4,67216238182504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061900u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5061907u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061907u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5061911u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061911u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5061915u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5061915u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061917u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5061917u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061919u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5061919u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061921u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5061921u;}LOAD_REGS;LOAD_FLAGS;
L4d3d23:steps+=6;
r0=LD(u32,4,(60u+r4),5061923u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r5),5061933u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,5061936u);
if((sf^of)){if(steps>=X->end){pc=5061628u;goto out_flags;}goto L4d3bfc;}
L4d3d3a:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061946u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061946u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061948u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061948u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061950u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061950u;}LOAD_REGS;LOAD_FLAGS;
L4d3d40:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061952u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061952u;}LOAD_REGS;LOAD_FLAGS;
L4d3d42:steps+=8;
r1=LD(u32,4,(19512u+r4),5061954u);
ST(u32,4,(0u+X->fs),r1,5061961u);
{u32 x=LD(u32,4,r4,5061968u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5061969u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5061970u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5061973u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5061974u);r4+=28;goto out;}
L4d3d59:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=5061952u;goto out_flags;}goto L4d3d40;}
L4d3d5d:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5061981u;if(X->exec(X->cpu,4,67422396612632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061981u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(12u+r5),5061984u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5061987u;if(X->exec(X->cpu,30,67216238182500ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061987u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5061994u;if(X->exec(X->cpu,4,67422396612636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5061994u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(84u+r4),r0,5061997u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5062001u;if(X->exec(X->cpu,30,67216238182492ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062001u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(80u+r4),r6,5062005u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5062009u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062009u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062011u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062011u;}LOAD_REGS;LOAD_FLAGS;
goto L4d3d92;
L4d3d80:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062016u;if(X->exec(X->cpu,4,67216238182492ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062016u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062020u;if(X->exec(X->cpu,4,67216238182500ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062020u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062024u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062024u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062026u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062026u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062028u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062028u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062030u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5062030u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062032u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5062032u;}LOAD_REGS;LOAD_FLAGS;
L4d3d92:steps+=17;
r0=LD(u32,4,(84u+r4),5062034u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5062038u;if(X->exec(X->cpu,4,66052302045168ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062038u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r0),5062041u);
r6=LD(u32,4,(20u+r5),5062043u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5062046u;if(X->exec(X->cpu,18,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062046u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5062052u;if(X->exec(X->cpu,5,67147518705772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062052u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(124u+r4),r1,5062056u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5062060u;if(X->exec(X->cpu,4,66052302045172ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062060u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062063u;if(X->exec(X->cpu,18,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062063u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062065u;if(X->exec(X->cpu,5,67147518705776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062065u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062069u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5062069u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062071u;if(X->exec(X->cpu,30,67147518705780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062071u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062075u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5062075u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062077u;if(X->exec(X->cpu,30,67147518705784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062077u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4d3dc7;
L4d3dc3:steps+=1;
ST(u32,4,(124u+r4),r6,5062083u);
L4d3dc7:steps+=23;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062087u;if(X->exec(X->cpu,4,66872640798772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062087u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r0),5062090u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5062095u;if(X->exec(X->cpu,4,66052302045176ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062095u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062098u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062098u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(128u+r4),r2,5062100u);
ST(u32,4,(156u+r4),r1,5062107u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5062114u;if(X->exec(X->cpu,5,67147518705796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062114u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062121u;if(X->exec(X->cpu,4,66872640798776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062121u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062124u;if(X->exec(X->cpu,4,66052302045180ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062124u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062127u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062127u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062129u;if(X->exec(X->cpu,5,67147518705800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062129u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062136u;if(X->exec(X->cpu,4,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062136u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062139u;if(X->exec(X->cpu,18,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062139u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062141u;if(X->exec(X->cpu,5,67147518705804ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062141u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062148u;if(X->exec(X->cpu,4,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062148u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062151u;if(X->exec(X->cpu,18,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062151u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062153u;if(X->exec(X->cpu,5,67147518705808ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062153u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062160u;if(X->exec(X->cpu,65,184683593728ull,1833951035392ull,0ull)){X->fault=3;*X->steps=steps;return 5062160u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062162u;if(X->exec(X->cpu,30,67147518705812ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062162u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062169u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5062169u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062171u;if(X->exec(X->cpu,30,67147518705816ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062171u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4d3e2b;
L4d3e24:steps+=1;
ST(u32,4,(156u+r4),r6,5062180u);
L4d3e2b:steps+=25;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062187u;if(X->exec(X->cpu,4,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062187u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(40u+r0),5062190u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5062195u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062195u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062197u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5062197u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(160u+r4),r2,5062199u);
ST(u32,4,(188u+r4),r1,5062206u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5062213u;if(X->exec(X->cpu,5,67147518705828ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062213u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062220u;if(X->exec(X->cpu,4,66048007077904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062220u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062223u;if(X->exec(X->cpu,67,1833951035392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062223u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062225u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5062225u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062227u;if(X->exec(X->cpu,5,67147518705832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062227u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062234u;if(X->exec(X->cpu,4,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062234u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062237u;if(X->exec(X->cpu,68,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062237u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062239u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5062239u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062241u;if(X->exec(X->cpu,5,67147518705836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062241u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062248u;if(X->exec(X->cpu,4,66048007077916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062248u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062251u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062251u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062253u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5062253u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062255u;if(X->exec(X->cpu,5,67147518705840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062255u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062262u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5062262u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062264u;if(X->exec(X->cpu,30,67147518705844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062264u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062271u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5062271u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062273u;if(X->exec(X->cpu,5,67147518705848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062273u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4d3e91;
L4d3e8a:steps+=1;
ST(u32,4,(188u+r4),r6,5062282u);
L4d3e91:steps+=21;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062289u;if(X->exec(X->cpu,4,66048007077920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062289u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(192u+r4),r2,5062292u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5062299u;if(X->exec(X->cpu,27,66872640798772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062299u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062302u;if(X->exec(X->cpu,5,67147518705860ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062302u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062309u;if(X->exec(X->cpu,4,66048007077924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062309u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062312u;if(X->exec(X->cpu,27,66872640798776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062312u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062315u;if(X->exec(X->cpu,5,67147518705864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062315u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062322u;if(X->exec(X->cpu,4,66872640798772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062322u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062325u;if(X->exec(X->cpu,5,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062325u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062329u;if(X->exec(X->cpu,4,66872640798776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062329u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062332u;if(X->exec(X->cpu,5,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062332u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062336u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5062336u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062338u;if(X->exec(X->cpu,30,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062338u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062342u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062342u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062346u;if(X->exec(X->cpu,4,67147518705796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062346u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062353u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062353u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062355u;if(X->exec(X->cpu,4,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062355u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062359u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062359u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062361u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062361u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d3ee8;
L4d3ee0:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062368u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5062368u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062370u;if(X->exec(X->cpu,30,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062370u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062374u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5062374u;}LOAD_REGS;LOAD_FLAGS;
L4d3ee8:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062376u;if(X->exec(X->cpu,4,67147518705800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062376u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062383u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062383u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062385u;if(X->exec(X->cpu,4,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062385u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062389u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062389u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062391u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062391u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d3f06;
L4d3efe:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062398u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5062398u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062400u;if(X->exec(X->cpu,30,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062400u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062404u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5062404u;}LOAD_REGS;LOAD_FLAGS;
L4d3f06:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062406u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5062406u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062408u;if(X->exec(X->cpu,24,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062408u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062410u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062410u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d3f19;
L4d3f11:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062417u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5062417u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062419u;if(X->exec(X->cpu,5,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062419u;}LOAD_REGS;LOAD_FLAGS;
goto L4d3f1b;
L4d3f19:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062425u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062425u;}LOAD_REGS;LOAD_FLAGS;
L4d3f1b:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062427u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062427u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062429u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062429u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062431u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062431u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d3f2c;
L4d3f26:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062438u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062438u;}LOAD_REGS;LOAD_FLAGS;
goto L4d3f2e;
L4d3f2c:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062444u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062444u;}LOAD_REGS;LOAD_FLAGS;
L4d3f2e:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062446u;if(X->exec(X->cpu,4,67147518705828ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062446u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062453u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062453u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062455u;if(X->exec(X->cpu,4,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062455u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062459u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062459u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062461u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062461u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d3f4c;
L4d3f44:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062468u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5062468u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062470u;if(X->exec(X->cpu,30,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062470u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062474u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5062474u;}LOAD_REGS;LOAD_FLAGS;
L4d3f4c:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062476u;if(X->exec(X->cpu,4,67147518705832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062476u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062483u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062483u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062485u;if(X->exec(X->cpu,4,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062485u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062489u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062489u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062491u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062491u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d3f6a;
L4d3f62:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062498u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5062498u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062500u;if(X->exec(X->cpu,30,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062500u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062504u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5062504u;}LOAD_REGS;LOAD_FLAGS;
L4d3f6a:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062506u;if(X->exec(X->cpu,4,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062506u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062510u;if(X->exec(X->cpu,24,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062510u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062512u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062512u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062514u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062514u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4d3f81;
L4d3f79:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062521u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5062521u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062523u;if(X->exec(X->cpu,5,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062523u;}LOAD_REGS;LOAD_FLAGS;
goto L4d3f83;
L4d3f81:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062529u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062529u;}LOAD_REGS;LOAD_FLAGS;
L4d3f83:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062531u;if(X->exec(X->cpu,4,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062531u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062535u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062535u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062537u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062537u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4d3f96;
L4d3f90:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062544u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062544u;}LOAD_REGS;LOAD_FLAGS;
goto L4d3f98;
L4d3f96:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062550u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062550u;}LOAD_REGS;LOAD_FLAGS;
L4d3f98:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062552u;if(X->exec(X->cpu,4,67147518705860ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062552u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062559u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062559u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062561u;if(X->exec(X->cpu,4,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062561u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062565u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062565u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062567u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062567u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d3fb6;
L4d3fae:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062574u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5062574u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062576u;if(X->exec(X->cpu,30,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062576u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062580u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5062580u;}LOAD_REGS;LOAD_FLAGS;
L4d3fb6:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062582u;if(X->exec(X->cpu,4,67147518705864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062582u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062589u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062589u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062591u;if(X->exec(X->cpu,4,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062591u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062595u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062595u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062597u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062597u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d3fd4;
L4d3fcc:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062604u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5062604u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062606u;if(X->exec(X->cpu,30,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062606u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062610u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5062610u;}LOAD_REGS;LOAD_FLAGS;
L4d3fd4:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062612u;if(X->exec(X->cpu,4,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062612u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062616u;if(X->exec(X->cpu,24,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062616u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062618u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062618u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062620u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062620u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4d3feb;
L4d3fe3:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062627u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5062627u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062629u;if(X->exec(X->cpu,5,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062629u;}LOAD_REGS;LOAD_FLAGS;
goto L4d3fed;
L4d3feb:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062635u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062635u;}LOAD_REGS;LOAD_FLAGS;
L4d3fed:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062637u;if(X->exec(X->cpu,4,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062637u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062641u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062641u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062643u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062643u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4d4000;
L4d3ffa:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062650u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062650u;}LOAD_REGS;LOAD_FLAGS;
goto L4d4002;
L4d4000:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062656u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062656u;}LOAD_REGS;LOAD_FLAGS;
L4d4002:steps+=28;
r1=(3428u+r4);
r0=100u;
ST(u32,4,(6628u+r4),r1,5062670u);
ST(u32,4,(6636u+r4),r0,5062677u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(19520u+r4),r2,5062686u);
r1=8u;
r6=(108u+r4);
r7=(3428u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5062709u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5062709u;}LOAD_REGS;LOAD_FLAGS;
r1=8u;
r6=(140u+r4);
r7=(3460u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5062730u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5062730u;}LOAD_REGS;LOAD_FLAGS;
r1=8u;
r6=(172u+r4);
r7=(3492u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5062751u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5062751u;}LOAD_REGS;LOAD_FLAGS;
r1=(6644u+r4);
ST(u32,4,(6632u+r4),3u,5062760u);
ST(u32,4,(9844u+r4),r1,5062771u);
ST(u32,4,(9848u+r4),r2,5062778u);
ST(u32,4,(9852u+r4),r0,5062785u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5062795u;if(X->exec(X->cpu,4,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062795u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(19528u+r4),1u,5062799u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5062807u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062807u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7758784u,p=r4-4;ST(u32,4,p,5062815u,5062810u);r4=p;pc=t;goto out;}
L4d409f:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062815u;if(X->exec(X->cpu,5,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062815u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062819u;if(X->exec(X->cpu,4,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062819u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5062828u,5062823u);r4=p;pc=t;goto out;}
L4d40ac:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062828u;if(X->exec(X->cpu,4,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062828u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062834u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062834u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(96u+r4),r7,5062837u);
{u32 t=7758784u,p=r4-4;ST(u32,4,p,5062846u,5062841u);r4=p;pc=t;goto out;}
L4d40be:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062846u;if(X->exec(X->cpu,5,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062846u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062850u;if(X->exec(X->cpu,4,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062850u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5062859u,5062854u);r4=p;pc=t;goto out;}
L4d40cb:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062859u;if(X->exec(X->cpu,4,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062859u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062863u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062863u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
{u32 t=7566816u,p=r4-4;ST(u32,4,p,5062873u,5062868u);r4=p;pc=t;goto out;}
L4d40d9:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062873u;if(X->exec(X->cpu,5,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062873u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062877u;if(X->exec(X->cpu,4,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062877u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5062886u,5062881u);r4=p;pc=t;goto out;}
L4d40e6:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062886u;if(X->exec(X->cpu,4,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062886u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062890u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062890u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(76u+r4),r0,5062893u);
{u32 t=7566816u,p=r4-4;ST(u32,4,p,5062902u,5062897u);r4=p;pc=t;goto out;}
L4d40f6:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062902u;if(X->exec(X->cpu,5,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062902u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062906u;if(X->exec(X->cpu,4,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062906u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5062918u,5062913u);r4=p;pc=t;goto out;}
L4d4106:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r0,5062920u);
if(!(sf^of))goto L4d4116;
L4d410e:steps+=1;
ST(u32,4,(88u+r4),0u,5062926u);
L4d4116:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d411c;
L4d411a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4d411c:steps+=3;
r0=LD(u32,4,(28u+r3),5062940u);
{u32 x=LD(u32,4,(68u+r4),5062943u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d4129;
L4d4125:steps+=1;
ST(u32,4,(68u+r4),r0,5062949u);
L4d4129:steps+=4;
r0=LD(u32,4,(32u+r3),5062953u);
r7=LD(u32,4,(72u+r4),5062956u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d413a;
L4d4134:steps+=2;
r7=r0;
ST(u32,4,(72u+r4),r7,5062966u);
L4d413a:steps+=3;
r0=LD(u32,4,(4u+r3),5062970u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d4158;
L4d4141:steps+=9;
r1=LD(u32,4,(8u+r3),5062977u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062987u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5062987u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4d415d;
goto L4d4158;
L4d4145:steps+=1;
X->fpc=5062981u;X->fault=2;goto fault;
L4d4149:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5062985u;if(X->exec(X->cpu,7,67920612818944ull,21474836480ull,0ull)){X->fault=3;*X->steps=steps;return 5062985u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r2>>8)&255u),y=(((r3>>8)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294902015u)|((((u32)(z))<<8)&65280u);}
{pc=3269016610u;goto out_flags;}
L4d4158:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5063005u,5063000u);r4=p;pc=t;goto out;}
L4d415d:steps+=5;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5063007u);
ST(u32,4,(76u+r4),r1,5063010u);
ST(u32,4,(64u+r4),r6,5063014u);
if(!(sf^of))goto L4d4455;
L4d4170:steps+=4;
r0=LD(u32,4,(88u+r4),5063024u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5063028u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,5063032u);
if(!(sf^of))goto L4d4440;
L4d4182:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063042u;if(X->exec(X->cpu,17,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063042u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063046u;if(X->exec(X->cpu,5,67216238182604ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063046u;}LOAD_REGS;LOAD_FLAGS;
r1=(0u+r1);
L4d4190:steps+=6;
r6=LD(u32,4,(28u+r3),5063056u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(64u+r4),5063059u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(4u+r3),5063064u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),5063067u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d41bc;
L4d41a3:steps+=10;
r1=LD(u32,4,(8u+r3),5063075u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063085u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063085u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d41c1;
L4d41bc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5063105u,5063100u);r4=p;pc=t;goto out;}
L4d41c1:steps+=11;
r0=LD(u32,4,(4u+r3),5063105u);
r7=LD(u32,4,(6632u+r4),5063108u);
{u32 x=r7,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r6+(r6<<1));
r6=(0u+r0+(r2<<2));
r1=(212u+r4);
r0=r7;
ST(u32,4,(3412u+r4),r1,5063133u);
ST(u32,4,(3416u+r4),r0,5063140u);
ST(u32,4,(3420u+r4),100u,5063147u);
if(((sf^of)|zf))goto L4d4261;
L4d41f8:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=32u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063167u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063167u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
ST(u32,4,(3420u+r4),r7,5063172u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5063183u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5063189u,5063184u);r4=p;pc=t;goto out;}
L4d4215:steps+=9;
r1=LD(u32,4,(3416u+r4),5063189u);
r7=r0;
r0=LD(u32,4,(3420u+r4),5063198u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5063211u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5063212u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5063213u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,5063219u,5063214u);r4=p;pc=t;goto out;}
L4d4233:steps+=5;
r0=LD(u32,4,(3424u+r4),5063219u);
r2=(224u+r4);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d4251;
L4d4248:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5063240u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5063246u,5063241u);r4=p;pc=t;goto out;}
L4d424e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d4251:steps+=3;
r0=LD(u32,4,(3416u+r4),5063249u);
r1=r7;
ST(u32,4,(3412u+r4),r1,5063258u);
L4d4261:steps+=6;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5063268u);r4=p;}
r0=LD(u32,4,(6632u+r4),5063269u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5063276u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5063277u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,5063283u,5063278u);r4=p;pc=t;goto out;}
L4d4273:steps+=19;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5063286u;if(X->exec(X->cpu,17,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063286u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(64u+r4),5063290u);
ST(u8,1,(19520u+r4),2u,5063294u);
r0=LD(u32,4,(3412u+r4),5063302u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5063309u;if(X->exec(X->cpu,4,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063309u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063312u;if(X->exec(X->cpu,32,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063312u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063314u;if(X->exec(X->cpu,5,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063314u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(3412u+r4),5063317u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5063324u;if(X->exec(X->cpu,4,66048007077916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063324u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063327u;if(X->exec(X->cpu,4,67216238182604ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063327u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063334u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5063334u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063336u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5063336u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063338u;if(X->exec(X->cpu,5,66048007077916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063338u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(32u+r3),5063341u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(76u+r4),5063349u);
if(!zf)goto L4d42ce;
L4d42bb:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063355u;if(X->exec(X->cpu,17,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063355u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(3412u+r4),5063358u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5063365u;if(X->exec(X->cpu,34,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063365u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063368u;if(X->exec(X->cpu,27,66048007077916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063368u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063371u;if(X->exec(X->cpu,5,66048007077916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063371u;}LOAD_REGS;LOAD_FLAGS;
L4d42ce:steps+=5;
r0=LD(u32,4,(28u+r3),5063374u);
r7=LD(u32,4,(60u+r4),5063377u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d42ef;
L4d42dc:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063388u;if(X->exec(X->cpu,17,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063388u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(3412u+r4),5063391u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5063398u;if(X->exec(X->cpu,34,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063398u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063401u;if(X->exec(X->cpu,27,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063401u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063404u;if(X->exec(X->cpu,5,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063404u;}LOAD_REGS;LOAD_FLAGS;
L4d42ef:steps+=12;
r0=LD(u32,4,(3412u+r4),5063407u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5063414u;if(X->exec(X->cpu,4,66048007077944ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063414u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063417u;if(X->exec(X->cpu,32,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063417u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063419u;if(X->exec(X->cpu,5,66048007077944ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063419u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(3412u+r4),5063422u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5063429u;if(X->exec(X->cpu,4,66048007077948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063429u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063432u;if(X->exec(X->cpu,32,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063432u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063434u;if(X->exec(X->cpu,5,66048007077948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063434u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(32u+r3),5063437u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d432a;
L4d4317:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063447u;if(X->exec(X->cpu,17,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063447u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(3412u+r4),5063450u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5063457u;if(X->exec(X->cpu,34,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063457u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063460u;if(X->exec(X->cpu,27,66048007077948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063460u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063463u;if(X->exec(X->cpu,5,66048007077948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063463u;}LOAD_REGS;LOAD_FLAGS;
L4d432a:steps+=4;
r0=LD(u32,4,(28u+r3),5063466u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d4347;
L4d4334:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063476u;if(X->exec(X->cpu,17,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063476u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(3412u+r4),5063479u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5063486u;if(X->exec(X->cpu,34,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063486u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063489u;if(X->exec(X->cpu,27,66048007077944ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063489u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063492u;if(X->exec(X->cpu,5,66048007077944ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063492u;}LOAD_REGS;LOAD_FLAGS;
L4d4347:steps+=12;
r0=LD(u32,4,(3412u+r4),5063495u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5063502u;if(X->exec(X->cpu,4,66048007077976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063502u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063505u;if(X->exec(X->cpu,21,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063505u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063507u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5063507u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063509u;if(X->exec(X->cpu,5,66048007077976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063509u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(3412u+r4),5063512u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5063519u;if(X->exec(X->cpu,48,66048007077980ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063519u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063522u;if(X->exec(X->cpu,5,66048007077980ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063522u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(32u+r3),5063525u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d4382;
L4d436f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063535u;if(X->exec(X->cpu,17,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063535u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(3412u+r4),5063538u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5063545u;if(X->exec(X->cpu,34,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063545u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063548u;if(X->exec(X->cpu,27,66048007077980ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063548u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063551u;if(X->exec(X->cpu,5,66048007077980ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063551u;}LOAD_REGS;LOAD_FLAGS;
L4d4382:steps+=4;
r2=LD(u32,4,(28u+r3),5063554u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d439f;
L4d438c:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063564u;if(X->exec(X->cpu,17,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063564u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(3412u+r4),5063567u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5063574u;if(X->exec(X->cpu,34,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063574u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063577u;if(X->exec(X->cpu,27,66048007077976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063577u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5063580u;if(X->exec(X->cpu,5,66048007077976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5063580u;}LOAD_REGS;LOAD_FLAGS;
L4d439f:steps+=2;
r7=(212u+r4);
{u32 t=5059776u,p=r4-4;ST(u32,4,p,5063595u,5063590u);r4=p;pc=t;goto out;}
L4d43ab:steps+=2;
{u32 x=LD(u32,4,(3416u+r4),5063595u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4d4408;
L4d43b5:steps+=8;
r2=LD(u32,4,(0u+r6),5063605u);
r0=LD(u32,4,(8u+r5),5063607u);
r1=LD(u32,4,(0u+r0),5063610u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5063612u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5063613u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5063615u);r4=p;}
r0=LD(u32,4,(140u+r1),5063616u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5063624u,5063622u);r4=p;pc=t;goto out;}
L4d43c8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5063624u);r4=p;}
r7=8090748u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5063635u,5063630u);r4=p;pc=t;goto out;}
L4d43d3:steps+=13;
r2=LD(u32,4,(3420u+r4),5063635u);
r0=LD(u32,4,(8u+r5),5063642u);
r1=LD(u32,4,(0u+r0),5063645u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5063650u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5063652u);r4=p;}
r2=LD(u32,4,(3420u+r4),5063653u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5063660u);r4=p;}
{u32 x=452u,p=r4-4;ST(u32,4,p,x,5063661u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5063666u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5063668u);r4=p;}
r0=LD(u32,4,(100u+r1),5063669u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5063674u,5063672u);r4=p;pc=t;goto out;}
L4d43fa:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5063674u);r4=p;}
r7=8090864u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5063685u,5063680u);r4=p;pc=t;goto out;}
L4d4405:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d4408:steps+=5;
ST(u8,1,(19520u+r4),1u,5063688u);
r0=LD(u32,4,(3412u+r4),5063696u);
r1=(212u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d442b;
L4d4422:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5063714u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5063720u,5063715u);r4=p;pc=t;goto out;}
L4d4428:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d442b:steps+=5;
r0=LD(u32,4,(60u+r4),5063723u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(68u+r4),5063730u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,5063734u);
if((sf^of)){if(steps>=X->end){pc=5063056u;goto out_flags;}goto L4d4190;}
L4d4440:steps+=5;
r0=LD(u32,4,(64u+r4),5063744u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(72u+r4),5063751u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,5063755u);
if((sf^of)){if(steps>=X->end){pc=5063024u;goto out_flags;}goto L4d4170;}
L4d4455:steps+=4;
r0=LD(u32,4,(9844u+r4),5063765u);
r2=(6644u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d4470;
L4d4467:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5063783u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5063789u,5063784u);r4=p;pc=t;goto out;}
L4d446d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d4470:steps+=5;
ST(u32,4,(19520u+r4),4294967295u,5063792u);
r0=LD(u32,4,(6628u+r4),5063803u);
r1=(3428u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d4496;
L4d448d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5063821u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5063827u,5063822u);r4=p;pc=t;goto out;}
L4d4493:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d4496:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5063830u),y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5063830u);}
{u32 x=LD(u32,4,(80u+r4),5063835u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,5063835u);}
if(!zf){if(steps>=X->end){pc=5062016u;goto out_flags;}goto L4d3d80;}
L4d44a6:steps+=8;
r1=LD(u32,4,(19512u+r4),5063846u);
ST(u32,4,(0u+X->fs),r1,5063853u);
{u32 x=LD(u32,4,r4,5063860u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5063861u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5063862u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5063865u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5063866u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d44c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5063872u:goto L4d44c0;
case 5063927u:goto L4d44f7;
case 5063934u:goto L4d44fe;
case 5063953u:goto L4d4511;
case 5063958u:goto L4d4516;
case 5063960u:goto L4d4518;
case 5063962u:goto L4d451a;
case 5063998u:goto L4d453e;
case 5064013u:goto L4d454d;
case 5064024u:goto L4d4558;
case 5064039u:goto L4d4567;
case 5064043u:goto L4d456b;
case 5064063u:goto L4d457f;
case 5064067u:goto L4d4583;
case 5064076u:goto L4d458c;
default:goto out_flags;}
L4d44c0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5063872u);r4=p;}
{u32 x=7891123u,p=r4-4;ST(u32,4,p,x,5063874u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5063879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5063885u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5063889u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5063890u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5063891u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5063892u);r4=p;}
r0=LD(u32,4,(8474856u),5063893u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5063900u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5063905u);
r7=LD(u32,4,(60u+r4),5063911u);
r5=LD(u32,4,(56u+r4),5063915u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(64u+r7),5063921u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d456b;
L4d44f7:steps+=2;
{u32 x=68u,p=r4-4;ST(u32,4,p,x,5063927u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5063934u,5063929u);r4=p;pc=t;goto out;}
L4d44fe:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r4),r0,5063937u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),0u,5063943u);
if(zf)goto L4d4518;
L4d4511:steps+=1;
{u32 t=5055168u,p=r4-4;ST(u32,4,p,5063958u,5063953u);r4=p;pc=t;goto out;}
L4d4516:steps+=1;
goto L4d451a;
L4d4518:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4d451a:steps+=9;
r1=LD(u32,4,(8546724u),5063962u);
ST(u32,4,(64u+r7),r0,5063968u);
r6=LD(u32,4,(876u+r1),5063971u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(84u+r7),5063977u)))<<0)&255u);
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5063983u);r4=p;}
ST(u8,1,(60u+r4),((r0>>0)&255u),5063984u);
ST(u32,4,(28u+r4),r6,5063988u);
{u32 t=LD(u32,4,(7962788u),5063992u),p=r4-4;ST(u32,4,p,5063998u,5063992u);r4=p;pc=t;goto out;}
L4d453e:steps+=7;
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5064002u);r4=p;}
r0=(64u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5064006u);r4=p;}
r3=(36u+r4);
ST(u32,4,(56u+r4),1u,5064011u);
{u32 t=5279280u,p=r4-4;ST(u32,4,p,5064024u,5064019u);r4=p;pc=t;goto out;}
L4d454d:steps+=4;
{u32 x=((r0>>0)&255u),y=(56u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(0u+r0),5064015u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5064015u);}
{u32 x=LD(u8,1,(0u+r0),5064017u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5064017u);}
{u32 t=5279280u,p=r4-4;ST(u32,4,p,5064024u,5064019u);r4=p;pc=t;goto out;}
L4d4558:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5064024u);r4=p;}
ST(u32,4,(52u+r4),4294967295u,5064025u);
{u32 t=LD(u32,4,(7962792u),5064033u),p=r4-4;ST(u32,4,p,5064039u,5064033u);r4=p;pc=t;goto out;}
L4d4567:steps+=1;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(56u+r4),5064039u)))<<0)&255u);
L4d456b:steps+=8;
r1=LD(u32,4,(16u+r5),5064043u);
r2=LD(u32,4,(32u+r5),5064046u);
r6=LD(u32,4,(64u+r7),5064049u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5064052u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5064053u);r4=p;}
r2=r7;
r0=r6;
{u32 t=5056960u,p=r4-4;ST(u32,4,p,5064063u,5064058u);r4=p;pc=t;goto out;}
L4d457f:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d458c;
L4d4583:steps+=4;
r0=LD(u32,4,(0u+r7),5064067u);
r2=LD(u32,4,(80u+r0),5064069u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5064076u,5064074u);r4=p;pc=t;goto out;}
L4d458c:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(60u+r6),5064078u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
r1=LD(u32,4,(40u+r4),5064084u);
ST(u32,4,(0u+X->fs),r1,5064088u);
{u32 x=LD(u32,4,r4,5064095u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5064096u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5064097u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5064098u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5064099u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5064103u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d45b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5064112u:goto L4d45b0;
case 5064136u:goto L4d45c8;
case 5064151u:goto L4d45d7;
case 5064159u:goto L4d45df;
case 5064177u:goto L4d45f1;
case 5064196u:goto L4d4604;
case 5064214u:goto L4d4616;
case 5064239u:goto L4d462f;
case 5064244u:goto L4d4634;
case 5064283u:goto L4d465b;
case 5064294u:goto L4d4666;
case 5064305u:goto L4d4671;
case 5064333u:goto L4d468d;
case 5064335u:goto L4d468f;
case 5064347u:goto L4d469b;
case 5064349u:goto L4d469d;
case 5064364u:goto L4d46ac;
case 5064371u:goto L4d46b3;
case 5064396u:goto L4d46cc;
case 5064401u:goto L4d46d1;
case 5064427u:goto L4d46eb;
case 5064432u:goto L4d46f0;
case 5064458u:goto L4d470a;
case 5064463u:goto L4d470f;
case 5064493u:goto L4d472d;
case 5064498u:goto L4d4732;
case 5064505u:goto L4d4739;
case 5064521u:goto L4d4749;
case 5064532u:goto L4d4754;
case 5064557u:goto L4d476d;
case 5064577u:goto L4d4781;
case 5064651u:goto L4d47cb;
case 5064658u:goto L4d47d2;
case 5064662u:goto L4d47d6;
case 5064672u:goto L4d47e0;
case 5064695u:goto L4d47f7;
case 5064700u:goto L4d47fc;
case 5064722u:goto L4d4812;
default:goto out_flags;}
L4d45b0:steps+=9;
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5064118u);r4=p;}
r3=LD(u32,4,(144u+r4),5064119u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5064126u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5064127u);r4=p;}
r6=LD(u32,4,(64u+r3),5064128u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5064133u);r4=p;}
if(!zf)goto L4d45d7;
L4d45c8:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5064138u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5064139u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5064140u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5064141u);r4+=4;r3=x;}
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5064148u);r4+=8;goto out;}
L4d45d7:steps+=3;
r0=LD(u32,4,(44u+r6),5064151u);
{u32 x=r0,y=(LD(u32,4,(60u+r3),5064154u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5064136u;goto out_flags;}goto L4d45c8;}
L4d45df:steps+=3;
{u32 x=LD(u32,4,(32u+r6),5064159u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,5064163u);
if(((sf^of)|zf))goto L4d4781;
L4d45f1:steps+=4;
r0=LD(u32,4,(28u+r6),5064177u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5064182u);
if(((sf^of)|zf))goto L4d476d;
L4d4604:steps+=6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),5064196u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),5064201u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
r0=LD(u32,4,(4u+r6),5064207u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d462f;
L4d4616:steps+=10;
r1=LD(u32,4,(8u+r6),5064214u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5064224u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5064224u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4d4634;
L4d462f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5064244u,5064239u);r4=p;pc=t;goto out;}
L4d4634:steps+=14;
r2=LD(u32,4,(4u+r6),5064244u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5064247u);r4=p;}
r1=(0u+r7+(r7<<1));
r5=(0u+r2+(r1<<2));
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5064255u);r4=p;}
r2=(32u+r4);
ST(u32,4,(32u+r4),124u,5064261u);
r0=LD(u32,4,(0u+r5),5064269u);
r1=LD(u32,4,(0u+r0),5064272u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5064274u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5064275u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5064277u);r4=p;}
r0=LD(u32,4,(100u+r1),5064278u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5064283u,5064281u);r4=p;pc=t;goto out;}
L4d465b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5064283u);r4=p;}
r7=8090660u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5064294u,5064289u);r4=p;pc=t;goto out;}
L4d4666:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5064136u;goto out_flags;}goto L4d45c8;}
L4d4671:steps+=9;
r0=LD(u32,4,(36u+r6),5064305u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),5064308u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=LD(u32,4,(36u+r3),5064313u);
r1=LD(u32,4,(40u+r6),5064316u);
r7=LD(u32,4,(4u+r5),5064319u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),5064322u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4d468f;
L4d468d:steps+=1;
r2=r7;
L4d468f:steps+=5;
r3=LD(u32,4,(40u+r3),5064335u);
r7=LD(u32,4,(8u+r5),5064338u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d469d;
L4d469b:steps+=1;
r7=r3;
L4d469d:steps+=4;
r3=LD(u32,4,(60u+r6),5064349u);
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4d4732;
L4d46ac:steps+=1;
{pc=LD(u32,4,(5064592u+(r3<<2)),5064364u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4d46b3:steps+=9;
r3=LD(u32,4,(156u+r4),5064371u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5064378u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5064379u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5064380u);r4=p;}
r1=LD(u32,4,(52u+r4),5064381u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5064385u);r4=p;}
r0=LD(u32,4,(76u+r4),5064386u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5064390u);r4=p;}
{u32 t=5052768u,p=r4-4;ST(u32,4,p,5064396u,5064391u);r4=p;pc=t;goto out;}
L4d46cc:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4d4739;
L4d46d1:steps+=10;
r3=LD(u32,4,(156u+r4),5064401u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5064408u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5064409u);r4=p;}
r2=LD(u32,4,(48u+r4),5064410u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5064414u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5064415u);r4=p;}
r0=LD(u32,4,(76u+r4),5064416u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5064420u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5064421u);r4=p;}
{u32 t=5053264u,p=r4-4;ST(u32,4,p,5064427u,5064422u);r4=p;pc=t;goto out;}
L4d46eb:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4d4739;
L4d46f0:steps+=10;
r3=LD(u32,4,(156u+r4),5064432u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5064439u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5064440u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5064441u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5064442u);r4=p;}
r0=LD(u32,4,(56u+r4),5064443u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5064447u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5064448u);r4=p;}
r0=LD(u32,4,(84u+r4),5064449u);
{u32 t=5053792u,p=r4-4;ST(u32,4,p,5064458u,5064453u);r4=p;pc=t;goto out;}
L4d470a:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4d4739;
L4d470f:steps+=12;
r3=LD(u32,4,(16u+r6),5064463u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5064466u);r4=p;}
r3=LD(u32,4,(160u+r4),5064467u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5064474u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5064475u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5064476u);r4=p;}
r1=LD(u32,4,(56u+r4),5064477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5064481u);r4=p;}
r0=LD(u32,4,(80u+r4),5064482u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5064486u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5064487u);r4=p;}
{u32 t=5054096u,p=r4-4;ST(u32,4,p,5064493u,5064488u);r4=p;pc=t;goto out;}
L4d472d:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4d4739;
L4d4732:steps+=1;
r3=LD(u32,4,(156u+r4),5064498u);
L4d4739:steps+=6;
r0=LD(u32,4,(0u+r5),5064505u);
r2=LD(u32,4,(0u+r0),5064508u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5064510u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5064512u);r4=p;}
r0=LD(u32,4,(128u+r2),5064513u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5064521u,5064519u);r4=p;pc=t;goto out;}
L4d4749:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5064521u);r4=p;}
r7=8090676u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5064532u,5064527u);r4=p;pc=t;goto out;}
L4d4754:steps+=7;
r1=LD(u32,4,(24u+r4),5064532u);
r0=LD(u32,4,(28u+r6),5064536u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5064547u);
if((sf^of)){if(steps>=X->end){pc=5064196u;goto out_flags;}goto L4d4604;}
L4d476d:steps+=5;
r0=LD(u32,4,(16u+r4),5064557u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(32u+r6),5064564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5064567u);
if((sf^of)){if(steps>=X->end){pc=5064177u;goto out_flags;}goto L4d45f1;}
L4d4781:steps+=7;
{u32 x=LD(u32,4,r4,5064577u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5064578u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5064579u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5064582u);r4+=4;r3=x;}
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5064589u);r4+=8;goto out;}
L4d47cb:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5064651u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5064652u);r4=p;}
{u32 t=5063872u,p=r4-4;ST(u32,4,p,5064658u,5064653u);r4=p;pc=t;goto out;}
L4d47d2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d4812;
L4d47d6:steps+=4;
r6=LD(u32,4,(64u+r6),5064662u);
r0=LD(u32,4,(4u+r6),5064665u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d47f7;
L4d47e0:steps+=9;
r1=LD(u32,4,(8u+r6),5064672u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5064682u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5064682u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4d47fc;
L4d47f7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5064700u,5064695u);r4=p;pc=t;goto out;}
L4d47fc:steps+=9;
r2=LD(u32,4,(4u+r6),5064700u);
r2=LD(u32,4,(0u+r2),5064703u);
r0=LD(u32,4,(32u+r7),5064705u);
r1=LD(u32,4,(0u+r0),5064708u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5064710u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5064711u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5064713u);r4=p;}
r0=LD(u32,4,(140u+r1),5064714u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5064722u,5064720u);r4=p;pc=t;goto out;}
L4d4812:steps+=3;
{u32 x=LD(u32,4,r4,5064722u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5064723u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5064724u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d4820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5064736u:goto L4d4820;
case 5064753u:goto L4d4831;
case 5064766u:goto L4d483e;
case 5064771u:goto L4d4843;
case 5064776u:goto L4d4848;
case 5064781u:goto L4d484d;
case 5064796u:goto L4d485c;
case 5064810u:goto L4d486a;
case 5064819u:goto L4d4873;
case 5064837u:goto L4d4885;
case 5064854u:goto L4d4896;
case 5064863u:goto L4d489f;
default:goto out_flags;}
L4d4820:steps+=8;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(84u+r0),5064739u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5064743u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5064744u);r4=p;}
r5=LD(u32,4,(52u+r4),5064745u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5064749u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5064750u);r4=p;}
if(zf)goto L4d4885;
L4d4831:steps+=5;
r6=(76u+r0);
r0=LD(u32,4,(4u+r6),5064756u);
r7=LD(u32,4,(4u+r0),5064759u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d4843;
L4d483e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5064771u,5064766u);r4=p;pc=t;goto out;}
L4d4843:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5064771u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d484d;
L4d4848:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5064781u,5064776u);r4=p;pc=t;goto out;}
L4d484d:steps+=5;
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5064784u);r4=p;}
r0=(24u+r4);
r2=r5;
{u32 t=5637504u,p=r4-4;ST(u32,4,p,5064796u,5064791u);r4=p;pc=t;goto out;}
L4d485c:steps+=6;
r7=LD(u32,4,(4u+r6),5064796u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5064799u);r4=p;}
r0=LD(u32,4,(4u+r7),5064800u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5064803u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5064804u);r4=p;}
{u32 t=5293808u,p=r4-4;ST(u32,4,p,5064810u,5064805u);r4=p;pc=t;goto out;}
L4d486a:steps+=3;
r1=r6;
r3=r0;
{u32 t=5293872u,p=r4-4;ST(u32,4,p,5064819u,5064814u);r4=p;pc=t;goto out;}
L4d4873:steps+=9;
ST(u32,4,(4u+r7),r3,5064819u);
r1=LD(u32,4,(4u+r3),5064822u);
ST(u32,4,(0u+r1),r3,5064825u);
{u32 x=LD(u32,4,r4,5064827u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5064828u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5064829u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5064830u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5064834u);r4+=8;goto out;}
L4d4885:steps+=7;
r6=LD(u32,4,(80u+r0),5064837u);
r2=LD(u32,4,(4u+r6),5064840u);
r3=(76u+r0);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5064846u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5064847u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5064848u);r4=p;}
{u32 t=5293808u,p=r4-4;ST(u32,4,p,5064854u,5064849u);r4=p;pc=t;goto out;}
L4d4896:steps+=3;
r1=r3;
r7=r0;
{u32 t=5293872u,p=r4-4;ST(u32,4,p,5064863u,5064858u);r4=p;pc=t;goto out;}
L4d489f:steps+=9;
ST(u32,4,(4u+r6),r7,5064863u);
r0=LD(u32,4,(4u+r7),5064866u);
ST(u32,4,(0u+r0),r7,5064869u);
{u32 x=LD(u32,4,r4,5064871u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5064872u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5064873u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5064874u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5064878u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d48c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5064896u:goto L4d48c0;
case 5064907u:goto L4d48cb;
case 5064920u:goto L4d48d8;
case 5064925u:goto L4d48dd;
case 5064937u:goto L4d48e9;
default:goto out_flags;}
L4d48c0:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(84u+r0),5064899u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5064903u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5064904u);r4=p;}
if(zf)goto L4d48e9;
L4d48cb:steps+=5;
r3=(76u+r0);
r0=LD(u32,4,(4u+r3),5064910u);
r6=LD(u32,4,(4u+r0),5064913u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d48dd;
L4d48d8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5064925u,5064920u);r4=p;pc=t;goto out;}
L4d48dd:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5064925u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5064926u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5064931u);r4=p;}
{u32 t=5286832u,p=r4-4;ST(u32,4,p,5064937u,5064932u);r4=p;pc=t;goto out;}
L4d48e9:steps+=4;
{u32 x=LD(u32,4,r4,5064937u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5064938u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5064942u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d48f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5064944u:goto L4d48f0;
case 5064989u:goto L4d491d;
case 5064996u:goto L4d4924;
case 5065002u:goto L4d492a;
case 5065008u:goto L4d4930;
case 5065011u:goto L4d4933;
case 5065038u:goto L4d494e;
case 5065043u:goto L4d4953;
case 5065067u:goto L4d496b;
case 5065074u:goto L4d4972;
default:goto out_flags;}
L4d48f0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5064944u);r4=p;}
{u32 x=7829928u,p=r4-4;ST(u32,4,p,x,5064946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5064951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5064957u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5064958u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5064959u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5064960u);r4=p;}
r0=LD(u32,4,(8474856u),5064961u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5064968u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5064973u);
r6=LD(u32,4,(36u+r4),5064979u);
{u32 x=LD(u32,4,(64u+r6),5064983u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d4972;
L4d491d:steps+=3;
r7=LD(u32,4,(64u+r6),5064989u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d4933;
L4d4924:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5064996u);r4=p;}
{u32 t=5055232u,p=r4-4;ST(u32,4,p,5065002u,5064997u);r4=p;pc=t;goto out;}
L4d492a:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5065002u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5065008u,5065003u);r4=p;pc=t;goto out;}
L4d4930:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d4933:steps+=7;
r0=LD(u32,4,(8546724u),5065011u);
ST(u32,4,(64u+r6),0u,5065016u);
r7=LD(u32,4,(876u+r0),5065023u);
{u32 x=r7,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5065032u);r4=p;}
ST(u32,4,(16u+r4),r7,5065033u);
{u32 t=LD(u32,4,(7962788u),5065037u),p=r4-4;ST(u32,4,p,5065043u,5065037u);r4=p;pc=t;goto out;}
L4d494e:steps+=1;
{u32 x=r0,y=(7962788u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4d4953:steps+=5;
r6=LD(u32,4,(32u+r4),5065043u);
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(36u+r4);
ST(u32,4,(24u+r4),0u,5065054u);
{u32 t=5279504u,p=r4-4;ST(u32,4,p,5065067u,5065062u);r4=p;pc=t;goto out;}
L4d496b:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5065067u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5065068u),p=r4-4;ST(u32,4,p,5065074u,5065068u);r4=p;pc=t;goto out;}
L4d4972:steps+=7;
r1=LD(u32,4,(16u+r4),5065074u);
ST(u32,4,(0u+X->fs),r1,5065078u);
{u32 x=LD(u32,4,r4,5065085u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5065086u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5065087u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5065091u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d49b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5065136u:goto L4d49b0;
case 5065156u:goto L4d49c4;
case 5065174u:goto L4d49d6;
case 5065185u:goto L4d49e1;
case 5065189u:goto L4d49e5;
case 5065194u:goto L4d49ea;
case 5065200u:goto L4d49f0;
case 5065204u:goto L4d49f4;
case 5065209u:goto L4d49f9;
case 5065214u:goto L4d49fe;
case 5065219u:goto L4d4a03;
case 5065229u:goto L4d4a0d;
case 5065235u:goto L4d4a13;
case 5065241u:goto L4d4a19;
case 5065244u:goto L4d4a1c;
case 5065260u:goto L4d4a2c;
case 5065270u:goto L4d4a36;
case 5065284u:goto L4d4a44;
case 5065295u:goto L4d4a4f;
case 5065303u:goto L4d4a57;
case 5065314u:goto L4d4a62;
case 5065346u:goto L4d4a82;
case 5065354u:goto L4d4a8a;
case 5065357u:goto L4d4a8d;
case 5065364u:goto L4d4a94;
case 5065372u:goto L4d4a9c;
case 5065375u:goto L4d4a9f;
case 5065382u:goto L4d4aa6;
case 5065390u:goto L4d4aae;
case 5065393u:goto L4d4ab1;
case 5065400u:goto L4d4ab8;
case 5065408u:goto L4d4ac0;
case 5065411u:goto L4d4ac3;
default:goto out_flags;}
L4d49b0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5065136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5065145u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5065146u);r4=p;}
r6=LD(u32,4,(8u+r5),5065147u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5065150u);r4=p;}
{u32 t=5069520u,p=r4-4;ST(u32,4,p,5065156u,5065151u);r4=p;pc=t;goto out;}
L4d49c4:steps+=6;
r0=LD(u32,4,(68u+r6),5065156u);
r3=LD(u32,4,(0u+r0),5065159u);
r7=(64u+r6);
r6=r7;
ST(u32,4,(16u+r4),r6,5065166u);
ST(u32,4,(20u+r4),r3,5065170u);
L4d49d6:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),5065176u);
ST(u32,4,(28u+r4),r1,5065179u);
if(zf)goto L4d49e5;
L4d49e1:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d49ea;
L4d49e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5065194u,5065189u);r4=p;pc=t;goto out;}
L4d49ea:steps+=2;
{u32 x=r3,y=(LD(u32,4,(28u+r4),5065194u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d4a36;
L4d49f0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d49f9;
L4d49f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5065209u,5065204u);r4=p;pc=t;goto out;}
L4d49f9:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5065209u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d4a03;
L4d49fe:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5065219u,5065214u);r4=p;pc=t;goto out;}
L4d4a03:steps+=4;
r6=LD(u32,4,(12u+r3),5065219u);
r3=LD(u32,4,(64u+r6),5065222u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d4a1c;
L4d4a0d:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5065229u);r4=p;}
{u32 t=5055232u,p=r4-4;ST(u32,4,p,5065235u,5065230u);r4=p;pc=t;goto out;}
L4d4a13:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5065235u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5065241u,5065236u);r4=p;pc=t;goto out;}
L4d4a19:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d4a1c:steps+=3;
ST(u32,4,(64u+r6),0u,5065244u);
r6=(16u+r4);
{u32 t=5294720u,p=r4-4;ST(u32,4,p,5065260u,5065255u);r4=p;pc=t;goto out;}
L4d4a2c:steps+=3;
r3=LD(u32,4,(20u+r4),5065260u);
r6=LD(u32,4,(16u+r4),5065264u);
{if(steps>=X->end){pc=5065174u;goto out_flags;}goto L4d49d6;}
L4d4a36:steps+=5;
r2=LD(u32,4,(4u+r7),5065270u);
r3=LD(u32,4,(4u+r2),5065273u);
{u32 x=LD(u8,1,(17u+r3),5065276u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(!zf)goto L4d4a62;
L4d4a44:steps+=4;
r0=LD(u32,4,(8u+r6),5065284u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5065287u);r4=p;}
r1=r7;
{u32 t=5286096u,p=r4-4;ST(u32,4,p,5065295u,5065290u);r4=p;pc=t;goto out;}
L4d4a4f:steps+=3;
r6=LD(u32,4,(0u+r6),5065295u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5065297u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5065303u,5065298u);r4=p;pc=t;goto out;}
L4d4a57:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(17u+r6),5065306u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r6;
if(zf){if(steps>=X->end){pc=5065284u;goto out_flags;}goto L4d4a44;}
L4d4a62:steps+=12;
r0=LD(u32,4,(4u+r7),5065314u);
r6=LD(u32,4,(8u+r5),5065317u);
ST(u32,4,(4u+r0),r0,5065320u);
r0=LD(u32,4,(4u+r7),5065323u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r7),r3,5065328u);
ST(u32,4,(0u+r0),r0,5065331u);
r7=LD(u32,4,(4u+r7),5065333u);
ST(u32,4,(8u+r7),r7,5065336u);
r0=LD(u32,4,(32u+r6),5065339u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d4a8d;
L4d4a82:steps+=4;
r1=LD(u32,4,(0u+r0),5065346u);
r2=LD(u32,4,(8u+r1),5065348u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5065351u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5065354u,5065352u);r4=p;pc=t;goto out;}
L4d4a8a:steps+=1;
ST(u32,4,(32u+r6),r3,5065354u);
L4d4a8d:steps+=3;
r0=LD(u32,4,(28u+r6),5065357u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d4a9f;
L4d4a94:steps+=4;
r1=LD(u32,4,(0u+r0),5065364u);
r2=LD(u32,4,(8u+r1),5065366u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5065369u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5065372u,5065370u);r4=p;pc=t;goto out;}
L4d4a9c:steps+=1;
ST(u32,4,(28u+r6),r3,5065372u);
L4d4a9f:steps+=3;
r0=LD(u32,4,(20u+r6),5065375u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d4ab1;
L4d4aa6:steps+=4;
r1=LD(u32,4,(0u+r0),5065382u);
r2=LD(u32,4,(8u+r1),5065384u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5065387u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5065390u,5065388u);r4=p;pc=t;goto out;}
L4d4aae:steps+=1;
ST(u32,4,(20u+r6),r3,5065390u);
L4d4ab1:steps+=3;
r0=LD(u32,4,(24u+r6),5065393u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d4ac3;
L4d4ab8:steps+=4;
r1=LD(u32,4,(0u+r0),5065400u);
r2=LD(u32,4,(8u+r1),5065402u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5065405u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5065408u,5065406u);r4=p;pc=t;goto out;}
L4d4ac0:steps+=1;
ST(u32,4,(24u+r6),r3,5065408u);
L4d4ac3:steps+=6;
{u32 x=LD(u32,4,r4,5065411u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5065412u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5065413u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5065416u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5065417u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d4ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5065424u:goto L4d4ad0;
case 5065442u:goto L4d4ae2;
case 5065449u:goto L4d4ae9;
case 5065464u:goto L4d4af8;
case 5065468u:goto L4d4afc;
case 5065475u:goto L4d4b03;
case 5065490u:goto L4d4b12;
default:goto out_flags;}
L4d4ad0:steps+=8;
{u32 x=LD(u32,4,(4u+r4),5065424u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5065429u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5065430u);r4=p;}
r6=r0;
r0=LD(u32,4,(32u+r6),5065434u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5065437u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5065439u);r4=p;}
if(!zf)goto L4d4afc;
L4d4ae2:steps+=3;
r1=LD(u32,4,(0u+r0),5065442u);
r2=LD(u32,4,(80u+r1),5065444u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5065449u,5065447u);r4=p;pc=t;goto out;}
L4d4ae9:steps+=7;
r6=LD(u32,4,(32u+r6),5065449u);
r0=LD(u32,4,(0u+r6),5065452u);
r1=LD(u32,4,(80u+r0),5065454u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5065457u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5065459u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5065461u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5065464u,5065462u);r4=p;pc=t;goto out;}
L4d4af8:steps+=2;
{u32 x=LD(u32,4,r4,5065464u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5065465u);r4+=8;goto out;}
L4d4afc:steps+=3;
r2=LD(u32,4,(0u+r0),5065468u);
r0=LD(u32,4,(80u+r2),5065470u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5065475u,5065473u);r4=p;pc=t;goto out;}
L4d4b03:steps+=7;
r6=LD(u32,4,(32u+r6),5065475u);
r1=LD(u32,4,(0u+r6),5065478u);
r2=LD(u32,4,(80u+r1),5065480u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5065483u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5065485u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5065487u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5065490u,5065488u);r4=p;pc=t;goto out;}
L4d4b12:steps+=2;
{u32 x=LD(u32,4,r4,5065490u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5065491u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d4b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5065504u:goto L4d4b20;
case 5065519u:goto L4d4b2f;
case 5065557u:goto L4d4b55;
case 5065563u:goto L4d4b5b;
case 5065570u:goto L4d4b62;
case 5065574u:goto L4d4b66;
case 5065581u:goto L4d4b6d;
case 5065585u:goto L4d4b71;
case 5065593u:goto L4d4b79;
case 5065608u:goto L4d4b88;
case 5065644u:goto L4d4bac;
default:goto out_flags;}
L4d4b20:steps+=7;
{u32 x=LD(u32,4,(84u+r7),5065504u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5065508u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5065509u);r4=p;}
r5=LD(u32,4,(28u+r4),5065510u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5065514u);r4=p;}
r3=r0;
if(zf)goto L4d4b5b;
L4d4b2f:steps+=14;
r0=LD(u32,4,(28u+r4),5065519u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5065523u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065523u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(24u+r4),5065527u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5065531u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5065532u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5065533u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5065535u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5065539u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065539u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5065543u;if(X->exec(X->cpu,4,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065543u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5065547u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065547u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5065550u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5065551u);r4=p;}
{u32 t=5065824u,p=r4-4;ST(u32,4,p,5065557u,5065552u);r4=p;pc=t;goto out;}
L4d4b55:steps+=4;
{u32 x=LD(u32,4,r4,5065557u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5065558u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5065559u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5065560u);r4+=28;goto out;}
L4d4b5b:steps+=2;
r6=r7;
{u32 t=5051888u,p=r4-4;ST(u32,4,p,5065570u,5065565u);r4=p;pc=t;goto out;}
L4d4b62:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d4bac;
L4d4b66:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5065574u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5065575u);r4=p;}
{u32 t=5063872u,p=r4-4;ST(u32,4,p,5065581u,5065576u);r4=p;pc=t;goto out;}
L4d4b6d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d4bac;
L4d4b71:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5065585u);r4=p;}
r0=r7;
{u32 t=5065424u,p=r4-4;ST(u32,4,p,5065593u,5065588u);r4=p;pc=t;goto out;}
L4d4b79:steps+=4;
r5=LD(u32,4,(64u+r3),5065593u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(36u+r4),5065596u)))<<0)&255u);
r6=LD(u32,4,(32u+r7),5065600u);
{u32 t=5057584u,p=r4-4;ST(u32,4,p,5065608u,5065603u);r4=p;pc=t;goto out;}
L4d4b88:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5065608u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065608u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(32u+r7),5065612u);
r1=LD(u32,4,(24u+r4),5065615u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5065622u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065622u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5065626u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065626u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5065630u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065630u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5065633u);r4=p;}
r2=LD(u32,4,(40u+r4),5065634u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5065638u);r4=p;}
{u32 t=5057712u,p=r4-4;ST(u32,4,p,5065644u,5065639u);r4=p;pc=t;goto out;}
L4d4bac:steps+=4;
{u32 x=LD(u32,4,r4,5065644u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5065645u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5065646u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5065647u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d4bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5065664u:goto L4d4bc0;
case 5065677u:goto L4d4bcd;
case 5065711u:goto L4d4bef;
case 5065734u:goto L4d4c06;
case 5065757u:goto L4d4c1d;
case 5065803u:goto L4d4c4b;
default:goto out_flags;}
L4d4bc0:steps+=4;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5065667u);r4=p;}
r0=(8u+r4);
{u32 t=5637792u,p=r4-4;ST(u32,4,p,5065677u,5065672u);r4=p;pc=t;goto out;}
L4d4bcd:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5065677u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065677u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r7),5065679u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5065687u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065687u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r4),r0,5065691u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5065695u;if(X->exec(X->cpu,17,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065695u;}LOAD_REGS;LOAD_FLAGS;
r6=(16u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5065703u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065703u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637856u,p=r4-4;ST(u32,4,p,5065711u,5065706u);r4=p;pc=t;goto out;}
L4d4bef:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5065711u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065711u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5065716u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065716u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5065720u;if(X->exec(X->cpu,4,70171183851652ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065720u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5065726u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065726u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5638096u,p=r4-4;ST(u32,4,p,5065734u,5065729u);r4=p;pc=t;goto out;}
L4d4c06:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5065734u;if(X->exec(X->cpu,4,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065734u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5065741u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065741u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5065745u;if(X->exec(X->cpu,4,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065745u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5065749u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065749u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637856u,p=r4-4;ST(u32,4,p,5065757u,5065752u);r4=p;pc=t;goto out;}
L4d4c1d:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=5065757u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065757u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(68u+r4),5065759u);
r0=LD(u32,4,(64u+r4),5065763u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5065767u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5065772u;if(X->exec(X->cpu,30,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065772u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5065778u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065778u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5065781u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5065783u);r4=p;}
r1=LD(u32,4,(68u+r4),5065784u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5065788u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5065789u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5065790u);r4=p;}
r0=LD(u32,4,(84u+r4),5065791u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5065795u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5065797u);r4=p;}
{u32 t=5066320u,p=r4-4;ST(u32,4,p,5065803u,5065798u);r4=p;pc=t;goto out;}
L4d4c4b:steps+=3;
{u32 x=LD(u32,4,r4,5065803u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5065807u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d4c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5065824u:goto L4d4c60;
case 5065837u:goto L4d4c6d;
case 5065862u:goto L4d4c86;
case 5065915u:goto L4d4cbb;
default:goto out_flags;}
L4d4c60:steps+=4;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5065827u);r4=p;}
r0=(4u+r4);
{u32 t=5637792u,p=r4-4;ST(u32,4,p,5065837u,5065832u);r4=p;pc=t;goto out;}
L4d4c6d:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5065837u;if(X->exec(X->cpu,4,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065837u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5065844u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065844u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5065850u;if(X->exec(X->cpu,4,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065850u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5065854u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065854u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637856u,p=r4-4;ST(u32,4,p,5065862u,5065857u);r4=p;pc=t;goto out;}
L4d4c86:steps+=20;
SAVE_REGS;SAVE_FLAGS;*X->eip=5065862u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065862u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(60u+r4),5065864u);
r2=LD(u32,4,(72u+r4),5065868u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5065872u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5065877u;if(X->exec(X->cpu,30,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065877u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5065883u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065883u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5065886u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5065888u);r4=p;}
r0=LD(u32,4,(88u+r4),5065889u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5065893u);r4=p;}
r1=LD(u32,4,(88u+r4),5065894u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5065898u);r4=p;}
r2=LD(u32,4,(72u+r4),5065899u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5065903u);r4=p;}
r0=LD(u32,4,(80u+r4),5065904u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5065908u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5065909u);r4=p;}
{u32 t=5066320u,p=r4-4;ST(u32,4,p,5065915u,5065910u);r4=p;pc=t;goto out;}
L4d4cbb:steps+=3;
{u32 x=LD(u32,4,r4,5065915u);r4+=4;r6=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5065919u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d4cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5065936u:goto L4d4cd0;
case 5065977u:goto L4d4cf9;
case 5065989u:goto L4d4d05;
case 5066013u:goto L4d4d1d;
case 5066032u:goto L4d4d30;
case 5066044u:goto L4d4d3c;
case 5066052u:goto L4d4d44;
case 5066076u:goto L4d4d5c;
case 5066132u:goto L4d4d94;
default:goto out_flags;}
L4d4cd0:steps+=12;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r3),5065939u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5065942u;if(X->exec(X->cpu,17,67972152426504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065942u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4u+r4),r1,5065945u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5065949u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5065950u;if(X->exec(X->cpu,34,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065950u;}LOAD_REGS;LOAD_FLAGS;
r0=(12u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5065958u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065958u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5065962u;if(X->exec(X->cpu,17,67972152426508ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065962u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5065965u;if(X->exec(X->cpu,34,66872640798732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065965u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5065968u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065968u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637792u,p=r4-4;ST(u32,4,p,5065977u,5065972u);r4=p;pc=t;goto out;}
L4d4cf9:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(84u+r4),5065980u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L4d4d30;
L4d4d05:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5065989u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065989u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5065993u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5065993u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(84u+r4),r1,5065997u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5066001u;if(X->exec(X->cpu,17,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066001u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066005u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066005u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637856u,p=r4-4;ST(u32,4,p,5066013u,5066008u);r4=p;pc=t;goto out;}
L4d4d1d:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066013u;if(X->exec(X->cpu,4,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066013u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5066020u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066020u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066024u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066024u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066028u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066028u;}LOAD_REGS;LOAD_FLAGS;
goto L4d4d3c;
L4d4d30:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066032u;if(X->exec(X->cpu,4,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066032u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066036u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066036u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066040u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066040u;}LOAD_REGS;LOAD_FLAGS;
L4d4d3c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066044u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066044u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5638096u,p=r4-4;ST(u32,4,p,5066052u,5066047u);r4=p;pc=t;goto out;}
L4d4d44:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066052u;if(X->exec(X->cpu,17,67972152426500ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066052u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(20u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5066062u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066062u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066066u;if(X->exec(X->cpu,17,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066066u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066068u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066068u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637856u,p=r4-4;ST(u32,4,p,5066076u,5066071u);r4=p;pc=t;goto out;}
L4d4d5c:steps+=21;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066076u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066076u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(68u+r4),5066078u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5066082u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(84u+r4),5066087u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5066092u;if(X->exec(X->cpu,30,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066092u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066096u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066096u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5066104u);r4=p;}
r0=LD(u32,4,(80u+r4),5066105u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5066109u);r4=p;}
r1=LD(u32,4,(80u+r4),5066110u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5066114u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5066115u);r4=p;}
r2=LD(u32,4,(80u+r4),5066116u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5066120u);r4=p;}
r0=LD(u32,4,(88u+r4),5066121u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5066125u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5066126u);r4=p;}
{u32 t=5066320u,p=r4-4;ST(u32,4,p,5066132u,5066127u);r4=p;pc=t;goto out;}
L4d4d94:steps+=3;
{u32 x=LD(u32,4,r4,5066132u);r4+=4;r6=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5066136u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d4da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5066144u:goto L4d4da0;
case 5066157u:goto L4d4dad;
case 5066186u:goto L4d4dca;
case 5066207u:goto L4d4ddf;
case 5066254u:goto L4d4e0e;
case 5066307u:goto L4d4e43;
default:goto out_flags;}
L4d4da0:steps+=4;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5066147u);r4=p;}
r0=(8u+r4);
{u32 t=5637792u,p=r4-4;ST(u32,4,p,5066157u,5066152u);r4=p;pc=t;goto out;}
L4d4dad:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066157u;if(X->exec(X->cpu,4,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066157u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066161u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066161u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5066166u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066166u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066172u;if(X->exec(X->cpu,4,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066172u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066176u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066176u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066178u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066178u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637856u,p=r4-4;ST(u32,4,p,5066186u,5066181u);r4=p;pc=t;goto out;}
L4d4dca:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066186u;if(X->exec(X->cpu,4,67216238182488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066186u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5066190u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5066191u;if(X->exec(X->cpu,5,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066191u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066195u;if(X->exec(X->cpu,4,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066195u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066199u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066199u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637920u,p=r4-4;ST(u32,4,p,5066207u,5066202u);r4=p;pc=t;goto out;}
L4d4ddf:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066207u;if(X->exec(X->cpu,4,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066207u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5066214u;if(X->exec(X->cpu,18,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066214u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066218u;if(X->exec(X->cpu,5,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066218u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066222u;if(X->exec(X->cpu,4,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066222u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066226u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066226u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066230u;if(X->exec(X->cpu,4,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066230u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066234u;if(X->exec(X->cpu,18,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066234u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066238u;if(X->exec(X->cpu,5,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066238u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066242u;if(X->exec(X->cpu,4,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066242u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066246u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066246u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637856u,p=r4-4;ST(u32,4,p,5066254u,5066249u);r4=p;pc=t;goto out;}
L4d4e0e:steps+=20;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066254u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066254u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(84u+r4),5066256u);
r2=LD(u32,4,(72u+r4),5066260u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5066264u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5066269u;if(X->exec(X->cpu,30,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066269u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066275u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066275u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5066278u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5066280u);r4=p;}
r0=LD(u32,4,(88u+r4),5066281u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5066285u);r4=p;}
r1=LD(u32,4,(88u+r4),5066286u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5066290u);r4=p;}
r2=LD(u32,4,(76u+r4),5066291u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5066295u);r4=p;}
r0=LD(u32,4,(84u+r4),5066296u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5066300u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5066301u);r4=p;}
{u32 t=5066320u,p=r4-4;ST(u32,4,p,5066307u,5066302u);r4=p;pc=t;goto out;}
L4d4e43:steps+=3;
{u32 x=LD(u32,4,r4,5066307u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5066311u);r4+=52;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d4e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5066320u:goto L4d4e50;
case 5066344u:goto L4d4e68;
case 5066352u:goto L4d4e70;
case 5066359u:goto L4d4e77;
case 5066367u:goto L4d4e7f;
case 5066378u:goto L4d4e8a;
case 5066398u:goto L4d4e9e;
case 5066405u:goto L4d4ea5;
case 5066417u:goto L4d4eb1;
case 5066427u:goto L4d4ebb;
case 5066440u:goto L4d4ec8;
case 5066454u:goto L4d4ed6;
case 5066465u:goto L4d4ee1;
case 5066509u:goto L4d4f0d;
case 5066511u:goto L4d4f0f;
case 5066520u:goto L4d4f18;
case 5066529u:goto L4d4f21;
case 5066580u:goto L4d4f54;
case 5066598u:goto L4d4f66;
case 5066615u:goto L4d4f77;
case 5066626u:goto L4d4f82;
case 5066649u:goto L4d4f99;
case 5066661u:goto L4d4fa5;
case 5066675u:goto L4d4fb3;
case 5066684u:goto L4d4fbc;
case 5066712u:goto L4d4fd8;
case 5066720u:goto L4d4fe0;
case 5066755u:goto L4d5003;
case 5066769u:goto L4d5011;
default:goto out_flags;}
L4d4e50:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5066320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5066329u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5066330u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5066331u);r4=p;}
r7=LD(u32,4,(8u+r5),5066332u);
r6=r7;
r3=r0;
{u32 t=5051888u,p=r4-4;ST(u32,4,p,5066344u,5066339u);r4=p;pc=t;goto out;}
L4d4e68:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d5011;
L4d4e70:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5066352u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5066353u);r4=p;}
{u32 t=5063872u,p=r4-4;ST(u32,4,p,5066359u,5066354u);r4=p;pc=t;goto out;}
L4d4e77:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d5011;
L4d4e7f:steps+=4;
r0=LD(u32,4,(20u+r5),5066367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5066370u);r4=p;}
r0=r7;
{u32 t=5065424u,p=r4-4;ST(u32,4,p,5066378u,5066373u);r4=p;pc=t;goto out;}
L4d4e8a:steps+=5;
{u32 x=LD(u32,4,(84u+r7),5066378u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(64u+r3),5066382u);
r6=LD(u32,4,(32u+r7),5066385u);
ST(u32,4,(16u+r4),r1,5066388u);
if(zf)goto L4d4fd8;
L4d4e9e:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=5057584u,p=r4-4;ST(u32,4,p,5066405u,5066400u);r4=p;pc=t;goto out;}
L4d4ea5:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066405u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066405u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066407u;if(X->exec(X->cpu,36,67422396612644ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066407u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066410u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066410u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4d4f0d;
L4d4eb1:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066417u;if(X->exec(X->cpu,24,67422396612648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066417u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066420u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066420u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4d4f0f;
L4d4ebb:steps+=5;
r2=LD(u32,4,(28u+r5),5066427u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5066430u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5066431u);r4=p;}
{u32 x=r7,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5279744u,p=r4-4;ST(u32,4,p,5066440u,5066435u);r4=p;pc=t;goto out;}
L4d4ec8:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(64u+r4);
{u32 t=5637504u,p=r4-4;ST(u32,4,p,5066454u,5066449u);r4=p;pc=t;goto out;}
L4d4ed6:steps+=3;
r2=r0;
r0=(24u+r4);
{u32 t=5637824u,p=r4-4;ST(u32,4,p,5066465u,5066460u);r4=p;pc=t;goto out;}
L4d4ee1:steps+=16;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066465u;if(X->exec(X->cpu,4,67422396612648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066465u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(44u+r5),5066468u);
r1=LD(u32,4,(12u+r5),5066471u);
r2=LD(u32,4,(24u+r5),5066474u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5066477u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5066481u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066481u;}LOAD_REGS;LOAD_FLAGS;
r0=(36u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5066489u;if(X->exec(X->cpu,4,67422396612644ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066489u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066492u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066492u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5066495u);r4=p;}
r1=LD(u32,4,(8u+r5),5066496u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5066499u);r4=p;}
r2=LD(u32,4,(32u+r1),5066500u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5066503u);r4=p;}
goto L4d5003;
L4d4f0d:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066509u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066509u;}LOAD_REGS;LOAD_FLAGS;
L4d4f0f:steps+=2;
r0=(24u+r4);
{u32 t=5637792u,p=r4-4;ST(u32,4,p,5066520u,5066515u);r4=p;pc=t;goto out;}
L4d4f18:steps+=3;
{u32 x=LD(u8,1,(44u+r5),5066520u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(24u+r5),5066524u);
if(zf)goto L4d4f66;
L4d4f21:steps+=20;
r1=LD(u32,4,(12u+r3),5066529u);
r2=LD(u32,4,(8u+r3),5066532u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,5066537u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5066541u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066541u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5066548u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066548u;}LOAD_REGS;LOAD_FLAGS;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066558u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5066558u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066560u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5066560u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066562u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066562u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066566u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066566u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(28u+r4),r2,5066570u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5066574u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066574u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066578u;if(X->exec(X->cpu,35,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066578u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066582u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066582u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066586u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066586u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066590u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066590u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637856u,p=r4-4;ST(u32,4,p,5066598u,5066593u);r4=p;pc=t;goto out;}
L4d4f54:steps+=5;
{u32 x=((r0>>0)&255u),y=(28u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5066582u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066582u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066586u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066586u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066590u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066590u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637856u,p=r4-4;ST(u32,4,p,5066598u,5066593u);r4=p;pc=t;goto out;}
L4d4f66:steps+=5;
r2=LD(u32,4,(28u+r5),5066598u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5066605u);r4=p;}
r0=(64u+r4);
{u32 t=5637504u,p=r4-4;ST(u32,4,p,5066615u,5066610u);r4=p;pc=t;goto out;}
L4d4f77:steps+=3;
r2=r0;
r0=(24u+r4);
{u32 t=5637840u,p=r4-4;ST(u32,4,p,5066626u,5066621u);r4=p;pc=t;goto out;}
L4d4f82:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066626u;if(X->exec(X->cpu,4,67422396612648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066626u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5066632u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066632u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066638u;if(X->exec(X->cpu,4,67422396612644ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066638u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066641u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066641u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637856u,p=r4-4;ST(u32,4,p,5066649u,5066644u);r4=p;pc=t;goto out;}
L4d4f99:steps+=5;
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5066651u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5066652u);r4=p;}
{u32 x=r7,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5279744u,p=r4-4;ST(u32,4,p,5066661u,5066656u);r4=p;pc=t;goto out;}
L4d4fa5:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(64u+r4);
{u32 t=5637504u,p=r4-4;ST(u32,4,p,5066675u,5066670u);r4=p;pc=t;goto out;}
L4d4fb3:steps+=3;
r2=r0;
r0=r6;
{u32 t=5637840u,p=r4-4;ST(u32,4,p,5066684u,5066679u);r4=p;pc=t;goto out;}
L4d4fbc:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066684u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066684u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(12u+r5),5066686u);
r1=LD(u32,4,(8u+r5),5066689u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5066692u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5066697u;if(X->exec(X->cpu,30,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066697u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066701u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066701u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5066704u);r4=p;}
r2=LD(u32,4,(32u+r1),5066705u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5066708u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5066709u);r4=p;}
goto L4d5003;
L4d4fd8:steps+=2;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(32u+r5),5066712u)))<<0)&255u);
{u32 t=5057584u,p=r4-4;ST(u32,4,p,5066720u,5066715u);r4=p;pc=t;goto out;}
L4d4fe0:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066720u;if(X->exec(X->cpu,4,67422396612648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066720u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(44u+r5),5066723u);
r2=LD(u32,4,(12u+r5),5066726u);
r0=LD(u32,4,(24u+r5),5066729u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5066732u);r4=p;}
r1=LD(u32,4,(28u+r5),5066733u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5066739u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066739u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066743u;if(X->exec(X->cpu,4,67422396612644ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066743u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066746u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066746u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5066749u);r4=p;}
r2=LD(u32,4,(32u+r7),5066750u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5066753u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5066754u);r4=p;}
L4d5003:steps+=5;
r0=LD(u32,4,(40u+r4),5066755u);
r1=LD(u32,4,(16u+r5),5066759u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5066762u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5066763u);r4=p;}
{u32 t=5060000u,p=r4-4;ST(u32,4,p,5066769u,5066764u);r4=p;pc=t;goto out;}
L4d5011:steps+=6;
{u32 x=LD(u32,4,r4,5066769u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5066770u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5066771u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5066774u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5066775u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d5020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5066784u:goto L4d5020;
case 5066799u:goto L4d502f;
case 5066807u:goto L4d5037;
case 5066819u:goto L4d5043;
case 5066853u:goto L4d5065;
case 5066906u:goto L4d509a;
case 5066911u:goto L4d509f;
case 5066916u:goto L4d50a4;
case 5066921u:goto L4d50a9;
case 5066940u:goto L4d50bc;
case 5066963u:goto L4d50d3;
case 5066968u:goto L4d50d8;
case 5066973u:goto L4d50dd;
case 5066978u:goto L4d50e2;
case 5067000u:goto L4d50f8;
case 5067058u:goto L4d5132;
case 5067094u:goto L4d5156;
case 5067277u:goto L4d520d;
case 5067288u:goto L4d5218;
case 5067318u:goto L4d5236;
case 5067329u:goto L4d5241;
case 5067332u:goto L4d5244;
default:goto out_flags;}
L4d5020:steps+=7;
{u32 x=r4,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5066787u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5066788u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5066789u);r4=p;}
r6=r1;
r3=r0;
{u32 t=5051888u,p=r4-4;ST(u32,4,p,5066799u,5066794u);r4=p;pc=t;goto out;}
L4d502f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d5244;
L4d5037:steps+=4;
r0=LD(u32,4,(116u+r4),5066807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5066811u);r4=p;}
r0=r6;
{u32 t=5065424u,p=r4-4;ST(u32,4,p,5066819u,5066814u);r4=p;pc=t;goto out;}
L4d5043:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066819u;if(X->exec(X->cpu,4,67216238182520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066819u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(12u+r3),5066823u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(0u+r3),5066829u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(4u+r3),5066834u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(8u+r3),5066840u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(84u+r6),5066843u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d5132;
L4d5065:steps+=11;
r0=LD(u32,4,(80u+r6),5066853u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5066856u;if(X->exec(X->cpu,5,67147518705784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066856u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066860u;if(X->exec(X->cpu,4,67216238182528ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066860u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(4u+r0),5066867u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5066872u;if(X->exec(X->cpu,5,67147518705788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066872u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066876u;if(X->exec(X->cpu,4,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066876u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066883u;if(X->exec(X->cpu,5,67147518705800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066883u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066890u;if(X->exec(X->cpu,4,67216238182544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066890u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5066897u;if(X->exec(X->cpu,5,67147518705804ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5066897u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4d509f;
L4d509a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5066911u,5066906u);r4=p;pc=t;goto out;}
L4d509f:steps+=2;
{u32 x=r3,y=(LD(u32,4,(80u+r6),5066911u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d50a9;
L4d50a4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5066921u,5066916u);r4=p;pc=t;goto out;}
L4d50a9:steps+=4;
r1=(8u+r3);
r2=(120u+r4);
r0=(128u+r4);
{u32 t=5637616u,p=r4-4;ST(u32,4,p,5066940u,5066935u);r4=p;pc=t;goto out;}
L4d50bc:steps+=8;
r1=LD(u32,4,(0u+r0),5066940u);
r2=LD(u32,4,(4u+r0),5066942u);
r0=LD(u32,4,(80u+r6),5066945u);
r3=LD(u32,4,(4u+r0),5066948u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r1,5066953u);
ST(u32,4,(124u+r4),r2,5066957u);
if(!zf)goto L4d50d8;
L4d50d3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5066968u,5066963u);r4=p;pc=t;goto out;}
L4d50d8:steps+=2;
{u32 x=r3,y=(LD(u32,4,(80u+r6),5066968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d50e2;
L4d50dd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5066978u,5066973u);r4=p;pc=t;goto out;}
L4d50e2:steps+=4;
r1=(8u+r3);
r2=(136u+r4);
r0=(128u+r4);
{u32 t=5637616u,p=r4-4;ST(u32,4,p,5067000u,5066995u);r4=p;pc=t;goto out;}
L4d50f8:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067000u;if(X->exec(X->cpu,4,67147518705784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067000u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r0),5067004u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5067006u;if(X->exec(X->cpu,5,67147518705780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067006u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067010u;if(X->exec(X->cpu,4,67147518705788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067010u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(4u+r0),5067014u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5067017u;if(X->exec(X->cpu,5,67147518705784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067017u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(136u+r4),r1,5067021u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5067028u;if(X->exec(X->cpu,4,67147518705800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067028u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(140u+r4),r2,5067035u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5067042u;if(X->exec(X->cpu,5,67147518705792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067042u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067049u;if(X->exec(X->cpu,4,67147518705804ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067049u;}LOAD_REGS;LOAD_FLAGS;
goto L4d5156;
L4d5132:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067058u;if(X->exec(X->cpu,5,67147518705780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067058u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067062u;if(X->exec(X->cpu,4,67216238182528ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067062u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067069u;if(X->exec(X->cpu,5,67147518705784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067069u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067073u;if(X->exec(X->cpu,4,67216238182536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067073u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067080u;if(X->exec(X->cpu,5,67147518705792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067080u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067087u;if(X->exec(X->cpu,4,67216238182544ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067087u;}LOAD_REGS;LOAD_FLAGS;
L4d5156:steps+=48;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067094u;if(X->exec(X->cpu,5,67147518705800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067094u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(32u+r6),5067101u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5067104u;if(X->exec(X->cpu,4,67147518705780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067104u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5067108u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5067110u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067110u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r7,5067114u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5067118u;if(X->exec(X->cpu,4,67147518705788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067118u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(40u+r4),0u,5067122u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5067130u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067130u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r4),r7,5067134u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5067138u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067138u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),0u,5067140u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5067148u;if(X->exec(X->cpu,30,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067148u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(100u+r4),r7,5067152u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5067156u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067156u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(104u+r4),0u,5067158u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5067166u;if(X->exec(X->cpu,30,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067166u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5067170u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5067172u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5067172u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5067174u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5067175u;if(X->exec(X->cpu,30,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067175u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067179u;if(X->exec(X->cpu,30,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067179u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067183u;if(X->exec(X->cpu,4,67147518705804ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067183u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067190u;if(X->exec(X->cpu,30,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067190u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067194u;if(X->exec(X->cpu,4,67147518705812ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067194u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067201u;if(X->exec(X->cpu,30,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067201u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067205u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5067205u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067207u;if(X->exec(X->cpu,30,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067207u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067211u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5067211u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067213u;if(X->exec(X->cpu,30,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067213u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067217u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5067217u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067219u;if(X->exec(X->cpu,30,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067219u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067223u;if(X->exec(X->cpu,30,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067223u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067227u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067227u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067233u;if(X->exec(X->cpu,71,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5067233u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067235u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5067235u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067237u;if(X->exec(X->cpu,5,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067237u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067241u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5067241u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067243u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067243u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067245u;if(X->exec(X->cpu,5,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067245u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067249u;if(X->exec(X->cpu,30,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067249u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067253u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5067253u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067255u;if(X->exec(X->cpu,5,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067255u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067259u;if(X->exec(X->cpu,30,67147518705780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067259u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067263u;if(X->exec(X->cpu,5,67147518705784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067263u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r0),5067267u);
r2=LD(u32,4,(140u+r1),5067269u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5067277u,5067275u);r4=p;pc=t;goto out;}
L4d520d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5067277u);r4=p;}
r7=8090644u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5067288u,5067283u);r4=p;pc=t;goto out;}
L4d5218:steps+=12;
r6=LD(u32,4,(32u+r6),5067288u);
r0=LD(u32,4,(0u+r6),5067291u);
r2=LD(u32,4,(100u+r0),5067293u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5067299u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5067301u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5067307u);r4=p;}
{u32 x=452u,p=r4-4;ST(u32,4,p,x,5067308u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5067313u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5067315u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5067318u,5067316u);r4=p;pc=t;goto out;}
L4d5236:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5067318u);r4=p;}
r7=8090888u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5067329u,5067324u);r4=p;pc=t;goto out;}
L4d5241:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d5244:steps+=5;
{u32 x=LD(u32,4,r4,5067332u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5067333u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5067334u);r4+=4;r3=x;}
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5067338u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d5250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5067344u:goto L4d5250;
case 5067370u:goto L4d526a;
case 5067378u:goto L4d5272;
case 5067389u:goto L4d527d;
case 5067589u:goto L4d5345;
case 5067705u:goto L4d53b9;
case 5067760u:goto L4d53f0;
case 5067775u:goto L4d53ff;
case 5067780u:goto L4d5404;
case 5067789u:goto L4d540d;
case 5067794u:goto L4d5412;
case 5067798u:goto L4d5416;
case 5067812u:goto L4d5424;
case 5067882u:goto L4d546a;
case 5067886u:goto L4d546e;
case 5067894u:goto L4d5476;
case 5067910u:goto L4d5486;
case 5067921u:goto L4d5491;
case 5067951u:goto L4d54af;
case 5067962u:goto L4d54ba;
case 5067965u:goto L4d54bd;
default:goto out_flags;}
L4d5250:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5067344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5067356u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5067357u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5067358u);r4=p;}
r6=r2;
r7=r0;
r3=r1;
{u32 t=5051888u,p=r4-4;ST(u32,4,p,5067370u,5067365u);r4=p;pc=t;goto out;}
L4d526a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d54bd;
L4d5272:steps+=4;
r0=LD(u32,4,(8u+r5),5067378u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5067381u);r4=p;}
r0=r6;
{u32 t=5065424u,p=r4-4;ST(u32,4,p,5067389u,5067384u);r4=p;pc=t;goto out;}
L4d527d:steps+=54;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067389u;if(X->exec(X->cpu,17,66872640798720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067389u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067391u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067391u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(12u+r7),5067397u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5067403u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5067403u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(0u+r7),5067405u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5067407u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5067407u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5067414u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067414u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(4u+r7),5067418u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r1,5067421u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5067425u;if(X->exec(X->cpu,72,66872640798724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067425u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r7),5067431u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(84u+r6),5067434u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r0,5067437u);
ST(u32,4,(120u+r4),r0,5067441u);
ST(u32,4,(124u+r4),r1,5067445u);
ST(u32,4,(152u+r4),r0,5067449u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5067456u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067456u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(156u+r4),r1,5067460u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5067467u;if(X->exec(X->cpu,17,66872640798728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067467u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(184u+r4),r0,5067470u);
ST(u32,4,(188u+r4),r1,5067477u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5067484u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067484u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067488u;if(X->exec(X->cpu,17,66872640798732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067488u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067491u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067491u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067495u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067495u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067499u;if(X->exec(X->cpu,30,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067499u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067503u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067503u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067507u;if(X->exec(X->cpu,30,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067507u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067511u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067511u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067513u;if(X->exec(X->cpu,30,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067513u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067517u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067517u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067519u;if(X->exec(X->cpu,30,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067519u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067523u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5067523u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067525u;if(X->exec(X->cpu,30,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067525u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067529u;if(X->exec(X->cpu,30,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067529u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067533u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5067533u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067535u;if(X->exec(X->cpu,30,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067535u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067539u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067539u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067543u;if(X->exec(X->cpu,18,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067543u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067545u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067545u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067549u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067549u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067553u;if(X->exec(X->cpu,30,67147518705772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067553u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067557u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5067557u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067559u;if(X->exec(X->cpu,30,67147518705776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067559u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067563u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5067563u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067565u;if(X->exec(X->cpu,30,67147518705780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067565u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067569u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5067569u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067571u;if(X->exec(X->cpu,30,67147518705792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067571u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067578u;if(X->exec(X->cpu,30,67147518705796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067578u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067585u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067585u;}LOAD_REGS;LOAD_FLAGS;
L4d5345:steps+=24;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067589u;if(X->exec(X->cpu,18,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067589u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067591u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067591u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067595u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067595u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067599u;if(X->exec(X->cpu,30,67147518705800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067599u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067606u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5067606u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067608u;if(X->exec(X->cpu,30,67147518705804ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067608u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067615u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5067615u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067617u;if(X->exec(X->cpu,30,67147518705808ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067617u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067624u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5067624u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067626u;if(X->exec(X->cpu,30,67147518705812ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067626u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067633u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5067633u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067635u;if(X->exec(X->cpu,30,67147518705824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067635u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067642u;if(X->exec(X->cpu,30,67147518705828ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067642u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067649u;if(X->exec(X->cpu,30,67147518705840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067649u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067656u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5067656u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067658u;if(X->exec(X->cpu,30,67147518705832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067658u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067665u;if(X->exec(X->cpu,64,184683593728ull,1559073128448ull,0ull)){X->fault=3;*X->steps=steps;return 5067665u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067667u;if(X->exec(X->cpu,30,67147518705836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067667u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067674u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5067674u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067676u;if(X->exec(X->cpu,5,67147518705844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067676u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067683u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5067683u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067685u;if(X->exec(X->cpu,30,67147518705856ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067685u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067692u;if(X->exec(X->cpu,5,67147518705860ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067692u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4d546e;
L4d53b9:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067705u;if(X->exec(X->cpu,30,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067705u;}LOAD_REGS;LOAD_FLAGS;
r3=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5067713u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067713u;}LOAD_REGS;LOAD_FLAGS;
r7=(40u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5067721u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5067721u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),4u,5067723u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5067731u;if(X->exec(X->cpu,30,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067731u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067735u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067735u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067739u;if(X->exec(X->cpu,30,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067739u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067743u;if(X->exec(X->cpu,5,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067743u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067747u;if(X->exec(X->cpu,30,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067747u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067751u;if(X->exec(X->cpu,5,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067751u;}LOAD_REGS;LOAD_FLAGS;
goto L4d53f0;
L4d53f0:steps+=5;
r0=LD(u32,4,(80u+r6),5067760u);
r0=LD(u32,4,(4u+r0),5067763u);
{u32 x=r0,y=(LD(u32,4,(80u+r6),5067766u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5067769u);
if(!zf)goto L4d5416;
L4d53ff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5067780u,5067775u);r4=p;pc=t;goto out;}
L4d5404:steps+=3;
r0=LD(u32,4,(28u+r4),5067780u);
{u32 x=r0,y=(LD(u32,4,(80u+r6),5067784u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d5416;
L4d540d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5067794u,5067789u);r4=p;pc=t;goto out;}
L4d5412:steps+=1;
r0=LD(u32,4,(28u+r4),5067794u);
L4d5416:steps+=4;
r1=(8u+r0);
r2=r7;
r0=(32u+r4);
{u32 t=5637616u,p=r4-4;ST(u32,4,p,5067812u,5067807u);r4=p;pc=t;goto out;}
L4d5424:steps+=23;
r1=LD(u32,4,(0u+r0),5067812u);
r2=LD(u32,4,(4u+r0),5067814u);
ST(u32,4,(0u+r7),r1,5067817u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5067819u;if(X->exec(X->cpu,4,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067819u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067821u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067821u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4u+r7),r2,5067827u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5067830u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5067830u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5067835u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5067835u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),5067840u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5067840u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5067845u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067845u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067849u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067849u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067853u;if(X->exec(X->cpu,30,67976447393784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067853u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067856u;if(X->exec(X->cpu,4,67976447393788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067856u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067859u;if(X->exec(X->cpu,21,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067859u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067861u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5067861u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067863u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067863u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067867u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067867u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067871u;if(X->exec(X->cpu,30,67976447393788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067871u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067874u;if(X->exec(X->cpu,5,66876935765984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067874u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067877u;if(X->exec(X->cpu,5,66876935765980ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067877u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5067760u;goto out_flags;}goto L4d53f0;}
L4d546a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4d5476;
L4d546e:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067886u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067886u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067888u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067888u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067890u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067890u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5067892u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5067892u;}LOAD_REGS;LOAD_FLAGS;
L4d5476:steps+=7;
r0=LD(u32,4,(32u+r6),5067894u);
r2=LD(u32,4,(0u+r0),5067897u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5067899u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5067900u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5067901u);r4=p;}
r0=LD(u32,4,(140u+r2),5067902u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5067910u,5067908u);r4=p;pc=t;goto out;}
L4d5486:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5067910u);r4=p;}
r7=8090644u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5067921u,5067916u);r4=p;pc=t;goto out;}
L4d5491:steps+=12;
r6=LD(u32,4,(32u+r6),5067921u);
r1=LD(u32,4,(0u+r6),5067924u);
r0=LD(u32,4,(100u+r1),5067926u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5067932u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5067934u);r4=p;}
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5067940u);r4=p;}
{u32 x=452u,p=r4-4;ST(u32,4,p,x,5067941u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5067946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5067948u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5067951u,5067949u);r4=p;pc=t;goto out;}
L4d54af:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5067951u);r4=p;}
r7=8090912u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5067962u,5067957u);r4=p;pc=t;goto out;}
L4d54ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d54bd:steps+=6;
{u32 x=LD(u32,4,r4,5067965u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5067966u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5067967u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5067970u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5067971u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d54d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5067984u:goto L4d54d0;
case 5068006u:goto L4d54e6;
case 5068014u:goto L4d54ee;
case 5068026u:goto L4d54fa;
case 5068084u:goto L4d5534;
case 5068088u:goto L4d5538;
case 5068099u:goto L4d5543;
case 5068105u:goto L4d5549;
case 5068137u:goto L4d5569;
case 5068141u:goto L4d556d;
case 5068193u:goto L4d55a1;
case 5068197u:goto L4d55a5;
case 5068225u:goto L4d55c1;
case 5068236u:goto L4d55cc;
case 5068266u:goto L4d55ea;
case 5068277u:goto L4d55f5;
case 5068280u:goto L4d55f8;
default:goto out_flags;}
L4d54d0:steps+=10;
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5067987u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5067988u);r4=p;}
r5=LD(u32,4,(108u+r4),5067989u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5067993u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5067994u);r4=p;}
r6=r2;
r7=r0;
r3=r1;
{u32 t=5051888u,p=r4-4;ST(u32,4,p,5068006u,5068001u);r4=p;pc=t;goto out;}
L4d54e6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d55f8;
L4d54ee:steps+=4;
r0=LD(u32,4,(124u+r4),5068014u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5068018u);r4=p;}
r0=r6;
{u32 t=5065424u,p=r4-4;ST(u32,4,p,5068026u,5068021u);r4=p;pc=t;goto out;}
L4d54fa:steps+=20;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068026u;if(X->exec(X->cpu,4,66872640798720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068026u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(12u+r7),5068028u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5068031u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068031u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068035u;if(X->exec(X->cpu,4,66872640798724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068035u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(16u+r3),5068038u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5068044u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068044u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(0u+r7),5068048u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5068050u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068050u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068052u;if(X->exec(X->cpu,30,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068052u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5068058u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068058u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),5068063u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5068066u;if(X->exec(X->cpu,30,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068066u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r3,5068070u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r7),5068077u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d5538;
L4d5534:steps+=1;
ST(u32,4,(32u+r4),r0,5068084u);
L4d5538:steps+=4;
r1=LD(u32,4,(16u+r5),5068088u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5068091u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5068091u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5068095u;if(X->exec(X->cpu,30,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068095u;}LOAD_REGS;LOAD_FLAGS;
L4d5543:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068099u;if(X->exec(X->cpu,30,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068099u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r2,5068103u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5068107u;if(X->exec(X->cpu,4,67422396612608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068107u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r1,5068110u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5068114u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068114u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068118u;if(X->exec(X->cpu,4,67422396612612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068118u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068121u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068121u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068125u;if(X->exec(X->cpu,30,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068125u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068129u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5068129u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068131u;if(X->exec(X->cpu,30,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068131u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4d556d;
goto L4d5569;
L4d5549:steps+=10;
{u32 x=((r0>>0)&255u),y=(36u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5068107u;if(X->exec(X->cpu,4,67422396612608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068107u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r1,5068110u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5068114u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068114u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068118u;if(X->exec(X->cpu,4,67422396612612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068118u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068121u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068121u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068125u;if(X->exec(X->cpu,30,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068125u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068129u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5068129u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068131u;if(X->exec(X->cpu,30,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068131u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4d556d;
L4d5569:steps+=1;
ST(u32,4,(64u+r4),r0,5068137u);
L4d556d:steps+=16;
r1=LD(u32,4,(120u+r4),5068141u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5068145u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5068145u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068147u;if(X->exec(X->cpu,30,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068147u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r4),r2,5068151u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5068155u;if(X->exec(X->cpu,30,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068155u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068159u;if(X->exec(X->cpu,4,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068159u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068161u;if(X->exec(X->cpu,5,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068161u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068165u;if(X->exec(X->cpu,4,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068165u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(16u+r1),5068168u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5068173u;if(X->exec(X->cpu,5,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068173u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(96u+r4),r1,5068177u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5068181u;if(X->exec(X->cpu,30,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068181u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068185u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5068185u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068187u;if(X->exec(X->cpu,5,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068187u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4d55a5;
L4d55a1:steps+=1;
ST(u32,4,(96u+r4),r0,5068193u);
L4d55a5:steps+=10;
r0=LD(u32,4,(32u+r6),5068197u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5068200u;if(X->exec(X->cpu,30,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068200u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5068204u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5068205u;if(X->exec(X->cpu,5,67147518705776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068205u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(104u+r4),r2,5068209u);
r1=LD(u32,4,(0u+r0),5068213u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5068215u);r4=p;}
r2=LD(u32,4,(140u+r1),5068216u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5068222u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5068225u,5068223u);r4=p;pc=t;goto out;}
L4d55c1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5068225u);r4=p;}
r7=8090644u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5068236u,5068231u);r4=p;pc=t;goto out;}
L4d55cc:steps+=12;
r6=LD(u32,4,(32u+r6),5068236u);
r0=LD(u32,4,(0u+r6),5068239u);
r2=LD(u32,4,(100u+r0),5068241u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5068247u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5068249u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5068255u);r4=p;}
{u32 x=452u,p=r4-4;ST(u32,4,p,x,5068256u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5068261u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5068263u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5068266u,5068264u);r4=p;pc=t;goto out;}
L4d55ea:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5068266u);r4=p;}
r7=8090936u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5068277u,5068272u);r4=p;pc=t;goto out;}
L4d55f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d55f8:steps+=6;
{u32 x=LD(u32,4,r4,5068280u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5068281u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5068282u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5068283u);r4+=4;r3=x;}
{u32 x=r4,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5068287u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d5610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5068304u:goto L4d5610;
case 5068366u:goto L4d564e;
case 5068374u:goto L4d5656;
case 5068382u:goto L4d565e;
case 5068393u:goto L4d5669;
case 5068431u:goto L4d568f;
case 5068442u:goto L4d569a;
case 5068496u:goto L4d56d0;
case 5068500u:goto L4d56d4;
case 5068504u:goto L4d56d8;
case 5068583u:goto L4d5727;
case 5068611u:goto L4d5743;
case 5068616u:goto L4d5748;
case 5068621u:goto L4d574d;
case 5068626u:goto L4d5752;
case 5068639u:goto L4d575f;
case 5068640u:goto L4d5760;
case 5068642u:goto L4d5762;
case 5068673u:goto L4d5781;
case 5068689u:goto L4d5791;
case 5068702u:goto L4d579e;
case 5068704u:goto L4d57a0;
case 5068760u:goto L4d57d8;
case 5068762u:goto L4d57da;
case 5068772u:goto L4d57e4;
case 5068785u:goto L4d57f1;
case 5068787u:goto L4d57f3;
case 5068823u:goto L4d5817;
case 5068834u:goto L4d5822;
case 5068852u:goto L4d5834;
case 5068858u:goto L4d583a;
case 5068861u:goto L4d583d;
default:goto out_flags;}
L4d5610:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5068304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5068310u);r4=p;}
{u32 x=7871067u,p=r4-4;ST(u32,4,p,x,5068312u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5068317u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5068323u);r4=p;}
{u32 x=r4,y=(3280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5068330u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5068331u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5068332u);r4=p;}
r0=LD(u32,4,(8474856u),5068333u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5068340u);r4=p;}
r0=(3296u+r4);
ST(u32,4,(0u+X->fs),r0,5068348u);
r7=r1;
{u32 x=LD(u32,4,(16u+r5),5068356u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4d583d;
L4d564e:steps+=2;
r6=LD(u32,4,(8u+r5),5068366u);
{u32 t=5051888u,p=r4-4;ST(u32,4,p,5068374u,5068369u);r4=p;pc=t;goto out;}
L4d5656:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d583d;
L4d565e:steps+=4;
r0=LD(u32,4,(24u+r5),5068382u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5068385u);r4=p;}
r0=r6;
{u32 t=5065424u,p=r4-4;ST(u32,4,p,5068393u,5068388u);r4=p;pc=t;goto out;}
L4d5669:steps+=15;
r3=LD(u32,4,(12u+r7),5068393u);
r0=LD(u32,4,(32u+r6),5068396u);
r1=LD(u32,4,(0u+r0),5068399u);
r2=LD(u32,4,(140u+r1),5068401u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(0u+r7),5068410u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(4u+r7),5068417u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5068420u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5068421u);r4=p;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(8u+r7),5068425u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5068428u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5068431u,5068429u);r4=p;pc=t;goto out;}
L4d568f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5068431u);r4=p;}
r7=8090644u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5068442u,5068437u);r4=p;pc=t;goto out;}
L4d569a:steps+=10;
r0=(80u+r4);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(3276u+r4),r0,5068449u);
ST(u32,4,(3280u+r4),r6,5068456u);
ST(u32,4,(3284u+r4),100u,5068463u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),5068476u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(3304u+r4),r6,5068479u);
ST(u32,4,(20u+r4),r0,5068486u);
if(((sf^of)|zf))goto L4d57da;
L4d56d0:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068496u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068496u;}LOAD_REGS;LOAD_FLAGS;
goto L4d56d8;
L4d56d4:steps+=1;
r0=LD(u32,4,(20u+r4),5068500u);
L4d56d8:steps+=21;
r1=LD(u32,4,(12u+r5),5068504u);
r2=LD(u32,4,(0u+r1+(r0<<3)),5068507u);
{u32 x=r2,y=(LD(u32,4,(28u+r5),5068510u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4u+r1+(r0<<3)),5068513u);
{u32 x=r0,y=(LD(u32,4,(32u+r5),5068517u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(8u+r5),5068520u);
{u32 x=LD(u32,4,(84u+r6),5068523u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r2,5068527u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5068531u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068531u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,5068535u);
ST(u32,4,(52u+r4),r3,5068539u);
ST(u32,4,(56u+r4),0u,5068543u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5068551u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068551u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068555u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068555u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068559u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068559u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068563u;if(X->exec(X->cpu,30,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068563u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068567u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068567u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068569u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068569u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068573u;if(X->exec(X->cpu,30,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068573u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068577u;if(X->exec(X->cpu,30,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068577u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L4d5781;
L4d5727:steps+=9;
r0=LD(u32,4,(80u+r6),5068583u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5068586u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068586u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068588u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068588u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(4u+r0),5068592u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5068597u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068597u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068601u;if(X->exec(X->cpu,4,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068601u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068605u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068605u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L4d5748;
L4d5743:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5068616u,5068611u);r4=p;pc=t;goto out;}
L4d5748:steps+=2;
{u32 x=r7,y=(LD(u32,4,(80u+r6),5068616u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d5752;
L4d574d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5068626u,5068621u);r4=p;pc=t;goto out;}
L4d5752:steps+=4;
r1=(8u+r7);
r2=(28u+r4);
r0=(68u+r4);
{u32 t=5637616u,p=r4-4;ST(u32,4,p,5068642u,5068637u);r4=p;pc=t;goto out;}
L4d575f:steps+=1;
X->fpc=5068639u;X->fault=2;goto fault;
L4d5760:steps+=1;
{u32 x=LD(u8,1,(0u+r0),5068640u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5068640u);}
L4d5762:steps+=9;
r1=LD(u32,4,(0u+r0),5068642u);
r2=LD(u32,4,(4u+r0),5068644u);
ST(u32,4,(28u+r4),r1,5068647u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5068651u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068651u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068655u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068655u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r2,5068659u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5068663u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068663u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068667u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068667u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068671u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068671u;}LOAD_REGS;LOAD_FLAGS;
L4d5781:steps+=3;
r0=LD(u32,4,(3284u+r4),5068673u);
{u32 x=LD(u32,4,(3280u+r4),5068680u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d57a0;
L4d5791:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5068691u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068691u;}LOAD_REGS;LOAD_FLAGS;
r6=(76u+r4);
{u32 t=5058512u,p=r4-4;ST(u32,4,p,5068702u,5068697u);r4=p;pc=t;goto out;}
L4d579e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068702u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068702u;}LOAD_REGS;LOAD_FLAGS;
L4d57a0:steps+=12;
r7=LD(u32,4,(3280u+r4),5068704u);
r0=LD(u32,4,(20u+r4),5068711u);
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(3276u+r4),5068718u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=8u;
r6=(36u+r4);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5068737u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5068737u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(3280u+r4),5068739u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(3280u+r4),z,5068739u);}
{u32 x=r0,y=(LD(u32,4,(16u+r5),5068747u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5068750u);
if((sf^of)){if(steps>=X->end){pc=5068500u;goto out_flags;}goto L4d56d4;}
L4d57d8:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5068760u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068760u;}LOAD_REGS;LOAD_FLAGS;
L4d57da:steps+=4;
r1=LD(u32,4,(20u+r5),5068762u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r5),5068767u);
if(zf)goto L4d57f3;
L4d57e4:steps+=4;
r2=LD(u32,4,(32u+r0),5068772u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5068775u);r4=p;}
r3=(80u+r4);
{u32 t=5059312u,p=r4-4;ST(u32,4,p,5068785u,5068780u);r4=p;pc=t;goto out;}
L4d57f1:steps+=1;
goto L4d5822;
L4d57f3:steps+=12;
r2=LD(u32,4,(3280u+r4),5068787u);
r0=LD(u32,4,(32u+r0),5068794u);
r1=LD(u32,4,(0u+r0),5068797u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5068799u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5068801u);r4=p;}
r2=LD(u32,4,(3284u+r4),5068802u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5068809u);r4=p;}
{u32 x=452u,p=r4-4;ST(u32,4,p,x,5068810u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5068815u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5068817u);r4=p;}
r0=LD(u32,4,(100u+r1),5068818u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5068823u,5068821u);r4=p;pc=t;goto out;}
L4d5817:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5068823u);r4=p;}
r7=8090960u;
{u32 t=5049888u,p=r4-4;ST(u32,4,p,5068834u,5068829u);r4=p;pc=t;goto out;}
L4d5822:steps+=5;
r0=LD(u32,4,(3280u+r4),5068834u);
r1=(80u+r4);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d583d;
L4d5834:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5068852u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5068858u,5068853u);r4=p;pc=t;goto out;}
L4d583a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d583d:steps+=9;
r1=LD(u32,4,(3296u+r4),5068861u);
ST(u32,4,(0u+X->fs),r1,5068868u);
{u32 x=LD(u32,4,r4,5068875u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5068876u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5068877u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5068878u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5068881u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5068882u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d5860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5068896u:goto L4d5860;
case 5069060u:goto L4d5904;
default:goto out_flags;}
L4d5860:steps+=51;
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5068899u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5068900u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5068900u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(0u+r2),5068902u);
ST(u32,4,(4u+r4),r6,5068904u);
r6=LD(u32,4,(4u+r2),5068908u);
ST(u32,4,(8u+r4),r6,5068911u);
r6=LD(u32,4,(8u+r2),5068915u);
ST(u32,4,(12u+r4),r6,5068918u);
r6=LD(u32,4,(12u+r2),5068922u);
r2=LD(u32,4,(16u+r2),5068925u);
ST(u32,4,(20u+r4),r2,5068928u);
r2=LD(u32,4,(0u+r1),5068932u);
ST(u32,4,(24u+r4),r2,5068934u);
r2=LD(u32,4,(4u+r1),5068938u);
ST(u32,4,(28u+r4),r2,5068941u);
r2=LD(u32,4,(8u+r1),5068945u);
ST(u32,4,(32u+r4),r2,5068948u);
r2=LD(u32,4,(12u+r1),5068952u);
r1=LD(u32,4,(16u+r1),5068955u);
ST(u32,4,(36u+r4),r2,5068958u);
r2=LD(u32,4,(0u+r0),5068962u);
ST(u32,4,(40u+r4),r1,5068964u);
r1=LD(u32,4,(4u+r0),5068968u);
ST(u32,4,(44u+r4),r2,5068971u);
r2=LD(u32,4,(8u+r0),5068975u);
ST(u32,4,(48u+r4),r1,5068978u);
r1=LD(u32,4,(12u+r0),5068982u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5068985u);r4=p;}
ST(u32,4,(56u+r4),r2,5068987u);
r2=LD(u32,4,(16u+r0),5068991u);
r0=LD(u8,1,(88u+r4),5068994u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(96u+r4),r0,5069002u);
ST(u32,4,(68u+r4),r1,5069006u);
r1=LD(u32,4,(92u+r4),5069010u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5069014u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5069014u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5069018u;if(X->exec(X->cpu,17,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5069018u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r4),r2,5069022u);
r2=LD(u32,4,(88u+r4),5069026u);
r0=(16u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5069034u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5069034u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5069037u);r4=p;}
r1=LD(u32,4,(84u+r4),5069038u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5069042u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5069043u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5069045u);r4=p;}
r0=LD(u32,4,(100u+r4),5069046u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5069050u);r4=p;}
ST(u32,4,(48u+r4),r6,5069051u);
{u32 t=5069072u,p=r4-4;ST(u32,4,p,5069060u,5069055u);r4=p;pc=t;goto out;}
L4d5904:steps+=3;
{u32 x=LD(u32,4,r4,5069060u);r4+=4;r6=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5069064u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d5910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5069072u:goto L4d5910;
case 5069088u:goto L4d5920;
case 5069092u:goto L4d5924;
case 5069103u:goto L4d592f;
case 5069107u:goto L4d5933;
case 5069120u:goto L4d5940;
case 5069159u:goto L4d5967;
case 5069201u:goto L4d5991;
case 5069202u:goto L4d5992;
case 5069235u:goto L4d59b3;
case 5069249u:goto L4d59c1;
case 5069260u:goto L4d59cc;
case 5069264u:goto L4d59d0;
case 5069273u:goto L4d59d9;
case 5069280u:goto L4d59e0;
case 5069288u:goto L4d59e8;
case 5069312u:goto L4d5a00;
case 5069411u:goto L4d5a63;
case 5069485u:goto L4d5aad;
case 5069493u:goto L4d5ab5;
case 5069495u:goto L4d5ab7;
default:goto out_flags;}
L4d5910:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5069072u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5069073u);r4=p;}
r5=LD(u32,4,(12u+r4),5069074u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5069078u);r4=p;}
r6=r5;
r3=r0;
{u32 t=5051888u,p=r4-4;ST(u32,4,p,5069088u,5069083u);r4=p;pc=t;goto out;}
L4d5920:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d5992;
L4d5924:steps+=4;
r6=LD(u32,4,(32u+r4),5069092u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5069096u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5069097u);r4=p;}
{u32 t=5063872u,p=r4-4;ST(u32,4,p,5069103u,5069098u);r4=p;pc=t;goto out;}
L4d592f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d5992;
L4d5933:steps+=5;
r0=LD(u32,4,(28u+r4),5069107u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5069111u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5069112u);r4=p;}
r0=r5;
{u32 t=5065424u,p=r4-4;ST(u32,4,p,5069120u,5069115u);r4=p;pc=t;goto out;}
L4d5940:steps+=12;
r7=LD(u32,4,(12u+r3),5069120u);
r1=LD(u32,4,(64u+r6),5069123u);
r6=LD(u32,4,(32u+r5),5069126u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(0u+r3),5069132u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r1,5069134u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(4u+r3),5069141u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(8u+r3),5069147u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(48u+r4),5069150u)))<<0)&255u);
{u32 t=5057584u,p=r4-4;ST(u32,4,p,5069159u,5069154u);r4=p;pc=t;goto out;}
L4d5967:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=5069159u;if(X->exec(X->cpu,4,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5069159u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5069163u);
r0=LD(u32,4,(24u+r4),5069167u);
r1=LD(u32,4,(32u+r5),5069171u);
r3=LD(u32,4,(20u+r4),5069174u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5069181u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5069181u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5069185u;if(X->exec(X->cpu,4,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5069185u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5069189u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5069189u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5069192u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5069193u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5069194u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5069195u);r4=p;}
{u32 t=5061424u,p=r4-4;ST(u32,4,p,5069201u,5069196u);r4=p;pc=t;goto out;}
L4d5991:steps+=1;
{u32 x=LD(u32,4,r4,5069201u);r4+=4;r7=x;}
L4d5992:steps+=4;
{u32 x=LD(u32,4,r4,5069202u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5069203u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5069204u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5069205u);r4+=36;goto out;}
L4d59b3:steps+=4;
ST(u32,4,(0u+r0),0u,5069235u);
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!sf){if(steps>=X->end){pc=5069235u;goto out_flags;}goto L4d59b3;}
L4d59c1:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5069249u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5ab7;
L4d59cc:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5069260u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5069261u);r4=p;}
r7=r7;
L4d59d0:steps+=4;
r7=r3;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d59e0;
L4d59d9:steps+=2;
r7=100u;
goto L4d59e8;
L4d59e0:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5a63;
L4d59e8:steps+=7;
r2=LD(u32,4,(6020u+r4),5069288u);
r0=(10u+r6+(r6<<2));
r0=(0u+r2+(r0<<2));
r1=(32u+r4);
r2=r7;
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r7;
L4d5a00:steps+=34;
r5=LD(u32,4,(4294967256u+r0),5069312u);
ST(u32,4,(4294967276u+r1),r5,5069315u);
r5=LD(u32,4,(4294967260u+r0),5069318u);
ST(u32,4,(4294967280u+r1),r5,5069321u);
r5=LD(u32,4,(4294967264u+r0),5069324u);
ST(u32,4,(4294967284u+r1),r5,5069327u);
r5=LD(u32,4,(4294967268u+r0),5069330u);
ST(u32,4,(4294967288u+r1),r5,5069333u);
r5=LD(u32,4,(4294967272u+r0),5069336u);
ST(u32,4,(4294967292u+r1),r5,5069339u);
r5=LD(u32,4,(4294967276u+r0),5069342u);
ST(u32,4,(0u+r1),r5,5069345u);
r5=LD(u32,4,(4294967280u+r0),5069347u);
ST(u32,4,(4u+r1),r5,5069350u);
r5=LD(u32,4,(4294967284u+r0),5069353u);
ST(u32,4,(8u+r1),r5,5069356u);
r5=LD(u32,4,(4294967288u+r0),5069359u);
ST(u32,4,(12u+r1),r5,5069362u);
r5=LD(u32,4,(4294967292u+r0),5069365u);
ST(u32,4,(16u+r1),r5,5069368u);
r5=LD(u32,4,(0u+r0),5069371u);
ST(u32,4,(20u+r1),r5,5069373u);
r5=LD(u32,4,(4u+r0),5069376u);
ST(u32,4,(24u+r1),r5,5069379u);
r5=LD(u32,4,(8u+r0),5069382u);
ST(u32,4,(28u+r1),r5,5069385u);
r5=LD(u32,4,(12u+r0),5069388u);
ST(u32,4,(32u+r1),r5,5069391u);
r5=LD(u32,4,(16u+r0),5069394u);
ST(u32,4,(36u+r1),r5,5069397u);
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=5069312u;goto out_flags;}goto L4d5a00;}
L4d5a63:steps+=18;
r0=LD(u32,4,(6044u+r4),5069411u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5069418u;if(X->exec(X->cpu,4,67147518711704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5069418u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(6032u+r4),5069425u);
r2=LD(u32,4,(6028u+r4),5069432u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5069439u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5069443u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5069443u;}LOAD_REGS;LOAD_FLAGS;
r0=(24u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5069451u;if(X->exec(X->cpu,4,67147518711712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5069451u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5069458u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5069458u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5069461u);r4=p;}
r1=LD(u32,4,(6032u+r4),5069462u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5069469u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5069470u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5069471u);r4=p;}
r0=LD(u32,4,(6052u+r4),5069472u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5069479u);r4=p;}
{u32 t=5069072u,p=r4-4;ST(u32,4,p,5069485u,5069480u);r4=p;pc=t;goto out;}
L4d5aad:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5069264u;goto out_flags;}goto L4d59d0;}
L4d5ab5:steps+=2;
{u32 x=LD(u32,4,r4,5069493u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5069494u);r4+=4;r5=x;}
L4d5ab7:steps+=3;
{u32 x=LD(u32,4,r4,5069495u);r4+=4;r6=x;}
{u32 x=r4,y=(6000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5069502u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d5ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5069520u:goto L4d5ad0;
case 5069526u:goto L4d5ad6;
case 5069537u:goto L4d5ae1;
case 5069555u:goto L4d5af3;
default:goto out_flags;}
L4d5ad0:steps+=2;
{u32 x=LD(u8,1,(60u+r6),5069520u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d5af3;
L4d5ad6:steps+=5;
r0=LD(u32,4,(32u+r6),5069526u);
r1=LD(u32,4,(0u+r0),5069529u);
r2=LD(u32,4,(24u+r1),5069531u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5069534u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5069537u,5069535u);r4=p;pc=t;goto out;}
L4d5ae1:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5069537u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5069539u);r4=p;}
r1=8494760u;
ST(u8,1,(60u+r6),0u,5069546u);
{u32 t=4201296u,p=r4-4;ST(u32,4,p,5069555u,5069550u);r4=p;pc=t;goto out;}
L4d5af3:steps+=1;
{pc=LD(u32,4,r4,5069555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d5b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5069568u:goto L4d5b00;
default:goto out_flags;}
L4d5b00:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),8093624u,5069570u);
ST(u32,4,(4u+r0),r1,5069576u);
ST(u32,4,(8u+r0),r1,5069579u);
ST(u32,4,(12u+r0),r1,5069582u);
{pc=LD(u32,4,r4,5069585u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d5b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5069600u:goto L4d5b20;
case 5069608u:goto L4d5b28;
case 5069615u:goto L4d5b2f;
case 5069621u:goto L4d5b35;
case 5069624u:goto L4d5b38;
default:goto out_flags;}
L4d5b20:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5069600u);r4=p;}
r6=r1;
{u32 t=5069680u,p=r4-4;ST(u32,4,p,5069608u,5069603u);r4=p;pc=t;goto out;}
L4d5b28:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5069608u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d5b38;
L4d5b2f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5069615u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5069621u,5069616u);r4=p;pc=t;goto out;}
L4d5b35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d5b38:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5069626u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5069627u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d5b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5069632u:goto L4d5b40;
case 5069664u:goto L4d5b60;
default:goto out_flags;}
L4d5b40:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5069634u);r4=p;}
ST(u32,4,(4u+r6),r0,5069635u);
ST(u32,4,(8u+r6),r0,5069638u);
ST(u32,4,(12u+r6),r0,5069641u);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5069644u);r4=p;}
r7=64u;
r0=r6;
ST(u32,4,(0u+r6),8093624u,5069653u);
{u32 t=5069696u,p=r4-4;ST(u32,4,p,5069664u,5069659u);r4=p;pc=t;goto out;}
L4d5b60:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5069666u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5069667u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d5b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5069680u:goto L4d5b70;
case 5069694u:goto L4d5b7e;
default:goto out_flags;}
L4d5b70:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5069680u);r4=p;}
r6=r1;
ST(u32,4,(0u+r1),8093624u,5069683u);
{u32 t=5069776u,p=r4-4;ST(u32,4,p,5069694u,5069689u);r4=p;pc=t;goto out;}
L4d5b7e:steps+=2;
{u32 x=LD(u32,4,r4,5069694u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5069695u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d5b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5069696u:goto L4d5b80;
case 5069709u:goto L4d5b8d;
case 5069713u:goto L4d5b91;
case 5069717u:goto L4d5b95;
case 5069744u:goto L4d5bb0;
case 5069756u:goto L4d5bbc;
default:goto out_flags;}
L4d5b80:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5069696u);r4=p;}
r5=LD(u32,4,(8u+r4),5069697u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5069701u);r4=p;}
r6=r0;
{u32 t=5069776u,p=r4-4;ST(u32,4,p,5069709u,5069704u);r4=p;pc=t;goto out;}
L4d5b8d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5bbc;
L4d5b91:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5bbc;
L4d5b95:steps+=10;
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5069729u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5069729u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5069738u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5069744u,5069739u);r4=p;pc=t;goto out;}
L4d5bb0:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),r0,5069747u);
ST(u32,4,(8u+r6),r7,5069750u);
ST(u32,4,(12u+r6),r5,5069753u);
L4d5bbc:steps+=3;
{u32 x=LD(u32,4,r4,5069756u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5069757u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5069758u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d5bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5069776u:goto L4d5bd0;
case 5069785u:goto L4d5bd9;
case 5069856u:goto L4d5c20;
case 5069881u:goto L4d5c39;
case 5069885u:goto L4d5c3d;
case 5069893u:goto L4d5c45;
case 5069912u:goto L4d5c58;
case 5069918u:goto L4d5c5e;
case 5069932u:goto L4d5c6c;
case 5069936u:goto L4d5c70;
case 5069946u:goto L4d5c7a;
case 5069959u:goto L4d5c87;
case 5069969u:goto L4d5c91;
case 5069982u:goto L4d5c9e;
case 5069992u:goto L4d5ca8;
case 5070005u:goto L4d5cb5;
case 5070015u:goto L4d5cbf;
case 5070024u:goto L4d5cc8;
case 5070039u:goto L4d5cd7;
case 5070041u:goto L4d5cd9;
default:goto out_flags;}
L4d5bd0:steps+=3;
r0=LD(u32,4,(4u+r6),5069776u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5069779u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5069785u,5069780u);r4=p;pc=t;goto out;}
L4d5bd9:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,5069790u);
ST(u32,4,(12u+r6),r0,5069793u);
{pc=LD(u32,4,r4,5069796u);r4+=4;goto out;}
L4d5c20:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5069858u);r4+=4;goto out;}
L4d5c39:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5069883u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5069884u);r4+=4;goto out;}
L4d5c3d:steps+=3;
r0=LD(u32,4,(12u+r1),5069885u);
{u32 x=LD(u32,4,(12u+r2),5069888u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5069881u;goto out_flags;}goto L4d5c39;}
L4d5c45:steps+=8;
r1=LD(u32,4,(4u+r1),5069893u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=LD(u32,4,(4u+r2),5069899u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5069909u);r4=p;}
if(cf)goto L4d5c6c;
L4d5c58:steps+=3;
r6=LD(u32,4,(0u+r2),5069912u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),5069914u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4d5c70;
L4d5c5e:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=5069912u;goto out_flags;}goto L4d5c58;}
L4d5c6c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d5cd7;
L4d5c70:steps+=4;
r7=LD(u8,1,(0u+r1),5069936u);
r6=LD(u8,1,(0u+r2),5069939u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L4d5cbf;
L4d5c7a:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d5cd7;
L4d5c87:steps+=4;
r7=LD(u8,1,(0u+r1),5069959u);
r6=LD(u8,1,(0u+r2),5069962u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L4d5cbf;
L4d5c91:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d5cd7;
L4d5c9e:steps+=4;
r7=LD(u8,1,(0u+r1),5069982u);
r6=LD(u8,1,(0u+r2),5069985u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L4d5cbf;
L4d5ca8:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4d5cd7;
L4d5cb5:steps+=4;
r0=LD(u8,1,(0u+r1),5070005u);
r6=LD(u8,1,(0u+r2),5070008u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L4d5cd7;
L4d5cbf:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L4d5cd9;
L4d5cc8:steps+=8;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5070034u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5070037u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5070038u);r4+=4;goto out;}
L4d5cd7:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4d5cd9:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5070048u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5070051u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5070052u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d5cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5070064u:goto L4d5cf0;
case 5070079u:goto L4d5cff;
case 5070083u:goto L4d5d03;
case 5070087u:goto L4d5d07;
case 5070097u:goto L4d5d11;
case 5070108u:goto L4d5d1c;
case 5070110u:goto L4d5d1e;
default:goto out_flags;}
L4d5cf0:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5070066u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5070069u);r4=p;}
r5=LD(u32,4,(8u+r4),5070070u);
r2=(0u+r0+(r2<<2));
if(((sf^of)|zf))goto L4d5d1e;
L4d5cff:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5070079u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5070080u);r4=p;}
r3=r1;
L4d5d03:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5d11;
L4d5d07:steps+=4;
r0=LD(u32,4,(20u+r4),5070087u);
r1=r5;
r7=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5070095u;if(X->exec(X->cpu,33,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 5070095u;}LOAD_REGS;LOAD_FLAGS;
L4d5d11:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(8u+r6),5070100u);
r2=(0u+r2+(r0<<2));
if(!zf){if(steps>=X->end){pc=5070083u;goto out_flags;}goto L4d5d03;}
L4d5d1c:steps+=2;
{u32 x=LD(u32,4,r4,5070108u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5070109u);r4+=4;r3=x;}
L4d5d1e:steps+=2;
{u32 x=LD(u32,4,r4,5070110u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5070111u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d5d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5070128u:goto L4d5d30;
case 5070139u:goto L4d5d3b;
case 5070144u:goto L4d5d40;
case 5070175u:goto L4d5d5f;
case 5070183u:goto L4d5d67;
default:goto out_flags;}
L4d5d30:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5070128u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5070129u);r4=p;}
r6=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8u+r6),5070134u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5d67;
L4d5d3b:steps+=1;
goto L4d5d40;
L4d5d40:steps+=11;
r1=LD(u32,4,(12u+r6),5070144u);
r0=r7;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r2=r7;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5070167u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5070168u);r4=p;}
{u32 t=5070064u,p=r4-4;ST(u32,4,p,5070175u,5070170u);r4=p;pc=t;goto out;}
L4d5d5f:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),5070178u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5070144u;goto out_flags;}goto L4d5d40;}
L4d5d67:steps+=3;
{u32 x=LD(u32,4,r4,5070183u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5070184u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5070185u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4d5d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5070192u:goto L4d5d70;
case 5070235u:goto L4d5d9b;
case 5070247u:goto L4d5da7;
case 5070262u:goto L4d5db6;
case 5070273u:goto L4d5dc1;
case 5070279u:goto L4d5dc7;
case 5070296u:goto L4d5dd8;
case 5070301u:goto L4d5ddd;
case 5070306u:goto L4d5de2;
case 5070311u:goto L4d5de7;
case 5070333u:goto L4d5dfd;
case 5070336u:goto L4d5e00;
case 5070340u:goto L4d5e04;
case 5070344u:goto L4d5e08;
case 5070371u:goto L4d5e23;
case 5070375u:goto L4d5e27;
case 5070381u:goto L4d5e2d;
case 5070387u:goto L4d5e33;
case 5070400u:goto L4d5e40;
case 5070404u:goto L4d5e44;
case 5070421u:goto L4d5e55;
case 5070441u:goto L4d5e69;
case 5070453u:goto L4d5e75;
default:goto out_flags;}
L4d5d70:steps+=15;
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(144u+r4),5070198u);
r1=LD(u32,4,(0u+r0),5070205u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5070207u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5070208u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5070209u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5070210u);r4=p;}
{u32 x=33u,p=r4-4;ST(u32,4,p,x,5070212u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5070218u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5070219u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5070221u);r4=p;}
r0=LD(u32,4,(100u+r1),5070222u);
ST(u32,4,(44u+r4),124u,5070225u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5070235u,5070233u);r4=p;pc=t;goto out;}
L4d5d9b:steps+=3;
r1=8090660u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5070247u,5070242u);r4=p;pc=t;goto out;}
L4d5da7:steps+=4;
r0=LD(u32,4,(8u+r3),5070247u);
{u32 x=r0,y=(LD(u32,4,(160u+r4),5070250u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5dc1;
L4d5db6:steps+=3;
r5=64u;
ST(u32,4,(20u+r4),r5,5070267u);
goto L4d5dc7;
L4d5dc1:steps+=2;
r5=r0;
ST(u32,4,(20u+r4),r0,5070275u);
L4d5dc7:steps+=5;
r6=LD(u32,4,(12u+r3),5070279u);
r7=LD(u32,4,(164u+r4),5070282u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5ddd;
L4d5dd8:steps+=1;
r6=64u;
L4d5ddd:steps+=2;
{u32 x=r5,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4d5de7;
L4d5de2:steps+=2;
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4d5e00;
L4d5de7:steps+=7;
r1=LD(u32,4,(32u+r4),5070311u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r4),5070315u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(60u+r4),5070320u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5070324u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5070325u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5070327u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5070333u,5070328u);r4=p;pc=t;goto out;}
L4d5dfd:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4d5e00:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5e55;
L4d5e04:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4d5e55;
L4d5e08:steps+=8;
r0=LD(u32,4,(8u+r3),5070344u);
r1=LD(u32,4,(4u+r3),5070347u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(160u+r4),5070353u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(60u+r4),5070362u);
r2=(0u+r1+(r0<<2));
if(((sf^of)|zf))goto L4d5e55;
L4d5e23:steps+=1;
ST(u32,4,(16u+r4),r6,5070371u);
L4d5e27:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(((sf^of)|zf))goto L4d5e44;
L4d5e2d:steps+=3;
r1=r7;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r5;
L4d5e33:steps+=5;
r5=LD(u32,4,(0u+r0),5070387u);
ST(u32,4,(0u+r1+(r0<<0)),r5,5070389u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=5070387u;goto out_flags;}goto L4d5e33;}
L4d5e40:steps+=1;
r5=LD(u32,4,(20u+r4),5070400u);
L4d5e44:steps+=5;
r0=LD(u32,4,(8u+r3),5070404u);
{u32 x=r7,y=(LD(u32,4,(40u+r4),5070407u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r4),5070411u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5070411u);}
r2=(0u+r2+(r0<<2));
if(!zf){if(steps>=X->end){pc=5070375u;goto out_flags;}goto L4d5e27;}
L4d5e55:steps+=6;
r0=LD(u32,4,(156u+r4),5070421u);
r1=LD(u32,4,(0u+r0),5070428u);
r2=LD(u32,4,(128u+r1),5070430u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5070436u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5070438u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5070441u,5070439u);r4=p;pc=t;goto out;}
L4d5e69:steps+=3;
r1=8090676u;
r7=r0;
{u32 t=5076288u,p=r4-4;ST(u32,4,p,5070453u,5070448u);r4=p;pc=t;goto out;}
L4d5e75:steps+=5;
{u32 x=LD(u32,4,r4,5070453u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5070454u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5070455u);r4+=4;r5=x;}
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5070462u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
