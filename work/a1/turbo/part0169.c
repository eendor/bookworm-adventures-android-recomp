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
u32 a1_f703130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352624u:goto L703130;
default:goto out_flags;}
L703130:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=7352624u;if(X->exec(X->cpu,4,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7352624u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),7352628u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7352631u;if(X->exec(X->cpu,18,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7352631u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7352637u);r4=p;}
r7=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=7352645u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7352645u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r4),7352649u);
{u32 x=r0,y=(LD(u32,4,(12u+r4),7352653u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7352665u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7352665u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r6),7352667u);
{u32 x=LD(u32,4,r4,7352670u);r4+=4;r7=x;}
r0=(0u+r2+(r2<<2));
r0=(0u+r1+(r0<<3));
{pc=LD(u32,4,r4,7352677u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7031a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7352736u:goto L7031a0;
case 7352763u:goto L7031bb;
case 7352770u:goto L7031c2;
case 7352784u:goto L7031d0;
case 7352793u:goto L7031d9;
case 7352801u:goto L7031e1;
case 7352835u:goto L703203;
case 7352866u:goto L703222;
case 7352904u:goto L703248;
case 7352907u:goto L70324b;
case 7352995u:goto L7032a3;
case 7352998u:goto L7032a6;
default:goto out_flags;}
L7031a0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7352736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7352745u);r4=p;}
r6=r0;
r0=LD(u32,4,(0u+r2),7352748u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7352756u);r4=p;}
if(!(cf|zf))goto L703248;
L7031bb:steps+=1;
{pc=LD(u32,4,(7352944u+(r0<<2)),7352763u);if(steps>=X->end)goto out_flags;goto dispatch;}
L7031c2:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7352770u;if(X->exec(X->cpu,4,66666482368520ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7352770u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7352776u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7352776u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7352624u,p=r4-4;ST(u32,4,p,7352784u,7352779u);r4=p;pc=t;goto out;}
L7031d0:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7352787u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7352788u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7352791u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7352792u);r4+=4;goto out;}
L7031d9:steps+=3;
r0=LD(u32,4,(8u+r2),7352793u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70324b;
L7031e1:steps+=14;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),7352801u)))<<0)&255u);
r2=LD(u32,4,(8u+r2),7352804u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(20u+r6),7352814u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r2),7352820u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
r0=(0u+r1+(r0<<3));
{u32 x=LD(u32,4,r4,7352829u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7352830u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7352833u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7352834u);r4+=4;goto out;}
L703203:steps+=13;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),7352835u)))<<0)&255u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r2),7352848u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r0+(r0<<2));
r0=LD(u32,4,(20u+r6),7352854u);
r0=(0u+r0+(r2<<3));
{u32 x=LD(u32,4,r4,7352860u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7352861u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7352864u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7352865u);r4+=4;goto out;}
L703222:steps+=16;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),7352866u)))<<0)&255u);
r0=LD(u32,4,(8u+r2),7352869u);
r7=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7352887u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7352887u;}LOAD_REGS;LOAD_FLAGS;
r1=(0u+r2+(r2<<2));
r2=LD(u32,4,(20u+r6),7352892u);
r0=(0u+r2+(r1<<3));
{u32 x=LD(u32,4,r4,7352898u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7352899u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7352902u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7352903u);r4+=4;goto out;}
L703248:steps+=1;
r0=LD(u32,4,(8u+r2),7352904u);
L70324b:steps+=15;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),7352907u)))<<0)&255u);
r7=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r6),7352919u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7352928u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7352928u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7352930u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7352931u);r4+=4;r6=x;}
r0=(0u+r2+(r2<<2));
r0=(0u+r1+(r0<<3));
r4=r5;
{u32 x=LD(u32,4,r4,7352940u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7352941u);r4+=4;goto out;}
L7032a3:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7032a6:steps+=1;
{pc=LD(u32,4,r4,7352998u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7032b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7353008u:goto L7032b0;
case 7353014u:goto L7032b6;
case 7353018u:goto L7032ba;
case 7353023u:goto L7032bf;
case 7353030u:goto L7032c6;
case 7353037u:goto L7032cd;
case 7353041u:goto L7032d1;
case 7353046u:goto L7032d6;
case 7353055u:goto L7032df;
case 7353065u:goto L7032e9;
case 7353080u:goto L7032f8;
case 7353101u:goto L70330d;
default:goto out_flags;}
L7032b0:steps+=3;
r0=LD(u32,4,(0u+r1),7353008u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7032ba;
L7032b6:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7353017u);r4+=4;goto out;}
L7032ba:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7032d6;
L7032bf:steps+=3;
r0=LD(u32,4,(8u+r1),7353023u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7032d6;
L7032c6:steps+=2;
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7032d6;
L7032cd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7032d6;
L7032d1:steps+=2;
{u32 x=r0,y=(LD(u32,4,(32u+r6),7353041u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L70330d;
L7032d6:steps+=3;
r0=r1;
r1=r6;
{u32 t=7356160u,p=r4-4;ST(u32,4,p,7353055u,7353050u);r4=p;pc=t;goto out;}
L7032df:steps+=3;
r1=r0;
{u32 x=r1,y=(7982216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7032f8;
L7032e9:steps+=4;
r0=LD(u32,4,(4u+r4),7353065u);
{u32 x=8164272u,p=r4-4;ST(u32,4,p,x,7353069u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7353074u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7353080u,7353075u);r4=p;pc=t;goto out;}
L7032f8:steps+=7;
{u32 x=r1,y=(LD(u32,4,(20u+r6),7353080u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3435973837u;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7353091u;if(X->exec(X->cpu,0,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7353091u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(32u+r6),7353098u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L70330d:steps+=1;
{pc=LD(u32,4,r4,7353101u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f703310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7353104u:goto L703310;
case 7353117u:goto L70331d;
case 7353136u:goto L703330;
case 7353144u:goto L703338;
case 7353149u:goto L70333d;
case 7353158u:goto L703346;
case 7353171u:goto L703353;
case 7353184u:goto L703360;
case 7353190u:goto L703366;
case 7353195u:goto L70336b;
case 7353204u:goto L703374;
case 7353210u:goto L70337a;
case 7353246u:goto L70339e;
default:goto out_flags;}
L703310:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7353104u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7353105u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7353106u);r4=p;}
r6=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7353109u);r4=p;}
r1=r7;
{u32 t=7353008u,p=r4-4;ST(u32,4,p,7353117u,7353112u);r4=p;pc=t;goto out;}
L70331d:steps+=7;
r3=LD(u32,4,(32u+r6),7353117u);
r2=r0;
r0=1u;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L703346;
L703330:steps+=3;
r1=r2;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(16u+r6),7353141u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L703338:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7353144u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70337a;
L70333d:steps+=4;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7353144u;goto out_flags;}goto L703338;}
L703346:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),7353158u)))<<0)&255u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L703374;
L703353:steps+=4;
r6=LD(u32,4,(20u+r6),7353171u);
r1=(0u+r2+(r2<<2));
r1=(0u+r6+(r1<<3));
r4=(0u+r4);
L703360:steps+=2;
{u32 x=LD(u32,4,(16u+r1),7353184u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70339e;
L703366:steps+=2;
{u32 x=LD(u8,1,(32u+r1),7353190u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70339e;
L70336b:steps+=4;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7353184u;goto out_flags;}goto L703360;}
L703374:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7353206u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7353207u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7353208u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7353209u);r4+=4;goto out;}
L70337a:steps+=14;
ST(u32,4,(8u+r7),r2,7353210u);
ST(u32,4,(0u+r7),4u,7353213u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(16u+r6),7353222u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(0u+r2),7353225u);
ST(u32,4,(16u+r7),r1,7353227u);
r1=LD(u32,4,(8u+r2),7353230u);
ST(u32,4,(24u+r7),r1,7353233u);
r2=LD(u32,4,(12u+r2),7353236u);
ST(u32,4,(28u+r7),r2,7353239u);
{u32 x=LD(u32,4,r4,7353242u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7353243u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7353244u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7353245u);r4+=4;goto out;}
L70339e:steps+=16;
r2=LD(u32,4,(0u+r1),7353246u);
ST(u32,4,(0u+r7),r2,7353248u);
r2=LD(u32,4,(8u+r1),7353250u);
ST(u32,4,(8u+r7),r2,7353253u);
r2=LD(u32,4,(12u+r1),7353256u);
ST(u32,4,(12u+r7),r2,7353259u);
r2=LD(u32,4,(16u+r1),7353262u);
ST(u32,4,(16u+r7),r2,7353265u);
r2=LD(u32,4,(24u+r1),7353268u);
ST(u32,4,(24u+r7),r2,7353271u);
r1=LD(u32,4,(28u+r1),7353274u);
{u32 x=LD(u32,4,r4,7353277u);r4+=4;r6=x;}
ST(u32,4,(28u+r7),r1,7353278u);
{u32 x=LD(u32,4,r4,7353281u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7353282u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7353283u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7033d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7353296u:goto L7033d0;
case 7353314u:goto L7033e2;
case 7353333u:goto L7033f5;
case 7353344u:goto L703400;
case 7353349u:goto L703405;
case 7353358u:goto L70340e;
case 7353371u:goto L70341b;
case 7353380u:goto L703424;
case 7353386u:goto L70342a;
case 7353391u:goto L70342f;
case 7353400u:goto L703438;
case 7353410u:goto L703442;
case 7353454u:goto L70346e;
default:goto out_flags;}
L7033d0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7353296u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7353297u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7353298u);r4=p;}
r5=LD(u32,4,(16u+r4),7353299u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7353303u);r4=p;}
r6=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7353306u);r4=p;}
r1=r7;
{u32 t=7353008u,p=r4-4;ST(u32,4,p,7353314u,7353309u);r4=p;pc=t;goto out;}
L7033e2:steps+=7;
r1=LD(u32,4,(32u+r6),7353314u);
r2=r0;
r0=1u;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L70340e;
L7033f5:steps+=4;
r3=r2;
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(16u+r6),7353338u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(0u+r1);
L703400:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7353344u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L703442;
L703405:steps+=4;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7353344u;goto out_flags;}goto L703400;}
L70340e:steps+=6;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),7353360u)))<<0)&255u);
r3=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L703438;
L70341b:steps+=3;
r6=LD(u32,4,(20u+r6),7353371u);
r1=(0u+r2+(r2<<2));
r1=(0u+r6+(r1<<3));
L703424:steps+=2;
{u32 x=LD(u32,4,(16u+r1),7353380u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70346e;
L70342a:steps+=2;
{u32 x=LD(u8,1,(32u+r1),7353386u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70346e;
L70342f:steps+=4;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7353380u;goto out_flags;}goto L703424;}
L703438:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r5),r0,7353402u);
{u32 x=LD(u32,4,r4,7353405u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7353406u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7353407u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7353408u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7353409u);r4+=4;goto out;}
L703442:steps+=16;
ST(u32,4,(8u+r7),r2,7353410u);
ST(u32,4,(0u+r7),4u,7353413u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(16u+r6),7353422u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(0u+r2),7353425u);
ST(u32,4,(16u+r7),r1,7353427u);
r1=LD(u32,4,(8u+r2),7353430u);
ST(u32,4,(24u+r7),r1,7353433u);
r2=LD(u32,4,(12u+r2),7353436u);
ST(u32,4,(28u+r7),r2,7353439u);
ST(u32,4,(0u+r5),0u,7353442u);
{u32 x=LD(u32,4,r4,7353449u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7353450u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7353451u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7353452u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7353453u);r4+=4;goto out;}
L70346e:steps+=19;
r2=LD(u32,4,(0u+r1),7353454u);
ST(u32,4,(0u+r7),r2,7353456u);
r2=LD(u32,4,(8u+r1),7353458u);
ST(u32,4,(8u+r7),r2,7353461u);
r2=LD(u32,4,(12u+r1),7353464u);
ST(u32,4,(12u+r7),r2,7353467u);
r2=LD(u32,4,(16u+r1),7353470u);
ST(u32,4,(16u+r7),r2,7353473u);
r2=LD(u32,4,(24u+r1),7353476u);
ST(u32,4,(24u+r7),r2,7353479u);
r2=LD(u32,4,(28u+r1),7353482u);
ST(u32,4,(28u+r7),r2,7353485u);
r1=LD(u32,4,(32u+r1),7353488u);
{u32 x=LD(u32,4,r4,7353491u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,7353492u);
{u32 x=LD(u32,4,r4,7353495u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7353496u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7353497u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7353498u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7034a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7353504u:goto L7034a0;
case 7353528u:goto L7034b8;
case 7353536u:goto L7034c0;
case 7353546u:goto L7034ca;
case 7353559u:goto L7034d7;
case 7353563u:goto L7034db;
case 7353568u:goto L7034e0;
case 7353587u:goto L7034f3;
case 7353654u:goto L703536;
default:goto out_flags;}
L7034a0:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7353504u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7353505u);r4=p;}
r5=LD(u32,4,(12u+r4),7353506u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7353510u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7353511u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(0u+r5),7353518u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=1u;
if(((sf^of)|zf))goto L7034f3;
L7034b8:steps+=2;
ST(u32,4,(20u+r4),r0,7353528u);
r4=(0u+r4);
L7034c0:steps+=4;
r2=LD(u32,4,(20u+r4),7353536u);
r0=LD(u32,4,(0u+r2),7353540u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7034db;
L7034ca:steps+=7;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7034db;
L7034d7:steps+=2;
r7=r1;
r3=r6;
L7034db:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r5),7353563u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7034f3;
L7034e0:steps+=8;
{u32 x=LD(u32,4,(20u+r4),7353568u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7353568u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r5),7353582u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7353536u;goto out_flags;}goto L7034c0;}
L7034f3:steps+=7;
ST(u32,4,(0u+r5),r7,7353587u);
{u32 x=LD(u32,4,r4,7353590u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7353591u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7353592u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,7353595u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7353596u);r4+=4;goto out;}
L703536:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7353656u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f703540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7353664u:goto L703540;
case 7353686u:goto L703556;
case 7353701u:goto L703565;
case 7353707u:goto L70356b;
case 7353711u:goto L70356f;
case 7353728u:goto L703580;
case 7353733u:goto L703585;
case 7353736u:goto L703588;
case 7353744u:goto L703590;
case 7353748u:goto L703594;
case 7353765u:goto L7035a5;
default:goto out_flags;}
L703540:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7353664u);r4=p;}
r0=LD(u32,4,(12u+r4),7353665u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7353669u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7353670u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7353671u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7353672u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(16u+r4),r7,7353675u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=1u;
L703556:steps+=6;
r1=LD(u32,4,(24u+r4),7353686u);
r1=LD(u32,4,(32u+r1),7353690u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if(((sf^of)|zf))goto L70356b;
L703565:steps+=3;
r2=r1;
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L7035a5;
L70356b:steps+=2;
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L703594;
L70356f:steps+=7;
r0=LD(u32,4,(24u+r4),7353711u);
r1=r5;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(16u+r0),7353720u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}

L703580:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7353728u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703588;
L703585:steps+=1;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L703588:steps+=3;
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=7353728u;goto out_flags;}goto L703580;}
L703590:steps+=1;
r0=LD(u32,4,(28u+r4),7353744u);
L703594:steps+=6;
{u32 x=LD(u32,4,(0u+r0+(r7<<2)),7353748u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0+(r7<<2)),z,7353748u);}
{u32 x=LD(u32,4,(16u+r4),7353751u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,7353751u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7353686u;goto out_flags;}goto L703556;}
L7035a5:steps+=7;
r0=LD(u32,4,(16u+r4),7353765u);
{u32 x=LD(u32,4,r4,7353769u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7353770u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7353771u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7353772u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7353773u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7353774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7035b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7353776u:goto L7035b0;
case 7353800u:goto L7035c8;
case 7353810u:goto L7035d2;
case 7353827u:goto L7035e3;
case 7353833u:goto L7035e9;
case 7353838u:goto L7035ee;
case 7353845u:goto L7035f5;
case 7353853u:goto L7035fd;
case 7353857u:goto L703601;
case 7353865u:goto L703609;
case 7353876u:goto L703614;
case 7353890u:goto L703622;
case 7353919u:goto L70363f;
case 7353921u:goto L703641;
case 7353926u:goto L703646;
case 7353930u:goto L70364a;
case 7353931u:goto L70364b;
default:goto out_flags;}
L7035b0:steps+=9;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r3),7353776u)))<<0)&255u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7353779u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7353780u);r4=p;}
r6=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70364b;
L7035c8:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7353800u);r4=p;}
r7=(0u+r6+(r6<<2));
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L7035d2:steps+=6;
r1=LD(u32,4,(20u+r3),7353810u);
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r1),7353821u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7035e9;
L7035e3:steps+=2;
{u32 x=LD(u8,1,(32u+r1),7353827u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703646;
L7035e9:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7353833u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70363f;
L7035ee:steps+=3;
r1=LD(u32,4,(8u+r1),7353838u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L70363f;
L7035f5:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70363f;
L7035fd:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L70363f;
L703601:steps+=2;
{u32 x=r1,y=(16777216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70363f;
L703609:steps+=3;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L703622;
L703614:steps+=4;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=7353876u;goto out_flags;}goto L703614;}
L703622:steps+=7;
r1=LD(u8,1,(7982232u+r1),7353890u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),7353899u);
{u32 x=LD(u32,4,(4u+r2+(r1<<2)),7353903u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r2+(r1<<2)),z,7353903u);}
r1=(4u+r2+(r1<<2));
r1=1u;
goto L703641;
L70363f:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L703641:steps+=2;
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L703646:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7353810u;goto out_flags;}goto L7035d2;}
L70364a:steps+=1;
{u32 x=LD(u32,4,r4,7353930u);r4+=4;r7=x;}
L70364b:steps+=5;
r1=LD(u32,4,(16u+r4),7353931u);
{u32 x=LD(u32,4,(0u+r1),7353935u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7353935u);}
{u32 x=LD(u32,4,r4,7353937u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7353938u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7353939u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f703660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7353952u:goto L703660;
case 7353973u:goto L703675;
case 7353987u:goto L703683;
case 7354000u:goto L703690;
case 7354018u:goto L7036a2;
default:goto out_flags;}
L703660:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7353952u);r4=p;}
r3=LD(u32,4,(32u+r6),7353953u);
r0=r7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7353958u);r4=p;}
r1=LD(u32,4,(16u+r6),7353959u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7353973u,7353968u);r4=p;pc=t;goto out;}
L703675:steps+=6;
r2=LD(u32,4,(32u+r6),7353973u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r6),r0,7353981u);
{u32 x=LD(u32,4,r4,7353984u);r4+=4;r3=x;}
if(!(sf^of))goto L7036a2;
L703683:steps+=5;
r0=r2;
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r4=(0u+r4);
L703690:steps+=5;
r2=LD(u32,4,(16u+r6),7354000u);
ST(u32,4,(0u+r0+(r2<<0)),0u,7354003u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=7354000u;goto out_flags;}goto L703690;}
L7036a2:steps+=2;
ST(u32,4,(32u+r6),r7,7354018u);
{pc=LD(u32,4,r4,7354021u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7036b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7354032u:goto L7036b0;
case 7354042u:goto L7036ba;
case 7354058u:goto L7036ca;
case 7354071u:goto L7036d7;
case 7354080u:goto L7036e0;
case 7354093u:goto L7036ed;
case 7354113u:goto L703701;
case 7354128u:goto L703710;
case 7354131u:goto L703713;
case 7354156u:goto L70372c;
case 7354160u:goto L703730;
case 7354165u:goto L703735;
case 7354180u:goto L703744;
case 7354183u:goto L703747;
case 7354191u:goto L70374f;
case 7354197u:goto L703755;
case 7354199u:goto L703757;
case 7354206u:goto L70375e;
case 7354210u:goto L703762;
case 7354245u:goto L703785;
case 7354269u:goto L70379d;
case 7354280u:goto L7037a8;
case 7354289u:goto L7037b1;
case 7354297u:goto L7037b9;
case 7354307u:goto L7037c3;
default:goto out_flags;}
L7036b0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7354032u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7354033u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7354034u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7354035u);r4=p;}
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7036ca;
L7036ba:steps+=3;
ST(u32,4,(20u+r6),7981712u,7354042u);
ST(u32,4,(12u+r4),r0,7354049u);
goto L703785;
L7036ca:steps+=4;
r0=(4294967295u+r7);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7036ed;
L7036d7:steps+=1;
goto L7036e0;
L7036e0:steps+=4;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=7354080u;goto out_flags;}goto L7036e0;}
L7036ed:steps+=5;
r0=LD(u8,1,(7982232u+r0),7354093u);
r3=(1u+r0+(r1<<0));
{u32 x=r3,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r3,7354107u);
if(((sf^of)|zf))goto L703713;
L703701:steps+=4;
r1=LD(u32,4,(20u+r4),7354113u);
{u32 x=8164296u,p=r4-4;ST(u32,4,p,x,7354117u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7354122u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7354128u,7354123u);r4=p;pc=t;goto out;}
L703710:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L703713:steps+=9;
r1=r3;
r7=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=0u;
r5=(0u+r7+(r7<<2));
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf)goto L703730;
L70372c:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L703757;
L703730:steps+=2;
{u32 x=r5,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70379d;
L703735:steps+=4;
r2=LD(u32,4,(20u+r4),7354165u);
{u32 x=8168000u,p=r4-4;ST(u32,4,p,x,7354169u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7354174u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7354180u,7354175u);r4=p;pc=t;goto out;}
L703744:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L703747:steps+=3;
r0=LD(u32,4,(20u+r4),7354183u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703755;
L70374f:steps+=2;
r0=LD(u32,4,(16u+r0),7354191u);
{u32 x=LD(u32,4,(60u+r0),7354194u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7354194u);}
L703755:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L703757:steps+=3;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r3,7354201u);
if(((sf^of)|zf))goto L703785;
L70375e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
L703762:steps+=11;
r3=LD(u32,4,(20u+r6),7354210u);
ST(u32,4,(36u+r0+(r3<<0)),r2,7354213u);
r3=LD(u32,4,(20u+r6),7354217u);
ST(u32,4,(0u+r0+(r3<<0)),r2,7354220u);
r3=LD(u32,4,(20u+r6),7354223u);
ST(u32,4,(16u+r0+(r3<<0)),r2,7354226u);
r3=LD(u32,4,(20u+r6),7354230u);
ST(u32,4,(32u+r0+(r3<<0)),r2,7354233u);
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=7354210u;goto out_flags;}goto L703762;}
L703785:steps+=11;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r4),7354245u)))<<0)&255u);
r2=LD(u32,4,(20u+r6),7354249u);
r1=(0u+r7+(r7<<2));
{u32 x=LD(u32,4,r4,7354255u);r4+=4;r7=x;}
ST(u8,1,(8u+r6),((r0>>0)&255u),7354256u);
r0=(0u+r2+(r1<<3));
{u32 x=LD(u32,4,r4,7354262u);r4+=4;r5=x;}
ST(u32,4,(24u+r6),r0,7354263u);
{u32 x=LD(u32,4,r4,7354266u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7354267u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7354268u);r4+=4;goto out;}
L70379d:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7354269u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7354271u);r4=p;}
r0=r5;
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7354280u,7354275u);r4=p;pc=t;goto out;}
L7037a8:steps+=4;
r3=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7354183u;goto out_flags;}goto L703747;}
L7037b1:steps+=3;
r1=LD(u32,4,(20u+r4),7354289u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7037c3;
L7037b9:steps+=2;
r2=4u;
{pc=7378624u;goto out_flags;}
L7037c3:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7354197u;goto out_flags;}goto L703755;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7037d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7354320u:goto L7037d0;
case 7354362u:goto L7037fa;
case 7354370u:goto L703802;
case 7354382u:goto L70380e;
case 7354393u:goto L703819;
case 7354416u:goto L703830;
case 7354430u:goto L70383e;
case 7354437u:goto L703845;
case 7354444u:goto L70384c;
case 7354473u:goto L703869;
case 7354476u:goto L70386c;
case 7354496u:goto L703880;
case 7354516u:goto L703894;
case 7354539u:goto L7038ab;
case 7354545u:goto L7038b1;
case 7354567u:goto L7038c7;
case 7354578u:goto L7038d2;
case 7354585u:goto L7038d9;
case 7354590u:goto L7038de;
case 7354606u:goto L7038ee;
case 7354625u:goto L703901;
case 7354635u:goto L70390b;
case 7354639u:goto L70390f;
case 7354651u:goto L70391b;
case 7354664u:goto L703928;
case 7354669u:goto L70392d;
case 7354671u:goto L70392f;
case 7354687u:goto L70393f;
case 7354694u:goto L703946;
case 7354700u:goto L70394c;
case 7354707u:goto L703953;
case 7354712u:goto L703958;
case 7354719u:goto L70395f;
case 7354724u:goto L703964;
case 7354731u:goto L70396b;
case 7354739u:goto L703973;
case 7354746u:goto L70397a;
case 7354754u:goto L703982;
case 7354761u:goto L703989;
case 7354769u:goto L703991;
case 7354776u:goto L703998;
case 7354789u:goto L7039a5;
default:goto out_flags;}
L7037d0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7354320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7354329u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7354330u);r4=p;}
r6=r1;
r3=LD(u32,4,(32u+r6),7354333u);
r1=LD(u32,4,(20u+r6),7354336u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7354339u);r4=p;}
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u8,1,(8u+r6),7354344u);
ST(u32,4,(20u+r4),r3,7354348u);
ST(u32,4,(36u+r4),r0,7354352u);
ST(u32,4,(24u+r4),r1,7354356u);
if(((sf^of)|zf))goto L703802;
L7037fa:steps+=2;
r1=LD(u32,4,(8u+r5),7354362u);
{u32 t=7353952u,p=r4-4;ST(u32,4,p,7354370u,7354365u);r4=p;pc=t;goto out;}
L703802:steps+=4;
r2=LD(u32,4,(8u+r5),7354370u);
r0=LD(u32,4,(12u+r5),7354373u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7354376u);r4=p;}
{u32 t=7354032u,p=r4-4;ST(u32,4,p,7354382u,7354377u);r4=p;pc=t;goto out;}
L70380e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L7038b1;
L703819:steps+=6;
ST(u32,4,(32u+r6),r7,7354393u);
r3=r7;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(32u+r4),r7,7354401u);
ST(u32,4,(16u+r4),r7,7354405u);
r4=(0u+r4);
L703830:steps+=5;
r0=LD(u32,4,(16u+r6),7354416u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),7354421u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,7354424u);
if(zf)goto L703880;
L70383e:steps+=2;
r7=r3;
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7354437u,7354432u);r4=p;pc=t;goto out;}
L703845:steps+=2;
{u32 x=r0,y=(7982216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70386c;
L70384c:steps+=9;
r2=LD(u32,4,(8u+r5),7354444u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7354447u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7354453u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7354454u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7354455u);r4=p;}
ST(u32,4,(56u+r4),4u,7354456u);
ST(u32,4,(64u+r4),r3,7354464u);
{u32 t=7355520u,p=r4-4;ST(u32,4,p,7354473u,7354468u);r4=p;pc=t;goto out;}
L703869:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70386c:steps+=7;
r1=LD(u32,4,(28u+r4),7354476u);
r2=LD(u32,4,(0u+r1),7354480u);
ST(u32,4,(0u+r0),r2,7354482u);
r2=LD(u32,4,(8u+r1),7354484u);
ST(u32,4,(8u+r0),r2,7354487u);
r1=LD(u32,4,(12u+r1),7354490u);
ST(u32,4,(12u+r0),r1,7354493u);
L703880:steps+=6;
r7=LD(u32,4,(16u+r4),7354496u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),7354506u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,7354510u);
if((sf^of)){if(steps>=X->end){pc=7354416u;goto out_flags;}goto L703830;}
L703894:steps+=7;
r2=LD(u32,4,(8u+r5),7354516u);
r3=LD(u32,4,(20u+r4),7354519u);
r0=LD(u32,4,(32u+r4),7354523u);
r1=LD(u32,4,(16u+r6),7354527u);
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7354533u);r4=p;}
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7354539u,7354534u);r4=p;pc=t;goto out;}
L7038ab:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,7354542u);
L7038b1:steps+=7;
r1=LD(u32,4,(36u+r4),7354545u);
r7=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=(4294967295u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r7,7354561u);
if((sf^of))goto L70390f;
L7038c7:steps+=3;
r1=LD(u32,4,(24u+r4),7354567u);
r0=(0u+r3+(r3<<2));
r7=(16u+r1+(r0<<3));
L7038d2:steps+=3;
r0=LD(u32,4,(16u+r7),7354578u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7038de;
L7038d9:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7354585u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703901;
L7038de:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7354590u);r4=p;}
r0=LD(u32,4,(8u+r5),7354591u);
r2=(4294967280u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7354597u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7354598u);r4=p;}
r0=r6;
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7354606u,7354601u);r4=p;pc=t;goto out;}
L7038ee:steps+=7;
r1=LD(u32,4,(0u+r7),7354606u);
ST(u32,4,(0u+r0),r1,7354608u);
r2=LD(u32,4,(8u+r7),7354610u);
ST(u32,4,(8u+r0),r2,7354613u);
r1=LD(u32,4,(12u+r7),7354616u);
ST(u32,4,(12u+r0),r1,7354619u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L703901:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7354578u;goto out_flags;}goto L7038d2;}
L70390b:steps+=1;
r7=LD(u32,4,(36u+r4),7354635u);
L70390f:steps+=3;
r1=LD(u32,4,(24u+r4),7354639u);
{u32 x=r1,y=(7981712u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70394c;
L70391b:steps+=6;
r7=(0u+r7+(r7<<2));
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70394c;
L703928:steps+=2;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L703953;
L70392d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L70392f:steps+=4;
r6=(0u+r0+(r0<<2));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7354674u);r4=p;}
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7354687u,7354682u);r4=p;pc=t;goto out;}
L70393f:steps+=3;
r0=LD(u32,4,(8u+r5),7354687u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70394c;
L703946:steps+=2;
r0=LD(u32,4,(16u+r0),7354694u);
{u32 x=LD(u32,4,(60u+r0),7354697u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7354697u);}
L70394c:steps+=6;
{u32 x=LD(u32,4,r4,7354700u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7354701u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7354702u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7354705u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7354706u);r4+=4;goto out;}
L703953:steps+=2;
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70395f;
L703958:steps+=2;
r0=1u;
{if(steps>=X->end){pc=7354671u;goto out_flags;}goto L70392f;}
L70395f:steps+=2;
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70396b;
L703964:steps+=2;
r0=2u;
{if(steps>=X->end){pc=7354671u;goto out_flags;}goto L70392f;}
L70396b:steps+=2;
{u32 x=r7,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70397a;
L703973:steps+=2;
r0=3u;
{if(steps>=X->end){pc=7354671u;goto out_flags;}goto L70392f;}
L70397a:steps+=2;
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L703989;
L703982:steps+=2;
r0=4u;
{if(steps>=X->end){pc=7354671u;goto out_flags;}goto L70392f;}
L703989:steps+=2;
{u32 x=r7,y=(384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L703998;
L703991:steps+=2;
r0=5u;
{if(steps>=X->end){pc=7354671u;goto out_flags;}goto L70392f;}
L703998:steps+=3;
{u32 x=LD(u32,4,(8547876u),7354776u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7354776u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7354783u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7354789u,7354784u);r4=p;pc=t;goto out;}
L7039a5:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7354687u;goto out_flags;}goto L70393f;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7039b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7354800u:goto L7039b0;
case 7354920u:goto L703a28;
case 7354941u:goto L703a3d;
case 7354951u:goto L703a47;
case 7354958u:goto L703a4e;
case 7354965u:goto L703a55;
case 7354969u:goto L703a59;
case 7354976u:goto L703a60;
case 7354986u:goto L703a6a;
case 7354992u:goto L703a70;
case 7355005u:goto L703a7d;
case 7355030u:goto L703a96;
case 7355032u:goto L703a98;
case 7355050u:goto L703aaa;
case 7355078u:goto L703ac6;
default:goto out_flags;}
L7039b0:steps+=34;
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7354803u);r4=p;}
r3=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,7354808u);
ST(u32,4,(16u+r4),r0,7354812u);
ST(u32,4,(20u+r4),r0,7354816u);
ST(u32,4,(24u+r4),r0,7354820u);
ST(u32,4,(28u+r4),r0,7354824u);
ST(u32,4,(32u+r4),r0,7354828u);
ST(u32,4,(36u+r4),r0,7354832u);
ST(u32,4,(40u+r4),r0,7354836u);
ST(u32,4,(44u+r4),r0,7354840u);
ST(u32,4,(48u+r4),r0,7354844u);
ST(u32,4,(52u+r4),r0,7354848u);
ST(u32,4,(56u+r4),r0,7354852u);
ST(u32,4,(60u+r4),r0,7354856u);
ST(u32,4,(64u+r4),r0,7354860u);
ST(u32,4,(68u+r4),r0,7354864u);
ST(u32,4,(72u+r4),r0,7354868u);
ST(u32,4,(76u+r4),r0,7354872u);
ST(u32,4,(80u+r4),r0,7354876u);
ST(u32,4,(84u+r4),r0,7354880u);
ST(u32,4,(88u+r4),r0,7354884u);
ST(u32,4,(92u+r4),r0,7354888u);
ST(u32,4,(96u+r4),r0,7354892u);
ST(u32,4,(100u+r4),r0,7354896u);
ST(u32,4,(104u+r4),r0,7354900u);
ST(u32,4,(108u+r4),r0,7354904u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7354908u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7354913u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7354914u);r4=p;}
{u32 t=7353664u,p=r4-4;ST(u32,4,p,7354920u,7354915u);r4=p;pc=t;goto out;}
L703a28:steps+=7;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7354924u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7354929u);r4=p;}
ST(u32,4,(28u+r4),r0,7354930u);
r6=r0;
{u32 t=7353776u,p=r4-4;ST(u32,4,p,7354941u,7354936u);r4=p;pc=t;goto out;}
L703a3d:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r7),7354946u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L703a96;
L703a47:steps+=3;
r0=LD(u32,4,(8u+r7),7354951u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L703a96;
L703a4e:steps+=2;
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L703a96;
L703a55:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L703a96;
L703a59:steps+=2;
{u32 x=r0,y=(16777216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L703a96;
L703a60:steps+=3;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L703a7d;
L703a6a:steps+=1;
r3=(0u+r3);
L703a70:steps+=4;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=7354992u;goto out_flags;}goto L703a70;}
L703a7d:steps+=6;
r0=LD(u8,1,(7982232u+r0),7355005u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4+(r0<<2)),7355014u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4+(r0<<2)),z,7355014u);}
r0=(20u+r4+(r0<<2));
r0=1u;
goto L703a98;
L703a96:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L703a98:steps+=5;
{u32 x=LD(u32,4,(12u+r4),7355032u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,7355032u);}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7355040u);r4=p;}
r0=(20u+r4);
{u32 t=7353504u,p=r4-4;ST(u32,4,p,7355050u,7355045u);r4=p;pc=t;goto out;}
L703aaa:steps+=9;
r1=LD(u32,4,(128u+r4),7355050u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(16u+r4),7355059u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7355069u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7355070u);r4=p;}
r1=r3;
{u32 t=7354320u,p=r4-4;ST(u32,4,p,7355078u,7355073u);r4=p;pc=t;goto out;}
L703ac6:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7355081u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7355082u);r4+=4;r3=x;}
{u32 x=r4,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7355086u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f703ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7355088u:goto L703ad0;
case 7355109u:goto L703ae5;
case 7355116u:goto L703aec;
case 7355120u:goto L703af0;
case 7355132u:goto L703afc;
case 7355136u:goto L703b00;
case 7355140u:goto L703b04;
case 7355147u:goto L703b0b;
case 7355149u:goto L703b0d;
case 7355209u:goto L703b49;
case 7355219u:goto L703b53;
default:goto out_flags;}
L703ad0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7355088u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7355089u);r4=p;}
r5=LD(u32,4,(12u+r4),7355090u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7355094u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7355097u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7355098u);r4=p;}
r0=40u;
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7355109u,7355104u);r4=p;pc=t;goto out;}
L703ae5:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L703b00;
L703aec:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703afc;
L703af0:steps+=3;
r2=4u;
r1=r5;
{pc=7378624u;goto out_flags;}
L703afc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L703b0d;
L703b00:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703b0b;
L703b04:steps+=2;
r1=LD(u32,4,(16u+r5),7355140u);
{u32 x=LD(u32,4,(60u+r1),7355143u),y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r1),z,7355143u);}
L703b0b:steps+=1;
r6=r0;
L703b0d:steps+=18;
r0=LD(u32,4,(16u+r5),7355149u);
r1=LD(u32,4,(20u+r0),7355152u);
ST(u32,4,(0u+r6),r1,7355155u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r0),7355157u)))<<0)&255u);
ST(u32,4,(20u+r0),r6,7355160u);
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
r1=r5;
ST(u8,1,(5u+r6),((r2>>0)&255u),7355168u);
ST(u8,1,(4u+r6),6u,7355171u);
ST(u32,4,(12u+r6),r3,7355175u);
ST(u32,4,(36u+r6),r3,7355178u);
ST(u8,1,(6u+r6),255u,7355181u);
ST(u8,1,(7u+r6),((r3>>0)&255u),7355185u);
ST(u32,4,(16u+r6),r3,7355188u);
ST(u32,4,(32u+r6),r3,7355191u);
ST(u8,1,(8u+r6),((r3>>0)&255u),7355194u);
ST(u32,4,(20u+r6),7981712u,7355197u);
{u32 t=7353952u,p=r4-4;ST(u32,4,p,7355209u,7355204u);r4=p;pc=t;goto out;}
L703b49:steps+=3;
r0=LD(u32,4,(20u+r4),7355209u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7355213u);r4=p;}
{u32 t=7354032u,p=r4-4;ST(u32,4,p,7355219u,7355214u);r4=p;pc=t;goto out;}
L703b53:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 x=LD(u32,4,r4,7355224u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7355225u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7355226u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7355227u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f703b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7355232u:goto L703b60;
case 7355250u:goto L703b72;
case 7355273u:goto L703b89;
case 7355280u:goto L703b90;
case 7355286u:goto L703b96;
case 7355298u:goto L703ba2;
case 7355303u:goto L703ba7;
case 7355318u:goto L703bb6;
case 7355322u:goto L703bba;
case 7355328u:goto L703bc0;
case 7355341u:goto L703bcd;
case 7355348u:goto L703bd4;
case 7355354u:goto L703bda;
case 7355366u:goto L703be6;
case 7355371u:goto L703beb;
case 7355386u:goto L703bfa;
case 7355390u:goto L703bfe;
case 7355396u:goto L703c04;
case 7355406u:goto L703c0e;
case 7355412u:goto L703c14;
case 7355424u:goto L703c20;
case 7355429u:goto L703c25;
case 7355444u:goto L703c34;
case 7355448u:goto L703c38;
case 7355455u:goto L703c3f;
case 7355488u:goto L703c60;
case 7355499u:goto L703c6b;
case 7355504u:goto L703c70;
case 7355509u:goto L703c75;
default:goto out_flags;}
L703b60:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7355232u);r4=p;}
r5=LD(u32,4,(8u+r4),7355233u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7355237u);r4=p;}
r6=LD(u32,4,(20u+r3),7355238u);
{u32 x=r6,y=(7981712u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7355247u);r4=p;}
if(zf)goto L703bc0;
L703b72:steps+=9;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r3),7355250u)))<<0)&255u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(0u+r0+(r0<<2));
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703bc0;
L703b89:steps+=2;
r0=r7;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7355280u,7355275u);r4=p;pc=t;goto out;}
L703b90:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7355283u);r4=p;}
if(!zf)goto L703ba7;
L703b96:steps+=2;
{u32 x=LD(u32,4,(8547876u),7355286u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7355286u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7355298u,7355293u);r4=p;pc=t;goto out;}
L703ba2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L703bb6;
L703ba7:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7355318u,7355313u);r4=p;pc=t;goto out;}
L703bb6:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703bc0;
L703bba:steps+=2;
r0=LD(u32,4,(16u+r5),7355322u);
{u32 x=LD(u32,4,(60u+r0),7355325u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7355325u);}
L703bc0:steps+=5;
r7=LD(u32,4,(32u+r3),7355328u);
r6=LD(u32,4,(16u+r3),7355331u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703c04;
L703bcd:steps+=2;
r0=r7;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7355348u,7355343u);r4=p;pc=t;goto out;}
L703bd4:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7355351u);r4=p;}
if(!zf)goto L703beb;
L703bda:steps+=2;
{u32 x=LD(u32,4,(8547876u),7355354u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7355354u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7355366u,7355361u);r4=p;pc=t;goto out;}
L703be6:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L703bfa;
L703beb:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7355386u,7355381u);r4=p;pc=t;goto out;}
L703bfa:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703c04;
L703bfe:steps+=2;
r0=LD(u32,4,(16u+r5),7355390u);
{u32 x=LD(u32,4,(60u+r0),7355393u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7355393u);}
L703c04:steps+=2;
r0=40u;
{u32 t=7469456u,p=r4-4;ST(u32,4,p,7355406u,7355401u);r4=p;pc=t;goto out;}
L703c0e:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7355409u);r4=p;}
if(!zf)goto L703c25;
L703c14:steps+=2;
{u32 x=LD(u32,4,(8547876u),7355412u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547876u),z,7355412u);}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7355424u,7355419u);r4=p;pc=t;goto out;}
L703c20:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L703c34;
L703c25:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8765120u+(r6<<2));
{u32 t=7469344u,p=r4-4;ST(u32,4,p,7355444u,7355439u);r4=p;pc=t;goto out;}
L703c34:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703c3f;
L703c38:steps+=2;
r0=LD(u32,4,(16u+r5),7355448u);
{u32 x=LD(u32,4,(60u+r0),7355451u),y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,7355451u);}
L703c3f:steps+=4;
{u32 x=LD(u32,4,r4,7355455u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7355456u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7355457u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7355458u);r4+=4;goto out;}
L703c60:steps+=4;
{u32 x=LD(u32,4,(24u+r1),7355488u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r1),z,7355488u);}
r0=LD(u32,4,(24u+r1),7355491u);
{u32 x=LD(u32,4,(0u+r0),7355494u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703c75;
L703c6b:steps+=2;
{u32 x=r0,y=(LD(u32,4,(20u+r1),7355499u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7355488u;goto out_flags;}goto L703c60;}
L703c70:steps+=2;
{u32 x=LD(u32,4,(24u+r1),7355504u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r1),z,7355504u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L703c75:steps+=1;
{pc=LD(u32,4,r4,7355509u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f703c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7355520u:goto L703c80;
case 7355545u:goto L703c99;
case 7355557u:goto L703ca5;
case 7355565u:goto L703cad;
case 7355575u:goto L703cb7;
case 7355588u:goto L703cc4;
case 7355599u:goto L703ccf;
case 7355606u:goto L703cd6;
case 7355609u:goto L703cd9;
case 7355614u:goto L703cde;
case 7355618u:goto L703ce2;
case 7355621u:goto L703ce5;
case 7355632u:goto L703cf0;
case 7355651u:goto L703d03;
case 7355661u:goto L703d0d;
case 7355670u:goto L703d16;
case 7355674u:goto L703d1a;
case 7355679u:goto L703d1f;
case 7355680u:goto L703d20;
case 7355688u:goto L703d28;
case 7355714u:goto L703d42;
case 7355725u:goto L703d4d;
case 7355728u:goto L703d50;
case 7355755u:goto L703d6b;
case 7355764u:goto L703d74;
case 7355771u:goto L703d7b;
case 7355791u:goto L703d8f;
default:goto out_flags;}
L703c80:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7355520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7355526u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7355527u);r4=p;}
r3=LD(u32,4,(12u+r5),7355528u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7355531u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7355532u);r4=p;}
r7=LD(u32,4,(16u+r5),7355533u);
r2=r7;
r0=r3;
{u32 t=7352736u,p=r4-4;ST(u32,4,p,7355545u,7355540u);r4=p;pc=t;goto out;}
L703c99:steps+=4;
r6=r0;
{u32 x=LD(u32,4,(16u+r6),7355547u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r6,7355551u);
if(!zf)goto L703cb7;
L703ca5:steps+=2;
{u32 x=r6,y=(7981712u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703cb7;
L703cad:steps+=2;
{u32 x=LD(u8,1,(32u+r6),7355565u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703d50;
L703cb7:steps+=4;
r1=LD(u32,4,(24u+r3),7355575u);
{u32 x=r1,y=(LD(u32,4,(20u+r3),7355578u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=4294967256u;
if((cf|zf))goto L703cd9;
L703cc4:steps+=4;
{u32 x=LD(u32,4,(24u+r3),7355588u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r3),z,7355588u);}
r7=LD(u32,4,(24u+r3),7355591u);
{u32 x=LD(u32,4,(0u+r7),7355594u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703cde;
L703ccf:steps+=3;
r2=r7;
{u32 x=r2,y=(LD(u32,4,(20u+r3),7355601u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7355588u;goto out_flags;}goto L703cc4;}
L703cd6:steps+=1;
r7=LD(u32,4,(16u+r5),7355606u);
L703cd9:steps+=2;
{u32 x=LD(u32,4,(24u+r3),7355609u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r3),z,7355609u);}
goto L703ce5;
L703cde:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L703d0d;
L703ce2:steps+=1;
r7=LD(u32,4,(16u+r5),7355618u);
L703ce5:steps+=4;
r6=LD(u32,4,(8u+r5),7355621u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7355624u);r4=p;}
r0=r3;
{u32 t=7354800u,p=r4-4;ST(u32,4,p,7355632u,7355627u);r4=p;pc=t;goto out;}
L703cf0:steps+=8;
r0=LD(u32,4,(20u+r5),7355632u);
r1=LD(u32,4,(16u+r5),7355635u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7355641u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7355642u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7355643u);r4=p;}
r0=r3;
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7355651u,7355646u);r4=p;pc=t;goto out;}
L703d03:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7355654u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7355655u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7355656u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7355659u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7355660u);r4+=4;goto out;}
L703d0d:steps+=3;
r2=r6;
r0=r3;
{u32 t=7352736u,p=r4-4;ST(u32,4,p,7355670u,7355665u);r4=p;pc=t;goto out;}
L703d16:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703d42;
L703d1a:steps+=2;
{u32 x=LD(u32,4,(36u+r0),7355674u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703d28;
L703d1f:steps+=1;

L703d20:steps+=3;
r0=LD(u32,4,(36u+r0),7355680u);
{u32 x=LD(u32,4,(36u+r0),7355683u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7355680u;goto out_flags;}goto L703d20;}
L703d28:steps+=9;
ST(u32,4,(36u+r0),r7,7355688u);
r0=LD(u32,4,(12u+r4),7355691u);
r1=10u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7355700u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7355700u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r0),r1,7355704u);
ST(u32,4,(16u+r0),r1,7355707u);
r6=r0;
goto L703d4d;
L703d42:steps+=4;
r2=LD(u32,4,(36u+r6),7355714u);
ST(u32,4,(36u+r7),r2,7355717u);
ST(u32,4,(36u+r6),r7,7355720u);
r6=r7;
L703d4d:steps+=1;
r7=LD(u32,4,(16u+r5),7355725u);
L703d50:steps+=10;
r0=LD(u32,4,(8u+r7),7355728u);
ST(u32,4,(8u+r6),r0,7355731u);
r1=LD(u32,4,(12u+r7),7355734u);
r0=LD(u32,4,(20u+r5),7355737u);
ST(u32,4,(12u+r6),r1,7355740u);
r2=LD(u32,4,(0u+r7),7355743u);
ST(u32,4,(0u+r6),r2,7355745u);
ST(u32,4,(32u+r6),r0,7355747u);
{u32 x=LD(u32,4,(0u+r7),7355750u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L703d8f;
L703d6b:steps+=3;
r1=LD(u32,4,(8u+r7),7355755u);
{u32 x=LD(u8,1,(5u+r1),7355758u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703d8f;
L703d74:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r3),7355764u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703d8f;
L703d7b:steps+=7;
r2=LD(u32,4,(8u+r5),7355771u);
r1=LD(u32,4,(16u+r2),7355774u);
{u32 x=((r0>>0)&255u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r3),((r0>>0)&255u),7355779u);
r0=LD(u32,4,(36u+r1),7355782u);
ST(u32,4,(28u+r3),r0,7355785u);
ST(u32,4,(36u+r1),r3,7355788u);
L703d8f:steps+=7;
{u32 x=LD(u32,4,r4,7355791u);r4+=4;r7=x;}
r0=(16u+r6);
{u32 x=LD(u32,4,r4,7355795u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7355796u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7355799u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7355800u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f703da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7355808u:goto L703da0;
case 7355816u:goto L703da8;
case 7355827u:goto L703db3;
case 7355829u:goto L703db5;
case 7355835u:goto L703dbb;
case 7355840u:goto L703dc0;
case 7355847u:goto L703dc7;
case 7355860u:goto L703dd4;
case 7355866u:goto L703dda;
case 7355883u:goto L703deb;
case 7355890u:goto L703df2;
default:goto out_flags;}
L703da0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7355808u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7355809u);r4=p;}
r7=LD(u32,4,(0u+r6),7355810u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703df2;
L703da8:steps+=3;
r0=LD(u32,4,(12u+r4),7355816u);
r2=r6;
{u32 t=7352736u,p=r4-4;ST(u32,4,p,7355827u,7355822u);r4=p;pc=t;goto out;}
L703db3:steps+=1;
r1=r0;
L703db5:steps+=3;
r0=LD(u32,4,(0u+r1),7355829u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L703deb;
L703dbb:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L703dda;
L703dc0:steps+=1;
{pc=LD(u32,4,(7355900u+(r0<<2)),7355840u);if(steps>=X->end)goto out_flags;goto dispatch;}
L703dc7:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7355847u;if(X->exec(X->cpu,4,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7355847u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7355850u;if(X->exec(X->cpu,24,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7355850u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7355853u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7355853u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L703deb;
L703dd4:steps+=4;
r0=(16u+r1);
{u32 x=LD(u32,4,r4,7355863u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7355864u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7355865u);r4+=4;goto out;}
L703dda:steps+=7;
r0=LD(u32,4,(8u+r1),7355866u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7355871u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
r0=r2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7355860u;goto out_flags;}goto L703dd4;}
L703deb:steps+=3;
r1=LD(u32,4,(36u+r1),7355883u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7355829u;goto out_flags;}goto L703db5;}
L703df2:steps+=4;
r0=7982216u;
{u32 x=LD(u32,4,r4,7355895u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7355896u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7355897u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f703e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7355920u:goto L703e10;
case 7355924u:goto L703e14;
case 7355929u:goto L703e19;
case 7355938u:goto L703e22;
case 7355972u:goto L703e44;
case 7355977u:goto L703e49;
case 7355982u:goto L703e4e;
case 7355989u:goto L703e55;
case 7355995u:goto L703e5b;
default:goto out_flags;}
L703e10:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L703e22;
L703e14:steps+=2;
{u32 x=r7,y=(LD(u32,4,(32u+r6),7355924u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L703e22;
L703e19:steps+=4;
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r6),7355934u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7355937u);r4+=4;goto out;}
L703e22:steps+=13;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),7355938u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7355941u);r4=p;}
r3=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=(4294967295u+r7);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r6),7355954u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7355963u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7355963u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7355965u);r4+=4;r3=x;}
r0=(0u+r2+(r2<<2));
r0=(0u+r1+(r0<<3));
L703e44:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7355972u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L703e4e;
L703e49:steps+=2;
{u32 x=LD(u32,4,(8u+r0),7355977u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703e5b;
L703e4e:steps+=3;
r0=LD(u32,4,(36u+r0),7355982u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7355972u;goto out_flags;}goto L703e44;}
L703e55:steps+=2;
r0=7982216u;
{pc=LD(u32,4,r4,7355994u);r4+=4;goto out;}
L703e5b:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7355998u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f703e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7356000u:goto L703e60;
case 7356032u:goto L703e80;
case 7356037u:goto L703e85;
case 7356044u:goto L703e8c;
case 7356050u:goto L703e92;
case 7356055u:goto L703e97;
case 7356061u:goto L703e9d;
case 7356067u:goto L703ea3;
case 7356075u:goto L703eab;
case 7356088u:goto L703eb8;
case 7356095u:goto L703ebf;
case 7356102u:goto L703ec6;
case 7356111u:goto L703ecf;
case 7356120u:goto L703ed8;
case 7356123u:goto L703edb;
case 7356133u:goto L703ee5;
case 7356136u:goto L703ee8;
case 7356139u:goto L703eeb;
default:goto out_flags;}
L703e60:steps+=12;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r3),7356000u)))<<0)&255u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(20u+r3),7356010u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7356013u);r4=p;}
r5=LD(u32,4,(8u+r4),7356014u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r5),7356021u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7356024u);r4=p;}
r0=(0u+r0+(r0<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7356028u);r4=p;}
r7=(0u+r1+(r0<<3));
L703e80:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7356032u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L703ebf;
L703e85:steps+=3;
r6=LD(u32,4,(8u+r7),7356037u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703eeb;
L703e8c:steps+=2;
{u32 x=LD(u8,1,(7u+r3),7356044u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L703ebf;
L703e92:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7356050u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703eeb;
L703e97:steps+=2;
{u32 x=LD(u32,4,(16u+r7),7356055u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L703ea3;
L703e9d:steps+=2;
{u32 x=LD(u8,1,(32u+r7),7356061u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703ebf;
L703ea3:steps+=3;
r2=LD(u32,4,(8u+r6),7356067u);
{u32 x=r2,y=(LD(u32,4,(8u+r5),7356070u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L703ebf;
L703eab:steps+=5;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7356078u);r4=p;}
r1=(24u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7356082u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,7356088u,7356083u);r4=p;pc=t;goto out;}
L703eb8:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703ecf;
L703ebf:steps+=3;
r7=LD(u32,4,(36u+r7),7356095u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7356032u;goto out_flags;}goto L703e80;}
L703ec6:steps+=5;
{u32 x=LD(u32,4,r4,7356102u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7356103u);r4+=4;r6=x;}
r0=7982216u;
{u32 x=LD(u32,4,r4,7356109u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7356110u);r4+=4;goto out;}
L703ecf:steps+=4;
r0=LD(u32,4,(16u+r6),7356111u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703edb;
L703ed8:steps+=1;
ST(u32,4,(16u+r0),r1,7356120u);
L703edb:steps+=4;
ST(u32,4,(16u+r6),r5,7356123u);
r0=LD(u32,4,(16u+r5),7356126u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703ee8;
L703ee5:steps+=1;
ST(u32,4,(16u+r0),r1,7356133u);
L703ee8:steps+=1;
ST(u32,4,(16u+r5),r6,7356136u);
L703eeb:steps+=5;
r0=(16u+r7);
{u32 x=LD(u32,4,r4,7356142u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7356143u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7356144u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7356145u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f703f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7356160u:goto L703f00;
case 7356172u:goto L703f0c;
case 7356177u:goto L703f11;
case 7356185u:goto L703f19;
case 7356192u:goto L703f20;
case 7356203u:goto L703f2b;
case 7356210u:goto L703f32;
case 7356218u:goto L703f3a;
default:goto out_flags;}
L703f00:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7356160u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7356161u);r4=p;}
r6=r1;
r1=LD(u32,4,(0u+r0),7356164u);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7356169u);r4=p;}
if(zf)goto L703f32;
L703f0c:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L703f20;
L703f11:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7356177u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,7356185u,7356180u);r4=p;pc=t;goto out;}
L703f19:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7356188u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7356189u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7356190u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7356191u);r4+=4;goto out;}
L703f20:steps+=4;
r0=LD(u32,4,(8u+r0),7356192u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7356195u);r4=p;}
r3=r6;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7356203u,7356198u);r4=p;pc=t;goto out;}
L703f2b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7356206u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7356207u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7356208u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7356209u);r4+=4;goto out;}
L703f32:steps+=2;
r7=LD(u32,4,(8u+r0),7356210u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7356218u,7356213u);r4=p;pc=t;goto out;}
L703f3a:steps+=4;
{u32 x=LD(u32,4,r4,7356218u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7356219u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7356220u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7356221u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f703f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7356224u:goto L703f40;
case 7356261u:goto L703f65;
case 7356266u:goto L703f6a;
case 7356273u:goto L703f71;
case 7356279u:goto L703f77;
case 7356284u:goto L703f7c;
case 7356290u:goto L703f82;
case 7356296u:goto L703f88;
case 7356304u:goto L703f90;
case 7356317u:goto L703f9d;
case 7356324u:goto L703fa4;
case 7356331u:goto L703fab;
case 7356341u:goto L703fb5;
case 7356349u:goto L703fbd;
case 7356354u:goto L703fc2;
case 7356402u:goto L703ff2;
case 7356410u:goto L703ffa;
case 7356415u:goto L703fff;
case 7356423u:goto L704007;
case 7356433u:goto L704011;
case 7356438u:goto L704016;
case 7356445u:goto L70401d;
case 7356448u:goto L704020;
case 7356458u:goto L70402a;
case 7356461u:goto L70402d;
default:goto out_flags;}
L703f40:steps+=14;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7356224u);r4=p;}
r3=LD(u32,4,(8u+r4),7356225u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r3),7356229u)))<<0)&255u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(20u+r3),7356239u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7356242u);r4=p;}
r5=LD(u32,4,(16u+r4),7356243u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r5),7356250u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7356253u);r4=p;}
r0=(0u+r0+(r0<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7356257u);r4=p;}
r6=(0u+r1+(r0<<3));
L703f65:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7356261u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L703fa4;
L703f6a:steps+=3;
r7=LD(u32,4,(8u+r6),7356266u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703fb5;
L703f71:steps+=2;
{u32 x=LD(u8,1,(7u+r3),7356273u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L703fa4;
L703f77:steps+=2;
{u32 x=LD(u32,4,(16u+r7),7356279u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703ff2;
L703f7c:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7356284u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L703f88;
L703f82:steps+=2;
{u32 x=LD(u8,1,(32u+r6),7356290u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703fa4;
L703f88:steps+=3;
r2=LD(u32,4,(8u+r7),7356296u);
{u32 x=r2,y=(LD(u32,4,(8u+r5),7356299u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L703fa4;
L703f90:steps+=5;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7356307u);r4=p;}
r1=(24u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7356311u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,7356317u,7356312u);r4=p;pc=t;goto out;}
L703f9d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704007;
L703fa4:steps+=3;
r6=LD(u32,4,(36u+r6),7356324u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7356261u;goto out_flags;}goto L703f65;}
L703fab:steps+=6;
{u32 x=LD(u32,4,r4,7356331u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7356332u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7356333u);r4+=4;r5=x;}
r0=7982216u;
{u32 x=LD(u32,4,r4,7356339u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7356340u);r4+=4;goto out;}
L703fb5:steps+=3;
r0=LD(u32,4,(28u+r4),7356341u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703fc2;
L703fbd:steps+=2;
r2=LD(u32,4,(32u+r6),7356349u);
ST(u32,4,(0u+r0),r2,7356352u);
L703fc2:steps+=19;
r1=r6;
{u32 x=r1,y=(LD(u32,4,(20u+r3),7356356u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7356364u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7356364u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(8u+r3),7356366u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(8840160u),7356388u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8840160u),z,7356388u);}
{u32 x=LD(u32,4,r4,7356394u);r4+=4;r7=x;}
r0=(16u+r6);
{u32 x=LD(u32,4,r4,7356398u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7356399u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7356400u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7356401u);r4+=4;goto out;}
L703ff2:steps+=3;
r0=LD(u32,4,(28u+r4),7356402u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L703fff;
L703ffa:steps+=2;
r2=LD(u32,4,(32u+r6),7356410u);
ST(u32,4,(0u+r0),r2,7356413u);
L703fff:steps+=6;
{u32 x=LD(u32,4,r4,7356415u);r4+=4;r7=x;}
r0=(16u+r6);
{u32 x=LD(u32,4,r4,7356419u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7356420u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7356421u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7356422u);r4+=4;goto out;}
L704007:steps+=4;
r0=LD(u32,4,(28u+r4),7356423u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704016;
L704011:steps+=2;
r2=LD(u32,4,(32u+r6),7356433u);
ST(u32,4,(0u+r0),r2,7356436u);
L704016:steps+=3;
r0=LD(u32,4,(16u+r7),7356438u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704020;
L70401d:steps+=1;
ST(u32,4,(16u+r0),r1,7356445u);
L704020:steps+=4;
ST(u32,4,(16u+r7),r5,7356448u);
r0=LD(u32,4,(16u+r5),7356451u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70402d;
L70402a:steps+=1;
ST(u32,4,(16u+r0),r1,7356458u);
L70402d:steps+=7;
ST(u32,4,(16u+r5),r7,7356461u);
{u32 x=LD(u32,4,r4,7356464u);r4+=4;r7=x;}
r0=(16u+r6);
{u32 x=LD(u32,4,r4,7356468u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7356469u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7356470u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7356471u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f704040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7356480u:goto L704040;
case 7356492u:goto L70404c;
case 7356497u:goto L704051;
case 7356511u:goto L70405f;
case 7356517u:goto L704065;
case 7356525u:goto L70406d;
case 7356532u:goto L704074;
case 7356543u:goto L70407f;
case 7356550u:goto L704086;
case 7356564u:goto L704094;
case 7356570u:goto L70409a;
case 7356578u:goto L7040a2;
default:goto out_flags;}
L704040:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7356480u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7356481u);r4=p;}
r6=r1;
r1=LD(u32,4,(0u+r2),7356484u);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7356489u);r4=p;}
if(zf)goto L704086;
L70404c:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L704074;
L704051:steps+=3;
{u32 x=LD(u32,4,(8840160u),7356497u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8840160u),z,7356497u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704065;
L70405f:steps+=1;
ST(u32,4,(0u+r0),0u,7356511u);
L704065:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7356517u);r4=p;}
r6=r2;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,7356525u,7356520u);r4=p;pc=t;goto out;}
L70406d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7356528u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7356529u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7356530u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7356531u);r4+=4;goto out;}
L704074:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7356532u);r4=p;}
r0=LD(u32,4,(8u+r2),7356533u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7356536u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7356537u);r4=p;}
{u32 t=7356224u,p=r4-4;ST(u32,4,p,7356543u,7356538u);r4=p;pc=t;goto out;}
L70407f:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7356546u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7356547u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7356548u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7356549u);r4+=4;goto out;}
L704086:steps+=3;
{u32 x=LD(u32,4,(8840160u),7356550u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8840160u),z,7356550u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70409a;
L704094:steps+=1;
ST(u32,4,(0u+r0),0u,7356564u);
L70409a:steps+=2;
r7=LD(u32,4,(8u+r2),7356570u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7356578u,7356573u);r4=p;pc=t;goto out;}
L7040a2:steps+=4;
{u32 x=LD(u32,4,r4,7356578u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7356579u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7356580u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7356581u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7040b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7356592u:goto L7040b0;
case 7356611u:goto L7040c3;
case 7356616u:goto L7040c8;
case 7356624u:goto L7040d0;
case 7356629u:goto L7040d5;
case 7356638u:goto L7040de;
case 7356643u:goto L7040e3;
case 7356653u:goto L7040ed;
case 7356664u:goto L7040f8;
case 7356671u:goto L7040ff;
case 7356683u:goto L70410b;
case 7356688u:goto L704110;
case 7356702u:goto L70411e;
case 7356712u:goto L704128;
case 7356717u:goto L70412d;
case 7356720u:goto L704130;
case 7356734u:goto L70413e;
case 7356737u:goto L704141;
default:goto out_flags;}
L7040b0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7356592u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7356593u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7356594u);r4=p;}
r5=LD(u32,4,(20u+r4),7356595u);
r3=r0;
r0=LD(u32,4,(0u+r5),7356601u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7356607u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7356608u);r4=p;}
if(zf)goto L7040e3;
L7040c3:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7040d5;
L7040c8:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7356616u);r4=p;}
r6=r5;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,7356624u,7356619u);r4=p;pc=t;goto out;}
L7040d0:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7040ed;
L7040d5:steps+=3;
r0=LD(u32,4,(8u+r5),7356629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7356632u);r4=p;}
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7356638u,7356633u);r4=p;pc=t;goto out;}
L7040de:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7040ed;
L7040e3:steps+=3;
r7=LD(u32,4,(8u+r5),7356643u);
r6=r3;
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7356653u,7356648u);r4=p;pc=t;goto out;}
L7040ed:steps+=3;
{u32 x=r0,y=(7982216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(6u+r3),0u,7356658u);
if(!zf)goto L704141;
L7040f8:steps+=3;
r0=LD(u32,4,(0u+r5),7356664u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70410b;
L7040ff:steps+=4;
r1=LD(u32,4,(24u+r4),7356671u);
{u32 x=8164312u,p=r4-4;ST(u32,4,p,x,7356675u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7356680u);r4=p;}
goto L704128;
L70410b:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L704130;
L704110:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7356688u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7356688u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7356691u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7356691u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7356693u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7356693u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7356695u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7356695u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L704130;
L70411e:steps+=3;
r2=LD(u32,4,(24u+r4),7356702u);
{u32 x=8164332u,p=r4-4;ST(u32,4,p,x,7356706u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7356711u);r4=p;}
L704128:steps+=1;
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7356717u,7356712u);r4=p;pc=t;goto out;}
L70412d:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L704130:steps+=6;
r0=LD(u32,4,(24u+r4),7356720u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7356724u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7356726u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7356727u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7356728u);r4=p;}
{u32 t=7355520u,p=r4-4;ST(u32,4,p,7356734u,7356729u);r4=p;pc=t;goto out;}
L70413e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L704141:steps+=6;
{u32 x=LD(u32,4,r4,7356737u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7356738u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7356739u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7356740u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7356741u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7356742u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f704150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7356752u:goto L704150;
case 7356768u:goto L704160;
case 7356779u:goto L70416b;
case 7356786u:goto L704172;
case 7356793u:goto L704179;
case 7356799u:goto L70417f;
case 7356806u:goto L704186;
case 7356811u:goto L70418b;
case 7356825u:goto L704199;
case 7356830u:goto L70419e;
case 7356836u:goto L7041a4;
case 7356839u:goto L7041a7;
case 7356860u:goto L7041bc;
case 7356863u:goto L7041bf;
default:goto out_flags;}
L704150:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7356752u);r4=p;}
r5=LD(u32,4,(8u+r4),7356753u);
r0=r3;
r2=r7;
r1=r6;
{u32 t=7356480u,p=r4-4;ST(u32,4,p,7356768u,7356763u);r4=p;pc=t;goto out;}
L704160:steps+=3;
{u32 x=r0,y=(7982216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(6u+r6),0u,7356773u);
if(!zf)goto L7041bf;
L70416b:steps+=2;
{u32 x=LD(u8,1,(12u+r4),7356779u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704179;
L704172:steps+=3;
r0=7982216u;
{u32 x=LD(u32,4,r4,7356791u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7356792u);r4+=4;goto out;}
L704179:steps+=3;
r0=LD(u32,4,(0u+r7),7356793u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L704186;
L70417f:steps+=2;
{u32 x=8164312u,p=r4-4;ST(u32,4,p,x,7356799u);r4=p;}
goto L70419e;
L704186:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7041a7;
L70418b:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7356811u;if(X->exec(X->cpu,4,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7356811u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7356814u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7356814u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7356816u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7356816u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7356818u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7356818u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L7041a7;
L704199:steps+=1;
{u32 x=8164332u,p=r4-4;ST(u32,4,p,x,7356825u);r4=p;}
L70419e:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7356830u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7356836u,7356831u);r4=p;pc=t;goto out;}
L7041a4:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7041a7:steps+=7;
r0=LD(u32,4,(0u+r3),7356839u);
{u32 x=LD(u32,4,(8840160u),7356841u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8840160u),z,7356841u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7356851u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7356852u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7356853u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7356854u);r4=p;}
{u32 t=7355520u,p=r4-4;ST(u32,4,p,7356860u,7356855u);r4=p;pc=t;goto out;}
L7041bc:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7041bf:steps+=2;
{u32 x=LD(u32,4,r4,7356863u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7356864u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7041d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7356880u:goto L7041d0;
case 7356891u:goto L7041db;
case 7356905u:goto L7041e9;
case 7356912u:goto L7041f0;
case 7356921u:goto L7041f9;
case 7356962u:goto L704222;
case 7356965u:goto L704225;
default:goto out_flags;}
L7041d0:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7356883u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7356884u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7356885u);r4=p;}
{u32 t=7356224u,p=r4-4;ST(u32,4,p,7356891u,7356886u);r4=p;pc=t;goto out;}
L7041db:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(7982216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(6u+r6),0u,7356899u);
if(!zf)goto L704225;
L7041e9:steps+=2;
{u32 x=LD(u8,1,(24u+r4),7356905u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7041f9;
L7041f0:steps+=3;
r0=7982216u;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7356920u);r4+=4;goto out;}
L7041f9:steps+=11;
r0=LD(u32,4,(0u+r7),7356921u);
r2=LD(u32,4,(20u+r4),7356923u);
{u32 x=LD(u32,4,(8840160u),7356927u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8840160u),z,7356927u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7356937u);r4=p;}
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7356942u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7356943u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7356944u);r4=p;}
ST(u32,4,(16u+r4),5u,7356945u);
ST(u32,4,(24u+r4),r3,7356953u);
{u32 t=7355520u,p=r4-4;ST(u32,4,p,7356962u,7356957u);r4=p;pc=t;goto out;}
L704222:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L704225:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7356968u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f704230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7356976u:goto L704230;
case 7356994u:goto L704242;
case 7356999u:goto L704247;
case 7357007u:goto L70424f;
case 7357012u:goto L704254;
case 7357021u:goto L70425d;
case 7357026u:goto L704262;
case 7357036u:goto L70426c;
case 7357047u:goto L704277;
case 7357054u:goto L70427e;
case 7357066u:goto L70428a;
case 7357071u:goto L70428f;
case 7357085u:goto L70429d;
case 7357095u:goto L7042a7;
case 7357100u:goto L7042ac;
case 7357103u:goto L7042af;
case 7357120u:goto L7042c0;
case 7357123u:goto L7042c3;
case 7357175u:goto L7042f7;
case 7357192u:goto L704308;
case 7357195u:goto L70430b;
default:goto out_flags;}
L704230:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7356976u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7356977u);r4=p;}
r5=LD(u32,4,(16u+r4),7356978u);
r3=r0;
r0=LD(u32,4,(0u+r5),7356984u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7356990u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7356991u);r4=p;}
if(zf)goto L704262;
L704242:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L704254;
L704247:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7356999u);r4=p;}
r6=r5;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,7357007u,7357002u);r4=p;pc=t;goto out;}
L70424f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70426c;
L704254:steps+=3;
r0=LD(u32,4,(8u+r5),7357012u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7357015u);r4=p;}
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7357021u,7357016u);r4=p;pc=t;goto out;}
L70425d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70426c;
L704262:steps+=3;
r7=LD(u32,4,(8u+r5),7357026u);
r6=r3;
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7357036u,7357031u);r4=p;pc=t;goto out;}
L70426c:steps+=3;
{u32 x=r0,y=(7982216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(6u+r3),0u,7357041u);
if(!zf)goto L7042c3;
L704277:steps+=3;
r0=LD(u32,4,(0u+r5),7357047u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70428a;
L70427e:steps+=4;
r1=LD(u32,4,(20u+r4),7357054u);
{u32 x=8164312u,p=r4-4;ST(u32,4,p,x,7357058u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7357063u);r4=p;}
goto L7042a7;
L70428a:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7042af;
L70428f:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357071u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357071u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357074u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357074u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357076u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357076u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357078u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357078u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L7042af;
L70429d:steps+=3;
r2=LD(u32,4,(20u+r4),7357085u);
{u32 x=8164332u,p=r4-4;ST(u32,4,p,x,7357089u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7357094u);r4=p;}
L7042a7:steps+=1;
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7357100u,7357095u);r4=p;pc=t;goto out;}
L7042ac:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7042af:steps+=7;
r0=LD(u32,4,(28u+r4),7357103u);
r1=LD(u32,4,(20u+r4),7357107u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7357111u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7357112u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7357113u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7357114u);r4=p;}
{u32 t=7355520u,p=r4-4;ST(u32,4,p,7357120u,7357115u);r4=p;pc=t;goto out;}
L7042c0:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7042c3:steps+=5;
{u32 x=LD(u32,4,r4,7357123u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7357124u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7357125u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7357126u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7357127u);r4+=4;goto out;}
L7042f7:steps+=3;
ST(u32,4,(24u+r4),4u,7357175u);
ST(u32,4,(32u+r4),r7,7357183u);
{u32 t=7355520u,p=r4-4;ST(u32,4,p,7357192u,7357187u);r4=p;pc=t;goto out;}
L704308:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70430b:steps+=5;
{u32 x=LD(u32,4,r4,7357195u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7357196u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7357199u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7357200u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f704320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7357216u:goto L704320;
case 7357234u:goto L704332;
case 7357239u:goto L704337;
case 7357248u:goto L704340;
case 7357260u:goto L70434c;
case 7357267u:goto L704353;
case 7357272u:goto L704358;
case 7357279u:goto L70435f;
case 7357280u:goto L704360;
case 7357290u:goto L70436a;
case 7357295u:goto L70436f;
case 7357299u:goto L704373;
case 7357311u:goto L70437f;
case 7357316u:goto L704384;
case 7357326u:goto L70438e;
case 7357331u:goto L704393;
case 7357338u:goto L70439a;
case 7357340u:goto L70439c;
case 7357347u:goto L7043a3;
default:goto out_flags;}
L704320:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7357216u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7357217u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7357218u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7357221u);r4=p;}
r6=r1;
r7=r3;
r5=(4294967295u+r3);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7357234u,7357229u);r4=p;pc=t;goto out;}
L704332:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7357234u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704358;
L704337:steps+=1;
goto L704340;
L704340:steps+=4;
r5=r3;
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(2147483645u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L704373;
L70434c:steps+=2;
r7=r3;
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7357267u,7357262u);r4=p;pc=t;goto out;}
L704353:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7357267u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7357248u;goto out_flags;}goto L704340;}
L704358:steps+=3;
r0=(4294967295u+r3);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7043a3;
L70435f:steps+=1;

L704360:steps+=3;
r7=(0u+r3+(r5<<0));
{u32 k=(1u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7357290u,7357285u);r4=p;pc=t;goto out;}
L70436a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7357290u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70439a;
L70436f:steps+=2;
r3=r7;
goto L70439c;
L704373:steps+=3;
r3=1u;
r7=r3;
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7357311u,7357306u);r4=p;pc=t;goto out;}
L70437f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7357311u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704393;
L704384:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r3;
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7357326u,7357321u);r4=p;pc=t;goto out;}
L70438e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7357326u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7357316u;goto out_flags;}goto L704384;}
L704393:steps+=6;
{u32 x=LD(u32,4,r4,7357331u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7357332u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7357333u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,7357336u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7357337u);r4+=4;goto out;}
L70439a:steps+=1;
r5=r7;
L70439c:steps+=3;
r1=(4294967295u+r3);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7357280u;goto out_flags;}goto L704360;}
L7043a3:steps+=6;
{u32 x=LD(u32,4,r4,7357347u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7357348u);r4+=4;r6=x;}
r0=(1u+r5);
{u32 x=LD(u32,4,r4,7357352u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7357353u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7357354u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7043b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7357360u:goto L7043b0;
case 7357368u:goto L7043b8;
case 7357383u:goto L7043c7;
case 7357390u:goto L7043ce;
case 7357392u:goto L7043d0;
case 7357409u:goto L7043e1;
case 7357413u:goto L7043e5;
case 7357415u:goto L7043e7;
case 7357424u:goto L7043f0;
case 7357425u:goto L7043f1;
case 7357427u:goto L7043f3;
case 7357429u:goto L7043f5;
case 7357438u:goto L7043fe;
default:goto out_flags;}
L7043b0:steps+=4;
r0=LD(u32,4,(32u+r1),7357360u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7357365u);r4=p;}
if((cf|zf))goto L7043f5;
L7043b8:steps+=5;
r6=LD(u32,4,(16u+r1),7357368u);
r2=r0;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(4294967280u+r2+(r6<<0)),7357376u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7043f5;
L7043c7:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L7043f1;
L7043ce:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7357390u);r4=p;}

L7043d0:steps+=6;
r1=(0u+r2+(r0<<0));
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r1;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=LD(u32,4,(4294967280u+r7+(r6<<0)),7357402u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7043e5;
L7043e1:steps+=2;
r0=r1;
goto L7043e7;
L7043e5:steps+=1;
r2=r1;
L7043e7:steps+=4;
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7357392u;goto out_flags;}goto L7043d0;}
L7043f0:steps+=1;
{u32 x=LD(u32,4,r4,7357424u);r4+=4;r7=x;}
L7043f1:steps+=1;
r0=r2;
L7043f3:steps+=2;
{u32 x=LD(u32,4,r4,7357427u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7357428u);r4+=4;goto out;}
L7043f5:steps+=2;
{u32 x=LD(u32,4,(20u+r1),7357429u),y=(7981712u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7357427u;goto out_flags;}goto L7043f3;}
L7043fe:steps+=2;
{u32 x=LD(u32,4,r4,7357438u);r4+=4;r6=x;}
{pc=7357216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f704410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7357456u:goto L704410;
case 7357481u:goto L704429;
case 7357485u:goto L70442d;
case 7357492u:goto L704434;
case 7357496u:goto L704438;
case 7357500u:goto L70443c;
case 7357504u:goto L704440;
case 7357513u:goto L704449;
case 7357517u:goto L70444d;
case 7357524u:goto L704454;
case 7357532u:goto L70445c;
case 7357536u:goto L704460;
case 7357541u:goto L704465;
case 7357550u:goto L70446e;
case 7357554u:goto L704472;
case 7357568u:goto L704480;
case 7357572u:goto L704484;
case 7357607u:goto L7044a7;
case 7357619u:goto L7044b3;
default:goto out_flags;}
L704410:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7357456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7357465u);r4=p;}
r3=LD(u32,4,(8u+r5),7357466u);
r0=LD(u32,4,(12u+r3),7357469u);
r1=LD(u32,4,(8u+r3),7357472u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7357477u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7357478u);r4=p;}
if(!cf)goto L7044a7;
L704429:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7044a7;
L70442d:steps+=3;
r2=LD(u32,4,(0u+r0),7357485u);
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7044a7;
L704434:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L704480;
L704438:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704480;
L70443c:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70444d;
L704440:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7357513u,7357508u);r4=p;pc=t;goto out;}
L704449:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704480;
L70444d:steps+=3;
r6=LD(u32,4,(8u+r0),7357517u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L704484;
L704454:steps+=3;
r0=LD(u32,4,(12u+r3),7357524u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7357527u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L704472;
L70445c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704472;
L704460:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7357536u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704484;
L704465:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7357550u,7357545u);r4=p;pc=t;goto out;}
L70446e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L704484;
L704472:steps+=5;
r0=LD(u32,4,(7980672u),7357554u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7357559u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7357560u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7357562u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7357568u,7357563u);r4=p;pc=t;goto out;}
L704480:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7357524u;goto out_flags;}goto L704454;}
L704484:steps+=15;
r1=LD(u32,4,(8u+r3),7357572u);
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,7357582u);
ST(u32,4,(0u+r1),4u,7357585u);
{u32 x=LD(u32,4,(8u+r3),7357591u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7357591u);}
r0=1u;
{u32 x=LD(u32,4,r4,7357600u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7357601u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7357602u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7357605u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7357606u);r4+=4;goto out;}
L7044a7:steps+=3;
r6=1u;
r7=r3;
{u32 t=7285856u,p=r4-4;ST(u32,4,p,7357619u,7357614u);r4=p;pc=t;goto out;}
L7044b3:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357619u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357619u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r3),7357621u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7357624u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357624u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,7357627u);
{u32 x=LD(u32,4,(8u+r3),7357633u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7357633u);}
{u32 x=LD(u32,4,r4,7357637u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7357640u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7357641u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7357644u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7357645u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7044d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7357648u:goto L7044d0;
case 7357670u:goto L7044e6;
case 7357674u:goto L7044ea;
case 7357679u:goto L7044ef;
case 7357688u:goto L7044f8;
case 7357692u:goto L7044fc;
case 7357710u:goto L70450e;
case 7357718u:goto L704516;
case 7357722u:goto L70451a;
case 7357727u:goto L70451f;
case 7357738u:goto L70452a;
case 7357742u:goto L70452e;
case 7357746u:goto L704532;
case 7357760u:goto L704540;
case 7357778u:goto L704552;
case 7357786u:goto L70455a;
case 7357788u:goto L70455c;
case 7357802u:goto L70456a;
default:goto out_flags;}
L7044d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7357648u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7357657u);r4=p;}
r6=LD(u32,4,(8u+r5),7357658u);
r0=LD(u32,4,(12u+r6),7357661u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7357664u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7357667u);r4=p;}
if(!cf)goto L704552;
L7044e6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704552;
L7044ea:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7357674u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7044fc;
L7044ef:steps+=2;
r7=(16u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7357688u,7357683u);r4=p;pc=t;goto out;}
L7044f8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704552;
L7044fc:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357692u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357692u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357695u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357695u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357699u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357699u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357701u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357701u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357703u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357703u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L704532;
L70450e:steps+=3;
r0=LD(u32,4,(12u+r6),7357710u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7357713u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70455a;
L704516:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70455a;
L70451a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7357722u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704532;
L70451f:steps+=3;
r7=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7357731u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357731u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7357738u,7357733u);r4=p;pc=t;goto out;}
L70452a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70455c;
L70452e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357742u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357742u;}LOAD_REGS;LOAD_FLAGS;
L704532:steps+=3;
r7=LD(u32,4,(8u+r6),7357746u);
ST(u32,4,(0u+r7),3u,7357749u);
{u32 t=7758544u,p=r4-4;ST(u32,4,p,7357760u,7357755u);r4=p;pc=t;goto out;}
L704540:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357760u;if(X->exec(X->cpu,5,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357760u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),7357763u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7357763u);}
{u32 x=LD(u32,4,r4,7357767u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7357773u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7357776u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7357777u);r4+=4;goto out;}
L704552:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357778u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357778u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357780u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357780u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7357710u;goto out_flags;}goto L70450e;}
L70455a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357786u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357786u;}LOAD_REGS;LOAD_FLAGS;
L70455c:steps+=5;
r0=LD(u32,4,(7980668u),7357788u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7357793u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7357794u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7357796u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7357802u,7357797u);r4=p;pc=t;goto out;}
L70456a:steps+=1;
X->fpc=7357802u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f704570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7357808u:goto L704570;
case 7357830u:goto L704586;
case 7357834u:goto L70458a;
case 7357839u:goto L70458f;
case 7357848u:goto L704598;
case 7357852u:goto L70459c;
case 7357870u:goto L7045ae;
case 7357878u:goto L7045b6;
case 7357882u:goto L7045ba;
case 7357887u:goto L7045bf;
case 7357898u:goto L7045ca;
case 7357902u:goto L7045ce;
case 7357906u:goto L7045d2;
case 7357920u:goto L7045e0;
case 7357938u:goto L7045f2;
case 7357946u:goto L7045fa;
case 7357948u:goto L7045fc;
case 7357962u:goto L70460a;
default:goto out_flags;}
L704570:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7357808u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7357817u);r4=p;}
r6=LD(u32,4,(8u+r5),7357818u);
r0=LD(u32,4,(12u+r6),7357821u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7357824u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7357827u);r4=p;}
if(!cf)goto L7045f2;
L704586:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7045f2;
L70458a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7357834u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70459c;
L70458f:steps+=2;
r7=(16u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7357848u,7357843u);r4=p;pc=t;goto out;}
L704598:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7045f2;
L70459c:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357852u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357852u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357855u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357855u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357859u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357859u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357861u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357861u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357863u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357863u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L7045d2;
L7045ae:steps+=3;
r0=LD(u32,4,(12u+r6),7357870u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7357873u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7045fa;
L7045b6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7045fa;
L7045ba:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7357882u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7045d2;
L7045bf:steps+=3;
r7=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7357891u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357891u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7357898u,7357893u);r4=p;pc=t;goto out;}
L7045ca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7045fc;
L7045ce:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357902u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357902u;}LOAD_REGS;LOAD_FLAGS;
L7045d2:steps+=3;
r7=LD(u32,4,(8u+r6),7357906u);
ST(u32,4,(0u+r7),3u,7357909u);
{u32 t=7759152u,p=r4-4;ST(u32,4,p,7357920u,7357915u);r4=p;pc=t;goto out;}
L7045e0:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357920u;if(X->exec(X->cpu,5,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357920u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),7357923u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7357923u);}
{u32 x=LD(u32,4,r4,7357927u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7357933u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7357936u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7357937u);r4+=4;goto out;}
L7045f2:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357938u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357938u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357940u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357940u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7357870u;goto out_flags;}goto L7045ae;}
L7045fa:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7357946u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7357946u;}LOAD_REGS;LOAD_FLAGS;
L7045fc:steps+=5;
r0=LD(u32,4,(7980668u),7357948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7357953u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7357954u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7357956u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7357962u,7357957u);r4=p;pc=t;goto out;}
L70460a:steps+=1;
X->fpc=7357962u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f704610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7357968u:goto L704610;
case 7357990u:goto L704626;
case 7357994u:goto L70462a;
case 7357999u:goto L70462f;
case 7358008u:goto L704638;
case 7358012u:goto L70463c;
case 7358030u:goto L70464e;
case 7358038u:goto L704656;
case 7358042u:goto L70465a;
case 7358047u:goto L70465f;
case 7358058u:goto L70466a;
case 7358062u:goto L70466e;
case 7358066u:goto L704672;
case 7358080u:goto L704680;
case 7358098u:goto L704692;
case 7358106u:goto L70469a;
case 7358108u:goto L70469c;
case 7358122u:goto L7046aa;
default:goto out_flags;}
L704610:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7357968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7357977u);r4=p;}
r6=LD(u32,4,(8u+r5),7357978u);
r0=LD(u32,4,(12u+r6),7357981u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7357984u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7357987u);r4=p;}
if(!cf)goto L704692;
L704626:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704692;
L70462a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7357994u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70463c;
L70462f:steps+=2;
r7=(16u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7358008u,7358003u);r4=p;pc=t;goto out;}
L704638:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704692;
L70463c:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358012u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358012u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358015u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358015u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358019u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358019u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358021u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358021u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358023u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358023u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L704672;
L70464e:steps+=3;
r0=LD(u32,4,(12u+r6),7358030u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7358033u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70469a;
L704656:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70469a;
L70465a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7358042u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704672;
L70465f:steps+=3;
r7=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7358051u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358051u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7358058u,7358053u);r4=p;pc=t;goto out;}
L70466a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70469c;
L70466e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358062u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358062u;}LOAD_REGS;LOAD_FLAGS;
L704672:steps+=3;
r7=LD(u32,4,(8u+r6),7358066u);
ST(u32,4,(0u+r7),3u,7358069u);
{u32 t=7760960u,p=r4-4;ST(u32,4,p,7358080u,7358075u);r4=p;pc=t;goto out;}
L704680:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358080u;if(X->exec(X->cpu,5,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358080u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),7358083u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7358083u);}
{u32 x=LD(u32,4,r4,7358087u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7358093u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7358096u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7358097u);r4+=4;goto out;}
L704692:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358098u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358098u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358100u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358100u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7358030u;goto out_flags;}goto L70464e;}
L70469a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358106u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358106u;}LOAD_REGS;LOAD_FLAGS;
L70469c:steps+=5;
r0=LD(u32,4,(7980668u),7358108u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7358113u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7358114u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7358116u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7358122u,7358117u);r4=p;pc=t;goto out;}
L7046aa:steps+=1;
X->fpc=7358122u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7046b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7358128u:goto L7046b0;
case 7358150u:goto L7046c6;
case 7358154u:goto L7046ca;
case 7358159u:goto L7046cf;
case 7358168u:goto L7046d8;
case 7358172u:goto L7046dc;
case 7358190u:goto L7046ee;
case 7358198u:goto L7046f6;
case 7358202u:goto L7046fa;
case 7358207u:goto L7046ff;
case 7358218u:goto L70470a;
case 7358222u:goto L70470e;
case 7358226u:goto L704712;
case 7358240u:goto L704720;
case 7358258u:goto L704732;
case 7358266u:goto L70473a;
case 7358268u:goto L70473c;
case 7358282u:goto L70474a;
default:goto out_flags;}
L7046b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7358128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7358137u);r4=p;}
r6=LD(u32,4,(8u+r5),7358138u);
r0=LD(u32,4,(12u+r6),7358141u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7358144u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7358147u);r4=p;}
if(!cf)goto L704732;
L7046c6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704732;
L7046ca:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7358154u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7046dc;
L7046cf:steps+=2;
r7=(16u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7358168u,7358163u);r4=p;pc=t;goto out;}
L7046d8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704732;
L7046dc:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358172u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358172u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358175u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358175u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358179u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358179u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358181u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358181u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358183u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358183u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L704712;
L7046ee:steps+=3;
r0=LD(u32,4,(12u+r6),7358190u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7358193u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70473a;
L7046f6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70473a;
L7046fa:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7358202u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704712;
L7046ff:steps+=3;
r7=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7358211u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358211u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7358218u,7358213u);r4=p;pc=t;goto out;}
L70470a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70473c;
L70470e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358222u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358222u;}LOAD_REGS;LOAD_FLAGS;
L704712:steps+=3;
r7=LD(u32,4,(8u+r6),7358226u);
ST(u32,4,(0u+r7),3u,7358229u);
{u32 t=7760624u,p=r4-4;ST(u32,4,p,7358240u,7358235u);r4=p;pc=t;goto out;}
L704720:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358240u;if(X->exec(X->cpu,5,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358240u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),7358243u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7358243u);}
{u32 x=LD(u32,4,r4,7358247u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7358253u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7358256u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7358257u);r4+=4;goto out;}
L704732:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358258u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358258u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358260u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358260u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7358190u;goto out_flags;}goto L7046ee;}
L70473a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358266u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358266u;}LOAD_REGS;LOAD_FLAGS;
L70473c:steps+=5;
r0=LD(u32,4,(7980668u),7358268u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7358273u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7358274u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7358276u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7358282u,7358277u);r4=p;pc=t;goto out;}
L70474a:steps+=1;
X->fpc=7358282u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f704750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7358288u:goto L704750;
case 7358310u:goto L704766;
case 7358314u:goto L70476a;
case 7358319u:goto L70476f;
case 7358328u:goto L704778;
case 7358332u:goto L70477c;
case 7358350u:goto L70478e;
case 7358358u:goto L704796;
case 7358362u:goto L70479a;
case 7358367u:goto L70479f;
case 7358378u:goto L7047aa;
case 7358382u:goto L7047ae;
case 7358386u:goto L7047b2;
case 7358400u:goto L7047c0;
case 7358418u:goto L7047d2;
case 7358426u:goto L7047da;
case 7358428u:goto L7047dc;
case 7358442u:goto L7047ea;
default:goto out_flags;}
L704750:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7358288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7358297u);r4=p;}
r6=LD(u32,4,(8u+r5),7358298u);
r0=LD(u32,4,(12u+r6),7358301u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7358304u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7358307u);r4=p;}
if(!cf)goto L7047d2;
L704766:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7047d2;
L70476a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7358314u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70477c;
L70476f:steps+=2;
r7=(16u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7358328u,7358323u);r4=p;pc=t;goto out;}
L704778:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7047d2;
L70477c:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358332u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358332u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358335u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358335u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358339u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358339u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358341u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358341u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358343u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358343u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L7047b2;
L70478e:steps+=3;
r0=LD(u32,4,(12u+r6),7358350u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7358353u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7047da;
L704796:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7047da;
L70479a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7358362u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7047b2;
L70479f:steps+=3;
r7=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7358371u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358371u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7358378u,7358373u);r4=p;pc=t;goto out;}
L7047aa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7047dc;
L7047ae:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358382u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358382u;}LOAD_REGS;LOAD_FLAGS;
L7047b2:steps+=3;
r7=LD(u32,4,(8u+r6),7358386u);
ST(u32,4,(0u+r7),3u,7358389u);
{u32 t=7760288u,p=r4-4;ST(u32,4,p,7358400u,7358395u);r4=p;pc=t;goto out;}
L7047c0:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358400u;if(X->exec(X->cpu,5,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358400u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),7358403u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7358403u);}
{u32 x=LD(u32,4,r4,7358407u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7358413u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7358416u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7358417u);r4+=4;goto out;}
L7047d2:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358418u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358418u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358420u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358420u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7358350u;goto out_flags;}goto L70478e;}
L7047da:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358426u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358426u;}LOAD_REGS;LOAD_FLAGS;
L7047dc:steps+=5;
r0=LD(u32,4,(7980668u),7358428u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7358433u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7358434u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7358436u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7358442u,7358437u);r4=p;pc=t;goto out;}
L7047ea:steps+=1;
X->fpc=7358442u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7047f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7358448u:goto L7047f0;
case 7358470u:goto L704806;
case 7358474u:goto L70480a;
case 7358479u:goto L70480f;
case 7358488u:goto L704818;
case 7358492u:goto L70481c;
case 7358510u:goto L70482e;
case 7358518u:goto L704836;
case 7358522u:goto L70483a;
case 7358527u:goto L70483f;
case 7358538u:goto L70484a;
case 7358542u:goto L70484e;
case 7358546u:goto L704852;
case 7358560u:goto L704860;
case 7358578u:goto L704872;
case 7358586u:goto L70487a;
case 7358588u:goto L70487c;
case 7358602u:goto L70488a;
default:goto out_flags;}
L7047f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7358448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7358457u);r4=p;}
r6=LD(u32,4,(8u+r5),7358458u);
r0=LD(u32,4,(12u+r6),7358461u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7358464u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7358467u);r4=p;}
if(!cf)goto L704872;
L704806:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704872;
L70480a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7358474u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70481c;
L70480f:steps+=2;
r7=(16u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7358488u,7358483u);r4=p;pc=t;goto out;}
L704818:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704872;
L70481c:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358492u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358492u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358495u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358495u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358499u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358499u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358501u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358501u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358503u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358503u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L704852;
L70482e:steps+=3;
r0=LD(u32,4,(12u+r6),7358510u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7358513u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70487a;
L704836:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70487a;
L70483a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7358522u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704852;
L70483f:steps+=3;
r7=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7358531u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358531u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7358538u,7358533u);r4=p;pc=t;goto out;}
L70484a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70487c;
L70484e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358542u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358542u;}LOAD_REGS;LOAD_FLAGS;
L704852:steps+=3;
r7=LD(u32,4,(8u+r6),7358546u);
ST(u32,4,(0u+r7),3u,7358549u);
{u32 t=7760000u,p=r4-4;ST(u32,4,p,7358560u,7358555u);r4=p;pc=t;goto out;}
L704860:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358560u;if(X->exec(X->cpu,5,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358560u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),7358563u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7358563u);}
{u32 x=LD(u32,4,r4,7358567u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7358573u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7358576u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7358577u);r4+=4;goto out;}
L704872:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358578u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358578u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358580u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358580u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7358510u;goto out_flags;}goto L70482e;}
L70487a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358586u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358586u;}LOAD_REGS;LOAD_FLAGS;
L70487c:steps+=5;
r0=LD(u32,4,(7980668u),7358588u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7358593u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7358594u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7358596u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7358602u,7358597u);r4=p;pc=t;goto out;}
L70488a:steps+=1;
X->fpc=7358602u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f704890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7358608u:goto L704890;
case 7358630u:goto L7048a6;
case 7358634u:goto L7048aa;
case 7358639u:goto L7048af;
case 7358648u:goto L7048b8;
case 7358652u:goto L7048bc;
case 7358670u:goto L7048ce;
case 7358678u:goto L7048d6;
case 7358682u:goto L7048da;
case 7358687u:goto L7048df;
case 7358696u:goto L7048e8;
case 7358700u:goto L7048ec;
case 7358714u:goto L7048fa;
case 7358722u:goto L704902;
case 7358733u:goto L70490d;
case 7358737u:goto L704911;
case 7358742u:goto L704916;
case 7358751u:goto L70491f;
case 7358755u:goto L704923;
case 7358773u:goto L704935;
case 7358784u:goto L704940;
case 7358788u:goto L704944;
case 7358793u:goto L704949;
case 7358804u:goto L704954;
case 7358808u:goto L704958;
case 7358812u:goto L70495c;
case 7358832u:goto L704970;
case 7358850u:goto L704982;
case 7358858u:goto L70498a;
case 7358860u:goto L70498c;
case 7358875u:goto L70499b;
default:goto out_flags;}
L704890:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7358608u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7358617u);r4=p;}
r6=LD(u32,4,(8u+r5),7358618u);
r0=LD(u32,4,(12u+r6),7358621u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7358624u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7358627u);r4=p;}
if(!cf)goto L7048fa;
L7048a6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7048fa;
L7048aa:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7358634u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7048bc;
L7048af:steps+=2;
r7=(24u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7358648u,7358643u);r4=p;pc=t;goto out;}
L7048b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7048fa;
L7048bc:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358652u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358652u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358655u;if(X->exec(X->cpu,30,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358655u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358659u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358659u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358661u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358661u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358663u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358663u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L704902;
L7048ce:steps+=3;
r0=LD(u32,4,(12u+r6),7358670u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7358673u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7048ec;
L7048d6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7048ec;
L7048da:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7358682u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704902;
L7048df:steps+=2;
r7=(40u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7358696u,7358691u);r4=p;pc=t;goto out;}
L7048e8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L704902;
L7048ec:steps+=5;
r0=LD(u32,4,(7980668u),7358700u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7358705u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7358706u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7358708u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7358714u,7358709u);r4=p;pc=t;goto out;}
L7048fa:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358714u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358714u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358716u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358716u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7358670u;goto out_flags;}goto L7048ce;}
L704902:steps+=4;
r0=LD(u32,4,(12u+r6),7358722u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7358728u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L704982;
L70490d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704982;
L704911:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7358737u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704923;
L704916:steps+=2;
r7=(56u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7358751u,7358746u);r4=p;pc=t;goto out;}
L70491f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704982;
L704923:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358755u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358755u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358758u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358758u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358762u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358762u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358764u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358764u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358766u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358766u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L70495c;
L704935:steps+=4;
r0=LD(u32,4,(12u+r6),7358773u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7358779u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70498a;
L704940:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70498a;
L704944:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7358788u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70495c;
L704949:steps+=3;
r7=(72u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7358797u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358797u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7358804u,7358799u);r4=p;pc=t;goto out;}
L704954:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70498c;
L704958:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358808u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358808u;}LOAD_REGS;LOAD_FLAGS;
L70495c:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358812u;if(X->exec(X->cpu,4,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358812u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(8u+r6),7358816u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7358819u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 7358819u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r7),3u,7358821u);
{u32 t=7758458u,p=r4-4;ST(u32,4,p,7358832u,7358827u);r4=p;pc=t;goto out;}
L704970:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358832u;if(X->exec(X->cpu,5,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358832u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),7358835u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7358835u);}
{u32 x=LD(u32,4,r4,7358839u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7358845u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7358848u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7358849u);r4+=4;goto out;}
L704982:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358850u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358850u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358852u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358852u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7358773u;goto out_flags;}goto L704935;}
L70498a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358858u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358858u;}LOAD_REGS;LOAD_FLAGS;
L70498c:steps+=5;
r1=LD(u32,4,(7980668u),7358860u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7358866u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7358867u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7358869u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7358875u,7358870u);r4=p;pc=t;goto out;}
L70499b:steps+=1;
X->fpc=7358875u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7049a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7358880u:goto L7049a0;
case 7358902u:goto L7049b6;
case 7358906u:goto L7049ba;
case 7358911u:goto L7049bf;
case 7358920u:goto L7049c8;
case 7358924u:goto L7049cc;
case 7358942u:goto L7049de;
case 7358950u:goto L7049e6;
case 7358954u:goto L7049ea;
case 7358959u:goto L7049ef;
case 7358970u:goto L7049fa;
case 7358974u:goto L7049fe;
case 7358978u:goto L704a02;
case 7358989u:goto L704a0d;
case 7358997u:goto L704a15;
case 7359024u:goto L704a30;
case 7359032u:goto L704a38;
case 7359034u:goto L704a3a;
case 7359048u:goto L704a48;
default:goto out_flags;}
L7049a0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7358880u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7358889u);r4=p;}
r6=LD(u32,4,(8u+r5),7358890u);
r0=LD(u32,4,(12u+r6),7358893u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7358896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7358899u);r4=p;}
if(!cf)goto L704a30;
L7049b6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704a30;
L7049ba:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7358906u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7049cc;
L7049bf:steps+=2;
r7=(32u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7358920u,7358915u);r4=p;pc=t;goto out;}
L7049c8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704a30;
L7049cc:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358924u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358924u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358927u;if(X->exec(X->cpu,30,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358927u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358931u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358931u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358933u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358933u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358935u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358935u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L704a02;
L7049de:steps+=3;
r0=LD(u32,4,(12u+r6),7358942u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7358945u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L704a38;
L7049e6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704a38;
L7049ea:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7358954u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704a02;
L7049ef:steps+=3;
r7=(48u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7358963u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358963u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7358970u,7358965u);r4=p;pc=t;goto out;}
L7049fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704a3a;
L7049fe:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7358974u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358974u;}LOAD_REGS;LOAD_FLAGS;
L704a02:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7358981u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7358981u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7566816u,p=r4-4;ST(u32,4,p,7358989u,7358984u);r4=p;pc=t;goto out;}
L704a0d:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7358997u,7358992u);r4=p;pc=t;goto out;}
L704a15:steps+=10;
r1=LD(u32,4,(8u+r6),7358997u);
ST(u32,4,(8u+r1),r0,7359000u);
ST(u32,4,(0u+r1),4u,7359003u);
{u32 x=LD(u32,4,(8u+r6),7359009u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7359009u);}
{u32 x=LD(u32,4,r4,7359013u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7359019u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7359022u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7359023u);r4+=4;goto out;}
L704a30:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359024u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359024u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359026u;if(X->exec(X->cpu,30,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359026u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7358942u;goto out_flags;}goto L7049de;}
L704a38:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359032u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359032u;}LOAD_REGS;LOAD_FLAGS;
L704a3a:steps+=5;
r0=LD(u32,4,(7980668u),7359034u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7359039u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7359040u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7359042u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7359048u,7359043u);r4=p;pc=t;goto out;}
L704a48:steps+=1;
X->fpc=7359048u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f704a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7359056u:goto L704a50;
case 7359078u:goto L704a66;
case 7359082u:goto L704a6a;
case 7359087u:goto L704a6f;
case 7359096u:goto L704a78;
case 7359100u:goto L704a7c;
case 7359118u:goto L704a8e;
case 7359126u:goto L704a96;
case 7359130u:goto L704a9a;
case 7359135u:goto L704a9f;
case 7359146u:goto L704aaa;
case 7359150u:goto L704aae;
case 7359154u:goto L704ab2;
case 7359165u:goto L704abd;
case 7359191u:goto L704ad7;
case 7359195u:goto L704adb;
case 7359203u:goto L704ae3;
case 7359205u:goto L704ae5;
case 7359219u:goto L704af3;
case 7359232u:goto L704b00;
case 7359235u:goto L704b03;
case 7359249u:goto L704b11;
default:goto out_flags;}
L704a50:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7359056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7359065u);r4=p;}
r6=LD(u32,4,(8u+r5),7359066u);
r0=LD(u32,4,(12u+r6),7359069u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7359072u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7359075u);r4=p;}
if(!cf)goto L704adb;
L704a66:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704adb;
L704a6a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7359082u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704a7c;
L704a6f:steps+=2;
r7=(32u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7359096u,7359091u);r4=p;pc=t;goto out;}
L704a78:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704adb;
L704a7c:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359100u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359100u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359103u;if(X->exec(X->cpu,30,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359103u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359107u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359107u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359109u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359109u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359111u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359111u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L704ab2;
L704a8e:steps+=3;
r0=LD(u32,4,(12u+r6),7359118u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7359121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L704ae3;
L704a96:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704ae3;
L704a9a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7359130u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704ab2;
L704a9f:steps+=3;
r7=(48u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7359139u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359139u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7359146u,7359141u);r4=p;pc=t;goto out;}
L704aaa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704ae5;
L704aae:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359150u;if(X->exec(X->cpu,4,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359150u;}LOAD_REGS;LOAD_FLAGS;
L704ab2:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7359157u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359157u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7758784u,p=r4-4;ST(u32,4,p,7359165u,7359160u);r4=p;pc=t;goto out;}
L704abd:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359165u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359165u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7359174u;if(X->exec(X->cpu,18,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359174u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359176u;if(X->exec(X->cpu,4,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359176u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359180u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359180u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359182u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359182u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359184u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359184u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L704af3;
L704ad7:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359191u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359191u;}LOAD_REGS;LOAD_FLAGS;
goto L704b03;
L704adb:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359195u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359195u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359197u;if(X->exec(X->cpu,30,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359197u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7359118u;goto out_flags;}goto L704a8e;}
L704ae3:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359203u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359203u;}LOAD_REGS;LOAD_FLAGS;
L704ae5:steps+=5;
r0=LD(u32,4,(7980668u),7359205u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7359210u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7359211u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7359213u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7359219u,7359214u);r4=p;pc=t;goto out;}
L704af3:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359219u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359219u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7359224u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359224u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7566816u,p=r4-4;ST(u32,4,p,7359232u,7359227u);r4=p;pc=t;goto out;}
L704b00:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L704b03:steps+=3;
r7=LD(u32,4,(8u+r6),7359235u);
ST(u32,4,(0u+r7),4u,7359238u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7359249u,7359244u);r4=p;pc=t;goto out;}
L704b11:steps+=8;
ST(u32,4,(8u+r7),r0,7359249u);
{u32 x=LD(u32,4,(8u+r6),7359252u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7359252u);}
{u32 x=LD(u32,4,r4,7359256u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7359262u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7359265u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7359266u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f704b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7359280u:goto L704b30;
case 7359302u:goto L704b46;
case 7359306u:goto L704b4a;
case 7359311u:goto L704b4f;
case 7359320u:goto L704b58;
case 7359324u:goto L704b5c;
case 7359342u:goto L704b6e;
case 7359350u:goto L704b76;
case 7359354u:goto L704b7a;
case 7359359u:goto L704b7f;
case 7359370u:goto L704b8a;
case 7359374u:goto L704b8e;
case 7359378u:goto L704b92;
case 7359398u:goto L704ba6;
case 7359406u:goto L704bae;
case 7359424u:goto L704bc0;
case 7359432u:goto L704bc8;
case 7359434u:goto L704bca;
case 7359448u:goto L704bd8;
default:goto out_flags;}
L704b30:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7359280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7359289u);r4=p;}
r6=LD(u32,4,(8u+r5),7359290u);
r0=LD(u32,4,(12u+r6),7359293u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7359296u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7359299u);r4=p;}
if(!cf)goto L704bc0;
L704b46:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704bc0;
L704b4a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7359306u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704b5c;
L704b4f:steps+=2;
r7=(32u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7359320u,7359315u);r4=p;pc=t;goto out;}
L704b58:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704bc0;
L704b5c:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359324u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359324u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359327u;if(X->exec(X->cpu,30,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359327u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359331u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359331u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359333u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359333u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359335u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359335u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L704b92;
L704b6e:steps+=3;
r0=LD(u32,4,(12u+r6),7359342u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7359345u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L704bc8;
L704b76:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704bc8;
L704b7a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7359354u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704b92;
L704b7f:steps+=3;
r7=(48u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7359363u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359363u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7359370u,7359365u);r4=p;pc=t;goto out;}
L704b8a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704bca;
L704b8e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359374u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359374u;}LOAD_REGS;LOAD_FLAGS;
L704b92:steps+=5;
r7=LD(u32,4,(8u+r6),7359378u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7359384u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359384u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r7),4u,7359387u);
{u32 t=7758784u,p=r4-4;ST(u32,4,p,7359398u,7359393u);r4=p;pc=t;goto out;}
L704ba6:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7359406u,7359401u);r4=p;pc=t;goto out;}
L704bae:steps+=8;
ST(u32,4,(8u+r7),r0,7359406u);
{u32 x=LD(u32,4,(8u+r6),7359409u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7359409u);}
{u32 x=LD(u32,4,r4,7359413u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7359419u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7359422u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7359423u);r4+=4;goto out;}
L704bc0:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359424u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359424u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359426u;if(X->exec(X->cpu,30,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359426u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7359342u;goto out_flags;}goto L704b6e;}
L704bc8:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359432u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359432u;}LOAD_REGS;LOAD_FLAGS;
L704bca:steps+=5;
r0=LD(u32,4,(7980668u),7359434u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7359439u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7359440u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7359442u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7359448u,7359443u);r4=p;pc=t;goto out;}
L704bd8:steps+=1;
X->fpc=7359448u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f704be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7359456u:goto L704be0;
case 7359485u:goto L704bfd;
case 7359489u:goto L704c01;
case 7359496u:goto L704c08;
case 7359503u:goto L704c0f;
case 7359507u:goto L704c13;
case 7359512u:goto L704c18;
case 7359522u:goto L704c22;
case 7359534u:goto L704c2e;
case 7359562u:goto L704c4a;
case 7359566u:goto L704c4e;
case 7359570u:goto L704c52;
case 7359575u:goto L704c57;
case 7359584u:goto L704c60;
case 7359588u:goto L704c64;
case 7359606u:goto L704c76;
case 7359614u:goto L704c7e;
case 7359618u:goto L704c82;
case 7359623u:goto L704c87;
case 7359632u:goto L704c90;
case 7359636u:goto L704c94;
case 7359650u:goto L704ca2;
case 7359658u:goto L704caa;
case 7359669u:goto L704cb5;
case 7359673u:goto L704cb9;
case 7359678u:goto L704cbe;
case 7359687u:goto L704cc7;
case 7359691u:goto L704ccb;
case 7359709u:goto L704cdd;
case 7359720u:goto L704ce8;
case 7359724u:goto L704cec;
case 7359729u:goto L704cf1;
case 7359740u:goto L704cfc;
case 7359744u:goto L704d00;
case 7359748u:goto L704d04;
case 7359768u:goto L704d18;
case 7359787u:goto L704d2b;
case 7359795u:goto L704d33;
case 7359797u:goto L704d35;
case 7359812u:goto L704d44;
default:goto out_flags;}
L704be0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7359456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7359465u);r4=p;}
r3=LD(u32,4,(8u+r5),7359466u);
r0=LD(u32,4,(12u+r3),7359469u);
r2=LD(u32,4,(8u+r3),7359472u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7359477u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7359478u);r4=p;}
if(!cf)goto L704ca2;
L704bfd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704c4a;
L704c01:steps+=3;
r1=LD(u32,4,(0u+r0),7359489u);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L704c4a;
L704c08:steps+=3;
r1=(16u+r0);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L704c4a;
L704c0f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704c4a;
L704c13:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7359507u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L704c4a;
L704c18:steps+=2;
r6=2u;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,7359522u,7359517u);r4=p;pc=t;goto out;}
L704c22:steps+=3;
r6=1u;
r7=r0;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,7359534u,7359529u);r4=p;pc=t;goto out;}
L704c2e:steps+=13;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7359535u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359535u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r3),7359537u);
ST(u32,4,(0u+r0),4u,7359540u);
ST(u32,4,(8u+r0),r2,7359546u);
{u32 x=LD(u32,4,(8u+r3),7359549u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7359549u);}
r0=r6;
{u32 x=LD(u32,4,r4,7359555u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7359556u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7359557u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7359560u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7359561u);r4+=4;goto out;}
L704c4a:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L704ca2;
L704c4e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704ca2;
L704c52:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7359570u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704c64;
L704c57:steps+=2;
r7=(32u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7359584u,7359579u);r4=p;pc=t;goto out;}
L704c60:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704ca2;
L704c64:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359588u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359588u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359591u;if(X->exec(X->cpu,30,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359591u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359595u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359595u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359597u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359597u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359599u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359599u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L704caa;
L704c76:steps+=3;
r0=LD(u32,4,(12u+r3),7359606u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7359609u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L704c94;
L704c7e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704c94;
L704c82:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7359618u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704caa;
L704c87:steps+=2;
r7=(48u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7359632u,7359627u);r4=p;pc=t;goto out;}
L704c90:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L704caa;
L704c94:steps+=5;
r0=LD(u32,4,(7980668u),7359636u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7359641u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7359642u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7359644u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7359650u,7359645u);r4=p;pc=t;goto out;}
L704ca2:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359650u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359650u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359652u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359652u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7359606u;goto out_flags;}goto L704c76;}
L704caa:steps+=4;
r0=LD(u32,4,(12u+r3),7359658u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7359664u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L704d2b;
L704cb5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704d2b;
L704cb9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7359673u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704ccb;
L704cbe:steps+=2;
r7=(64u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7359687u,7359682u);r4=p;pc=t;goto out;}
L704cc7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704d2b;
L704ccb:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359691u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359691u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359694u;if(X->exec(X->cpu,30,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359694u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359698u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359698u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359700u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359700u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359702u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359702u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L704d04;
L704cdd:steps+=4;
r0=LD(u32,4,(12u+r3),7359709u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7359715u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L704d33;
L704ce8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704d33;
L704cec:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7359724u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704d04;
L704cf1:steps+=3;
r7=(80u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7359733u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359733u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7359740u,7359735u);r4=p;pc=t;goto out;}
L704cfc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704d35;
L704d00:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359744u;if(X->exec(X->cpu,4,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359744u;}LOAD_REGS;LOAD_FLAGS;
L704d04:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359748u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359748u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(8u+r3),7359752u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7359755u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 7359755u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r6),3u,7359757u);
{u32 t=7759402u,p=r4-4;ST(u32,4,p,7359768u,7359763u);r4=p;pc=t;goto out;}
L704d18:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359768u;if(X->exec(X->cpu,5,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359768u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r3),7359771u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7359771u);}
{u32 x=LD(u32,4,r4,7359775u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7359776u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7359782u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7359785u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7359786u);r4+=4;goto out;}
L704d2b:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359787u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359787u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359789u;if(X->exec(X->cpu,30,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359789u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7359709u;goto out_flags;}goto L704cdd;}
L704d33:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359795u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359795u;}LOAD_REGS;LOAD_FLAGS;
L704d35:steps+=5;
r1=LD(u32,4,(7980668u),7359797u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7359803u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7359804u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7359806u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7359812u,7359807u);r4=p;pc=t;goto out;}
L704d44:steps+=1;
X->fpc=7359812u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f704d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7359824u:goto L704d50;
case 7359846u:goto L704d66;
case 7359850u:goto L704d6a;
case 7359855u:goto L704d6f;
case 7359864u:goto L704d78;
case 7359868u:goto L704d7c;
case 7359886u:goto L704d8e;
case 7359894u:goto L704d96;
case 7359898u:goto L704d9a;
case 7359903u:goto L704d9f;
case 7359914u:goto L704daa;
case 7359918u:goto L704dae;
case 7359922u:goto L704db2;
case 7359936u:goto L704dc0;
case 7359954u:goto L704dd2;
case 7359962u:goto L704dda;
case 7359964u:goto L704ddc;
case 7359978u:goto L704dea;
default:goto out_flags;}
L704d50:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7359824u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7359833u);r4=p;}
r6=LD(u32,4,(8u+r5),7359834u);
r0=LD(u32,4,(12u+r6),7359837u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7359840u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7359843u);r4=p;}
if(!cf)goto L704dd2;
L704d66:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704dd2;
L704d6a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7359850u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704d7c;
L704d6f:steps+=2;
r7=(16u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7359864u,7359859u);r4=p;pc=t;goto out;}
L704d78:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704dd2;
L704d7c:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359868u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359868u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359871u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359871u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359875u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359875u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359877u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359877u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359879u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359879u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L704db2;
L704d8e:steps+=3;
r0=LD(u32,4,(12u+r6),7359886u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7359889u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L704dda;
L704d96:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704dda;
L704d9a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7359898u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704db2;
L704d9f:steps+=3;
r7=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7359907u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359907u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7359914u,7359909u);r4=p;pc=t;goto out;}
L704daa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704ddc;
L704dae:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359918u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359918u;}LOAD_REGS;LOAD_FLAGS;
L704db2:steps+=3;
r7=LD(u32,4,(8u+r6),7359922u);
ST(u32,4,(0u+r7),3u,7359925u);
{u32 t=7757040u,p=r4-4;ST(u32,4,p,7359936u,7359931u);r4=p;pc=t;goto out;}
L704dc0:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359936u;if(X->exec(X->cpu,5,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359936u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),7359939u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7359939u);}
{u32 x=LD(u32,4,r4,7359943u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7359949u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7359952u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7359953u);r4+=4;goto out;}
L704dd2:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359954u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359954u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359956u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359956u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7359886u;goto out_flags;}goto L704d8e;}
L704dda:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7359962u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7359962u;}LOAD_REGS;LOAD_FLAGS;
L704ddc:steps+=5;
r0=LD(u32,4,(7980668u),7359964u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7359969u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7359970u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7359972u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7359978u,7359973u);r4=p;pc=t;goto out;}
L704dea:steps+=1;
X->fpc=7359978u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f704df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7359984u:goto L704df0;
case 7360006u:goto L704e06;
case 7360010u:goto L704e0a;
case 7360015u:goto L704e0f;
case 7360024u:goto L704e18;
case 7360028u:goto L704e1c;
case 7360046u:goto L704e2e;
case 7360054u:goto L704e36;
case 7360058u:goto L704e3a;
case 7360063u:goto L704e3f;
case 7360072u:goto L704e48;
case 7360076u:goto L704e4c;
case 7360090u:goto L704e5a;
case 7360098u:goto L704e62;
case 7360109u:goto L704e6d;
case 7360113u:goto L704e71;
case 7360118u:goto L704e76;
case 7360127u:goto L704e7f;
case 7360131u:goto L704e83;
case 7360149u:goto L704e95;
case 7360160u:goto L704ea0;
case 7360164u:goto L704ea4;
case 7360169u:goto L704ea9;
case 7360180u:goto L704eb4;
case 7360184u:goto L704eb8;
case 7360188u:goto L704ebc;
case 7360208u:goto L704ed0;
case 7360226u:goto L704ee2;
case 7360234u:goto L704eea;
case 7360236u:goto L704eec;
case 7360251u:goto L704efb;
default:goto out_flags;}
L704df0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7359984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7359993u);r4=p;}
r6=LD(u32,4,(8u+r5),7359994u);
r0=LD(u32,4,(12u+r6),7359997u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7360000u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7360003u);r4=p;}
if(!cf)goto L704e5a;
L704e06:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704e5a;
L704e0a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7360010u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704e1c;
L704e0f:steps+=2;
r7=(24u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7360024u,7360019u);r4=p;pc=t;goto out;}
L704e18:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704e5a;
L704e1c:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360028u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360028u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360031u;if(X->exec(X->cpu,30,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360031u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360035u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360035u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360037u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360037u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360039u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360039u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L704e62;
L704e2e:steps+=3;
r0=LD(u32,4,(12u+r6),7360046u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7360049u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L704e4c;
L704e36:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704e4c;
L704e3a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7360058u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704e62;
L704e3f:steps+=2;
r7=(40u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7360072u,7360067u);r4=p;pc=t;goto out;}
L704e48:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L704e62;
L704e4c:steps+=5;
r0=LD(u32,4,(7980668u),7360076u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7360081u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7360082u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7360084u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7360090u,7360085u);r4=p;pc=t;goto out;}
L704e5a:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360090u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360090u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360092u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360092u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7360046u;goto out_flags;}goto L704e2e;}
L704e62:steps+=4;
r0=LD(u32,4,(12u+r6),7360098u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7360104u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L704ee2;
L704e6d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704ee2;
L704e71:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7360113u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704e83;
L704e76:steps+=2;
r7=(56u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7360127u,7360122u);r4=p;pc=t;goto out;}
L704e7f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704ee2;
L704e83:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360131u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360131u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360134u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360134u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360138u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360138u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360140u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360140u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360142u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360142u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L704ebc;
L704e95:steps+=4;
r0=LD(u32,4,(12u+r6),7360149u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7360155u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L704eea;
L704ea0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704eea;
L704ea4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7360164u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704ebc;
L704ea9:steps+=3;
r7=(72u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7360173u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360173u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7360180u,7360175u);r4=p;pc=t;goto out;}
L704eb4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704eec;
L704eb8:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360184u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360184u;}LOAD_REGS;LOAD_FLAGS;
L704ebc:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360188u;if(X->exec(X->cpu,4,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360188u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(8u+r6),7360192u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7360195u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 7360195u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r7),3u,7360197u);
{u32 t=7757856u,p=r4-4;ST(u32,4,p,7360208u,7360203u);r4=p;pc=t;goto out;}
L704ed0:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360208u;if(X->exec(X->cpu,5,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360208u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),7360211u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7360211u);}
{u32 x=LD(u32,4,r4,7360215u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7360221u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7360224u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7360225u);r4+=4;goto out;}
L704ee2:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360226u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360226u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360228u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360228u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7360149u;goto out_flags;}goto L704e95;}
L704eea:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360234u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360234u;}LOAD_REGS;LOAD_FLAGS;
L704eec:steps+=5;
r1=LD(u32,4,(7980668u),7360236u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7360242u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7360243u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7360245u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7360251u,7360246u);r4=p;pc=t;goto out;}
L704efb:steps+=1;
X->fpc=7360251u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f704f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7360256u:goto L704f00;
case 7360278u:goto L704f16;
case 7360282u:goto L704f1a;
case 7360287u:goto L704f1f;
case 7360296u:goto L704f28;
case 7360300u:goto L704f2c;
case 7360318u:goto L704f3e;
case 7360326u:goto L704f46;
case 7360330u:goto L704f4a;
case 7360335u:goto L704f4f;
case 7360344u:goto L704f58;
case 7360348u:goto L704f5c;
case 7360362u:goto L704f6a;
case 7360370u:goto L704f72;
case 7360381u:goto L704f7d;
case 7360385u:goto L704f81;
case 7360390u:goto L704f86;
case 7360399u:goto L704f8f;
case 7360403u:goto L704f93;
case 7360421u:goto L704fa5;
case 7360432u:goto L704fb0;
case 7360436u:goto L704fb4;
case 7360441u:goto L704fb9;
case 7360452u:goto L704fc4;
case 7360456u:goto L704fc8;
case 7360460u:goto L704fcc;
case 7360484u:goto L704fe4;
case 7360502u:goto L704ff6;
case 7360510u:goto L704ffe;
case 7360512u:goto L705000;
case 7360527u:goto L70500f;
default:goto out_flags;}
L704f00:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7360256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7360265u);r4=p;}
r6=LD(u32,4,(8u+r5),7360266u);
r0=LD(u32,4,(12u+r6),7360269u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7360272u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7360275u);r4=p;}
if(!cf)goto L704f6a;
L704f16:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704f6a;
L704f1a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7360282u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704f2c;
L704f1f:steps+=2;
r7=(24u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7360296u,7360291u);r4=p;pc=t;goto out;}
L704f28:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704f6a;
L704f2c:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360300u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360300u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360303u;if(X->exec(X->cpu,30,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360303u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360307u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360307u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360309u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360309u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360311u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360311u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L704f72;
L704f3e:steps+=3;
r0=LD(u32,4,(12u+r6),7360318u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7360321u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L704f5c;
L704f46:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704f5c;
L704f4a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7360330u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704f72;
L704f4f:steps+=2;
r7=(8u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7360344u,7360339u);r4=p;pc=t;goto out;}
L704f58:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L704f72;
L704f5c:steps+=5;
r0=LD(u32,4,(7980668u),7360348u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7360353u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7360354u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7360356u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7360362u,7360357u);r4=p;pc=t;goto out;}
L704f6a:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360362u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360362u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360364u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360364u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7360318u;goto out_flags;}goto L704f3e;}
L704f72:steps+=4;
r0=LD(u32,4,(12u+r6),7360370u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7360376u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L704ff6;
L704f7d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704ff6;
L704f81:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7360385u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704f93;
L704f86:steps+=2;
r7=(8u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7360399u,7360394u);r4=p;pc=t;goto out;}
L704f8f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704ff6;
L704f93:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360403u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360403u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360406u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360406u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360410u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360410u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360412u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360412u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360414u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360414u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L704fcc;
L704fa5:steps+=4;
r0=LD(u32,4,(12u+r6),7360421u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7360427u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L704ffe;
L704fb0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704ffe;
L704fb4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7360436u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L704fcc;
L704fb9:steps+=3;
r7=(40u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7360445u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360445u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7360452u,7360447u);r4=p;pc=t;goto out;}
L704fc4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705000;
L704fc8:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360456u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360456u;}LOAD_REGS;LOAD_FLAGS;
L704fcc:steps+=7;
r7=LD(u32,4,(8u+r6),7360460u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7360463u;if(X->exec(X->cpu,27,184683593728ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 7360463u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360465u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360465u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r7),3u,7360469u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7360475u;if(X->exec(X->cpu,27,184683593728ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 7360475u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360477u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360477u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757040u,p=r4-4;ST(u32,4,p,7360484u,7360479u);r4=p;pc=t;goto out;}
L704fe4:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360484u;if(X->exec(X->cpu,5,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360484u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),7360487u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7360487u);}
{u32 x=LD(u32,4,r4,7360491u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7360497u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7360500u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7360501u);r4+=4;goto out;}
L704ff6:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360502u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360502u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360504u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360504u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7360421u;goto out_flags;}goto L704fa5;}
L704ffe:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360510u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360510u;}LOAD_REGS;LOAD_FLAGS;
L705000:steps+=5;
r1=LD(u32,4,(7980668u),7360512u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7360518u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7360519u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7360521u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7360527u,7360522u);r4=p;pc=t;goto out;}
L70500f:steps+=1;
X->fpc=7360527u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f705010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7360528u:goto L705010;
case 7360550u:goto L705026;
case 7360554u:goto L70502a;
case 7360559u:goto L70502f;
case 7360568u:goto L705038;
case 7360572u:goto L70503c;
case 7360590u:goto L70504e;
case 7360598u:goto L705056;
case 7360602u:goto L70505a;
case 7360607u:goto L70505f;
case 7360618u:goto L70506a;
case 7360622u:goto L70506e;
case 7360626u:goto L705072;
case 7360640u:goto L705080;
case 7360658u:goto L705092;
case 7360666u:goto L70509a;
case 7360668u:goto L70509c;
case 7360682u:goto L7050aa;
default:goto out_flags;}
L705010:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7360528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7360537u);r4=p;}
r6=LD(u32,4,(8u+r5),7360538u);
r0=LD(u32,4,(12u+r6),7360541u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7360544u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7360547u);r4=p;}
if(!cf)goto L705092;
L705026:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705092;
L70502a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7360554u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70503c;
L70502f:steps+=2;
r7=(16u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7360568u,7360563u);r4=p;pc=t;goto out;}
L705038:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705092;
L70503c:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360572u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360572u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360575u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360575u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360579u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360579u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360581u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360581u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360583u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360583u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L705072;
L70504e:steps+=3;
r0=LD(u32,4,(12u+r6),7360590u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7360593u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70509a;
L705056:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70509a;
L70505a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7360602u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705072;
L70505f:steps+=3;
r7=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7360611u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360611u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7360618u,7360613u);r4=p;pc=t;goto out;}
L70506a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70509c;
L70506e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360622u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360622u;}LOAD_REGS;LOAD_FLAGS;
L705072:steps+=3;
r7=LD(u32,4,(8u+r6),7360626u);
ST(u32,4,(0u+r7),3u,7360629u);
{u32 t=7759664u,p=r4-4;ST(u32,4,p,7360640u,7360635u);r4=p;pc=t;goto out;}
L705080:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360640u;if(X->exec(X->cpu,5,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360640u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),7360643u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7360643u);}
{u32 x=LD(u32,4,r4,7360647u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7360653u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7360656u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7360657u);r4+=4;goto out;}
L705092:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360658u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360658u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360660u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360660u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7360590u;goto out_flags;}goto L70504e;}
L70509a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360666u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360666u;}LOAD_REGS;LOAD_FLAGS;
L70509c:steps+=5;
r0=LD(u32,4,(7980668u),7360668u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7360673u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7360674u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7360676u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7360682u,7360677u);r4=p;pc=t;goto out;}
L7050aa:steps+=1;
X->fpc=7360682u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7050b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7360688u:goto L7050b0;
case 7360710u:goto L7050c6;
case 7360714u:goto L7050ca;
case 7360719u:goto L7050cf;
case 7360728u:goto L7050d8;
case 7360732u:goto L7050dc;
case 7360750u:goto L7050ee;
case 7360758u:goto L7050f6;
case 7360762u:goto L7050fa;
case 7360767u:goto L7050ff;
case 7360778u:goto L70510a;
case 7360782u:goto L70510e;
case 7360786u:goto L705112;
case 7360800u:goto L705120;
case 7360818u:goto L705132;
case 7360826u:goto L70513a;
case 7360828u:goto L70513c;
case 7360842u:goto L70514a;
default:goto out_flags;}
L7050b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7360688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7360697u);r4=p;}
r6=LD(u32,4,(8u+r5),7360698u);
r0=LD(u32,4,(12u+r6),7360701u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7360704u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7360707u);r4=p;}
if(!cf)goto L705132;
L7050c6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705132;
L7050ca:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7360714u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7050dc;
L7050cf:steps+=2;
r7=(16u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7360728u,7360723u);r4=p;pc=t;goto out;}
L7050d8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705132;
L7050dc:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360732u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360732u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360735u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360735u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360739u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360739u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360741u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360741u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360743u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360743u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L705112;
L7050ee:steps+=3;
r0=LD(u32,4,(12u+r6),7360750u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7360753u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70513a;
L7050f6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70513a;
L7050fa:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7360762u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705112;
L7050ff:steps+=3;
r7=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7360771u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360771u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7360778u,7360773u);r4=p;pc=t;goto out;}
L70510a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70513c;
L70510e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360782u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360782u;}LOAD_REGS;LOAD_FLAGS;
L705112:steps+=3;
r7=LD(u32,4,(8u+r6),7360786u);
ST(u32,4,(0u+r7),3u,7360789u);
{u32 t=7757296u,p=r4-4;ST(u32,4,p,7360800u,7360795u);r4=p;pc=t;goto out;}
L705120:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360800u;if(X->exec(X->cpu,5,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360800u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),7360803u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7360803u);}
{u32 x=LD(u32,4,r4,7360807u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7360813u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7360816u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7360817u);r4+=4;goto out;}
L705132:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360818u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360818u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360820u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360820u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7360750u;goto out_flags;}goto L7050ee;}
L70513a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360826u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360826u;}LOAD_REGS;LOAD_FLAGS;
L70513c:steps+=5;
r0=LD(u32,4,(7980668u),7360828u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7360833u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7360834u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7360836u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7360842u,7360837u);r4=p;pc=t;goto out;}
L70514a:steps+=1;
X->fpc=7360842u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f705150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7360848u:goto L705150;
case 7360870u:goto L705166;
case 7360874u:goto L70516a;
case 7360879u:goto L70516f;
case 7360888u:goto L705178;
case 7360892u:goto L70517c;
case 7360910u:goto L70518e;
case 7360918u:goto L705196;
case 7360922u:goto L70519a;
case 7360927u:goto L70519f;
case 7360938u:goto L7051aa;
case 7360942u:goto L7051ae;
case 7360946u:goto L7051b2;
case 7360960u:goto L7051c0;
case 7360978u:goto L7051d2;
case 7360986u:goto L7051da;
case 7360988u:goto L7051dc;
case 7361002u:goto L7051ea;
default:goto out_flags;}
L705150:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7360848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7360857u);r4=p;}
r6=LD(u32,4,(8u+r5),7360858u);
r0=LD(u32,4,(12u+r6),7360861u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7360864u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7360867u);r4=p;}
if(!cf)goto L7051d2;
L705166:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7051d2;
L70516a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7360874u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70517c;
L70516f:steps+=2;
r7=(16u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7360888u,7360883u);r4=p;pc=t;goto out;}
L705178:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7051d2;
L70517c:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360892u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360892u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360895u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360895u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360899u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360899u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360901u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360901u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360903u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360903u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L7051b2;
L70518e:steps+=3;
r0=LD(u32,4,(12u+r6),7360910u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7360913u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7051da;
L705196:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7051da;
L70519a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7360922u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7051b2;
L70519f:steps+=3;
r7=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7360931u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360931u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7360938u,7360933u);r4=p;pc=t;goto out;}
L7051aa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7051dc;
L7051ae:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360942u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360942u;}LOAD_REGS;LOAD_FLAGS;
L7051b2:steps+=3;
r7=LD(u32,4,(8u+r6),7360946u);
ST(u32,4,(0u+r7),3u,7360949u);
{u32 t=7759516u,p=r4-4;ST(u32,4,p,7360960u,7360955u);r4=p;pc=t;goto out;}
L7051c0:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360960u;if(X->exec(X->cpu,5,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360960u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),7360963u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7360963u);}
{u32 x=LD(u32,4,r4,7360967u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7360973u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7360976u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7360977u);r4+=4;goto out;}
L7051d2:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360978u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360978u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360980u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360980u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7360910u;goto out_flags;}goto L70518e;}
L7051da:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7360986u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7360986u;}LOAD_REGS;LOAD_FLAGS;
L7051dc:steps+=5;
r0=LD(u32,4,(7980668u),7360988u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7360993u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7360994u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7360996u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7361002u,7360997u);r4=p;pc=t;goto out;}
L7051ea:steps+=1;
X->fpc=7361002u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7051f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7361008u:goto L7051f0;
case 7361030u:goto L705206;
case 7361034u:goto L70520a;
case 7361039u:goto L70520f;
case 7361048u:goto L705218;
case 7361052u:goto L70521c;
case 7361070u:goto L70522e;
case 7361078u:goto L705236;
case 7361082u:goto L70523a;
case 7361087u:goto L70523f;
case 7361098u:goto L70524a;
case 7361102u:goto L70524e;
case 7361106u:goto L705252;
case 7361139u:goto L705273;
case 7361147u:goto L70527b;
case 7361149u:goto L70527d;
case 7361163u:goto L70528b;
default:goto out_flags;}
L7051f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7361008u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7361017u);r4=p;}
r6=LD(u32,4,(8u+r5),7361018u);
r0=LD(u32,4,(12u+r6),7361021u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7361024u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7361027u);r4=p;}
if(!cf)goto L705273;
L705206:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705273;
L70520a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7361034u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70521c;
L70520f:steps+=2;
r7=(16u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7361048u,7361043u);r4=p;pc=t;goto out;}
L705218:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705273;
L70521c:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361052u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361052u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361055u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361055u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361059u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361059u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361061u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361061u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361063u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361063u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L705252;
L70522e:steps+=3;
r0=LD(u32,4,(12u+r6),7361070u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7361073u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70527b;
L705236:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70527b;
L70523a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7361082u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705252;
L70523f:steps+=3;
r7=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7361091u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361091u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7361098u,7361093u);r4=p;pc=t;goto out;}
L70524a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70527d;
L70524e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361102u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361102u;}LOAD_REGS;LOAD_FLAGS;
L705252:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361106u;if(X->exec(X->cpu,20,70239903328712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361106u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r6),7361112u);
ST(u32,4,(0u+r0),3u,7361115u);
{u32 x=LD(u32,4,r4,7361121u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7361122u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361122u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),7361125u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7361125u);}
r0=1u;
{u32 x=LD(u32,4,r4,7361134u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7361137u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7361138u);r4+=4;goto out;}
L705273:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361139u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361139u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361141u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361141u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7361070u;goto out_flags;}goto L70522e;}
L70527b:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361147u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361147u;}LOAD_REGS;LOAD_FLAGS;
L70527d:steps+=5;
r0=LD(u32,4,(7980668u),7361149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7361154u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7361155u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7361157u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7361163u,7361158u);r4=p;pc=t;goto out;}
L70528b:steps+=1;
X->fpc=7361163u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f705290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7361168u:goto L705290;
case 7361190u:goto L7052a6;
case 7361194u:goto L7052aa;
case 7361199u:goto L7052af;
case 7361208u:goto L7052b8;
case 7361212u:goto L7052bc;
case 7361230u:goto L7052ce;
case 7361238u:goto L7052d6;
case 7361242u:goto L7052da;
case 7361247u:goto L7052df;
case 7361258u:goto L7052ea;
case 7361262u:goto L7052ee;
case 7361266u:goto L7052f2;
case 7361299u:goto L705313;
case 7361307u:goto L70531b;
case 7361309u:goto L70531d;
case 7361323u:goto L70532b;
default:goto out_flags;}
L705290:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7361168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7361177u);r4=p;}
r6=LD(u32,4,(8u+r5),7361178u);
r0=LD(u32,4,(12u+r6),7361181u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7361184u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7361187u);r4=p;}
if(!cf)goto L705313;
L7052a6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705313;
L7052aa:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7361194u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7052bc;
L7052af:steps+=2;
r7=(16u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7361208u,7361203u);r4=p;pc=t;goto out;}
L7052b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705313;
L7052bc:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361212u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361212u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361215u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361215u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361219u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361219u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361221u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361221u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361223u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361223u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L7052f2;
L7052ce:steps+=3;
r0=LD(u32,4,(12u+r6),7361230u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7361233u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70531b;
L7052d6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70531b;
L7052da:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7361242u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7052f2;
L7052df:steps+=3;
r7=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7361251u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361251u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7361258u,7361253u);r4=p;pc=t;goto out;}
L7052ea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70531d;
L7052ee:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361262u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361262u;}LOAD_REGS;LOAD_FLAGS;
L7052f2:steps+=11;
r0=LD(u32,4,(8u+r6),7361266u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7361269u;if(X->exec(X->cpu,27,70239903328712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361269u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,7361275u);
{u32 x=LD(u32,4,r4,7361281u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7361282u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361282u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),7361285u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7361285u);}
r0=1u;
{u32 x=LD(u32,4,r4,7361294u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7361297u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7361298u);r4+=4;goto out;}
L705313:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361299u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361299u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361301u;if(X->exec(X->cpu,30,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361301u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7361230u;goto out_flags;}goto L7052ce;}
L70531b:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361307u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361307u;}LOAD_REGS;LOAD_FLAGS;
L70531d:steps+=5;
r0=LD(u32,4,(7980668u),7361309u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7361314u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7361315u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7361317u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7361323u,7361318u);r4=p;pc=t;goto out;}
L70532b:steps+=1;
X->fpc=7361323u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f705330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7361328u:goto L705330;
case 7361354u:goto L70534a;
case 7361362u:goto L705352;
case 7361367u:goto L705357;
case 7361376u:goto L705360;
case 7361380u:goto L705364;
case 7361398u:goto L705376;
case 7361406u:goto L70537e;
case 7361410u:goto L705382;
case 7361415u:goto L705387;
case 7361426u:goto L705392;
case 7361430u:goto L705396;
case 7361434u:goto L70539a;
case 7361450u:goto L7053aa;
case 7361503u:goto L7053df;
case 7361511u:goto L7053e7;
case 7361513u:goto L7053e9;
case 7361527u:goto L7053f7;
default:goto out_flags;}
L705330:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7361328u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7361337u);r4=p;}
r6=LD(u32,4,(8u+r5),7361338u);
r0=LD(u32,4,(12u+r6),7361341u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7361344u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7361347u);r4=p;}
if(!cf)goto L7053df;
L70534a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7053df;
L705352:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7361362u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705364;
L705357:steps+=2;
r7=(32u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7361376u,7361371u);r4=p;pc=t;goto out;}
L705360:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7053df;
L705364:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361380u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361380u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361383u;if(X->exec(X->cpu,30,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361383u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361387u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361387u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361389u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361389u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361391u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361391u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L70539a;
L705376:steps+=3;
r0=LD(u32,4,(12u+r6),7361398u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7361401u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7053e7;
L70537e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7053e7;
L705382:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7361410u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70539a;
L705387:steps+=3;
r7=(48u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7361419u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361419u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7361426u,7361421u);r4=p;pc=t;goto out;}
L705392:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7053e9;
L705396:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361430u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361430u;}LOAD_REGS;LOAD_FLAGS;
L70539a:steps+=5;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7361438u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7361442u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361442u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7588463u,p=r4-4;ST(u32,4,p,7361450u,7361445u);r4=p;pc=t;goto out;}
L7053aa:steps+=17;
r0=LD(u32,4,(8u+r6),7361450u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7361453u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361453u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,7361456u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7361462u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361462u;}LOAD_REGS;LOAD_FLAGS;
r1=16u;
{u32 x=LD(u32,4,(8u+r6),7361471u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7361471u);}
r0=LD(u32,4,(8u+r6),7361474u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7361480u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361480u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,7361483u);
{u32 x=LD(u32,4,(8u+r6),7361489u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7361489u);}
{u32 x=LD(u32,4,r4,7361492u);r4+=4;r7=x;}
r0=2u;
{u32 x=LD(u32,4,r4,7361498u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7361501u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7361502u);r4+=4;goto out;}
L7053df:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361503u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361503u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361505u;if(X->exec(X->cpu,30,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361505u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7361398u;goto out_flags;}goto L705376;}
L7053e7:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361511u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361511u;}LOAD_REGS;LOAD_FLAGS;
L7053e9:steps+=5;
r0=LD(u32,4,(7980668u),7361513u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7361518u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7361519u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7361521u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7361527u,7361522u);r4=p;pc=t;goto out;}
L7053f7:steps+=1;
X->fpc=7361527u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f705400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7361536u:goto L705400;
case 7361562u:goto L70541a;
case 7361566u:goto L70541e;
case 7361571u:goto L705423;
case 7361580u:goto L70542c;
case 7361584u:goto L705430;
case 7361591u:goto L705437;
case 7361602u:goto L705442;
case 7361606u:goto L705446;
case 7361611u:goto L70544b;
case 7361620u:goto L705454;
case 7361624u:goto L705458;
case 7361638u:goto L705466;
case 7361642u:goto L70546a;
case 7361650u:goto L705472;
case 7361654u:goto L705476;
case 7361659u:goto L70547b;
case 7361668u:goto L705484;
case 7361672u:goto L705488;
case 7361690u:goto L70549a;
case 7361698u:goto L7054a2;
case 7361702u:goto L7054a6;
case 7361707u:goto L7054ab;
case 7361718u:goto L7054b6;
case 7361722u:goto L7054ba;
case 7361726u:goto L7054be;
case 7361738u:goto L7054ca;
case 7361769u:goto L7054e9;
case 7361777u:goto L7054f1;
case 7361779u:goto L7054f3;
case 7361794u:goto L705502;
default:goto out_flags;}
L705400:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7361536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(116u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7361545u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7361546u);r4=p;}
r6=LD(u32,4,(8u+r5),7361547u);
r0=LD(u32,4,(12u+r6),7361550u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7361556u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7361559u);r4=p;}
if(!cf)goto L705466;
L70541a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705466;
L70541e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7361566u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705430;
L705423:steps+=2;
r7=(64u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7361580u,7361575u);r4=p;pc=t;goto out;}
L70542c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705466;
L705430:steps+=3;
r3=LD(u32,4,(8u+r0),7361584u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70546a;
L705437:steps+=4;
r0=LD(u32,4,(12u+r6),7361591u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7361597u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L705458;
L705442:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705458;
L705446:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7361606u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70546a;
L70544b:steps+=2;
r7=(80u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7361620u,7361615u);r4=p;pc=t;goto out;}
L705454:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70546a;
L705458:steps+=5;
r0=LD(u32,4,(7980672u),7361624u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7361629u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7361630u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7361632u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7361638u,7361633u);r4=p;pc=t;goto out;}
L705466:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7361591u;goto out_flags;}goto L705437;}
L70546a:steps+=3;
r0=LD(u32,4,(12u+r6),7361642u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7361645u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7054e9;
L705472:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7054e9;
L705476:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7361654u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705488;
L70547b:steps+=2;
r7=(96u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7361668u,7361663u);r4=p;pc=t;goto out;}
L705484:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7054e9;
L705488:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361672u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361672u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361675u;if(X->exec(X->cpu,30,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361675u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361679u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361679u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361681u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361681u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361683u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361683u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L7054be;
L70549a:steps+=3;
r0=LD(u32,4,(12u+r6),7361690u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7361693u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7054f1;
L7054a2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7054f1;
L7054a6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7361702u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7054be;
L7054ab:steps+=3;
r7=(112u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7361711u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361711u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7361718u,7361713u);r4=p;pc=t;goto out;}
L7054b6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7054f3;
L7054ba:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361722u;if(X->exec(X->cpu,4,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361722u;}LOAD_REGS;LOAD_FLAGS;
L7054be:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7361726u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7361730u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361730u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7588033u,p=r4-4;ST(u32,4,p,7361738u,7361733u);r4=p;pc=t;goto out;}
L7054ca:steps+=12;
r0=LD(u32,4,(8u+r6),7361738u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7361744u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361744u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,7361747u);
{u32 x=LD(u32,4,(8u+r6),7361753u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7361753u);}
{u32 x=LD(u32,4,r4,7361757u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7361758u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7361764u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7361767u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7361768u);r4+=4;goto out;}
L7054e9:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361769u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361769u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361771u;if(X->exec(X->cpu,30,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361771u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7361690u;goto out_flags;}goto L70549a;}
L7054f1:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361777u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361777u;}LOAD_REGS;LOAD_FLAGS;
L7054f3:steps+=5;
r1=LD(u32,4,(7980668u),7361779u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7361785u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7361786u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7361788u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7361794u,7361789u);r4=p;pc=t;goto out;}
L705502:steps+=1;
X->fpc=7361794u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f705510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7361808u:goto L705510;
case 7361848u:goto L705538;
case 7361856u:goto L705540;
case 7361861u:goto L705545;
case 7361870u:goto L70554e;
case 7361874u:goto L705552;
case 7361892u:goto L705564;
case 7361893u:goto L705565;
case 7361900u:goto L70556c;
case 7361902u:goto L70556e;
case 7361904u:goto L705570;
case 7361909u:goto L705575;
case 7361920u:goto L705580;
case 7361924u:goto L705584;
case 7361928u:goto L705588;
case 7361956u:goto L7055a4;
case 7361960u:goto L7055a8;
case 7361977u:goto L7055b9;
case 7361988u:goto L7055c4;
case 7361996u:goto L7055cc;
case 7361998u:goto L7055ce;
case 7362012u:goto L7055dc;
case 7362020u:goto L7055e4;
case 7362030u:goto L7055ee;
case 7362038u:goto L7055f6;
case 7362046u:goto L7055fe;
case 7362070u:goto L705616;
case 7362077u:goto L70561d;
case 7362081u:goto L705621;
case 7362089u:goto L705629;
case 7362092u:goto L70562c;
case 7362096u:goto L705630;
case 7362101u:goto L705635;
case 7362110u:goto L70563e;
case 7362118u:goto L705646;
case 7362136u:goto L705658;
case 7362142u:goto L70565e;
case 7362157u:goto L70566d;
case 7362159u:goto L70566f;
case 7362173u:goto L70567d;
case 7362180u:goto L705684;
case 7362184u:goto L705688;
case 7362189u:goto L70568d;
case 7362200u:goto L705698;
case 7362204u:goto L70569c;
case 7362208u:goto L7056a0;
case 7362221u:goto L7056ad;
case 7362231u:goto L7056b7;
case 7362233u:goto L7056b9;
case 7362246u:goto L7056c6;
case 7362250u:goto L7056ca;
default:goto out_flags;}
L705510:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7361808u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7361817u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7361818u);r4=p;}
r6=LD(u32,4,(8u+r5),7361819u);
r1=LD(u32,4,(8u+r6),7361822u);
r0=LD(u32,4,(12u+r6),7361825u);
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7361837u);r4=p;}
ST(u32,4,(12u+r4),r2,7361838u);
if(!cf)goto L7055c4;
L705538:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7055c4;
L705540:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7361856u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705552;
L705545:steps+=2;
r7=(32u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7361870u,7361865u);r4=p;pc=t;goto out;}
L70554e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7055c4;
L705552:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361874u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361874u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361877u;if(X->exec(X->cpu,30,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361877u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361881u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361881u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361883u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361883u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361885u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361885u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L705588;
L705564:steps+=3;
r0=LD(u32,4,(12u+r6),7361892u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7361895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7055cc;
goto L70556c;
L705565:steps+=4;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(59u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(96u+r3),7361897u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(96u+r3),z,7361897u);}
L70556c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L70556e:steps+=1;
if(zf)goto L7055cc;
L705570:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7361904u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705588;
L705575:steps+=3;
r7=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7361913u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361913u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7361920u,7361915u);r4=p;pc=t;goto out;}
L705580:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7055ce;
L705584:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361924u;if(X->exec(X->cpu,4,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361924u;}LOAD_REGS;LOAD_FLAGS;
L705588:steps+=6;
r3=2u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361933u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361933u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(12u+r4),7361937u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
ST(u32,4,(16u+r4),r0,7361946u);
if((sf^of))goto L7056ca;
L7055a4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7055dc;
L7055a8:steps+=6;
r2=LD(u32,4,(12u+r6),7361960u);
r1=r3;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=(4294967280u+r1+(r2<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),7361972u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70562c;
L7055b9:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361977u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361977u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361979u;if(X->exec(X->cpu,30,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361979u;}LOAD_REGS;LOAD_FLAGS;
goto L705658;
L7055c4:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361988u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361988u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361990u;if(X->exec(X->cpu,30,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361990u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7361892u;goto out_flags;}goto L705564;}
L7055cc:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7361996u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7361996u;}LOAD_REGS;LOAD_FLAGS;
L7055ce:steps+=5;
r0=LD(u32,4,(7980668u),7361998u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7362003u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7362004u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7362006u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7362012u,7362007u);r4=p;pc=t;goto out;}
L7055dc:steps+=2;
{u32 x=r3,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7055ee;
L7055e4:steps+=4;
r0=r3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7362025u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70562c;
L7055ee:steps+=2;
{u32 x=r3,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705629;
L7055f6:steps+=2;
{u32 x=r3,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705621;
L7055fe:steps+=8;
r1=LD(u32,4,(12u+r6),7362046u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),7362052u);
r2=LD(u8,1,(7u+r1),7362055u);
r0=4294957294u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70561d;
L705616:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70562c;
L70561d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70562c;
L705621:steps+=3;
r0=LD(u32,4,(16u+r6),7362081u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70562c;
L705629:steps+=1;
r0=(64u+r6);
L70562c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7361977u;goto out_flags;}goto L7055b9;}
L705630:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7362096u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705646;
L705635:steps+=2;
r7=(48u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7362110u,7362105u);r4=p;pc=t;goto out;}
L70563e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7361977u;goto out_flags;}goto L7055b9;}
L705646:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362118u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362118u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362121u;if(X->exec(X->cpu,30,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362121u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362125u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362125u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362127u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362127u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362129u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362129u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L7056a0;
L705658:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(((sf^of)|zf))goto L70567d;
L70565e:steps+=5;
r1=LD(u32,4,(12u+r6),7362142u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r0+(r1<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),7362152u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L705684;
L70566d:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362157u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362157u;}LOAD_REGS;LOAD_FLAGS;
L70566f:steps+=5;
r2=LD(u32,4,(7980668u),7362159u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7362165u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7362166u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7362167u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7362173u,7362168u);r4=p;pc=t;goto out;}
L70567d:steps+=2;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7362180u,7362175u);r4=p;pc=t;goto out;}
L705684:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7362157u;goto out_flags;}goto L70566d;}
L705688:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7362184u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7056a0;
L70568d:steps+=3;
r7=(64u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7362193u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362193u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7362200u,7362195u);r4=p;pc=t;goto out;}
L705698:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7362159u;goto out_flags;}goto L70566f;}
L70569c:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362204u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362204u;}LOAD_REGS;LOAD_FLAGS;
L7056a0:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362208u;if(X->exec(X->cpu,4,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362208u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362212u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362212u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362214u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362214u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7056b7;
L7056ad:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362221u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362221u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r3,7362225u);
goto L7056b9;
L7056b7:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362231u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362231u;}LOAD_REGS;LOAD_FLAGS;
L7056b9:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(12u+r4),7362236u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7361956u;goto out_flags;}goto L7055a4;}
L7056c6:steps+=1;
r0=LD(u32,4,(16u+r4),7362246u);
L7056ca:steps+=20;
r1=LD(u32,4,(12u+r6),7362250u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u32,4,(4294967280u+r0+(r1<<0)),7362256u);
r0=(4294967280u+r0+(r1<<0));
r1=LD(u32,4,(8u+r6),7362264u);
ST(u32,4,(0u+r1),r2,7362267u);
r2=LD(u32,4,(4u+r0),7362269u);
ST(u32,4,(4u+r1),r2,7362272u);
r2=LD(u32,4,(8u+r0),7362275u);
ST(u32,4,(8u+r1),r2,7362278u);
r0=LD(u32,4,(12u+r0),7362281u);
ST(u32,4,(12u+r1),r0,7362284u);
{u32 x=LD(u32,4,(8u+r6),7362287u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7362287u);}
{u32 x=LD(u32,4,r4,7362291u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7362292u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7362298u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7362301u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7362302u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f705700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7362304u:goto L705700;
case 7362344u:goto L705728;
case 7362352u:goto L705730;
case 7362357u:goto L705735;
case 7362366u:goto L70573e;
case 7362370u:goto L705742;
case 7362388u:goto L705754;
case 7362396u:goto L70575c;
case 7362400u:goto L705760;
case 7362405u:goto L705765;
case 7362416u:goto L705770;
case 7362420u:goto L705774;
case 7362424u:goto L705778;
case 7362452u:goto L705794;
case 7362456u:goto L705798;
case 7362473u:goto L7057a9;
case 7362484u:goto L7057b4;
case 7362492u:goto L7057bc;
case 7362494u:goto L7057be;
case 7362508u:goto L7057cc;
case 7362516u:goto L7057d4;
case 7362526u:goto L7057de;
case 7362534u:goto L7057e6;
case 7362542u:goto L7057ee;
case 7362566u:goto L705806;
case 7362573u:goto L70580d;
case 7362577u:goto L705811;
case 7362585u:goto L705819;
case 7362588u:goto L70581c;
case 7362592u:goto L705820;
case 7362597u:goto L705825;
case 7362606u:goto L70582e;
case 7362614u:goto L705836;
case 7362632u:goto L705848;
case 7362638u:goto L70584e;
case 7362653u:goto L70585d;
case 7362655u:goto L70585f;
case 7362669u:goto L70586d;
case 7362676u:goto L705874;
case 7362680u:goto L705878;
case 7362685u:goto L70587d;
case 7362696u:goto L705888;
case 7362700u:goto L70588c;
case 7362704u:goto L705890;
case 7362717u:goto L70589d;
case 7362727u:goto L7058a7;
case 7362729u:goto L7058a9;
case 7362742u:goto L7058b6;
case 7362746u:goto L7058ba;
default:goto out_flags;}
L705700:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7362304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7362313u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7362314u);r4=p;}
r6=LD(u32,4,(8u+r5),7362315u);
r1=LD(u32,4,(8u+r6),7362318u);
r0=LD(u32,4,(12u+r6),7362321u);
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7362333u);r4=p;}
ST(u32,4,(12u+r4),r2,7362334u);
if(!cf)goto L7057b4;
L705728:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7057b4;
L705730:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7362352u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705742;
L705735:steps+=2;
r7=(32u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7362366u,7362361u);r4=p;pc=t;goto out;}
L70573e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7057b4;
L705742:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362370u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362370u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362373u;if(X->exec(X->cpu,30,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362373u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362377u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362377u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362379u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362379u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362381u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362381u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L705778;
L705754:steps+=3;
r0=LD(u32,4,(12u+r6),7362388u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7362391u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7057bc;
L70575c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7057bc;
L705760:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7362400u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705778;
L705765:steps+=3;
r7=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7362409u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362409u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7362416u,7362411u);r4=p;pc=t;goto out;}
L705770:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7057be;
L705774:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362420u;if(X->exec(X->cpu,4,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362420u;}LOAD_REGS;LOAD_FLAGS;
L705778:steps+=6;
r3=2u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362429u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362429u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(12u+r4),7362433u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
ST(u32,4,(16u+r4),r0,7362442u);
if((sf^of))goto L7058ba;
L705794:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7057cc;
L705798:steps+=6;
r2=LD(u32,4,(12u+r6),7362456u);
r1=r3;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=(4294967280u+r1+(r2<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),7362468u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70581c;
L7057a9:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362473u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362473u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362475u;if(X->exec(X->cpu,30,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362475u;}LOAD_REGS;LOAD_FLAGS;
goto L705848;
L7057b4:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362484u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362484u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362486u;if(X->exec(X->cpu,30,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362486u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7362388u;goto out_flags;}goto L705754;}
L7057bc:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362492u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362492u;}LOAD_REGS;LOAD_FLAGS;
L7057be:steps+=5;
r0=LD(u32,4,(7980668u),7362494u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7362499u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7362500u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7362502u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7362508u,7362503u);r4=p;pc=t;goto out;}
L7057cc:steps+=2;
{u32 x=r3,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7057de;
L7057d4:steps+=4;
r0=r3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7362521u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70581c;
L7057de:steps+=2;
{u32 x=r3,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705819;
L7057e6:steps+=2;
{u32 x=r3,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705811;
L7057ee:steps+=8;
r1=LD(u32,4,(12u+r6),7362542u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),7362548u);
r2=LD(u8,1,(7u+r1),7362551u);
r0=4294957294u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70580d;
L705806:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70581c;
L70580d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70581c;
L705811:steps+=3;
r0=LD(u32,4,(16u+r6),7362577u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70581c;
L705819:steps+=1;
r0=(64u+r6);
L70581c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7362473u;goto out_flags;}goto L7057a9;}
L705820:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7362592u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705836;
L705825:steps+=2;
r7=(48u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7362606u,7362601u);r4=p;pc=t;goto out;}
L70582e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7362473u;goto out_flags;}goto L7057a9;}
L705836:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362614u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362614u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362617u;if(X->exec(X->cpu,30,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362617u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362621u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362621u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362623u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362623u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362625u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362625u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L705890;
L705848:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(((sf^of)|zf))goto L70586d;
L70584e:steps+=5;
r1=LD(u32,4,(12u+r6),7362638u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r0+(r1<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),7362648u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L705874;
L70585d:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362653u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362653u;}LOAD_REGS;LOAD_FLAGS;
L70585f:steps+=5;
r2=LD(u32,4,(7980668u),7362655u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7362661u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7362662u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7362663u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7362669u,7362664u);r4=p;pc=t;goto out;}
L70586d:steps+=2;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7362676u,7362671u);r4=p;pc=t;goto out;}
L705874:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7362653u;goto out_flags;}goto L70585d;}
L705878:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7362680u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705890;
L70587d:steps+=3;
r7=(64u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7362689u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362689u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7362696u,7362691u);r4=p;pc=t;goto out;}
L705888:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7362655u;goto out_flags;}goto L70585f;}
L70588c:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362700u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362700u;}LOAD_REGS;LOAD_FLAGS;
L705890:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362704u;if(X->exec(X->cpu,4,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362704u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362708u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362708u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362710u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362710u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L7058a7;
L70589d:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362717u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362717u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r3,7362721u);
goto L7058a9;
L7058a7:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362727u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362727u;}LOAD_REGS;LOAD_FLAGS;
L7058a9:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(12u+r4),7362732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7362452u;goto out_flags;}goto L705794;}
L7058b6:steps+=1;
r0=LD(u32,4,(16u+r4),7362742u);
L7058ba:steps+=20;
r1=LD(u32,4,(12u+r6),7362746u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u32,4,(4294967280u+r0+(r1<<0)),7362752u);
r0=(4294967280u+r0+(r1<<0));
r1=LD(u32,4,(8u+r6),7362760u);
ST(u32,4,(0u+r1),r2,7362763u);
r2=LD(u32,4,(4u+r0),7362765u);
ST(u32,4,(4u+r1),r2,7362768u);
r2=LD(u32,4,(8u+r0),7362771u);
ST(u32,4,(8u+r1),r2,7362774u);
r0=LD(u32,4,(12u+r0),7362777u);
ST(u32,4,(12u+r1),r0,7362780u);
{u32 x=LD(u32,4,(8u+r6),7362783u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7362783u);}
{u32 x=LD(u32,4,r4,7362787u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7362788u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7362794u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7362797u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7362798u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7058f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7362800u:goto L7058f0;
case 7362817u:goto L705901;
case 7362866u:goto L705932;
case 7362873u:goto L705939;
case 7362878u:goto L70593e;
case 7362890u:goto L70594a;
case 7362900u:goto L705954;
case 7362912u:goto L705960;
case 7362944u:goto L705980;
case 7362952u:goto L705988;
case 7362982u:goto L7059a6;
case 7362992u:goto L7059b0;
case 7363015u:goto L7059c7;
case 7363023u:goto L7059cf;
case 7363048u:goto L7059e8;
default:goto out_flags;}
L7058f0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7362800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7362809u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7362810u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7362811u);r4=p;}
{u32 t=7556957u,p=r4-4;ST(u32,4,p,7362817u,7362812u);r4=p;pc=t;goto out;}
L705901:steps+=14;
r2=(u32)((i32)r0>>31);
r1=32767u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362823u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362823u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(8u+r5),7362825u);
r1=LD(u32,4,(8u+r3),7362828u);
r0=r1;
{u32 x=r0,y=(LD(u32,4,(12u+r3),7362833u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r2,7362842u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7362846u;if(X->exec(X->cpu,17,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362846u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362850u;if(X->exec(X->cpu,20,70239903328704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362850u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362856u;if(X->exec(X->cpu,30,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362856u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L7059e8;
L705932:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7362869u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362869u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L7059a6;
L705939:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L70594a;
L70593e:steps+=3;
{u32 x=8164512u,p=r4-4;ST(u32,4,p,x,7362878u);r4=p;}
r0=r3;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7362890u,7362885u);r4=p;pc=t;goto out;}
L70594a:steps+=2;
r6=1u;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,7362900u,7362895u);r4=p;pc=t;goto out;}
L705954:steps+=3;
r6=2u;
r7=r0;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,7362912u,7362907u);r4=p;pc=t;goto out;}
L705960:steps+=9;
r2=1u;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,7362921u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7362925u;if(X->exec(X->cpu,17,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362925u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7362932u;if(X->exec(X->cpu,27,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362932u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7362936u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362936u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7758784u,p=r4-4;ST(u32,4,p,7362944u,7362939u);r4=p;pc=t;goto out;}
L705980:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7362952u,7362947u);r4=p;pc=t;goto out;}
L705988:steps+=12;
r1=LD(u32,4,(8u+r3),7362952u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,7362957u);
ST(u32,4,(0u+r1),4u,7362960u);
{u32 x=LD(u32,4,(8u+r3),7362966u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7362966u);}
r0=1u;
{u32 x=LD(u32,4,r4,7362975u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7362976u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7362977u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7362980u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7362981u);r4+=4;goto out;}
L7059a6:steps+=2;
r6=1u;
{u32 t=7285936u,p=r4-4;ST(u32,4,p,7362992u,7362987u);r4=p;pc=t;goto out;}
L7059b0:steps+=6;
ST(u32,4,(52u+r4),r0,7362992u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7362996u;if(X->exec(X->cpu,17,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7362996u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7363003u;if(X->exec(X->cpu,27,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7363003u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7363007u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7363007u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7758784u,p=r4-4;ST(u32,4,p,7363015u,7363010u);r4=p;pc=t;goto out;}
L7059c7:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7363023u,7363018u);r4=p;pc=t;goto out;}
L7059cf:steps+=11;
r1=LD(u32,4,(8u+r3),7363023u);
ST(u32,4,(8u+r1),r0,7363026u);
ST(u32,4,(0u+r1),4u,7363029u);
{u32 x=LD(u32,4,(8u+r3),7363035u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7363035u);}
r0=r6;
{u32 x=LD(u32,4,r4,7363041u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7363042u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7363043u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7363046u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7363047u);r4+=4;goto out;}
L7059e8:steps+=10;
{u32 x=LD(u32,4,r4,7363048u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7363049u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7363049u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,7363052u);
{u32 x=LD(u32,4,(8u+r3),7363058u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7363058u);}
{u32 x=LD(u32,4,r4,7363062u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7363068u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7363071u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7363072u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f705a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7363088u:goto L705a10;
case 7363111u:goto L705a27;
case 7363115u:goto L705a2b;
case 7363120u:goto L705a30;
case 7363129u:goto L705a39;
case 7363133u:goto L705a3d;
case 7363140u:goto L705a44;
case 7363148u:goto L705a4c;
case 7363152u:goto L705a50;
case 7363157u:goto L705a55;
case 7363166u:goto L705a5e;
case 7363170u:goto L705a62;
case 7363184u:goto L705a70;
case 7363188u:goto L705a74;
case 7363194u:goto L705a7a;
default:goto out_flags;}
L705a10:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7363088u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7363097u);r4=p;}
r3=LD(u32,4,(8u+r5),7363098u);
r0=LD(u32,4,(12u+r3),7363101u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7363104u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7363107u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7363108u);r4=p;}
if(!cf)goto L705a70;
L705a27:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705a70;
L705a2b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7363115u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705a3d;
L705a30:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7363129u,7363124u);r4=p;pc=t;goto out;}
L705a39:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705a70;
L705a3d:steps+=3;
r6=LD(u32,4,(8u+r0),7363133u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L705a74;
L705a44:steps+=3;
r0=LD(u32,4,(12u+r3),7363140u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7363143u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L705a62;
L705a4c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705a62;
L705a50:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7363152u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705a74;
L705a55:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7363166u,7363161u);r4=p;pc=t;goto out;}
L705a5e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L705a74;
L705a62:steps+=5;
r0=LD(u32,4,(7980672u),7363170u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7363175u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7363176u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7363178u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7363184u,7363179u);r4=p;pc=t;goto out;}
L705a70:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7363140u;goto out_flags;}goto L705a44;}
L705a74:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7363188u);r4=p;}
{u32 t=7556944u,p=r4-4;ST(u32,4,p,7363194u,7363189u);r4=p;pc=t;goto out;}
L705a7a:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7363197u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7363198u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7363201u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7363204u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7363205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f705a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7363216u:goto L705a90;
case 7363248u:goto L705ab0;
case 7363262u:goto L705abe;
case 7363269u:goto L705ac5;
case 7363294u:goto L705ade;
case 7363347u:goto L705b13;
case 7363365u:goto L705b25;
case 7363372u:goto L705b2c;
case 7363397u:goto L705b45;
case 7363417u:goto L705b59;
case 7363424u:goto L705b60;
case 7363432u:goto L705b68;
case 7363478u:goto L705b96;
default:goto out_flags;}
L705a90:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7363216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7363222u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7363223u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7363224u);r4=p;}
r6=LD(u32,4,(8u+r5),7363225u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7363228u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7363229u);r4=p;}
{u32 x=7981496u,p=r4-4;ST(u32,4,p,x,7363231u);r4=p;}
r0=8156892u;
r1=r6;
{u32 t=7286432u,p=r4-4;ST(u32,4,p,7363248u,7363243u);r4=p;pc=t;goto out;}
L705ab0:steps+=5;
r0=LD(u32,4,(16u+r6),7363248u);
r1=LD(u32,4,(60u+r0),7363251u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),7363257u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L705ac5;
L705abe:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7363269u,7363264u);r4=p;pc=t;goto out;}
L705ac5:steps+=6;
r7=LD(u32,4,(8u+r6),7363269u);
{u32 x=8164540u,p=r4-4;ST(u32,4,p,x,7363272u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7363277u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,7363283u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7363294u,7363289u);r4=p;pc=t;goto out;}
L705ade:steps+=17;
SAVE_REGS;SAVE_FLAGS;*X->eip=7363294u;if(X->exec(X->cpu,4,70239903328728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7363294u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(8u+r7),r0,7363300u);
r7=16u;
{u32 x=LD(u32,4,(8u+r6),7363308u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7363308u);}
r0=LD(u32,4,(8u+r6),7363311u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7363314u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7363314u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,7363317u);
{u32 x=LD(u32,4,(8u+r6),7363323u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7363323u);}
r0=LD(u32,4,(8u+r6),7363326u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7363335u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7363339u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7363340u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7363341u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,7363347u,7363342u);r4=p;pc=t;goto out;}
L705b13:steps+=6;
r0=LD(u32,4,(16u+r6),7363347u);
{u32 x=LD(u32,4,(8u+r6),7363350u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7363350u);}
r1=LD(u32,4,(60u+r0),7363354u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),7363360u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L705b2c;
L705b25:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7363372u,7363367u);r4=p;pc=t;goto out;}
L705b2c:steps+=6;
r3=LD(u32,4,(8u+r6),7363372u);
{u32 x=8156800u,p=r4-4;ST(u32,4,p,x,7363375u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7363380u);r4=p;}
r0=5u;
ST(u32,4,(0u+r3),5u,7363386u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7363397u,7363392u);r4=p;pc=t;goto out;}
L705b45:steps+=7;
ST(u32,4,(8u+r3),r0,7363397u);
r0=LD(u32,4,(16u+r6),7363400u);
{u32 x=LD(u32,4,(8u+r6),7363403u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7363403u);}
r2=LD(u32,4,(60u+r0),7363406u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),7363412u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L705b60;
L705b59:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7363424u,7363419u);r4=p;pc=t;goto out;}
L705b60:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7363424u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7446240u,p=r4-4;ST(u32,4,p,7363432u,7363427u);r4=p;pc=t;goto out;}
L705b68:steps+=15;
ST(u32,4,(12u+r0),7359984u,7363432u);
r1=LD(u32,4,(8u+r6),7363439u);
ST(u32,4,(8u+r1),r0,7363442u);
ST(u32,4,(0u+r1),7u,7363445u);
{u32 x=LD(u32,4,(8u+r6),7363451u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7363451u);}
r0=LD(u32,4,(8u+r6),7363454u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(4294967280u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7363463u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7363467u);r4=p;}
r1=(64u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7363471u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7363472u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,7363478u,7363473u);r4=p;pc=t;goto out;}
L705b96:steps+=9;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),7363481u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7363481u);}
{u32 x=LD(u32,4,r4,7363485u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7363486u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7363492u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7363495u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7363496u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f705bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7363504u:goto L705bb0;
case 7363518u:goto L705bbe;
case 7363522u:goto L705bc2;
case 7363527u:goto L705bc7;
case 7363535u:goto L705bcf;
case 7363540u:goto L705bd4;
case 7363544u:goto L705bd8;
case 7363552u:goto L705be0;
case 7363554u:goto L705be2;
case 7363565u:goto L705bed;
case 7363573u:goto L705bf5;
case 7363574u:goto L705bf6;
case 7363578u:goto L705bfa;
case 7363593u:goto L705c09;
case 7363601u:goto L705c11;
case 7363605u:goto L705c15;
case 7363610u:goto L705c1a;
case 7363618u:goto L705c22;
case 7363623u:goto L705c27;
case 7363627u:goto L705c2b;
case 7363635u:goto L705c33;
case 7363637u:goto L705c35;
case 7363670u:goto L705c56;
default:goto out_flags;}
L705bb0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7363504u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7363505u);r4=p;}
r7=LD(u32,4,(12u+r4),7363506u);
r6=LD(u32,4,(12u+r7),7363510u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),7363513u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L705bfa;
L705bbe:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705bfa;
L705bc2:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7363522u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L705bcf;
L705bc7:steps+=3;
r6=LD(u32,4,(8u+r6),7363527u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L705bf6;
L705bcf:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7363540u,7363535u);r4=p;pc=t;goto out;}
L705bd4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705be0;
L705bd8:steps+=3;
r6=LD(u32,4,(8u+r6),7363544u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L705be2;
L705be0:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L705be2:steps+=4;
r0=LD(u32,4,(16u+r7),7363554u);
r1=LD(u32,4,(60u+r0),7363557u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7363560u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L705bf6;
L705bed:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7363565u);r4=p;}
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7363573u,7363568u);r4=p;pc=t;goto out;}
L705bf5:steps+=1;
{u32 x=LD(u32,4,r4,7363573u);r4+=4;r3=x;}
L705bf6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L705c09;
L705bfa:steps+=5;
r2=LD(u32,4,(7980676u),7363578u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7363584u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7363585u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7363587u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7363593u,7363588u);r4=p;pc=t;goto out;}
L705c09:steps+=3;
r6=LD(u32,4,(12u+r7),7363593u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),7363596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L705c33;
L705c11:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705c33;
L705c15:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7363605u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L705c22;
L705c1a:steps+=3;
r0=LD(u32,4,(8u+r6),7363610u);
r1=LD(u32,4,(12u+r0),7363613u);
goto L705c35;
L705c22:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7363623u,7363618u);r4=p;pc=t;goto out;}
L705c27:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705c33;
L705c2b:steps+=3;
r1=LD(u32,4,(8u+r6),7363627u);
r1=LD(u32,4,(12u+r1),7363630u);
goto L705c35;
L705c33:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L705c35:steps+=8;
r0=LD(u32,4,(8u+r7),7363637u);
ST(u32,4,(0u+r0),4u,7363640u);
ST(u32,4,(8u+r0),r1,7363646u);
{u32 x=LD(u32,4,(8u+r7),7363649u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7363649u);}
{u32 x=LD(u32,4,r4,7363653u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7363659u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7363660u);r4+=4;goto out;}
L705c56:steps+=1;
{pc=LD(u32,4,r4,7363670u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f705c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7363680u:goto L705c60;
case 7363703u:goto L705c77;
case 7363707u:goto L705c7b;
case 7363712u:goto L705c80;
case 7363724u:goto L705c8c;
case 7363731u:goto L705c93;
case 7363735u:goto L705c97;
case 7363743u:goto L705c9f;
case 7363745u:goto L705ca1;
case 7363756u:goto L705cac;
case 7363761u:goto L705cb1;
case 7363765u:goto L705cb5;
case 7363769u:goto L705cb9;
case 7363784u:goto L705cc8;
case 7363792u:goto L705cd0;
case 7363796u:goto L705cd4;
case 7363804u:goto L705cdc;
case 7363809u:goto L705ce1;
case 7363823u:goto L705cef;
case 7363830u:goto L705cf6;
case 7363834u:goto L705cfa;
case 7363842u:goto L705d02;
case 7363844u:goto L705d04;
case 7363850u:goto L705d0a;
case 7363861u:goto L705d15;
case 7363865u:goto L705d19;
case 7363870u:goto L705d1e;
case 7363879u:goto L705d27;
case 7363883u:goto L705d2b;
case 7363901u:goto L705d3d;
case 7363912u:goto L705d48;
case 7363916u:goto L705d4c;
case 7363921u:goto L705d51;
case 7363932u:goto L705d5c;
case 7363936u:goto L705d60;
case 7363940u:goto L705d64;
case 7363945u:goto L705d69;
case 7363949u:goto L705d6d;
case 7363957u:goto L705d75;
case 7363965u:goto L705d7d;
case 7363967u:goto L705d7f;
case 7363981u:goto L705d8d;
case 7363989u:goto L705d95;
case 7364005u:goto L705da5;
case 7364011u:goto L705dab;
case 7364022u:goto L705db6;
case 7364026u:goto L705dba;
case 7364031u:goto L705dbf;
case 7364045u:goto L705dcd;
case 7364053u:goto L705dd5;
case 7364058u:goto L705dda;
case 7364066u:goto L705de2;
case 7364078u:goto L705dee;
case 7364085u:goto L705df5;
case 7364093u:goto L705dfd;
case 7364103u:goto L705e07;
case 7364108u:goto L705e0c;
case 7364113u:goto L705e11;
case 7364117u:goto L705e15;
case 7364130u:goto L705e22;
case 7364135u:goto L705e27;
case 7364140u:goto L705e2c;
case 7364147u:goto L705e33;
case 7364162u:goto L705e42;
default:goto out_flags;}
L705c60:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7363680u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7363689u);r4=p;}
r3=LD(u32,4,(8u+r5),7363690u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7363693u);r4=p;}
r6=LD(u32,4,(12u+r3),7363694u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7363697u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7363700u);r4=p;}
if(!cf)goto L705cb9;
L705c77:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705cb9;
L705c7b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7363707u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L705c8c;
L705c80:steps+=4;
r6=LD(u32,4,(8u+r6),7363712u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,7363718u);
goto L705cb5;
L705c8c:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7363731u,7363726u);r4=p;pc=t;goto out;}
L705c93:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705c9f;
L705c97:steps+=3;
r6=LD(u32,4,(8u+r6),7363735u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L705ca1;
L705c9f:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L705ca1:steps+=4;
r0=LD(u32,4,(16u+r3),7363745u);
r1=LD(u32,4,(60u+r0),7363748u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7363751u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L705cb1;
L705cac:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7363761u,7363756u);r4=p;pc=t;goto out;}
L705cb1:steps+=1;
ST(u32,4,(20u+r4),r6,7363761u);
L705cb5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L705cc8;
L705cb9:steps+=5;
r2=LD(u32,4,(7980676u),7363769u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7363775u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7363776u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7363778u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7363784u,7363779u);r4=p;pc=t;goto out;}
L705cc8:steps+=3;
r6=LD(u32,4,(12u+r3),7363784u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7363787u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L705cd4;
L705cd0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L705cdc;
L705cd4:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,7363798u);
goto L705d0a;
L705cdc:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7363804u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L705cef;
L705ce1:steps+=5;
r0=LD(u32,4,(8u+r6),7363809u);
r1=LD(u32,4,(12u+r0),7363812u);
ST(u32,4,(16u+r4),r1,7363815u);
r6=r1;
goto L705d0a;
L705cef:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7363830u,7363825u);r4=p;pc=t;goto out;}
L705cf6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705d02;
L705cfa:steps+=3;
r2=LD(u32,4,(8u+r6),7363834u);
r0=LD(u32,4,(12u+r2),7363837u);
goto L705d04;
L705d02:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L705d04:steps+=2;
ST(u32,4,(16u+r4),r0,7363844u);
r6=r0;
L705d0a:steps+=4;
r0=LD(u32,4,(12u+r3),7363850u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7363856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L705d75;
L705d15:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705d75;
L705d19:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7363865u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705d2b;
L705d1e:steps+=2;
r7=(32u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7363879u,7363874u);r4=p;pc=t;goto out;}
L705d27:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705d75;
L705d2b:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7363883u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7363883u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7363886u;if(X->exec(X->cpu,30,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7363886u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7363890u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7363890u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7363892u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7363892u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7363894u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7363894u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L705d64;
L705d3d:steps+=4;
r0=LD(u32,4,(12u+r3),7363901u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7363907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L705d7d;
L705d48:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705d7d;
L705d4c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7363916u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705d64;
L705d51:steps+=3;
r7=(48u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7363925u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7363925u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7363932u,7363927u);r4=p;pc=t;goto out;}
L705d5c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705d7f;
L705d60:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7363936u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7363936u;}LOAD_REGS;LOAD_FLAGS;
L705d64:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7363945u,7363940u);r4=p;pc=t;goto out;}
L705d69:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L705d8d;
L705d6d:steps+=3;
r7=r0;
ST(u32,4,(12u+r4),r7,7363951u);
goto L705d95;
L705d75:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7363957u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7363957u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7363959u;if(X->exec(X->cpu,30,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7363959u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7363901u;goto out_flags;}goto L705d3d;}
L705d7d:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7363965u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7363965u;}LOAD_REGS;LOAD_FLAGS;
L705d7f:steps+=5;
r0=LD(u32,4,(7980668u),7363967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7363972u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7363973u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7363975u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7363981u,7363976u);r4=p;pc=t;goto out;}
L705d8d:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,7363983u);
r7=r0;
L705d95:steps+=6;
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,7363995u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7363999u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7363999u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L705dab;
L705da5:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7364005u;if(X->exec(X->cpu,18,70239903327880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7364005u;}LOAD_REGS;LOAD_FLAGS;
L705dab:steps+=4;
r0=LD(u32,4,(12u+r3),7364011u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7364017u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L705dd5;
L705db6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705dd5;
L705dba:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7364026u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L705dd5;
L705dbf:steps+=4;
r6=3u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7364036u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7364036u;}LOAD_REGS;LOAD_FLAGS;
r7=r3;
{u32 t=7285856u,p=r4-4;ST(u32,4,p,7364045u,7364040u);r4=p;pc=t;goto out;}
L705dcd:steps+=2;
r7=LD(u32,4,(12u+r4),7364045u);
r6=LD(u32,4,(16u+r4),7364049u);
L705dd5:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7364058u,7364053u);r4=p;pc=t;goto out;}
L705dda:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,7364060u);
if(!(sf^of))goto L705dee;
L705de2:steps+=2;
ST(u32,4,(12u+r4),0u,7364066u);
r7=LD(u32,4,(12u+r4),7364074u);
L705dee:steps+=3;
r2=(0u+r0+(r7<<0));
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L705dfd;
L705df5:steps+=3;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,7364087u);
r0=r6;
L705dfd:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r3),7364095u);
r1=LD(u32,4,(60u+r0),7364098u);
if(((sf^of)|zf))goto L705e22;
L705e07:steps+=2;
{u32 x=r1,y=(LD(u32,4,(56u+r0),7364103u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L705e15;
L705e0c:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7364113u,7364108u);r4=p;pc=t;goto out;}
L705e11:steps+=1;
r7=LD(u32,4,(12u+r4),7364113u);
L705e15:steps+=5;
r2=LD(u32,4,(20u+r4),7364117u);
r0=LD(u32,4,(16u+r4),7364121u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7364127u);r4=p;}
goto L705e33;
L705e22:steps+=2;
{u32 x=r1,y=(LD(u32,4,(56u+r0),7364130u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L705e2c;
L705e27:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7364140u,7364135u);r4=p;pc=t;goto out;}
L705e2c:steps+=2;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7364140u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L705e33:steps+=4;
r6=LD(u32,4,(8u+r3),7364147u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7364150u);r4=p;}
ST(u32,4,(0u+r6),5u,7364151u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7364162u,7364157u);r4=p;pc=t;goto out;}
L705e42:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,7364165u);
{u32 x=LD(u32,4,(8u+r3),7364168u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7364168u);}
{u32 x=LD(u32,4,r4,7364172u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7364173u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7364179u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7364182u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7364183u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f705e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7364192u:goto L705e60;
case 7364230u:goto L705e86;
case 7364234u:goto L705e8a;
case 7364239u:goto L705e8f;
case 7364247u:goto L705e97;
case 7364252u:goto L705e9c;
case 7364256u:goto L705ea0;
case 7364264u:goto L705ea8;
case 7364266u:goto L705eaa;
case 7364277u:goto L705eb5;
case 7364284u:goto L705ebc;
case 7364286u:goto L705ebe;
case 7364290u:goto L705ec2;
case 7364305u:goto L705ed1;
case 7364314u:goto L705eda;
case 7364318u:goto L705ede;
case 7364323u:goto L705ee3;
case 7364331u:goto L705eeb;
case 7364336u:goto L705ef0;
case 7364340u:goto L705ef4;
case 7364348u:goto L705efc;
case 7364350u:goto L705efe;
case 7364374u:goto L705f16;
case 7364384u:goto L705f20;
case 7364395u:goto L705f2b;
case 7364404u:goto L705f34;
case 7364408u:goto L705f38;
case 7364416u:goto L705f40;
case 7364419u:goto L705f43;
case 7364433u:goto L705f51;
case 7364460u:goto L705f6c;
case 7364464u:goto L705f70;
case 7364474u:goto L705f7a;
case 7364487u:goto L705f87;
case 7364494u:goto L705f8e;
case 7364516u:goto L705fa4;
case 7364543u:goto L705fbf;
case 7364552u:goto L705fc8;
case 7364575u:goto L705fdf;
default:goto out_flags;}
L705e60:steps+=11;
{u32 x=r4,y=(528u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7364198u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(524u+r4),r0,7364205u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7364212u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7364213u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7364214u);r4=p;}
r7=LD(u32,4,(544u+r4),7364215u);
r6=LD(u32,4,(12u+r7),7364222u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),7364225u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L705ec2;
L705e86:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705ec2;
L705e8a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7364234u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L705e97;
L705e8f:steps+=3;
r3=LD(u32,4,(8u+r6),7364239u);
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L705ebe;
L705e97:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7364252u,7364247u);r4=p;pc=t;goto out;}
L705e9c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705ea8;
L705ea0:steps+=3;
r6=LD(u32,4,(8u+r6),7364256u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L705eaa;
L705ea8:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L705eaa:steps+=4;
r0=LD(u32,4,(16u+r7),7364266u);
r1=LD(u32,4,(60u+r0),7364269u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7364272u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L705ebc;
L705eb5:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7364284u,7364279u);r4=p;pc=t;goto out;}
L705ebc:steps+=1;
r3=r6;
L705ebe:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L705ed1;
L705ec2:steps+=5;
r2=LD(u32,4,(7980676u),7364290u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7364296u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7364297u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7364299u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7364305u,7364300u);r4=p;pc=t;goto out;}
L705ed1:steps+=4;
r6=LD(u32,4,(12u+r7),7364305u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),7364308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7364311u);r4=p;}
if(!cf)goto L705efc;
L705eda:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705efc;
L705ede:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7364318u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L705eeb;
L705ee3:steps+=3;
r0=LD(u32,4,(8u+r6),7364323u);
r5=LD(u32,4,(12u+r0),7364326u);
goto L705efe;
L705eeb:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7364336u,7364331u);r4=p;pc=t;goto out;}
L705ef0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705efc;
L705ef4:steps+=3;
r1=LD(u32,4,(8u+r6),7364340u);
r5=LD(u32,4,(12u+r1),7364343u);
goto L705efe;
L705efc:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L705efe:steps+=8;
r1=r7;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(28u+r4);
ST(u32,4,(24u+r4),r1,7364360u);
ST(u32,4,(16u+r4),r0,7364364u);
ST(u32,4,(20u+r4),r7,7364368u);
if((cf|zf))goto L705f70;
L705f16:steps+=1;
goto L705f20;
L705f20:steps+=3;
r2=(540u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L705f43;
L705f2b:steps+=2;
r6=(16u+r4);
{u32 t=7287856u,p=r4-4;ST(u32,4,p,7364404u,7364399u);r4=p;pc=t;goto out;}
L705f34:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L705f43;
L705f38:steps+=3;
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7364410u);r4=p;}
{u32 t=7287952u,p=r4-4;ST(u32,4,p,7364416u,7364411u);r4=p;pc=t;goto out;}
L705f40:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L705f43:steps+=4;
r1=(r1&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r3+(r7<<0)),7364419u))))<<0)&65535u);
r2=((r1>>0)&65535u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7364427u);r4=p;}
{u32 t=7559555u,p=r4-4;ST(u32,4,p,7364433u,7364428u);r4=p;pc=t;goto out;}
L705f51:steps+=9;
r1=LD(u32,4,(20u+r4),7364433u);
ST(u8,1,(0u+r1),((r0>>0)&255u),7364437u);
r0=LD(u32,4,(20u+r4),7364439u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,7364454u);
if(cf){if(steps>=X->end){pc=7364384u;goto out_flags;}goto L705f20;}
L705f6c:steps+=1;
r1=LD(u32,4,(24u+r4),7364460u);
L705f70:steps+=4;
r2=(28u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
if(zf)goto L705fbf;
L705f7a:steps+=5;
r0=LD(u32,4,(16u+r1),7364474u);
r2=LD(u32,4,(60u+r0),7364477u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7364480u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(cf)goto L705f8e;
L705f87:steps+=2;
r3=r1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7364494u,7364489u);r4=p;pc=t;goto out;}
L705f8e:steps+=7;
r7=LD(u32,4,(8u+r6),7364494u);
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7364501u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7364502u);r4=p;}
r0=r5;
ST(u32,4,(0u+r7),5u,7364505u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7364516u,7364511u);r4=p;pc=t;goto out;}
L705fa4:steps+=7;
ST(u32,4,(8u+r7),r0,7364516u);
{u32 x=LD(u32,4,(8u+r6),7364519u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7364519u);}
r1=(36u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r4),7364530u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7364530u);}
ST(u32,4,(16u+r4),r1,7364535u);
r1=LD(u32,4,(24u+r4),7364539u);
L705fbf:steps+=2;
r0=LD(u32,4,(20u+r4),7364543u);
{u32 t=7275648u,p=r4-4;ST(u32,4,p,7364552u,7364547u);r4=p;pc=t;goto out;}
L705fc8:steps+=8;
r1=LD(u32,4,(540u+r4),7364552u);
{u32 x=LD(u32,4,r4,7364559u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7364560u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7364561u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7364562u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7364575u,7364570u);r4=p;pc=t;goto out;}
L705fdf:steps+=2;
{u32 x=r4,y=(528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7364581u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f705ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7364592u:goto L705ff0;
case 7364630u:goto L706016;
case 7364634u:goto L70601a;
case 7364639u:goto L70601f;
case 7364647u:goto L706027;
case 7364652u:goto L70602c;
case 7364656u:goto L706030;
case 7364664u:goto L706038;
case 7364666u:goto L70603a;
case 7364677u:goto L706045;
case 7364684u:goto L70604c;
case 7364686u:goto L70604e;
case 7364690u:goto L706052;
case 7364705u:goto L706061;
case 7364714u:goto L70606a;
case 7364718u:goto L70606e;
case 7364723u:goto L706073;
case 7364731u:goto L70607b;
case 7364736u:goto L706080;
case 7364740u:goto L706084;
case 7364748u:goto L70608c;
case 7364750u:goto L70608e;
case 7364774u:goto L7060a6;
case 7364784u:goto L7060b0;
case 7364795u:goto L7060bb;
case 7364804u:goto L7060c4;
case 7364808u:goto L7060c8;
case 7364816u:goto L7060d0;
case 7364819u:goto L7060d3;
case 7364833u:goto L7060e1;
case 7364860u:goto L7060fc;
case 7364864u:goto L706100;
case 7364874u:goto L70610a;
case 7364887u:goto L706117;
case 7364894u:goto L70611e;
case 7364916u:goto L706134;
case 7364943u:goto L70614f;
case 7364952u:goto L706158;
case 7364975u:goto L70616f;
default:goto out_flags;}
L705ff0:steps+=11;
{u32 x=r4,y=(528u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7364598u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(524u+r4),r0,7364605u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7364612u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7364613u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7364614u);r4=p;}
r7=LD(u32,4,(544u+r4),7364615u);
r6=LD(u32,4,(12u+r7),7364622u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),7364625u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L706052;
L706016:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706052;
L70601a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7364634u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L706027;
L70601f:steps+=3;
r3=LD(u32,4,(8u+r6),7364639u);
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L70604e;
L706027:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7364652u,7364647u);r4=p;pc=t;goto out;}
L70602c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706038;
L706030:steps+=3;
r6=LD(u32,4,(8u+r6),7364656u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70603a;
L706038:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70603a:steps+=4;
r0=LD(u32,4,(16u+r7),7364666u);
r1=LD(u32,4,(60u+r0),7364669u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7364672u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70604c;
L706045:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7364684u,7364679u);r4=p;pc=t;goto out;}
L70604c:steps+=1;
r3=r6;
L70604e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L706061;
L706052:steps+=5;
r2=LD(u32,4,(7980676u),7364690u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7364696u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7364697u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7364699u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7364705u,7364700u);r4=p;pc=t;goto out;}
L706061:steps+=4;
r6=LD(u32,4,(12u+r7),7364705u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),7364708u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7364711u);r4=p;}
if(!cf)goto L70608c;
L70606a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70608c;
L70606e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7364718u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70607b;
L706073:steps+=3;
r0=LD(u32,4,(8u+r6),7364723u);
r5=LD(u32,4,(12u+r0),7364726u);
goto L70608e;
L70607b:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7364736u,7364731u);r4=p;pc=t;goto out;}
L706080:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70608c;
L706084:steps+=3;
r1=LD(u32,4,(8u+r6),7364740u);
r5=LD(u32,4,(12u+r1),7364743u);
goto L70608e;
L70608c:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L70608e:steps+=8;
r1=r7;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(28u+r4);
ST(u32,4,(24u+r4),r1,7364760u);
ST(u32,4,(16u+r4),r0,7364764u);
ST(u32,4,(20u+r4),r7,7364768u);
if((cf|zf))goto L706100;
L7060a6:steps+=1;
goto L7060b0;
L7060b0:steps+=3;
r2=(540u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7060d3;
L7060bb:steps+=2;
r6=(16u+r4);
{u32 t=7287856u,p=r4-4;ST(u32,4,p,7364804u,7364799u);r4=p;pc=t;goto out;}
L7060c4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7060d3;
L7060c8:steps+=3;
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7364810u);r4=p;}
{u32 t=7287952u,p=r4-4;ST(u32,4,p,7364816u,7364811u);r4=p;pc=t;goto out;}
L7060d0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7060d3:steps+=4;
r1=(r1&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r3+(r7<<0)),7364819u))))<<0)&65535u);
r2=((r1>>0)&65535u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7364827u);r4=p;}
{u32 t=7564588u,p=r4-4;ST(u32,4,p,7364833u,7364828u);r4=p;pc=t;goto out;}
L7060e1:steps+=9;
r1=LD(u32,4,(20u+r4),7364833u);
ST(u8,1,(0u+r1),((r0>>0)&255u),7364837u);
r0=LD(u32,4,(20u+r4),7364839u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,7364854u);
if(cf){if(steps>=X->end){pc=7364784u;goto out_flags;}goto L7060b0;}
L7060fc:steps+=1;
r1=LD(u32,4,(24u+r4),7364860u);
L706100:steps+=4;
r2=(28u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
if(zf)goto L70614f;
L70610a:steps+=5;
r0=LD(u32,4,(16u+r1),7364874u);
r2=LD(u32,4,(60u+r0),7364877u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7364880u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(cf)goto L70611e;
L706117:steps+=2;
r3=r1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7364894u,7364889u);r4=p;pc=t;goto out;}
L70611e:steps+=7;
r7=LD(u32,4,(8u+r6),7364894u);
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7364901u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7364902u);r4=p;}
r0=r5;
ST(u32,4,(0u+r7),5u,7364905u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7364916u,7364911u);r4=p;pc=t;goto out;}
L706134:steps+=7;
ST(u32,4,(8u+r7),r0,7364916u);
{u32 x=LD(u32,4,(8u+r6),7364919u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7364919u);}
r1=(36u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r4),7364930u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7364930u);}
ST(u32,4,(16u+r4),r1,7364935u);
r1=LD(u32,4,(24u+r4),7364939u);
L70614f:steps+=2;
r0=LD(u32,4,(20u+r4),7364943u);
{u32 t=7275648u,p=r4-4;ST(u32,4,p,7364952u,7364947u);r4=p;pc=t;goto out;}
L706158:steps+=8;
r1=LD(u32,4,(540u+r4),7364952u);
{u32 x=LD(u32,4,r4,7364959u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7364960u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7364961u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7364962u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7364975u,7364970u);r4=p;pc=t;goto out;}
L70616f:steps+=2;
{u32 x=r4,y=(528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7364981u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f706180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7364992u:goto L706180;
case 7365032u:goto L7061a8;
case 7365036u:goto L7061ac;
case 7365041u:goto L7061b1;
case 7365049u:goto L7061b9;
case 7365056u:goto L7061c0;
case 7365060u:goto L7061c4;
case 7365068u:goto L7061cc;
case 7365070u:goto L7061ce;
case 7365081u:goto L7061d9;
case 7365086u:goto L7061de;
case 7365094u:goto L7061e6;
case 7365109u:goto L7061f5;
case 7365117u:goto L7061fd;
case 7365121u:goto L706201;
case 7365131u:goto L70620b;
case 7365136u:goto L706210;
case 7365148u:goto L70621c;
case 7365155u:goto L706223;
case 7365159u:goto L706227;
case 7365167u:goto L70622f;
case 7365169u:goto L706231;
case 7365173u:goto L706235;
case 7365184u:goto L706240;
case 7365188u:goto L706244;
case 7365193u:goto L706249;
case 7365202u:goto L706252;
case 7365206u:goto L706256;
case 7365213u:goto L70625d;
case 7365224u:goto L706268;
case 7365228u:goto L70626c;
case 7365233u:goto L706271;
case 7365242u:goto L70627a;
case 7365246u:goto L70627e;
case 7365260u:goto L70628c;
case 7365264u:goto L706290;
case 7365290u:goto L7062aa;
case 7365312u:goto L7062c0;
case 7365319u:goto L7062c7;
case 7365328u:goto L7062d0;
case 7365341u:goto L7062dd;
case 7365363u:goto L7062f3;
default:goto out_flags;}
L706180:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7364992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(564u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7365004u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(560u+r4),r0,7365011u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7365018u);r4=p;}
r3=LD(u32,4,(8u+r5),7365019u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7365022u);r4=p;}
r6=LD(u32,4,(12u+r3),7365023u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7365026u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7365029u);r4=p;}
if(!cf)goto L7061e6;
L7061a8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7061e6;
L7061ac:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7365036u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7061b9;
L7061b1:steps+=3;
r6=LD(u32,4,(8u+r6),7365041u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L7061de;
L7061b9:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7365056u,7365051u);r4=p;pc=t;goto out;}
L7061c0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7061cc;
L7061c4:steps+=3;
r6=LD(u32,4,(8u+r6),7365060u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L7061ce;
L7061cc:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7061ce:steps+=4;
r0=LD(u32,4,(16u+r3),7365070u);
r1=LD(u32,4,(60u+r0),7365073u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7365076u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7061de;
L7061d9:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7365086u,7365081u);r4=p;pc=t;goto out;}
L7061de:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,7365088u);
if(!zf)goto L7061f5;
L7061e6:steps+=5;
r2=LD(u32,4,(7980676u),7365094u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7365100u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7365101u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7365103u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7365109u,7365104u);r4=p;pc=t;goto out;}
L7061f5:steps+=3;
r6=LD(u32,4,(12u+r3),7365109u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7365112u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L706201;
L7061fd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70620b;
L706201:steps+=2;
ST(u32,4,(20u+r4),0u,7365121u);
goto L706235;
L70620b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7365131u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70621c;
L706210:steps+=4;
r0=LD(u32,4,(8u+r6),7365136u);
r1=LD(u32,4,(12u+r0),7365139u);
ST(u32,4,(20u+r4),r1,7365142u);
goto L706235;
L70621c:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7365155u,7365150u);r4=p;pc=t;goto out;}
L706223:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70622f;
L706227:steps+=3;
r2=LD(u32,4,(8u+r6),7365159u);
r0=LD(u32,4,(12u+r2),7365162u);
goto L706231;
L70622f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L706231:steps+=1;
ST(u32,4,(20u+r4),r0,7365169u);
L706235:steps+=4;
r0=LD(u32,4,(12u+r3),7365173u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7365179u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70628c;
L706240:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70628c;
L706244:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7365188u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706256;
L706249:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7365202u,7365197u);r4=p;pc=t;goto out;}
L706252:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70628c;
L706256:steps+=3;
r6=LD(u32,4,(8u+r0),7365206u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L706290;
L70625d:steps+=4;
r0=LD(u32,4,(12u+r3),7365213u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7365219u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70627e;
L706268:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70627e;
L70626c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7365228u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706290;
L706271:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7365242u,7365237u);r4=p;pc=t;goto out;}
L70627a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L706290;
L70627e:steps+=5;
r0=LD(u32,4,(7980672u),7365246u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7365251u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7365252u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7365254u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7365260u,7365255u);r4=p;pc=t;goto out;}
L70628c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7365213u;goto out_flags;}goto L70625d;}
L706290:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(52u+r4);
r7=r6;
ST(u32,4,(48u+r4),r3,7365272u);
ST(u32,4,(40u+r4),r1,7365276u);
ST(u32,4,(44u+r4),0u,7365280u);
if(((sf^of)|zf))goto L7062c7;
L7062aa:steps+=7;
r2=LD(u32,4,(20u+r4),7365290u);
r0=LD(u32,4,(16u+r4),7365294u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7365298u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7365299u);r4=p;}
r6=(48u+r4);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7288336u,p=r4-4;ST(u32,4,p,7365312u,7365307u);r4=p;pc=t;goto out;}
L7062c0:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7365290u;goto out_flags;}goto L7062aa;}
L7062c7:steps+=2;
r6=(40u+r4);
{u32 t=7287856u,p=r4-4;ST(u32,4,p,7365328u,7365323u);r4=p;pc=t;goto out;}
L7062d0:steps+=3;
r0=LD(u32,4,(44u+r4),7365328u);
r1=LD(u32,4,(48u+r4),7365332u);
{u32 t=7275648u,p=r4-4;ST(u32,4,p,7365341u,7365336u);r4=p;pc=t;goto out;}
L7062dd:steps+=7;
r1=LD(u32,4,(572u+r4),7365341u);
{u32 x=LD(u32,4,r4,7365348u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7365349u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7365350u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7365363u,7365358u);r4=p;pc=t;goto out;}
L7062f3:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7365365u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7365366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f706300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7365376u:goto L706300;
case 7365397u:goto L706315;
case 7365401u:goto L706319;
case 7365406u:goto L70631e;
case 7365418u:goto L70632a;
case 7365423u:goto L70632f;
case 7365427u:goto L706333;
case 7365435u:goto L70633b;
case 7365437u:goto L70633d;
case 7365448u:goto L706348;
case 7365455u:goto L70634f;
case 7365459u:goto L706353;
case 7365463u:goto L706357;
case 7365478u:goto L706366;
case 7365486u:goto L70636e;
case 7365490u:goto L706372;
case 7365494u:goto L706376;
case 7365499u:goto L70637b;
case 7365507u:goto L706383;
case 7365512u:goto L706388;
case 7365516u:goto L70638c;
case 7365524u:goto L706394;
case 7365526u:goto L706396;
case 7365528u:goto L706398;
case 7365539u:goto L7063a3;
case 7365543u:goto L7063a7;
case 7365548u:goto L7063ac;
case 7365552u:goto L7063b0;
case 7365562u:goto L7063ba;
case 7365567u:goto L7063bf;
case 7365571u:goto L7063c3;
case 7365577u:goto L7063c9;
case 7365581u:goto L7063cd;
case 7365617u:goto L7063f1;
default:goto out_flags;}
L706300:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7365376u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7365382u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7365383u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7365384u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7365385u);r4=p;}
r7=LD(u32,4,(8u+r5),7365386u);
r6=LD(u32,4,(12u+r7),7365389u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),7365392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L706357;
L706315:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706357;
L706319:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7365401u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70632a;
L70631e:steps+=4;
r6=LD(u32,4,(8u+r6),7365406u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r4),r6,7365412u);
goto L706353;
L70632a:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7365423u,7365418u);r4=p;pc=t;goto out;}
L70632f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70633b;
L706333:steps+=3;
r6=LD(u32,4,(8u+r6),7365427u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70633d;
L70633b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70633d:steps+=4;
r0=LD(u32,4,(16u+r7),7365437u);
r1=LD(u32,4,(60u+r0),7365440u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7365443u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70634f;
L706348:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7365455u,7365450u);r4=p;pc=t;goto out;}
L70634f:steps+=1;
ST(u32,4,(12u+r4),r6,7365455u);
L706353:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L706366;
L706357:steps+=5;
r2=LD(u32,4,(7980676u),7365463u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7365469u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7365470u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7365472u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7365478u,7365473u);r4=p;pc=t;goto out;}
L706366:steps+=3;
r6=LD(u32,4,(12u+r7),7365478u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),7365481u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L706372;
L70636e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L706376;
L706372:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L706398;
L706376:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7365494u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L706383;
L70637b:steps+=3;
r0=LD(u32,4,(8u+r6),7365499u);
r3=LD(u32,4,(12u+r0),7365502u);
goto L706398;
L706383:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7365512u,7365507u);r4=p;pc=t;goto out;}
L706388:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706394;
L70638c:steps+=3;
r1=LD(u32,4,(8u+r6),7365516u);
r0=LD(u32,4,(12u+r1),7365519u);
goto L706396;
L706394:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L706396:steps+=1;
r3=r0;
L706398:steps+=4;
r0=LD(u32,4,(12u+r7),7365528u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r7),7365534u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7063ac;
L7063a3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7063ac;
L7063a7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7365543u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L7063b0;
L7063ac:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7365548u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7365548u;}LOAD_REGS;LOAD_FLAGS;
goto L7063ba;
L7063b0:steps+=2;
r6=2u;
{u32 t=7285856u,p=r4-4;ST(u32,4,p,7365562u,7365557u);r4=p;pc=t;goto out;}
L7063ba:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7365567u,7365562u);r4=p;pc=t;goto out;}
L7063bf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L7063c9;
L7063c3:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7063f1;
L7063c9:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7063f1;
L7063cd:steps+=13;
r2=LD(u32,4,(12u+r4),7365581u);
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r2+(r0<<0)),7365585u));
r0=LD(u32,4,(8u+r7),7365589u);
ST(u32,4,(0u+r0),4u,7365592u);
ST(u32,4,(8u+r0),r1,7365598u);
{u32 x=LD(u32,4,(8u+r7),7365601u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7365601u);}
r0=1u;
{u32 x=LD(u32,4,r4,7365610u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7365611u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7365612u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7365615u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7365616u);r4+=4;goto out;}
L7063f1:steps+=7;
{u32 x=LD(u32,4,r4,7365617u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7365618u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7365621u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7365624u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7365625u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f706400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7365632u:goto L706400;
case 7365706u:goto L70644a;
case 7365715u:goto L706453;
case 7365732u:goto L706464;
case 7365741u:goto L70646d;
case 7365745u:goto L706471;
case 7365753u:goto L706479;
case 7365756u:goto L70647c;
case 7365792u:goto L7064a0;
case 7365796u:goto L7064a4;
case 7365806u:goto L7064ae;
case 7365819u:goto L7064bb;
case 7365824u:goto L7064c0;
case 7365846u:goto L7064d6;
case 7365873u:goto L7064f1;
case 7365884u:goto L7064fc;
case 7365906u:goto L706512;
default:goto out_flags;}
L706400:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7365632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(548u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7365644u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(544u+r4),r0,7365651u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7365658u);r4=p;}
r3=LD(u32,4,(8u+r5),7365659u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7365662u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7365663u);r4=p;}
r7=LD(u32,4,(8u+r3),7365664u);
{u32 x=r7,y=(LD(u32,4,(12u+r3),7365667u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(36u+r4);
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r3,7365680u);
ST(u32,4,(24u+r4),r0,7365684u);
ST(u32,4,(28u+r4),0u,7365688u);
ST(u32,4,(16u+r4),1u,7365696u);
if((sf^of))goto L7064a4;
L70644a:steps+=2;
r6=LD(u32,4,(16u+r4),7365706u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,7365715u,7365710u);r4=p;pc=t;goto out;}
L706453:steps+=4;
ST(u32,4,(20u+r4),r0,7365715u);
r0=(548u+r4);
{u32 x=LD(u32,4,(24u+r4),7365726u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70647c;
L706464:steps+=2;
r6=(24u+r4);
{u32 t=7287856u,p=r4-4;ST(u32,4,p,7365741u,7365736u);r4=p;pc=t;goto out;}
L70646d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70647c;
L706471:steps+=3;
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7365747u);r4=p;}
{u32 t=7287952u,p=r4-4;ST(u32,4,p,7365753u,7365748u);r4=p;pc=t;goto out;}
L706479:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70647c:steps+=11;
r0=LD(u32,4,(24u+r4),7365756u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r4),7365760u)))<<0)&255u);
r1=LD(u32,4,(16u+r4),7365764u);
ST(u8,1,(0u+r0),((r2>>0)&255u),7365768u);
r0=LD(u32,4,(24u+r4),7365770u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,7365782u);
ST(u32,4,(16u+r4),r1,7365786u);
if(((sf^of)|zf)){if(steps>=X->end){pc=7365706u;goto out_flags;}goto L70644a;}
L7064a0:steps+=1;
r3=LD(u32,4,(32u+r4),7365792u);
L7064a4:steps+=4;
r1=(36u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
if(zf)goto L7064f1;
L7064ae:steps+=5;
r0=LD(u32,4,(16u+r3),7365806u);
r2=LD(u32,4,(60u+r0),7365809u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7365812u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(cf)goto L7064c0;
L7064bb:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7365824u,7365819u);r4=p;pc=t;goto out;}
L7064c0:steps+=7;
r3=LD(u32,4,(8u+r6),7365824u);
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7365831u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7365832u);r4=p;}
r0=r7;
ST(u32,4,(0u+r3),5u,7365835u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7365846u,7365841u);r4=p;pc=t;goto out;}
L7064d6:steps+=7;
ST(u32,4,(8u+r3),r0,7365846u);
{u32 x=LD(u32,4,(8u+r6),7365849u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7365849u);}
r3=LD(u32,4,(40u+r4),7365853u);
r1=(44u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r4),7365864u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,7365864u);}
ST(u32,4,(24u+r4),r1,7365869u);
L7064f1:steps+=3;
r0=LD(u32,4,(28u+r4),7365873u);
r1=r3;
{u32 t=7275648u,p=r4-4;ST(u32,4,p,7365884u,7365879u);r4=p;pc=t;goto out;}
L7064fc:steps+=7;
r1=LD(u32,4,(556u+r4),7365884u);
{u32 x=LD(u32,4,r4,7365891u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7365892u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7365893u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7365906u,7365901u);r4=p;pc=t;goto out;}
L706512:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7365908u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7365909u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f706520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7365920u:goto L706520;
case 7365943u:goto L706537;
case 7365947u:goto L70653b;
case 7365952u:goto L706540;
case 7365960u:goto L706548;
case 7365965u:goto L70654d;
case 7365969u:goto L706551;
case 7365971u:goto L706553;
case 7365977u:goto L706559;
case 7365979u:goto L70655b;
case 7365990u:goto L706566;
case 7365997u:goto L70656d;
case 7366001u:goto L706571;
case 7366002u:goto L706572;
case 7366016u:goto L706580;
case 7366024u:goto L706588;
case 7366031u:goto L70658f;
case 7366041u:goto L706599;
case 7366048u:goto L7065a0;
case 7366057u:goto L7065a9;
case 7366089u:goto L7065c9;
case 7366099u:goto L7065d3;
case 7366106u:goto L7065da;
default:goto out_flags;}
L706520:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7365920u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7365929u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7365930u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7365931u);r4=p;}
r7=LD(u32,4,(8u+r5),7365932u);
r6=LD(u32,4,(12u+r7),7365935u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),7365938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L706571;
L706537:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706571;
L70653b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7365947u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L706548;
L706540:steps+=3;
r6=LD(u32,4,(8u+r6),7365952u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70656d;
L706548:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7365965u,7365960u);r4=p;pc=t;goto out;}
L70654d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706559;
L706551:steps+=3;
r6=LD(u32,4,(8u+r6),7365969u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70655b;
L706553:steps+=1;
{u32 x=LD(u8,1,(48961734u+r3),7365971u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(48961734u+r3),z,7365971u);}
L706559:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70655b:steps+=4;
r0=LD(u32,4,(16u+r7),7365979u);
r1=LD(u32,4,(60u+r0),7365982u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7365985u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70656d;
L706566:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7365997u,7365992u);r4=p;pc=t;goto out;}
L70656d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L706580;
L706571:steps+=5;
r2=LD(u32,4,(7980676u),7366001u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7366007u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7366008u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7366010u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7366016u,7366011u);r4=p;pc=t;goto out;}
L706572:steps+=5;
{u32 x=r0,y=(7980676u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7366007u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7366008u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7366010u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7366016u,7366011u);r4=p;pc=t;goto out;}
L706580:steps+=3;
{u32 x=46u,p=r4-4;ST(u32,4,p,x,7366016u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7366018u);r4=p;}
{u32 t=7573648u,p=r4-4;ST(u32,4,p,7366024u,7366019u);r4=p;pc=t;goto out;}
L706588:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7065c9;
L70658f:steps+=3;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7366035u);r4=p;}
{u32 t=7305872u,p=r4-4;ST(u32,4,p,7366041u,7366036u);r4=p;pc=t;goto out;}
L706599:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7065a9;
L7065a0:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7366050u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7366051u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7366052u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7366055u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7366056u);r4+=4;goto out;}
L7065a9:steps+=12;
r0=LD(u32,4,(8u+r7),7366057u);
r1=LD(u32,4,(16u+r4),7366060u);
ST(u32,4,(0u+r0),4u,7366064u);
ST(u32,4,(8u+r0),r1,7366070u);
{u32 x=LD(u32,4,(8u+r7),7366073u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7366073u);}
r0=1u;
{u32 x=LD(u32,4,r4,7366082u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7366083u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7366084u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7366087u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7366088u);r4+=4;goto out;}
L7065c9:steps+=3;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7366093u);r4=p;}
{u32 t=7305760u,p=r4-4;ST(u32,4,p,7366099u,7366094u);r4=p;pc=t;goto out;}
L7065d3:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7366048u;goto out_flags;}goto L7065a0;}
L7065da:steps+=12;
r0=LD(u32,4,(8u+r7),7366106u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7366109u;if(X->exec(X->cpu,4,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7366109u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7366113u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7366113u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,7366116u);
{u32 x=LD(u32,4,(8u+r7),7366122u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7366122u);}
{u32 x=LD(u32,4,r4,7366126u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7366127u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7366133u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7366136u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7366137u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f706600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7366144u:goto L706600;
case 7366163u:goto L706613;
case 7366167u:goto L706617;
case 7366172u:goto L70661c;
case 7366184u:goto L706628;
case 7366191u:goto L70662f;
case 7366195u:goto L706633;
case 7366203u:goto L70663b;
case 7366205u:goto L70663d;
case 7366216u:goto L706648;
case 7366223u:goto L70664f;
case 7366227u:goto L706653;
case 7366231u:goto L706657;
case 7366246u:goto L706666;
case 7366257u:goto L706671;
case 7366261u:goto L706675;
case 7366266u:goto L70667a;
case 7366278u:goto L706686;
case 7366285u:goto L70668d;
case 7366289u:goto L706691;
case 7366297u:goto L706699;
case 7366299u:goto L70669b;
case 7366310u:goto L7066a6;
case 7366317u:goto L7066ad;
case 7366323u:goto L7066b3;
case 7366327u:goto L7066b7;
case 7366342u:goto L7066c6;
case 7366358u:goto L7066d6;
case 7366367u:goto L7066df;
case 7366373u:goto L7066e5;
case 7366392u:goto L7066f8;
case 7366401u:goto L706701;
case 7366404u:goto L706704;
case 7366413u:goto L70670d;
case 7366417u:goto L706711;
case 7366428u:goto L70671c;
case 7366439u:goto L706727;
case 7366446u:goto L70672e;
case 7366468u:goto L706744;
case 7366487u:goto L706757;
case 7366508u:goto L70676c;
default:goto out_flags;}
L706600:steps+=9;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7366147u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7366148u);r4=p;}
r5=LD(u32,4,(28u+r4),7366149u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7366153u);r4=p;}
r6=LD(u32,4,(12u+r5),7366154u);
{u32 x=r6,y=(LD(u32,4,(8u+r5),7366157u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7366160u);r4=p;}
if(!cf)goto L706657;
L706613:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706657;
L706617:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7366167u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L706628;
L70661c:steps+=4;
r6=LD(u32,4,(8u+r6),7366172u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(36u+r4),r6,7366178u);
goto L706653;
L706628:steps+=2;
r7=r5;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7366191u,7366186u);r4=p;pc=t;goto out;}
L70662f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70663b;
L706633:steps+=3;
r6=LD(u32,4,(8u+r6),7366195u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70663d;
L70663b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70663d:steps+=4;
r0=LD(u32,4,(16u+r5),7366205u);
r1=LD(u32,4,(60u+r0),7366208u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7366211u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70664f;
L706648:steps+=2;
r3=r5;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7366223u,7366218u);r4=p;pc=t;goto out;}
L70664f:steps+=1;
ST(u32,4,(36u+r4),r6,7366223u);
L706653:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L706666;
L706657:steps+=5;
r2=LD(u32,4,(7980676u),7366231u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7366237u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7366238u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7366240u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7366246u,7366241u);r4=p;pc=t;goto out;}
L706666:steps+=4;
r6=LD(u32,4,(12u+r5),7366246u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r5),7366252u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7066b7;
L706671:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7066b7;
L706675:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7366261u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L706686;
L70667a:steps+=4;
r7=LD(u32,4,(8u+r6),7366266u);
{u32 x=r7,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(16u+r4),r7,7366272u);
goto L7066b3;
L706686:steps+=2;
r7=r5;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7366285u,7366280u);r4=p;pc=t;goto out;}
L70668d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706699;
L706691:steps+=3;
r6=LD(u32,4,(8u+r6),7366289u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70669b;
L706699:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70669b:steps+=4;
r0=LD(u32,4,(16u+r5),7366299u);
r1=LD(u32,4,(60u+r0),7366302u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7366305u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7066ad;
L7066a6:steps+=2;
r3=r5;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7366317u,7366312u);r4=p;pc=t;goto out;}
L7066ad:steps+=2;
ST(u32,4,(16u+r4),r6,7366317u);
r7=r6;
L7066b3:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7066c6;
L7066b7:steps+=5;
r2=LD(u32,4,(7980676u),7366327u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7366333u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7366334u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7366336u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7366342u,7366337u);r4=p;pc=t;goto out;}
L7066c6:steps+=4;
r0=r7;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),0u,7366347u);
r2=(1u+r0);
L7066d6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7366358u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7366358u;goto out_flags;}goto L7066d6;}
L7066df:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,7366369u);
L7066e5:steps+=6;
r0=LD(u32,4,(36u+r4),7366373u);
r6=(1u+r0+(r3<<0));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7366381u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7366382u);r4=p;}
ST(u32,4,(32u+r4),r6,7366383u);
{u32 t=7583632u,p=r4-4;ST(u32,4,p,7366392u,7366387u);r4=p;pc=t;goto out;}
L7066f8:steps+=4;
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L706711;
L706701:steps+=1;
r1=(1u+r6);
L706704:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7366404u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7366404u;goto out_flags;}goto L706704;}
L70670d:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70671c;
L706711:steps+=4;
r6=r7;
{u32 x=r6,y=(LD(u32,4,(36u+r4),7366419u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70671c:steps+=4;
r0=LD(u32,4,(16u+r5),7366428u);
r1=LD(u32,4,(60u+r0),7366431u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7366434u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70672e;
L706727:steps+=2;
r3=r5;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7366446u,7366441u);r4=p;pc=t;goto out;}
L70672e:steps+=7;
r2=LD(u32,4,(24u+r4),7366446u);
r3=LD(u32,4,(8u+r5),7366450u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7366453u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7366454u);r4=p;}
r0=r6;
ST(u32,4,(0u+r3),5u,7366457u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7366468u,7366463u);r4=p;pc=t;goto out;}
L706744:steps+=6;
{u32 x=LD(u32,4,(28u+r4),7366468u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,7366468u);}
ST(u32,4,(8u+r3),r0,7366473u);
{u32 x=LD(u32,4,(8u+r5),7366476u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7366476u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70676c;
L706757:steps+=5;
{u32 x=r7,y=(LD(u32,4,(36u+r4),7366487u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(28u+r4),7366491u);
r3=(4294967295u+r7+(r0<<0));
r7=LD(u32,4,(16u+r4),7366499u);
{if(steps>=X->end){pc=7366373u;goto out_flags;}goto L7066e5;}
L70676c:steps+=7;
r0=LD(u32,4,(20u+r4),7366508u);
{u32 x=LD(u32,4,r4,7366512u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7366513u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7366514u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7366515u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7366519u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f706780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7366528u:goto L706780;
case 7366559u:goto L70679f;
case 7366566u:goto L7067a6;
case 7366570u:goto L7067aa;
case 7366584u:goto L7067b8;
case 7366592u:goto L7067c0;
case 7366602u:goto L7067ca;
case 7366610u:goto L7067d2;
case 7366618u:goto L7067da;
case 7366641u:goto L7067f1;
case 7366648u:goto L7067f8;
case 7366652u:goto L7067fc;
case 7366660u:goto L706804;
case 7366663u:goto L706807;
case 7366665u:goto L706809;
case 7366698u:goto L70682a;
case 7366720u:goto L706840;
case 7366728u:goto L706848;
case 7366730u:goto L70684a;
case 7366739u:goto L706853;
default:goto out_flags;}
L706780:steps+=10;
r1=LD(u32,4,(4u+r4),7366528u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7366532u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7366533u);r4=p;}
r7=LD(u32,4,(8u+r1),7366534u);
{u32 x=r7,y=(LD(u32,4,(12u+r1),7366537u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=2u;
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70684a;
L70679f:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7366559u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7366560u);r4=p;}
r3=16u;
L7067a6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7067b8;
L7067aa:steps+=5;
r2=LD(u32,4,(12u+r1),7366570u);
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(4294967280u+r0+(r2<<0));
goto L706809;
L7067b8:steps+=2;
{u32 x=r6,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7067ca;
L7067c0:steps+=4;
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7366597u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L706807;
L7067ca:steps+=2;
{u32 x=r6,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L706804;
L7067d2:steps+=2;
{u32 x=r6,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7067fc;
L7067da:steps+=8;
r2=LD(u32,4,(12u+r1),7366618u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=LD(u32,4,(8u+r2),7366623u);
r5=LD(u8,1,(7u+r2),7366626u);
r0=4294957294u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L7067f8;
L7067f1:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L706807;
L7067f8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L706807;
L7067fc:steps+=3;
r0=LD(u32,4,(16u+r1),7366652u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L706807;
L706804:steps+=1;
r0=(64u+r1);
L706807:steps+=1;
r2=r0;
L706809:steps+=12;
r5=LD(u32,4,(0u+r2),7366665u);
r0=LD(u32,4,(8u+r1),7366667u);
ST(u32,4,(0u+r0),r5,7366670u);
r5=LD(u32,4,(8u+r2),7366672u);
ST(u32,4,(8u+r0),r5,7366675u);
r2=LD(u32,4,(12u+r2),7366678u);
ST(u32,4,(12u+r0),r2,7366681u);
{u32 x=LD(u32,4,(8u+r1),7366684u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,7366684u);}
r0=LD(u32,4,(8u+r1),7366687u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L706840;
L70682a:steps+=8;
r2=LD(u32,4,(12u+r1),7366698u);
r5=LD(u32,4,(0u+r2),7366701u);
ST(u32,4,(0u+r0),r5,7366703u);
r5=LD(u32,4,(8u+r2),7366705u);
ST(u32,4,(8u+r0),r5,7366708u);
r2=LD(u32,4,(12u+r2),7366711u);
ST(u32,4,(12u+r0),r2,7366714u);
{u32 x=LD(u32,4,(8u+r1),7366717u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,7366717u);}
L706840:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7366566u;goto out_flags;}goto L7067a6;}
L706848:steps+=2;
{u32 x=LD(u32,4,r4,7366728u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7366729u);r4+=4;r3=x;}
L70684a:steps+=2;
r0=(4294967291u+r6+(r6<<0));
{u32 t=7275648u,p=r4-4;ST(u32,4,p,7366739u,7366734u);r4=p;pc=t;goto out;}
L706853:steps+=4;
{u32 x=LD(u32,4,r4,7366739u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7366745u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7366746u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f706860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7366752u:goto L706860;
case 7366772u:goto L706874;
default:goto out_flags;}
L706860:steps+=7;
r0=LD(u32,4,(12u+r4),7366752u);
r1=LD(u32,4,(8u+r4),7366756u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7366760u);r4=p;}
r6=LD(u32,4,(20u+r4),7366761u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7366765u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7366766u);r4=p;}
{u32 t=7288336u,p=r4-4;ST(u32,4,p,7366772u,7366767u);r4=p;pc=t;goto out;}
L706874:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 x=LD(u32,4,r4,7366780u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7366781u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f706880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7366784u:goto L706880;
case 7366821u:goto L7068a5;
case 7366825u:goto L7068a9;
case 7366832u:goto L7068b0;
case 7366847u:goto L7068bf;
case 7366872u:goto L7068d8;
case 7366881u:goto L7068e1;
case 7366887u:goto L7068e7;
case 7366905u:goto L7068f9;
case 7366918u:goto L706906;
case 7366931u:goto L706913;
case 7366951u:goto L706927;
case 7366958u:goto L70692e;
case 7366968u:goto L706938;
case 7366994u:goto L706952;
case 7367007u:goto L70695f;
case 7367028u:goto L706974;
case 7367033u:goto L706979;
case 7367040u:goto L706980;
case 7367045u:goto L706985;
case 7367055u:goto L70698f;
case 7367068u:goto L70699c;
default:goto out_flags;}
L706880:steps+=9;
{u32 x=r4,y=(528u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7366790u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(524u+r4),r0,7366797u);
r0=LD(u32,4,(532u+r4),7366804u);
r1=LD(u32,4,(12u+r0),7366811u);
r2=LD(u32,4,(8u+r0),7366814u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7068b0;
L7068a5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7068b0;
L7068a9:steps+=3;
r1=LD(u32,4,(0u+r1),7366825u);
{u32 x=r1,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7068bf;
L7068b0:steps+=5;
r1=LD(u32,4,(7980684u),7366832u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7366838u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7366839u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7366841u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7366847u,7366842u);r4=p;pc=t;goto out;}
L7068bf:steps+=6;
r1=(12u+r4);
ST(u32,4,(8u+r4),r0,7366851u);
ST(u32,4,(0u+r4),r1,7366855u);
ST(u32,4,(4u+r4),0u,7366858u);
{u32 x=LD(u32,4,(4294967280u+r2),7366866u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70692e;
L7068d8:steps+=3;
r2=LD(u32,4,(4294967288u+r2),7366872u);
{u32 x=LD(u8,1,(6u+r2),7366875u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70692e;
L7068e1:steps+=2;
{u32 x=LD(u8,1,(7u+r2),7366881u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70692e;
L7068e7:steps+=5;
r2=LD(u32,4,(12u+r2),7366887u);
{u32 x=7366752u,p=r4-4;ST(u32,4,p,x,7366890u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7366895u);r4=p;}
r1=(8u+r4);
{u32 t=7432784u,p=r4-4;ST(u32,4,p,7366905u,7366900u);r4=p;pc=t;goto out;}
L7068f9:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7366908u);r4=p;}
r6=(4u+r4);
{u32 t=7287856u,p=r4-4;ST(u32,4,p,7366918u,7366913u);r4=p;pc=t;goto out;}
L706906:steps+=3;
r0=LD(u32,4,(8u+r4),7366918u);
r1=LD(u32,4,(12u+r4),7366922u);
{u32 t=7275648u,p=r4-4;ST(u32,4,p,7366931u,7366926u);r4=p;pc=t;goto out;}
L706913:steps+=5;
r1=LD(u32,4,(528u+r4),7366931u);
{u32 x=LD(u32,4,r4,7366938u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7366951u,7366946u);r4=p;pc=t;goto out;}
L706927:steps+=2;
{u32 x=r4,y=(528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7366957u);r4+=4;goto out;}
L70692e:steps+=2;
{u32 x=8164716u,p=r4-4;ST(u32,4,p,x,7366958u);r4=p;}
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7366968u,7366963u);r4=p;pc=t;goto out;}
L706938:steps+=1;
X->fpc=7366968u;X->fault=2;goto fault;
L706952:steps+=3;
r0=LD(u32,4,(8u+r1),7366994u);
{u32 x=8164748u,p=r4-4;ST(u32,4,p,x,7366997u);r4=p;}
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7367007u,7367002u);r4=p;pc=t;goto out;}
L70695f:steps+=2;
{u32 x=LD(u32,4,r4,7367007u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7367008u);r4+=4;goto out;}
L706974:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(sf)goto L70698f;
L706979:steps+=2;
r1=(20u+r2+(r0<<3));
r1=(0u+r1);
L706980:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7367040u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70699c;
L706985:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7367040u;goto out_flags;}goto L706980;}
L70698f:steps+=3;
r0=LD(u32,4,(8u+r2),7367055u);
{u32 x=8164772u,p=r4-4;ST(u32,4,p,x,7367058u);r4=p;}
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7367068u,7367063u);r4=p;pc=t;goto out;}
L70699c:steps+=2;
{u32 x=LD(u32,4,r4,7367068u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7367069u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
