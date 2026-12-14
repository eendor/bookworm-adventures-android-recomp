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
u32 a2_f5079d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5274064u:goto L5079d0;
case 5274102u:goto L5079f6;
case 5274116u:goto L507a04;
case 5274146u:goto L507a22;
default:goto out_flags;}
L5079d0:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5274067u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5274068u);r4=p;}
r6=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274071u;if(X->exec(X->cpu,3,67765993996456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274071u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5274077u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5274078u;if(X->exec(X->cpu,22,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274078u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(0u+r6),5274084u);
r0=LD(u32,4,(348u+r7),5274086u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5274092u;if(X->exec(X->cpu,42,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274092u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274096u;if(X->exec(X->cpu,5,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274096u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5274102u,5274100u);r4=p;pc=t;goto out;}
L5079f6:steps+=5;
r2=LD(u32,4,(0u+r6),5274102u);
r3=r0;
r0=LD(u32,4,(344u+r2),5274106u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5274116u,5274114u);r4=p;pc=t;goto out;}
L507a04:steps+=9;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5274118u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5274122u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274122u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(292u+r7),5274126u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274137u;if(X->exec(X->cpu,9,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274137u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274141u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274141u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5274146u,5274144u);r4=p;pc=t;goto out;}
L507a22:steps+=5;
{u32 x=LD(u32,4,r4,5274146u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5274147u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5274148u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5274152u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5274160u:goto L507a30;
case 5274200u:goto L507a58;
case 5274211u:goto L507a63;
case 5274214u:goto L507a66;
case 5274225u:goto L507a71;
default:goto out_flags;}
L507a30:steps+=9;
r0=r1;
r2=LD(u32,4,(4294967160u+r0),5274162u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5274168u;if(X->exec(X->cpu,3,66116726554648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274168u;}LOAD_REGS;LOAD_FLAGS;
r1=(4294967160u+r0);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r4),5274180u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r0),0u,5274185u);
r0=LD(u32,4,(292u+r2),5274192u);
if(!zf)goto L507a66;
L507a58:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274200u;if(X->exec(X->cpu,22,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274200u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274206u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274206u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5274211u,5274209u);r4=p;pc=t;goto out;}
L507a63:steps+=1;
{pc=LD(u32,4,r4,5274211u);r4+=8;goto out;}
L507a66:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274214u;if(X->exec(X->cpu,8,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274214u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274220u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274220u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5274225u,5274223u);r4=p;pc=t;goto out;}
L507a71:steps+=1;
{pc=LD(u32,4,r4,5274225u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5274240u:goto L507a80;
case 5274254u:goto L507a8e;
case 5274260u:goto L507a94;
case 5274271u:goto L507a9f;
case 5274277u:goto L507aa5;
case 5274286u:goto L507aae;
case 5274312u:goto L507ac8;
case 5274319u:goto L507acf;
default:goto out_flags;}
L507a80:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5274240u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(80u+r6),5274243u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r6),z,5274243u);}
{u32 x=LD(u32,4,(8u+r4),5274247u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L507a9f;
L507a8e:steps+=2;
{u32 x=LD(u32,4,(80u+r6),5274254u),y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L507acf;
L507a94:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274260u;if(X->exec(X->cpu,3,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274260u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274263u;if(X->exec(X->cpu,22,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274263u;}LOAD_REGS;LOAD_FLAGS;
goto L507aae;
L507a9f:steps+=2;
{u32 x=LD(u32,4,(80u+r6),5274271u),y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L507acf;
L507aa5:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274277u;if(X->exec(X->cpu,3,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274277u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274280u;if(X->exec(X->cpu,8,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274280u;}LOAD_REGS;LOAD_FLAGS;
L507aae:steps+=6;
r0=LD(u32,4,(4294967160u+r6),5274286u);
r2=LD(u32,4,(292u+r0),5274292u);
r1=(4294967160u+r6);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5274307u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274307u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5274312u,5274310u);r4=p;pc=t;goto out;}
L507ac8:steps+=1;
ST(u32,4,(80u+r6),24u,5274312u);
L507acf:steps+=2;
{u32 x=LD(u32,4,r4,5274319u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5274320u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5274336u:goto L507ae0;
case 5274353u:goto L507af1;
case 5274368u:goto L507b00;
case 5274377u:goto L507b09;
case 5274403u:goto L507b23;
case 5274408u:goto L507b28;
case 5274427u:goto L507b3b;
case 5274432u:goto L507b40;
case 5274452u:goto L507b54;
case 5274482u:goto L507b72;
case 5274497u:goto L507b81;
case 5274523u:goto L507b9b;
case 5274528u:goto L507ba0;
case 5274547u:goto L507bb3;
case 5274552u:goto L507bb8;
case 5274568u:goto L507bc8;
case 5274598u:goto L507be6;
case 5274608u:goto L507bf0;
default:goto out_flags;}
L507ae0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5274336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5274345u);r4=p;}
r6=r1;
{u32 t=5264032u,p=r4-4;ST(u32,4,p,5274353u,5274348u);r4=p;pc=t;goto out;}
L507af1:steps+=3;
r0=LD(u32,4,(208u+r6),5274353u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L507b81;
L507b00:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L507bf0;
L507b09:steps+=8;
r1=LD(u32,4,(224u+r6),5274377u);
r0=LD(u32,4,(0u+r6),5274383u);
r2=LD(u32,4,(220u+r6),5274385u);
r0=LD(u32,4,(364u+r0),5274391u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5274397u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5274398u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5274403u,5274401u);r4=p;pc=t;goto out;}
L507b23:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L507b40;
L507b28:steps+=5;
r2=LD(u32,4,(0u+r6),5274408u);
r0=LD(u32,4,(68u+r2),5274410u);
r1=r6;
ST(u32,4,(208u+r6),0u,5274415u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5274427u,5274425u);r4=p;pc=t;goto out;}
L507b3b:steps+=4;
{u32 x=LD(u32,4,r4,5274427u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5274430u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5274431u);r4+=4;goto out;}
L507b40:steps+=3;
{u32 x=LD(u32,4,(212u+r6),5274432u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(212u+r6),z,5274432u);}
{u32 x=LD(u32,4,(212u+r6),5274439u),y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L507bf0;
L507b54:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274452u;if(X->exec(X->cpu,3,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274452u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r6),5274458u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5274460u;if(X->exec(X->cpu,8,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274460u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(292u+r2),5274466u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274477u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274477u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5274482u,5274480u);r4=p;pc=t;goto out;}
L507b72:steps+=5;
ST(u32,4,(212u+r6),20u,5274482u);
{u32 x=LD(u32,4,r4,5274492u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5274495u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5274496u);r4+=4;goto out;}
L507b81:steps+=8;
r0=LD(u32,4,(224u+r6),5274497u);
r1=LD(u32,4,(220u+r6),5274503u);
r2=LD(u32,4,(0u+r6),5274509u);
r2=LD(u32,4,(364u+r2),5274511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5274517u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5274518u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5274523u,5274521u);r4=p;pc=t;goto out;}
L507b9b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L507bb8;
L507ba0:steps+=5;
r0=LD(u32,4,(0u+r6),5274528u);
r2=LD(u32,4,(68u+r0),5274530u);
r1=r6;
ST(u32,4,(208u+r6),0u,5274535u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5274547u,5274545u);r4=p;pc=t;goto out;}
L507bb3:steps+=4;
{u32 x=LD(u32,4,r4,5274547u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5274550u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5274551u);r4+=4;goto out;}
L507bb8:steps+=3;
{u32 x=LD(u32,4,(212u+r6),5274552u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(212u+r6),z,5274552u);}
{u32 x=LD(u32,4,(212u+r6),5274559u),y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L507bf0;
L507bc8:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274568u;if(X->exec(X->cpu,3,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274568u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r6),5274574u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5274576u;if(X->exec(X->cpu,22,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274576u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(292u+r0),5274582u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274593u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274593u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5274598u,5274596u);r4=p;pc=t;goto out;}
L507be6:steps+=1;
ST(u32,4,(212u+r6),20u,5274598u);
L507bf0:steps+=4;
{u32 x=LD(u32,4,r4,5274608u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5274611u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5274612u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5274624u:goto L507c00;
case 5274637u:goto L507c0d;
case 5274647u:goto L507c17;
case 5274656u:goto L507c20;
case 5274666u:goto L507c2a;
case 5274673u:goto L507c31;
case 5274696u:goto L507c48;
case 5274700u:goto L507c4c;
case 5274708u:goto L507c54;
case 5274721u:goto L507c61;
case 5274735u:goto L507c6f;
default:goto out_flags;}
L507c00:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5274624u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(184u+r6),5274627u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5274634u);r4=p;}
if(zf)goto L507c20;
L507c0d:steps+=3;
r0=LD(u32,4,(0u+r6),5274637u);
r2=LD(u32,4,(344u+r0),5274639u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5274647u,5274645u);r4=p;pc=t;goto out;}
L507c17:steps+=3;
r1=LD(u32,4,(56u+r6),5274647u);
r7=LD(u32,4,(12u+r4),5274650u);
goto L507c31;
L507c20:steps+=3;
r2=LD(u32,4,(0u+r6),5274656u);
r0=LD(u32,4,(344u+r2),5274658u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5274666u,5274664u);r4=p;pc=t;goto out;}
L507c2a:steps+=2;
r1=LD(u32,4,(60u+r6),5274666u);
r7=LD(u32,4,(16u+r4),5274669u);
L507c31:steps+=10;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r6),5274680u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(352u+r2),5274686u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5274696u,5274694u);r4=p;pc=t;goto out;}
L507c48:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L507c54;
L507c4c:steps+=4;
{u32 x=LD(u32,4,r4,5274700u);r4+=4;r7=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5274704u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5274705u);r4+=12;goto out;}
L507c54:steps+=5;
r2=LD(u32,4,(0u+r6),5274708u);
r0=LD(u32,4,(352u+r2),5274710u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5274716u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5274721u,5274719u);r4=p;pc=t;goto out;}
L507c61:steps+=5;
r2=LD(u32,4,(0u+r6),5274721u);
r3=r0;
r0=LD(u32,4,(348u+r2),5274725u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5274735u,5274733u);r4=p;pc=t;goto out;}
L507c6f:steps+=8;
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5274741u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5274742u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
{u32 x=LD(u32,4,r4,5274746u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5274747u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5274752u:goto L507c80;
case 5274775u:goto L507c97;
case 5274787u:goto L507ca3;
case 5274792u:goto L507ca8;
case 5274796u:goto L507cac;
case 5274805u:goto L507cb5;
case 5274835u:goto L507cd3;
case 5274847u:goto L507cdf;
case 5274866u:goto L507cf2;
case 5274902u:goto L507d16;
case 5274932u:goto L507d34;
case 5274942u:goto L507d3e;
case 5274952u:goto L507d48;
default:goto out_flags;}
L507c80:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5274752u);r4=p;}
r5=LD(u32,4,(8u+r4),5274753u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5274757u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(86u+r6),5274760u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5274764u);r4=p;}
r7=LD(u32,4,(20u+r4),5274765u);
if(!zf)goto L507d48;
L507c97:steps+=5;
r0=LD(u32,4,(0u+r6),5274775u);
r2=LD(u32,4,(364u+r0),5274777u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5274783u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5274784u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5274787u,5274785u);r4=p;pc=t;goto out;}
L507ca3:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L507d16;
L507ca8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L507cdf;
L507cac:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L507d48;
L507cb5:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274805u;if(X->exec(X->cpu,3,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274805u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r6),5274811u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5274813u;if(X->exec(X->cpu,8,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274813u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(292u+r0),5274819u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274830u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274830u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5274835u,5274833u);r4=p;pc=t;goto out;}
L507cd3:steps+=2;
ST(u32,4,(208u+r6),2u,5274835u);
goto L507d3e;
L507cdf:steps+=5;
r0=LD(u32,4,(0u+r6),5274847u);
r2=LD(u32,4,(352u+r0),5274849u);
r1=r6;
ST(u8,1,(192u+r6),1u,5274857u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5274866u,5274864u);r4=p;pc=t;goto out;}
L507cf2:steps+=9;
ST(u32,4,(204u+r6),r7,5274866u);
ST(u32,4,(224u+r6),r7,5274872u);
{u32 x=LD(u32,4,r4,5274878u);r4+=4;r7=x;}
ST(u32,4,(200u+r6),r5,5274879u);
ST(u32,4,(220u+r6),r5,5274885u);
ST(u32,4,(196u+r6),r0,5274891u);
{u32 x=LD(u32,4,r4,5274897u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5274898u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5274899u);r4+=20;goto out;}
L507d16:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274902u;if(X->exec(X->cpu,3,67765993996448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274902u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r6),5274908u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5274910u;if(X->exec(X->cpu,22,67765993996464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274910u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(292u+r0),5274916u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5274927u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5274927u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5274932u,5274930u);r4=p;pc=t;goto out;}
L507d34:steps+=1;
ST(u32,4,(208u+r6),1u,5274932u);
L507d3e:steps+=1;
ST(u32,4,(212u+r6),0u,5274942u);
L507d48:steps+=6;
ST(u32,4,(224u+r6),r7,5274952u);
{u32 x=LD(u32,4,r4,5274958u);r4+=4;r7=x;}
ST(u32,4,(220u+r6),r5,5274959u);
{u32 x=LD(u32,4,r4,5274965u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5274966u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5274967u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5274976u:goto L507d60;
case 5274997u:goto L507d75;
default:goto out_flags;}
L507d60:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(208u+r1),r0,5274978u);
ST(u8,1,(192u+r1),((r0>>0)&255u),5274984u);
r0=LD(u32,4,(0u+r1),5274990u);
r2=LD(u32,4,(68u+r0),5274992u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5274997u,5274995u);r4=p;pc=t;goto out;}
L507d75:steps+=1;
{pc=LD(u32,4,r4,5274997u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5275008u:goto L507d80;
case 5275020u:goto L507d8c;
case 5275030u:goto L507d96;
case 5275061u:goto L507db5;
case 5275082u:goto L507dca;
case 5275111u:goto L507de7;
case 5275132u:goto L507dfc;
default:goto out_flags;}
L507d80:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275008u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(192u+r6),5275011u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L507dfc;
L507d8c:steps+=3;
{u32 x=LD(u8,1,(184u+r6),5275020u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5275027u);r4=p;}
if(zf)goto L507dca;
L507d96:steps+=9;
r1=LD(u32,4,(196u+r6),5275030u);
{u32 x=r1,y=(LD(u32,4,(200u+r6),5275036u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(12u+r4),5275042u);
r0=LD(u32,4,(0u+r6),5275046u);
r2=LD(u32,4,(360u+r0),5275048u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5275056u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5275061u,5275059u);r4=p;pc=t;goto out;}
L507db5:steps+=6;
r0=LD(u32,4,(16u+r4),5275061u);
ST(u32,4,(220u+r6),r7,5275065u);
{u32 x=LD(u32,4,r4,5275071u);r4+=4;r7=x;}
ST(u32,4,(224u+r6),r0,5275072u);
{u32 x=LD(u32,4,r4,5275078u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5275079u);r4+=12;goto out;}
L507dca:steps+=8;
r0=LD(u32,4,(196u+r6),5275082u);
{u32 x=r0,y=(LD(u32,4,(204u+r6),5275088u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(16u+r4),5275094u);
r2=LD(u32,4,(0u+r6),5275098u);
r2=LD(u32,4,(360u+r2),5275100u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275108u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5275111u,5275109u);r4=p;pc=t;goto out;}
L507de7:steps+=6;
r0=LD(u32,4,(12u+r4),5275111u);
ST(u32,4,(224u+r6),r7,5275115u);
{u32 x=LD(u32,4,r4,5275121u);r4+=4;r7=x;}
ST(u32,4,(220u+r6),r0,5275122u);
{u32 x=LD(u32,4,r4,5275128u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5275129u);r4+=12;goto out;}
L507dfc:steps+=6;
r1=LD(u32,4,(8u+r4),5275132u);
r2=LD(u32,4,(12u+r4),5275136u);
ST(u32,4,(220u+r6),r1,5275140u);
ST(u32,4,(224u+r6),r2,5275146u);
{u32 x=LD(u32,4,r4,5275152u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5275153u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5275168u:goto L507e20;
case 5275188u:goto L507e34;
case 5275194u:goto L507e3a;
case 5275206u:goto L507e46;
default:goto out_flags;}
L507e20:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5275168u);r4=p;}
r0=LD(u32,4,(12u+r4),5275169u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5275173u);r4=p;}
r3=LD(u32,4,(12u+r4),5275174u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275178u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275179u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5275180u);r4=p;}
r6=r1;
{u32 t=5252320u,p=r4-4;ST(u32,4,p,5275188u,5275183u);r4=p;pc=t;goto out;}
L507e34:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L507e46;
L507e3a:steps+=2;
ST(u32,4,(140u+r6),r0,5275194u);
ST(u32,4,(144u+r6),r0,5275200u);
L507e46:steps+=4;
{u32 x=LD(u32,4,r4,5275206u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5275207u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5275208u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5275209u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5275216u:goto L507e50;
case 5275260u:goto L507e7c;
case 5275358u:goto L507ede;
case 5275367u:goto L507ee7;
case 5275387u:goto L507efb;
default:goto out_flags;}
L507e50:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5275216u);r4=p;}
{u32 x=7127348u,p=r4-4;ST(u32,4,p,x,5275218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5275223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275229u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5275230u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275231u);r4=p;}
r0=LD(u32,4,(7721152u),5275232u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275239u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5275244u);
r6=LD(u32,4,(28u+r4),5275250u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275254u);r4=p;}
{u32 t=5262432u,p=r4-4;ST(u32,4,p,5275260u,5275255u);r4=p;pc=t;goto out;}
L507e7c:steps+=18;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,5275262u);
ST(u32,4,(136u+r6),7303872u,5275266u);
ST(u32,4,(0u+r6),7365988u,5275276u);
ST(u32,4,(136u+r6),7366328u,5275282u);
ST(u32,4,(160u+r6),r3,5275292u);
ST(u32,4,(164u+r6),r3,5275298u);
ST(u32,4,(168u+r6),r3,5275304u);
ST(u32,4,(176u+r6),r3,5275310u);
ST(u32,4,(180u+r6),r3,5275316u);
ST(u32,4,(184u+r6),r3,5275322u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(20u+r4),2u,5275333u);
ST(u32,4,(152u+r6),r3,5275338u);
ST(u32,4,(208u+r6),r0,5275344u);
ST(u32,4,(212u+r6),r0,5275350u);
if(zf)goto L507ee7;
L507ede:steps+=4;
r0=LD(u32,4,(0u+r7),5275358u);
r2=LD(u32,4,(16u+r0),5275360u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5275367u,5275365u);r4=p;pc=t;goto out;}
L507ee7:steps+=5;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5275367u);r4=p;}
{u32 x=7736176u,p=r4-4;ST(u32,4,p,x,5275369u);r4=p;}
r1=r6;
ST(u32,4,(236u+r6),r0,5275376u);
{u32 t=5262992u,p=r4-4;ST(u32,4,p,5275387u,5275382u);r4=p;pc=t;goto out;}
L507efb:steps+=25;
SAVE_REGS;SAVE_FLAGS;*X->eip=5275387u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5275387u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(32u+r4),5275389u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5275393u;if(X->exec(X->cpu,20,67765993996480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5275393u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(36u+r4),5275399u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5275403u;if(X->exec(X->cpu,5,67765993996488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5275403u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(140u+r6),r0,5275409u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(229u+r6),((r0>>0)&255u),5275417u);
ST(u8,1,(241u+r6),((r0>>0)&255u),5275423u);
ST(u32,4,(144u+r6),r7,5275429u);
ST(u32,4,(216u+r6),r1,5275435u);
ST(u32,4,(220u+r6),r3,5275441u);
ST(u32,4,(224u+r6),r3,5275447u);
ST(u32,4,(148u+r6),r3,5275453u);
ST(u8,1,(228u+r6),((r3>>0)&255u),5275459u);
ST(u32,4,(232u+r6),r3,5275465u);
ST(u8,1,(240u+r6),((r3>>0)&255u),5275471u);
r0=r6;
r1=LD(u32,4,(12u+r4),5275479u);
ST(u32,4,(0u+X->fs),r1,5275483u);
{u32 x=LD(u32,4,r4,5275490u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5275491u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5275492u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5275496u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5275504u:goto L507f70;
case 5275512u:goto L507f78;
case 5275519u:goto L507f7f;
case 5275525u:goto L507f85;
case 5275528u:goto L507f88;
default:goto out_flags;}
L507f70:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275504u);r4=p;}
r6=r1;
{u32 t=5275536u,p=r4-4;ST(u32,4,p,5275512u,5275507u);r4=p;pc=t;goto out;}
L507f78:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5275512u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L507f88;
L507f7f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275519u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5275525u,5275520u);r4=p;pc=t;goto out;}
L507f85:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L507f88:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5275530u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5275531u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f507f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5275536u:goto L507f90;
case 5275572u:goto L507fb4;
case 5275578u:goto L507fba;
case 5275581u:goto L507fbd;
case 5275609u:goto L507fd9;
case 5275625u:goto L507fe9;
case 5275640u:goto L507ff8;
case 5275643u:goto L507ffb;
default:goto out_flags;}
L507f90:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5275539u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275540u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7365988u,5275543u);
ST(u32,4,(136u+r6),7366328u,5275549u);
r0=LD(u32,4,(176u+r6),5275559u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5275569u);r4=p;}
if(zf)goto L507fbd;
L507fb4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275572u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5275578u,5275573u);r4=p;pc=t;goto out;}
L507fba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L507fbd:steps+=6;
ST(u32,4,(176u+r6),r3,5275581u);
ST(u32,4,(180u+r6),r3,5275587u);
ST(u32,4,(184u+r6),r3,5275593u);
r0=LD(u32,4,(160u+r6),5275599u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L507ffb;
L507fd9:steps+=4;
r1=LD(u32,4,(16u+r4),5275609u);
r7=LD(u32,4,(164u+r6),5275613u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5275619u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,5275625u,5275620u);r4=p;pc=t;goto out;}
L507fe9:steps+=4;
r2=LD(u32,4,(160u+r6),5275625u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5275634u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5275640u,5275635u);r4=p;pc=t;goto out;}
L507ff8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L507ffb:steps+=9;
ST(u32,4,(160u+r6),r3,5275643u);
ST(u32,4,(164u+r6),r3,5275649u);
ST(u32,4,(168u+r6),r3,5275655u);
r1=r6;
{u32 x=LD(u32,4,r4,5275663u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5275664u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5275665u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=5262608u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f508020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5275680u:goto L508020;
case 5275693u:goto L50802d;
case 5275702u:goto L508036;
case 5275726u:goto L50804e;
default:goto out_flags;}
L508020:steps+=5;
r0=LD(u32,4,(4u+r4),5275680u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275684u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275685u);r4=p;}
r6=r1;
{u32 t=5255280u,p=r4-4;ST(u32,4,p,5275693u,5275688u);r4=p;pc=t;goto out;}
L50802d:steps+=2;
{u32 x=LD(u32,4,(216u+r6),5275693u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50804e;
L508036:steps+=7;
r1=LD(u32,4,(216u+r6),5275702u);
r0=LD(u32,4,(140u+r6),5275708u);
r2=LD(u32,4,(0u+r1),5275714u);
{u32 x=LD(u32,4,r4,5275716u);r4+=4;r6=x;}
ST(u32,4,(4u+r4),r0,5275717u);
r2=LD(u32,4,(4u+r2),5275721u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
L50804e:steps+=2;
{u32 x=LD(u32,4,r4,5275726u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5275727u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f508060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5275744u:goto L508060;
case 5275824u:goto L5080b0;
case 5275855u:goto L5080cf;
case 5275860u:goto L5080d4;
case 5275908u:goto L508104;
case 5275924u:goto L508114;
case 5275943u:goto L508127;
case 5275965u:goto L50813d;
case 5275981u:goto L50814d;
case 5275991u:goto L508157;
case 5275994u:goto L50815a;
case 5276006u:goto L508166;
case 5276012u:goto L50816c;
case 5276017u:goto L508171;
case 5276026u:goto L50817a;
case 5276051u:goto L508193;
case 5276067u:goto L5081a3;
case 5276076u:goto L5081ac;
case 5276086u:goto L5081b6;
case 5276089u:goto L5081b9;
case 5276120u:goto L5081d8;
case 5276130u:goto L5081e2;
case 5276139u:goto L5081eb;
case 5276173u:goto L50820d;
case 5276175u:goto L50820f;
case 5276200u:goto L508228;
case 5276216u:goto L508238;
case 5276225u:goto L508241;
case 5276235u:goto L50824b;
case 5276238u:goto L50824e;
case 5276259u:goto L508263;
case 5276265u:goto L508269;
case 5276270u:goto L50826e;
case 5276275u:goto L508273;
case 5276278u:goto L508276;
case 5276307u:goto L508293;
default:goto out_flags;}
L508060:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5275744u);r4=p;}
{u32 x=7095920u,p=r4-4;ST(u32,4,p,x,5275746u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5275751u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275757u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5275761u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,5275768u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5275772u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5275773u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5275774u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5275775u);r4=p;}
r0=LD(u32,4,(7721152u),5275776u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275783u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5275788u);
r6=LD(u32,4,(104u+r4),5275794u);
r3=LD(u32,4,(108u+r4),5275798u);
r5=r1;
r0=LD(u32,4,(160u+r5),5275804u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,5275814u);
ST(u32,4,(52u+r4),r7,5275818u);
if(zf)goto L5080cf;
L5080b0:steps+=11;
r1=LD(u32,4,(164u+r5),5275824u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5275837u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5275837u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5080d4;
L5080cf:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5275860u,5275855u);r4=p;pc=t;goto out;}
L5080d4:steps+=12;
r1=LD(u32,4,(160u+r5),5275860u);
r0=(0u+(r3<<3));
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5275873u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r1+(r0<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5275880u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275881u);r4=p;}
r1=(68u+r4);
ST(u32,4,(92u+r4),15u,5275886u);
ST(u32,4,(88u+r4),r7,5275894u);
ST(u8,1,(72u+r4),0u,5275898u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5275908u,5275903u);r4=p;pc=t;goto out;}
L508104:steps+=4;
ST(u32,4,(96u+r4),r7,5275908u);
r2=LD(u32,4,(76u+r4),5275912u);
{u32 x=r2,y=(LD(u32,4,(232u+r5),5275916u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50816c;
L508114:steps+=5;
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275928u);r4=p;}
r7=7324268u;
r6=(24u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5275943u,5275938u);r4=p;pc=t;goto out;}
L508127:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5275946u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5275948u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5275950u);r4=p;}
r1=(68u+r4);
ST(u8,1,(108u+r4),1u,5275955u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5275965u,5275960u);r4=p;pc=t;goto out;}
L50813d:steps+=4;
r7=16u;
ST(u8,1,(96u+r4),0u,5275970u);
{u32 x=LD(u32,4,(44u+r4),5275975u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50815a;
L50814d:steps+=3;
r1=LD(u32,4,(24u+r4),5275981u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5275985u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5275991u,5275986u);r4=p;pc=t;goto out;}
L508157:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50815a:steps+=3;
r2=LD(u32,4,(76u+r4),5275994u);
{u32 x=r2,y=(LD(u32,4,(232u+r5),5275998u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5275924u;goto out_flags;}goto L508114;}
L508166:steps+=2;
r6=LD(u32,4,(48u+r4),5276006u);
goto L508171;
L50816c:steps+=1;
r7=16u;
L508171:steps+=2;
{u32 x=LD(u8,1,(228u+r5),5276017u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5081e2;
L50817a:steps+=8;
r5=LD(u32,4,(224u+r5),5276026u);
r0=LD(u32,4,(0u+r5),5276032u);
r2=LD(u32,4,(280u+r0),5276035u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5276041u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5276046u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5276051u,5276049u);r4=p;pc=t;goto out;}
L508193:steps+=5;
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5276055u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5276056u);r4=p;}
ST(u8,1,(104u+r4),2u,5276057u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5276067u,5276062u);r4=p;pc=t;goto out;}
L5081a3:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),5276070u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5081b9;
L5081ac:steps+=3;
r2=LD(u32,4,(24u+r4),5276076u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5276080u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5276086u,5276081u);r4=p;pc=t;goto out;}
L5081b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5081b9:steps+=5;
{u32 x=LD(u32,4,(80u+r4),5276089u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,5276093u);
ST(u32,4,(40u+r4),0u,5276101u);
ST(u8,1,(24u+r4),0u,5276109u);
if(cf)goto L508276;
L5081d8:steps+=3;
r0=LD(u32,4,(60u+r4),5276120u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5276124u);r4=p;}
goto L50826e;
L5081e2:steps+=2;
{u32 x=LD(u32,4,(224u+r5),5276130u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50820f;
L5081eb:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5276139u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5276141u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5276147u);r4=p;}
ST(u32,4,(24u+r6),15u,5276148u);
ST(u32,4,(20u+r6),0u,5276155u);
r1=r6;
ST(u8,1,(4u+r6),0u,5276164u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5276173u,5276168u);r4=p;pc=t;goto out;}
L50820d:steps+=1;
goto L508263;
L50820f:steps+=8;
r5=LD(u32,4,(224u+r5),5276175u);
r0=LD(u32,4,(0u+r5),5276181u);
r2=LD(u32,4,(280u+r0),5276184u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5276190u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5276195u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5276200u,5276198u);r4=p;pc=t;goto out;}
L508228:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5276200u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5276205u);r4=p;}
ST(u8,1,(104u+r4),3u,5276206u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5276216u,5276211u);r4=p;pc=t;goto out;}
L508238:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),5276219u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50824e;
L508241:steps+=3;
r1=LD(u32,4,(24u+r4),5276225u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5276229u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5276235u,5276230u);r4=p;pc=t;goto out;}
L50824b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50824e:steps+=3;
ST(u32,4,(44u+r4),15u,5276238u);
ST(u32,4,(40u+r4),0u,5276246u);
ST(u8,1,(24u+r4),0u,5276254u);
L508263:steps+=2;
{u32 x=LD(u32,4,(80u+r4),5276259u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L508276;
L508269:steps+=2;
r2=LD(u32,4,(60u+r4),5276265u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5276269u);r4=p;}
L50826e:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5276275u,5276270u);r4=p;pc=t;goto out;}
L508273:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L508276:steps+=11;
r0=r6;
r1=LD(u32,4,(88u+r4),5276280u);
ST(u32,4,(0u+X->fs),r1,5276284u);
{u32 x=LD(u32,4,r4,5276291u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5276292u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5276293u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5276294u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5276295u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),5276296u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5276307u,5276302u);r4=p;pc=t;goto out;}
L508293:steps+=2;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5276310u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5082a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5276320u:goto L5082a0;
case 5276391u:goto L5082e7;
case 5276399u:goto L5082ef;
case 5276432u:goto L508310;
case 5276456u:goto L508328;
case 5276499u:goto L508353;
case 5276516u:goto L508364;
case 5276540u:goto L50837c;
case 5276546u:goto L508382;
case 5276550u:goto L508386;
case 5276566u:goto L508396;
case 5276576u:goto L5083a0;
case 5276601u:goto L5083b9;
case 5276626u:goto L5083d2;
case 5276641u:goto L5083e1;
case 5276651u:goto L5083eb;
case 5276654u:goto L5083ee;
case 5276666u:goto L5083fa;
case 5276668u:goto L5083fc;
case 5276677u:goto L508405;
case 5276691u:goto L508413;
case 5276703u:goto L50841f;
case 5276710u:goto L508426;
case 5276719u:goto L50842f;
case 5276723u:goto L508433;
case 5276725u:goto L508435;
case 5276734u:goto L50843e;
case 5276738u:goto L508442;
case 5276740u:goto L508444;
case 5276746u:goto L50844a;
case 5276751u:goto L50844f;
case 5276754u:goto L508452;
case 5276762u:goto L50845a;
case 5276769u:goto L508461;
case 5276776u:goto L508468;
case 5276781u:goto L50846d;
case 5276790u:goto L508476;
case 5276796u:goto L50847c;
case 5276800u:goto L508480;
case 5276805u:goto L508485;
case 5276813u:goto L50848d;
case 5276869u:goto L5084c5;
case 5276895u:goto L5084df;
case 5276912u:goto L5084f0;
case 5276927u:goto L5084ff;
case 5276937u:goto L508509;
case 5276940u:goto L50850c;
case 5276956u:goto L50851c;
case 5276962u:goto L508522;
case 5276981u:goto L508535;
case 5276993u:goto L508541;
case 5276995u:goto L508543;
case 5277007u:goto L50854f;
case 5277009u:goto L508551;
case 5277011u:goto L508553;
case 5277064u:goto L508588;
case 5277072u:goto L508590;
case 5277076u:goto L508594;
case 5277093u:goto L5085a5;
case 5277124u:goto L5085c4;
case 5277129u:goto L5085c9;
case 5277157u:goto L5085e5;
case 5277174u:goto L5085f6;
case 5277189u:goto L508605;
case 5277194u:goto L50860a;
case 5277212u:goto L50861c;
case 5277233u:goto L508631;
case 5277249u:goto L508641;
case 5277265u:goto L508651;
case 5277274u:goto L50865a;
case 5277290u:goto L50866a;
case 5277296u:goto L508670;
case 5277299u:goto L508673;
case 5277327u:goto L50868f;
case 5277335u:goto L508697;
case 5277344u:goto L5086a0;
case 5277349u:goto L5086a5;
case 5277358u:goto L5086ae;
case 5277361u:goto L5086b1;
case 5277388u:goto L5086cc;
case 5277392u:goto L5086d0;
case 5277398u:goto L5086d6;
case 5277403u:goto L5086db;
case 5277423u:goto L5086ef;
case 5277433u:goto L5086f9;
case 5277444u:goto L508704;
case 5277464u:goto L508718;
case 5277470u:goto L50871e;
case 5277473u:goto L508721;
case 5277499u:goto L50873b;
default:goto out_flags;}
L5082a0:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5276320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5276326u);r4=p;}
{u32 x=7127259u,p=r4-4;ST(u32,4,p,x,5276328u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5276333u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5276339u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5276343u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5276350u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5276354u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5276355u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5276356u);r4=p;}
r0=LD(u32,4,(7721152u),5276357u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5276364u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,5276369u);
r6=r1;
r0=LD(u32,4,(160u+r6),5276377u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r6,5276385u);
if(!zf)goto L5082ef;
L5082e7:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,5276393u);
goto L508310;
L5082ef:steps+=11;
r1=LD(u32,4,(164u+r6),5276399u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5276412u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5276412u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5276426u);
r3=r0;
L508310:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r3;
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5276441u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5276441u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5276450u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5276456u,5276451u);r4=p;pc=t;goto out;}
L508328:steps+=16;
ST(u32,4,(28u+r4),r0,5276456u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
r2=28u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5276472u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5276472u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5276493u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5276499u,5276494u);r4=p;pc=t;goto out;}
L508353:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r4),r0,5276502u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r1,5276510u);
if(zf)goto L508382;
L508364:steps+=8;
{u32 x=4200784u,p=r4-4;ST(u32,4,p,x,5276516u);r4=p;}
{u32 x=4200640u,p=r4-4;ST(u32,4,p,x,5276521u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5276526u);r4=p;}
r7=(4u+r0);
{u32 x=28u,p=r4-4;ST(u32,4,p,x,5276530u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5276532u);r4=p;}
ST(u32,4,(0u+r0),r3,5276533u);
{u32 t=6903688u,p=r4-4;ST(u32,4,p,5276540u,5276535u);r4=p;pc=t;goto out;}
L50837c:steps+=2;
ST(u32,4,(32u+r4),r7,5276540u);
goto L508386;
L508382:steps+=1;
ST(u32,4,(32u+r4),r1,5276546u);
L508386:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),4294967295u,5276556u);
if(((sf^of)|zf))goto L5083fc;
L508396:steps+=3;
r1=LD(u32,4,(32u+r4),5276566u);
ST(u32,4,(20u+r4),r1,5276570u);
r7=r7;
L5083a0:steps+=9;
r2=LD(u32,4,(24u+r4),5276576u);
ST(u32,4,(0u+r2+(r7<<2)),r7,5276580u);
r0=LD(u32,4,(0u+r6),5276583u);
r2=LD(u32,4,(280u+r0),5276585u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5276591u);r4=p;}
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5276596u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5276601u,5276599u);r4=p;pc=t;goto out;}
L5083b9:steps+=6;
r1=LD(u32,4,(20u+r4),5276601u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5276605u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5276607u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5276609u);r4=p;}
ST(u32,4,(132u+r4),1u,5276610u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5276626u,5276621u);r4=p;pc=t;goto out;}
L5083d2:steps+=3;
ST(u32,4,(120u+r4),4294967295u,5276626u);
{u32 x=LD(u32,4,(100u+r4),5276634u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5083ee;
L5083e1:steps+=3;
r0=LD(u32,4,(80u+r4),5276641u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5276645u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5276651u,5276646u);r4=p;pc=t;goto out;}
L5083eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5083ee:steps+=4;
{u32 x=LD(u32,4,(20u+r4),5276654u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5276654u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5276576u;goto out_flags;}goto L5083a0;}
L5083fa:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5083fc:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L508535;
L508405:steps+=4;
r2=(4294967295u+r3);
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r2,5276683u);
ST(u32,4,(36u+r4),r3,5276687u);
L508413:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),5276693u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L508522;
L50841f:steps+=2;
r7=LD(u32,4,(32u+r4),5276703u);
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L508426:steps+=3;
{u32 x=LD(u32,4,(20u+r7),5276710u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(16u+r7),5276714u);
if(cf)goto L508433;
L50842f:steps+=2;
r2=LD(u32,4,(0u+r7),5276719u);
goto L508435;
L508433:steps+=1;
r2=r7;
L508435:steps+=4;
r6=LD(u32,4,(4294967284u+r7),5276725u);
r0=r6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50843e;
L50843e:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L508444;
L508442:steps+=1;
r1=r6;
L508444:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r7),5276740u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50844f;
L50844a:steps+=2;
r0=LD(u32,4,(4294967268u+r7),5276746u);
goto L508452;
L50844f:steps+=1;
r0=(4294967268u+r7);
L508452:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5276754u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5276755u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5276756u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,5276762u,5276757u);r4=p;pc=t;goto out;}
L50845a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508476;
L508461:steps+=3;
r0=LD(u32,4,(16u+r7),5276769u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L50846d;
L508468:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L508476;
L50846d:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=r1;
L508476:steps+=2;
{u32 x=LD(u8,1,(8u+r5),5276790u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508485;
L50847c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L50848d;
L508480:steps+=1;
goto L50850c;
L508485:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L50850c;
L50848d:steps+=14;
r1=LD(u32,4,(24u+r4),5276813u);
r0=LD(u32,4,(0u+r1+(r3<<2)),5276817u);
r2=LD(u32,4,(4u+r1+(r3<<2)),5276820u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5276824u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5276826u);r4=p;}
ST(u32,4,(0u+r1+(r3<<2)),r2,5276828u);
ST(u32,4,(4u+r1+(r3<<2)),r0,5276831u);
r6=(4294967264u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5276838u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),15u,5276843u);
ST(u32,4,(108u+r4),0u,5276851u);
ST(u8,1,(92u+r4),0u,5276859u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5276869u,5276864u);r4=p;pc=t;goto out;}
L5084c5:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5276869u);r4=p;}
r0=(4294967292u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5276874u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5276876u);r4=p;}
r1=r6;
ST(u32,4,(132u+r4),2u,5276879u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5276895u,5276890u);r4=p;pc=t;goto out;}
L5084df:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5276895u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5276897u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5276903u);r4=p;}
r1=(4294967292u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5276912u,5276907u);r4=p;pc=t;goto out;}
L5084f0:steps+=3;
ST(u32,4,(120u+r4),4294967295u,5276912u);
{u32 x=LD(u32,4,(100u+r4),5276920u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50850c;
L5084ff:steps+=3;
r1=LD(u32,4,(80u+r4),5276927u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5276931u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5276937u,5276932u);r4=p;pc=t;goto out;}
L508509:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50850c:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),5276946u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5276710u;goto out_flags;}goto L508426;}
L50851c:steps+=2;
r6=LD(u32,4,(72u+r4),5276956u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L508522:steps+=4;
r0=1u;
{u32 x=LD(u32,4,(20u+r4),5276967u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5276967u);}
{u32 x=LD(u32,4,(36u+r4),5276971u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5276971u);}
if(!zf){if(steps>=X->end){pc=5276691u;goto out_flags;}goto L508413;}
L508535:steps+=4;
r7=r6;
r6=LD(u32,4,(220u+r6),5276983u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508553;
L508541:steps+=1;
r0=r6;
L508543:steps+=4;
r7=r0;
r0=LD(u32,4,(220u+r7),5276997u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5276995u;goto out_flags;}goto L508543;}
L50854f:steps+=1;
goto L508553;
L508551:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L508553:steps+=12;
ST(u32,4,(44u+r4),r1,5277011u);
ST(u32,4,(48u+r4),r1,5277015u);
ST(u32,4,(52u+r4),r1,5277019u);
ST(u32,4,(120u+r4),3u,5277023u);
ST(u32,4,(60u+r4),r1,5277031u);
ST(u32,4,(64u+r4),r1,5277035u);
ST(u32,4,(68u+r4),r1,5277039u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(28u+r4),5277045u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(120u+r4),4u,5277049u);
ST(u32,4,(20u+r4),r3,5277054u);
if(((sf^of)|zf))goto L508631;
L508588:steps+=1;
goto L508594;
L508590:steps+=1;
r3=LD(u32,4,(20u+r4),5277072u);
L508594:steps+=5;
r0=LD(u32,4,(160u+r7),5277076u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(24u+r4),5277084u);
r6=LD(u32,4,(0u+r2+(r3<<2)),5277088u);
if(zf)goto L5085c4;
L5085a5:steps+=11;
r1=LD(u32,4,(164u+r7),5277093u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5277106u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5277106u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5085c9;
L5085c4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5277129u,5277124u);r4=p;pc=t;goto out;}
L5085c9:steps+=7;
r1=LD(u32,4,(160u+r7),5277129u);
r0=(0u+(r6<<3));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r1+(r0<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5277147u);r4=p;}
r6=(44u+r4);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,5277157u,5277152u);r4=p;pc=t;goto out;}
L5085e5:steps+=5;
r1=LD(u32,4,(176u+r7),5277157u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),5277165u);
r3=LD(u32,4,(0u+r0+(r3<<2)),5277169u);
if(zf)goto L508605;
L5085f6:steps+=5;
r0=LD(u32,4,(180u+r7),5277174u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50860a;
L508605:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5277194u,5277189u);r4=p;pc=t;goto out;}
L50860a:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(176u+r7),5277197u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(56u+r4);
{u32 t=4969360u,p=r4-4;ST(u32,4,p,5277212u,5277207u);r4=p;pc=t;goto out;}
L50861c:steps+=5;
r0=LD(u32,4,(20u+r4),5277212u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),5277219u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5277223u);
if((sf^of)){if(steps>=X->end){pc=5277072u;goto out_flags;}goto L508590;}
L508631:steps+=4;
r1=(156u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5277239u);r4=p;}
r3=(44u+r4);
{u32 t=4409840u,p=r4-4;ST(u32,4,p,5277249u,5277244u);r4=p;pc=t;goto out;}
L508641:steps+=4;
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5277253u);r4=p;}
r0=(172u+r7);
{u32 t=5332800u,p=r4-4;ST(u32,4,p,5277265u,5277260u);r4=p;pc=t;goto out;}
L508651:steps+=4;
r0=LD(u32,4,(0u+r7),5277265u);
r2=LD(u32,4,(68u+r0),5277267u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5277274u,5277272u);r4=p;pc=t;goto out;}
L50865a:steps+=5;
r0=LD(u32,4,(60u+r4),5277274u);
r7=LD(u32,4,(224u+r7),5277278u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508673;
L50866a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5277290u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5277296u,5277291u);r4=p;pc=t;goto out;}
L508670:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L508673:steps+=7;
ST(u32,4,(120u+r4),4294967295u,5277299u);
r3=LD(u32,4,(44u+r4),5277307u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r6,5277313u);
ST(u32,4,(64u+r4),r6,5277317u);
ST(u32,4,(68u+r4),r6,5277321u);
if(zf)goto L5086db;
L50868f:steps+=3;
r6=LD(u32,4,(48u+r4),5277327u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5086d0;
L508697:steps+=2;
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(0u+r3);
L5086a0:steps+=2;
{u32 x=LD(u32,4,(0u+r3),5277344u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5086b1;
L5086a5:steps+=3;
r0=LD(u32,4,(4294967276u+r3),5277349u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5277352u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5277358u,5277353u);r4=p;pc=t;goto out;}
L5086ae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5086b1:steps+=7;
ST(u32,4,(0u+r3),15u,5277361u);
ST(u32,4,(4294967292u+r3),0u,5277367u);
ST(u8,1,(4294967276u+r3),0u,5277374u);
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(4294967272u+r3);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5277344u;goto out_flags;}goto L5086a0;}
L5086cc:steps+=1;
r3=LD(u32,4,(44u+r4),5277388u);
L5086d0:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5277392u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5277398u,5277393u);r4=p;pc=t;goto out;}
L5086d6:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5086db:steps+=5;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r6,5277405u);
ST(u32,4,(48u+r4),r6,5277409u);
ST(u32,4,(52u+r4),r6,5277413u);
if(!zf){if(steps>=X->end){pc=5277009u;goto out_flags;}goto L508551;}
L5086ef:steps+=3;
r2=LD(u32,4,(24u+r4),5277423u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5277427u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5277433u,5277428u);r4=p;pc=t;goto out;}
L5086f9:steps+=4;
r0=LD(u32,4,(36u+r4),5277433u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508721;
L508704:steps+=7;
r1=LD(u32,4,(4294967292u+r0),5277444u);
r6=(4294967292u+r0);
{u32 x=4200784u,p=r4-4;ST(u32,4,p,x,5277450u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5277455u);r4=p;}
{u32 x=28u,p=r4-4;ST(u32,4,p,x,5277456u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5277458u);r4=p;}
{u32 t=6898331u,p=r4-4;ST(u32,4,p,5277464u,5277459u);r4=p;pc=t;goto out;}
L508718:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5277464u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5277470u,5277465u);r4=p;pc=t;goto out;}
L50871e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L508721:steps+=9;
r1=LD(u32,4,(112u+r4),5277473u);
ST(u32,4,(0u+X->fs),r1,5277477u);
{u32 x=LD(u32,4,r4,5277484u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5277485u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5277486u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5277487u);r4+=4;r3=x;}
r1=LD(u32,4,(88u+r4),5277488u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5277499u,5277494u);r4=p;pc=t;goto out;}
L50873b:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5277501u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5277502u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f508750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5277520u:goto L508750;
case 5277547u:goto L50876b;
case 5277578u:goto L50878a;
case 5277583u:goto L50878f;
case 5277635u:goto L5087c3;
default:goto out_flags;}
L508750:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5277520u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5277521u);r4=p;}
r6=r1;
r0=LD(u32,4,(160u+r6),5277524u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5277532u);r4=p;}
r7=LD(u32,4,(20u+r4),5277533u);
ST(u32,4,(8u+r4),0u,5277537u);
if(zf)goto L50878a;
L50876b:steps+=11;
r1=LD(u32,4,(164u+r6),5277547u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5277560u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5277560u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50878f;
L50878a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5277583u,5277578u);r4=p;pc=t;goto out;}
L50878f:steps+=13;
r1=LD(u32,4,(160u+r6),5277583u);
r6=LD(u32,4,(16u+r4),5277589u);
r0=(0u+(r7<<3));
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5277600u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r1+(r0<<2));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5277607u);r4=p;}
ST(u32,4,(24u+r6),15u,5277609u);
ST(u32,4,(20u+r6),0u,5277616u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5277623u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5277626u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5277635u,5277630u);r4=p;pc=t;goto out;}
L5087c3:steps+=5;
{u32 x=LD(u32,4,r4,5277635u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5277638u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5277639u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5277640u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5087d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5277648u:goto L5087d0;
case 5277683u:goto L5087f3;
case 5277700u:goto L508804;
case 5277715u:goto L508813;
case 5277719u:goto L508817;
case 5277737u:goto L508829;
case 5277753u:goto L508839;
case 5277769u:goto L508849;
case 5277785u:goto L508859;
case 5277792u:goto L508860;
default:goto out_flags;}
L5087d0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5277648u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),5277657u);
r2=LD(u32,4,(12u+r5),5277660u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5277663u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5277664u);r4=p;}
r0=LD(u32,4,(8u+r5),5277665u);
r6=r1;
r1=LD(u32,4,(16u+r5),5277670u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5277673u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5277674u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5277675u);r4=p;}
r1=r6;
{u32 t=5263680u,p=r4-4;ST(u32,4,p,5277683u,5277678u);r4=p;pc=t;goto out;}
L5087f3:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5277683u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5277683u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(236u+r6),5277685u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5277691u;if(X->exec(X->cpu,20,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5277691u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508817;
L508804:steps+=5;
r1=LD(u32,4,(144u+r6),5277700u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5277706u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5277706u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),5277708u);
r0=LD(u32,4,(16u+r2),5277710u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5277715u,5277713u);r4=p;pc=t;goto out;}
L508813:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5277715u;if(X->exec(X->cpu,3,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5277715u;}LOAD_REGS;LOAD_FLAGS;
L508817:steps+=6;
r1=LD(u32,4,(60u+r6),5277719u);
ST(u32,4,(52u+r4),r0,5277722u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r1,5277731u);
if(((sf^of)|zf))goto L508839;
L508829:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5277737u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5277737u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5277739u;if(X->exec(X->cpu,7,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5277739u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5277743u;if(X->exec(X->cpu,22,70239902587624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5277743u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5277749u;if(X->exec(X->cpu,26,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5277749u;}LOAD_REGS;LOAD_FLAGS;
L508839:steps+=4;
r1=LD(u32,4,(148u+r6),5277753u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5277759u;if(X->exec(X->cpu,20,67765993996488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5277759u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508860;
L508849:steps+=5;
r2=LD(u32,4,(0u+r1),5277769u);
r0=LD(u32,4,(288u+r2),5277771u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5277780u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5277780u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5277785u,5277783u);r4=p;pc=t;goto out;}
L508859:steps+=4;
{u32 x=LD(u32,4,r4,5277785u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5277788u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5277789u);r4+=20;goto out;}
L508860:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5277792u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5277792u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5277794u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5277797u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5277798u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f508870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5277808u:goto L508870;
case 5277874u:goto L5088b2;
case 5277888u:goto L5088c0;
case 5277898u:goto L5088ca;
case 5277925u:goto L5088e5;
case 5277933u:goto L5088ed;
case 5277943u:goto L5088f7;
case 5277974u:goto L508916;
case 5277979u:goto L50891b;
case 5277995u:goto L50892b;
case 5278000u:goto L508930;
case 5278003u:goto L508933;
case 5278013u:goto L50893d;
case 5278016u:goto L508940;
case 5278022u:goto L508946;
case 5278026u:goto L50894a;
case 5278034u:goto L508952;
case 5278044u:goto L50895c;
case 5278048u:goto L508960;
case 5278053u:goto L508965;
case 5278057u:goto L508969;
case 5278070u:goto L508976;
case 5278086u:goto L508986;
case 5278098u:goto L508992;
case 5278128u:goto L5089b0;
case 5278132u:goto L5089b4;
case 5278136u:goto L5089b8;
case 5278160u:goto L5089d0;
case 5278165u:goto L5089d5;
case 5278173u:goto L5089dd;
case 5278188u:goto L5089ec;
case 5278193u:goto L5089f1;
case 5278198u:goto L5089f6;
case 5278202u:goto L5089fa;
case 5278222u:goto L508a0e;
case 5278227u:goto L508a13;
case 5278270u:goto L508a3e;
case 5278295u:goto L508a57;
case 5278300u:goto L508a5c;
case 5278315u:goto L508a6b;
case 5278320u:goto L508a70;
case 5278325u:goto L508a75;
case 5278346u:goto L508a8a;
case 5278367u:goto L508a9f;
case 5278377u:goto L508aa9;
case 5278380u:goto L508aac;
case 5278384u:goto L508ab0;
case 5278408u:goto L508ac8;
case 5278413u:goto L508acd;
case 5278417u:goto L508ad1;
case 5278436u:goto L508ae4;
case 5278441u:goto L508ae9;
case 5278446u:goto L508aee;
case 5278450u:goto L508af2;
case 5278457u:goto L508af9;
case 5278470u:goto L508b06;
case 5278475u:goto L508b0b;
case 5278479u:goto L508b0f;
case 5278502u:goto L508b26;
case 5278511u:goto L508b2f;
case 5278525u:goto L508b3d;
case 5278530u:goto L508b42;
case 5278540u:goto L508b4c;
case 5278546u:goto L508b52;
case 5278577u:goto L508b71;
case 5278589u:goto L508b7d;
case 5278592u:goto L508b80;
case 5278604u:goto L508b8c;
case 5278608u:goto L508b90;
case 5278612u:goto L508b94;
case 5278627u:goto L508ba3;
case 5278629u:goto L508ba5;
case 5278666u:goto L508bca;
case 5278693u:goto L508be5;
case 5278711u:goto L508bf7;
case 5278721u:goto L508c01;
case 5278724u:goto L508c04;
case 5278745u:goto L508c19;
case 5278752u:goto L508c20;
case 5278765u:goto L508c2d;
case 5278770u:goto L508c32;
case 5278787u:goto L508c43;
case 5278796u:goto L508c4c;
case 5278814u:goto L508c5e;
case 5278823u:goto L508c67;
case 5278833u:goto L508c71;
case 5278860u:goto L508c8c;
case 5278880u:goto L508ca0;
case 5278886u:goto L508ca6;
case 5278900u:goto L508cb4;
default:goto out_flags;}
L508870:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5277808u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5277814u);r4=p;}
{u32 x=7114768u,p=r4-4;ST(u32,4,p,x,5277816u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5277821u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5277827u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5277834u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5277835u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5277836u);r4=p;}
r0=LD(u32,4,(7721152u),5277837u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5277844u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,5277852u);
r3=r1;
ST(u32,4,(28u+r4),r3,5277860u);
{u32 x=LD(u8,1,(12u+r5),5277864u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508b42;
L5088b2:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(32u+r4),r7,5277876u);
goto L5088c0;
L5088c0:steps+=3;
r0=LD(u32,4,(160u+r3),5277888u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5088e5;
L5088ca:steps+=9;
r1=LD(u32,4,(164u+r3),5277898u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5277911u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5277911u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5088e5:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L508b42;
L5088ed:steps+=3;
r0=LD(u32,4,(160u+r3),5277933u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508916;
L5088f7:steps+=11;
r1=LD(u32,4,(164u+r3),5277943u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5277956u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5277956u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50891b;
L508916:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5277979u,5277974u);r4=p;pc=t;goto out;}
L50891b:steps+=4;
r0=LD(u32,4,(160u+r3),5277979u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5277985u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5277989u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L508930;
L50892b:steps+=2;
r0=LD(u32,4,(4u+r0),5277995u);
goto L508933;
L508930:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L508933:steps+=3;
r1=LD(u32,4,(8u+r5),5278003u);
r6=r0;
{u32 t=4201360u,p=r4-4;ST(u32,4,p,5278013u,5278008u);r4=p;pc=t;goto out;}
L50893d:steps+=1;
r1=(0u+r1);
L508940:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5278016u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(0u+r6),5278018u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508960;
L508946:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50895c;
L50894a:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r0),5278026u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(1u+r6),5278029u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508960;
L508952:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5278016u;goto out_flags;}goto L508940;}
L50895c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L508965;
L508960:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L508965:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L508976;
L508969:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(32u+r4),5278060u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5278060u);}
{if(steps>=X->end){pc=5277888u;goto out_flags;}goto L5088c0;}
L508976:steps+=5;
r0=LD(u32,4,(220u+r3),5278070u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r7,5278078u);
r6=r3;
if(zf)goto L508992;
L508986:steps+=4;
r6=r0;
r0=LD(u32,4,(220u+r6),5278088u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5278086u;goto out_flags;}goto L508986;}
L508992:steps+=8;
r1=(0u+(r7<<3));
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(36u+r4),r1,5278114u);
ST(u32,4,(48u+r4),r7,5278118u);
goto L5089b4;
L5089b0:steps+=1;
r1=LD(u32,4,(36u+r4),5278128u);
L5089b4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508a13;
L5089b8:steps+=5;
r0=LD(u32,4,(160u+r6),5278136u);
{u32 x=r0,y=(LD(u32,4,(164u+r6),5278142u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(156u+r6);
ST(u32,4,(40u+r4),r0,5278154u);
if((cf|zf))goto L5089dd;
L5089d0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5278165u,5278160u);r4=p;pc=t;goto out;}
L5089d5:steps+=2;
r1=LD(u32,4,(36u+r4),5278165u);
r0=LD(u32,4,(40u+r4),5278169u);
L5089dd:steps+=5;
ST(u32,4,(44u+r4),r0,5278173u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r7),5278179u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,5278182u);
if(!(cf|zf))goto L5089f1;
L5089ec:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r7),5278188u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5089fa;
L5089f1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5278198u,5278193u);r4=p;pc=t;goto out;}
L5089f6:steps+=1;
r0=LD(u32,4,(40u+r4),5278198u);
L5089fa:steps+=9;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5278202u);r4=p;}
r0=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5278205u);r4=p;}
r0=LD(u32,4,(8u+r5),5278206u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5278209u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5278214u);r4=p;}
r0=r7;
{u32 t=4213648u,p=r4-4;ST(u32,4,p,5278222u,5278217u);r4=p;pc=t;goto out;}
L508a0e:steps+=1;
goto L508ab0;
L508a13:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5278227u);r4=p;}
{u32 x=7362696u,p=r4-4;ST(u32,4,p,x,5278229u);r4=p;}
r1=(112u+r4);
ST(u32,4,(136u+r4),15u,5278238u);
ST(u32,4,(132u+r4),0u,5278249u);
ST(u8,1,(116u+r4),0u,5278260u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5278270u,5278265u);r4=p;pc=t;goto out;}
L508a3e:steps+=5;
r3=(156u+r6);
ST(u32,4,(192u+r4),0u,5278276u);
r7=LD(u32,4,(4u+r3),5278287u);
{u32 x=r7,y=(LD(u32,4,(8u+r3),5278290u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L508a5c;
L508a57:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5278300u,5278295u);r4=p;pc=t;goto out;}
L508a5c:steps+=5;
r2=LD(u32,4,(36u+r4),5278300u);
ST(u32,4,(44u+r4),r7,5278304u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r3),5278310u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L508a70;
L508a6b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5278315u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L508a75;
L508a70:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5278325u,5278320u);r4=p;pc=t;goto out;}
L508a75:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5278325u);r4=p;}
r0=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5278328u);r4=p;}
r0=(112u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5278333u);r4=p;}
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5278338u);r4=p;}
r0=r3;
{u32 t=4213648u,p=r4-4;ST(u32,4,p,5278346u,5278341u);r4=p;pc=t;goto out;}
L508a8a:steps+=3;
ST(u32,4,(192u+r4),4294967295u,5278346u);
{u32 x=LD(u32,4,(128u+r4),5278357u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L508aac;
L508a9f:steps+=3;
r2=LD(u32,4,(108u+r4),5278367u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5278371u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5278377u,5278372u);r4=p;pc=t;goto out;}
L508aa9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L508aac:steps+=1;
r3=LD(u32,4,(28u+r4),5278380u);
L508ab0:steps+=5;
r0=LD(u32,4,(176u+r6),5278384u);
{u32 x=r0,y=(LD(u32,4,(180u+r6),5278390u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(172u+r6);
ST(u32,4,(40u+r4),r0,5278402u);
if((cf|zf))goto L508ad1;
L508ac8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5278413u,5278408u);r4=p;pc=t;goto out;}
L508acd:steps+=1;
r0=LD(u32,4,(40u+r4),5278413u);
L508ad1:steps+=6;
r1=LD(u32,4,(48u+r4),5278417u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r7),5278423u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5278426u);
ST(u32,4,(40u+r4),r1,5278430u);
if(!(cf|zf))goto L508ae9;
L508ae4:steps+=2;
{u32 x=r1,y=(LD(u32,4,(4u+r7),5278436u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L508af2;
L508ae9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5278446u,5278441u);r4=p;pc=t;goto out;}
L508aee:steps+=1;
r1=LD(u32,4,(40u+r4),5278446u);
L508af2:steps+=3;
r2=LD(u32,4,(96u+r3),5278450u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508b06;
L508af9:steps+=5;
r0=LD(u32,4,(100u+r3),5278457u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L508b0f;
L508b06:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5278475u,5278470u);r4=p;pc=t;goto out;}
L508b0b:steps+=1;
r1=LD(u32,4,(40u+r4),5278475u);
L508b0f:steps+=10;
r2=LD(u32,4,(96u+r3),5278479u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5278482u);r4=p;}
r0=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5278485u);r4=p;}
{u32 x=r2,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5278489u);r4=p;}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5278494u);r4=p;}
r0=r7;
{u32 t=4969488u,p=r4-4;ST(u32,4,p,5278502u,5278497u);r4=p;pc=t;goto out;}
L508b26:steps+=4;
r2=LD(u32,4,(0u+r6),5278502u);
r0=LD(u32,4,(68u+r2),5278504u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5278511u,5278509u);r4=p;pc=t;goto out;}
L508b2f:steps+=3;
r6=LD(u32,4,(224u+r6),5278511u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5278128u;goto out_flags;}goto L5089b0;}
L508b3d:steps+=1;
goto L508c5e;
L508b42:steps+=3;
r0=LD(u32,4,(160u+r3),5278530u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508b52;
L508b4c:steps+=2;
ST(u32,4,(32u+r4),r0,5278540u);
goto L508b71;
L508b52:steps+=10;
r1=LD(u32,4,(164u+r3),5278546u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5278559u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5278559u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5278573u);
L508b71:steps+=4;
r0=LD(u32,4,(220u+r3),5278577u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L508b90;
L508b7d:steps+=1;
r1=(0u+r1);
L508b80:steps+=4;
r7=r0;
r0=LD(u32,4,(220u+r7),5278594u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5278592u;goto out_flags;}goto L508b80;}
L508b8c:steps+=1;
r4=(0u+r4);
L508b90:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508ba5;
L508b94:steps+=4;
r1=LD(u32,4,(8u+r5),5278612u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5278615u);r4=p;}
r6=(156u+r7);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,5278627u,5278622u);r4=p;pc=t;goto out;}
L508ba3:steps+=1;
goto L508c19;
L508ba5:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5278629u);r4=p;}
{u32 x=7362696u,p=r4-4;ST(u32,4,p,x,5278631u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),15u,5278640u);
ST(u32,4,(104u+r4),0u,5278648u);
ST(u8,1,(88u+r4),0u,5278656u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5278666u,5278661u);r4=p;pc=t;goto out;}
L508bca:steps+=5;
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5278670u);r4=p;}
r6=(156u+r7);
ST(u32,4,(196u+r4),1u,5278677u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,5278693u,5278688u);r4=p;pc=t;goto out;}
L508be5:steps+=3;
ST(u32,4,(192u+r4),4294967295u,5278693u);
{u32 x=LD(u32,4,(100u+r4),5278704u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L508c04;
L508bf7:steps+=3;
r0=LD(u32,4,(80u+r4),5278711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5278715u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5278721u,5278716u);r4=p;pc=t;goto out;}
L508c01:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L508c04:steps+=3;
ST(u32,4,(100u+r4),15u,5278724u);
ST(u32,4,(96u+r4),0u,5278732u);
ST(u8,1,(80u+r4),0u,5278740u);
L508c19:steps+=3;
r1=LD(u32,4,(96u+r3),5278745u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508c2d;
L508c20:steps+=5;
r0=LD(u32,4,(100u+r3),5278752u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L508c32;
L508c2d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5278770u,5278765u);r4=p;pc=t;goto out;}
L508c32:steps+=4;
r3=LD(u32,4,(96u+r3),5278770u);
{u32 x=r3,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(172u+r7);
{u32 t=4969360u,p=r4-4;ST(u32,4,p,5278787u,5278782u);r4=p;pc=t;goto out;}
L508c43:steps+=4;
r2=LD(u32,4,(0u+r7),5278787u);
r0=LD(u32,4,(68u+r2),5278789u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5278796u,5278794u);r4=p;pc=t;goto out;}
L508c4c:steps+=4;
r7=LD(u32,4,(224u+r7),5278796u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(28u+r4),5278804u);
if(!zf){if(steps>=X->end){pc=5278608u;goto out_flags;}goto L508b90;}
L508c5e:steps+=2;
{u32 x=LD(u32,4,(148u+r3),5278814u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508cb4;
L508c67:steps+=3;
r0=LD(u32,4,(160u+r3),5278823u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508c8c;
L508c71:steps+=9;
r1=LD(u32,4,(164u+r3),5278833u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5278846u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5278846u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L508c8c:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(148u+r3),5278862u);
r2=LD(u32,4,(0u+r1),5278868u);
ST(u32,4,(48u+r4),r0,5278870u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5278874u;if(X->exec(X->cpu,7,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5278874u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L508ca6;
L508ca0:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5278880u;if(X->exec(X->cpu,8,70239902587648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5278880u;}LOAD_REGS;LOAD_FLAGS;
L508ca6:steps+=4;
r0=LD(u32,4,(284u+r2),5278886u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5278895u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5278895u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5278900u,5278898u);r4=p;pc=t;goto out;}
L508cb4:steps+=10;
r0=LD(u32,4,(32u+r4),5278900u);
r1=LD(u32,4,(184u+r4),5278904u);
ST(u32,4,(0u+X->fs),r1,5278911u);
{u32 x=LD(u32,4,r4,5278918u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5278919u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5278920u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5278921u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5278924u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5278925u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f508cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5278928u:goto L508cd0;
case 5278946u:goto L508ce2;
case 5278977u:goto L508d01;
case 5278982u:goto L508d06;
case 5279014u:goto L508d26;
case 5279023u:goto L508d2f;
default:goto out_flags;}
L508cd0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5278928u);r4=p;}
r6=r1;
r0=LD(u32,4,(160u+r6),5278931u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5278939u);r4=p;}
r7=LD(u32,4,(12u+r4),5278940u);
if(zf)goto L508d01;
L508ce2:steps+=11;
r1=LD(u32,4,(164u+r6),5278946u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5278959u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5278959u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L508d06;
L508d01:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5278982u,5278977u);r4=p;pc=t;goto out;}
L508d06:steps+=9;
r0=LD(u32,4,(16u+r4),5278982u);
r2=LD(u32,4,(160u+r6),5278986u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5278992u);r4=p;}
r1=(0u+(r7<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5279001u);r4=p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5279005u);r4=p;}
r1=(0u+r2+(r1<<2));
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5279014u,5279009u);r4=p;pc=t;goto out;}
L508d26:steps+=4;
r0=LD(u32,4,(0u+r6),5279014u);
r2=LD(u32,4,(68u+r0),5279016u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5279023u,5279021u);r4=p;pc=t;goto out;}
L508d2f:steps+=3;
{u32 x=LD(u32,4,r4,5279023u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5279024u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5279025u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f508d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5279040u:goto L508d40;
case 5279050u:goto L508d4a;
case 5279051u:goto L508d4b;
default:goto out_flags;}
L508d40:steps+=3;
r0=LD(u32,4,(160u+r1),5279040u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508d4b;
L508d4a:steps+=1;
{pc=LD(u32,4,r4,5279050u);r4+=4;goto out;}
L508d4b:steps+=10;
r1=LD(u32,4,(164u+r1),5279051u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5279064u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5279064u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5279078u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f508d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5279088u:goto L508d70;
case 5279104u:goto L508d80;
case 5279118u:goto L508d8e;
case 5279153u:goto L508db1;
case 5279163u:goto L508dbb;
case 5279194u:goto L508dda;
case 5279199u:goto L508ddf;
case 5279213u:goto L508ded;
case 5279218u:goto L508df2;
case 5279221u:goto L508df5;
case 5279230u:goto L508dfe;
case 5279232u:goto L508e00;
case 5279238u:goto L508e06;
case 5279242u:goto L508e0a;
case 5279250u:goto L508e12;
case 5279260u:goto L508e1c;
case 5279264u:goto L508e20;
case 5279269u:goto L508e25;
case 5279273u:goto L508e29;
case 5279284u:goto L508e34;
case 5279293u:goto L508e3d;
default:goto out_flags;}
L508d70:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5279088u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5279089u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5279090u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5279091u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=(0u+r3);
L508d80:steps+=3;
r0=LD(u32,4,(160u+r7),5279104u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508e3d;
L508d8e:steps+=11;
r1=LD(u32,4,(164u+r7),5279118u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5279131u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5279131u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L508e3d;
L508db1:steps+=3;
r0=LD(u32,4,(160u+r7),5279153u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508dda;
L508dbb:steps+=11;
r1=LD(u32,4,(164u+r7),5279163u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5279176u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5279176u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L508ddf;
L508dda:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5279199u,5279194u);r4=p;pc=t;goto out;}
L508ddf:steps+=4;
r0=LD(u32,4,(160u+r7),5279199u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5279207u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L508df2;
L508ded:steps+=2;
r6=LD(u32,4,(4u+r0),5279213u);
goto L508df5;
L508df2:steps+=1;
r6=(4u+r0);
L508df5:steps+=2;
r1=LD(u32,4,(20u+r4),5279221u);
{u32 t=4201360u,p=r4-4;ST(u32,4,p,5279230u,5279225u);r4=p;pc=t;goto out;}
L508dfe:steps+=1;
r1=r6;
L508e00:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5279232u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r0),5279234u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508e20;
L508e06:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508e1c;
L508e0a:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r1),5279242u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(1u+r0),5279245u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L508e20;
L508e12:steps+=4;
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5279232u;goto out_flags;}goto L508e00;}
L508e1c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L508e25;
L508e20:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L508e25:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508e34;
L508e29:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=5279104u;goto out_flags;}goto L508d80;}
L508e34:steps+=6;
{u32 x=LD(u32,4,r4,5279284u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5279285u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5279286u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,5279289u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5279290u);r4+=8;goto out;}
L508e3d:steps+=6;
{u32 x=LD(u32,4,r4,5279293u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5279294u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5279295u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5279299u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5279300u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f508e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5279312u:goto L508e50;
case 5279332u:goto L508e64;
case 5279350u:goto L508e76;
default:goto out_flags;}
L508e50:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5279312u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r4),5279315u);
r0=LD(u32,4,(0u+r6),5279319u);
r2=LD(u32,4,(304u+r0),5279321u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5279327u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5279332u,5279330u);r4=p;pc=t;goto out;}
L508e64:steps+=7;
r1=LD(u32,4,(12u+r4),5279332u);
r2=LD(u32,4,(0u+r6),5279336u);
r2=LD(u32,4,(312u+r2),5279338u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5279344u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5279345u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5279350u,5279348u);r4=p;pc=t;goto out;}
L508e76:steps+=2;
{u32 x=LD(u32,4,r4,5279350u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5279351u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f508e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5279360u:goto L508e80;
case 5279376u:goto L508e90;
default:goto out_flags;}
L508e80:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5279360u);r4=p;}
r0=LD(u32,4,(12u+r4),5279361u);
r2=LD(u32,4,(8u+r4),5279365u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5279369u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5279370u);r4=p;}
{u32 t=5263312u,p=r4-4;ST(u32,4,p,5279376u,5279371u);r4=p;pc=t;goto out;}
L508e90:steps+=2;
{u32 x=LD(u32,4,r4,5279376u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5279377u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f508ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5279392u:goto L508ea0;
case 5279405u:goto L508ead;
case 5279416u:goto L508eb8;
case 5279443u:goto L508ed3;
case 5279447u:goto L508ed7;
case 5279461u:goto L508ee5;
case 5279473u:goto L508ef1;
case 5279488u:goto L508f00;
case 5279498u:goto L508f0a;
case 5279513u:goto L508f19;
case 5279518u:goto L508f1e;
case 5279558u:goto L508f46;
case 5279568u:goto L508f50;
case 5279570u:goto L508f52;
case 5279571u:goto L508f53;
default:goto out_flags;}
L508ea0:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5279392u);r4=p;}
r5=LD(u32,4,(8u+r4),5279393u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L508f53;
L508ead:steps+=4;
r0=LD(u32,4,(160u+r1),5279405u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5279413u);r4=p;}
if(zf)goto L508ed3;
L508eb8:steps+=9;
r7=LD(u32,4,(164u+r1),5279416u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5279429u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5279429u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L508ed3:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L508f52;
L508ed7:steps+=6;
r0=LD(u32,4,(220u+r1),5279447u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5279455u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5279456u);r4=p;}
r6=r1;
if(zf)goto L508ef1;
L508ee5:steps+=4;
r6=r0;
r0=LD(u32,4,(220u+r6),5279463u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5279461u;goto out_flags;}goto L508ee5;}
L508ef1:steps+=4;
r7=LD(u32,4,(24u+r4),5279473u);
r3=r5;
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r3=(0u+r3);
L508f00:steps+=3;
r1=LD(u32,4,(176u+r6),5279488u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L508f19;
L508f0a:steps+=5;
r0=LD(u32,4,(180u+r6),5279498u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L508f1e;
L508f19:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5279518u,5279513u);r4=p;pc=t;goto out;}
L508f1e:steps+=14;
r0=LD(u32,4,(176u+r6),5279518u);
r1=LD(u32,4,(0u+r7),5279524u);
ST(u32,4,(0u+r0+(r3<<0)),r1,5279526u);
r2=LD(u32,4,(4u+r7),5279529u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r0),r2,5279534u);
r1=LD(u32,4,(8u+r7),5279537u);
ST(u32,4,(8u+r0),r1,5279540u);
r2=LD(u32,4,(12u+r7),5279543u);
ST(u32,4,(12u+r0),r2,5279546u);
r0=LD(u32,4,(0u+r6),5279549u);
r2=LD(u32,4,(68u+r0),5279551u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5279558u,5279556u);r4=p;pc=t;goto out;}
L508f46:steps+=3;
r6=LD(u32,4,(224u+r6),5279558u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5279488u;goto out_flags;}goto L508f00;}
L508f50:steps+=2;
{u32 x=LD(u32,4,r4,5279568u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5279569u);r4+=4;r3=x;}
L508f52:steps+=1;
{u32 x=LD(u32,4,r4,5279570u);r4+=4;r7=x;}
L508f53:steps+=2;
{u32 x=LD(u32,4,r4,5279571u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5279572u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f508f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5279584u:goto L508f60;
case 5279612u:goto L508f7c;
case 5279624u:goto L508f88;
case 5279632u:goto L508f90;
case 5279644u:goto L508f9c;
case 5279680u:goto L508fc0;
case 5279684u:goto L508fc4;
case 5279698u:goto L508fd2;
case 5279703u:goto L508fd7;
case 5279717u:goto L508fe5;
case 5279725u:goto L508fed;
case 5279730u:goto L508ff2;
case 5279743u:goto L508fff;
case 5279760u:goto L509010;
case 5279764u:goto L509014;
case 5279777u:goto L509021;
case 5279784u:goto L509028;
case 5279803u:goto L50903b;
case 5279827u:goto L509053;
case 5279832u:goto L509058;
case 5279846u:goto L509066;
case 5279854u:goto L50906e;
case 5279859u:goto L509073;
case 5279872u:goto L509080;
case 5279875u:goto L509083;
case 5279907u:goto L5090a3;
case 5279923u:goto L5090b3;
case 5279937u:goto L5090c1;
case 5279941u:goto L5090c5;
case 5279950u:goto L5090ce;
case 5279960u:goto L5090d8;
case 5279987u:goto L5090f3;
case 5280007u:goto L509107;
case 5280013u:goto L50910d;
case 5280027u:goto L50911b;
default:goto out_flags;}
L508f60:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5279584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(8u+r5),5279593u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5279599u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5279600u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5279601u);r4=p;}
ST(u32,4,(60u+r4),r1,5279602u);
if(zf)goto L5090c5;
L508f7c:steps+=4;
r0=LD(u32,4,(220u+r1),5279612u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(zf)goto L508f9c;
L508f88:steps+=1;
goto L508f90;
L508f90:steps+=4;
r6=r0;
r0=LD(u32,4,(220u+r6),5279634u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5279632u;goto out_flags;}goto L508f90;}
L508f9c:steps+=8;
r3=(0u+(r2<<3));
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(48u+r4),r3,5279660u);
ST(u32,4,(56u+r4),r2,5279664u);
goto L508fc4;
L508fc0:steps+=1;
r3=LD(u32,4,(48u+r4),5279680u);
L508fc4:steps+=3;
r7=LD(u32,4,(160u+r6),5279684u);
{u32 x=r7,y=(LD(u32,4,(164u+r6),5279690u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L508fd7;
L508fd2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5279703u,5279698u);r4=p;pc=t;goto out;}
L508fd7:steps+=4;
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(164u+r6),5279705u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r7,5279711u);
if(!(cf|zf))goto L508fed;
L508fe5:steps+=2;
{u32 x=r7,y=(LD(u32,4,(160u+r6),5279717u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L508ff2;
L508fed:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5279730u,5279725u);r4=p;pc=t;goto out;}
L508ff2:steps+=4;
r3=LD(u32,4,(164u+r6),5279730u);
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509028;
L508fff:steps+=4;
r0=LD(u32,4,(52u+r4),5279743u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5279749u);
goto L509014;
L509010:steps+=1;
r0=LD(u32,4,(52u+r4),5279760u);
L509014:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5279764u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5279766u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5279768u);r4=p;}
r1=(0u+r0+(r7<<0));
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5279777u,5279772u);r4=p;pc=t;goto out;}
L509021:steps+=3;
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5279760u;goto out_flags;}goto L509010;}
L509028:steps+=5;
r0=LD(u32,4,(60u+r4),5279784u);
r7=LD(u32,4,(164u+r6),5279788u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5279794u);r4=p;}
r0=(4294967268u+r7);
{u32 t=4224352u,p=r4-4;ST(u32,4,p,5279803u,5279798u);r4=p;pc=t;goto out;}
L50903b:steps+=5;
{u32 x=LD(u32,4,(164u+r6),5279803u),y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(164u+r6),z,5279803u);}
r7=LD(u32,4,(176u+r6),5279810u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(180u+r6),5279819u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L509058;
L509053:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5279832u,5279827u);r4=p;pc=t;goto out;}
L509058:steps+=4;
r1=LD(u32,4,(56u+r4),5279832u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(180u+r6),5279838u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50906e;
L509066:steps+=2;
{u32 x=r7,y=(LD(u32,4,(176u+r6),5279846u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L509073;
L50906e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5279859u,5279854u);r4=p;pc=t;goto out;}
L509073:steps+=4;
r2=LD(u32,4,(180u+r6),5279859u);
r0=(16u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5090a3;
L509080:steps+=1;
r1=(4294967280u+r0);
L509083:steps+=12;
r7=LD(u32,4,(0u+r0),5279875u);
ST(u32,4,(0u+r1),r7,5279877u);
r7=LD(u32,4,(4u+r0),5279879u);
ST(u32,4,(4u+r1),r7,5279882u);
r7=LD(u32,4,(8u+r0),5279885u);
ST(u32,4,(8u+r1),r7,5279888u);
r7=LD(u32,4,(12u+r0),5279891u);
ST(u32,4,(12u+r1),r7,5279894u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5279875u;goto out_flags;}goto L509083;}
L5090a3:steps+=5;
{u32 x=LD(u32,4,(180u+r6),5279907u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(180u+r6),z,5279907u);}
r2=LD(u32,4,(0u+r6),5279914u);
r0=LD(u32,4,(68u+r2),5279916u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5279923u,5279921u);r4=p;pc=t;goto out;}
L5090b3:steps+=3;
r6=LD(u32,4,(224u+r6),5279923u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5279680u;goto out_flags;}goto L508fc0;}
L5090c1:steps+=1;
r1=LD(u32,4,(60u+r4),5279937u);
L5090c5:steps+=2;
{u32 x=LD(u32,4,(148u+r1),5279941u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50911b;
L5090ce:steps+=3;
r0=LD(u32,4,(160u+r1),5279950u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5090f3;
L5090d8:steps+=9;
r7=LD(u32,4,(164u+r1),5279960u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5279973u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5279973u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5090f3:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(148u+r1),5279989u);
r2=LD(u32,4,(0u+r1),5279995u);
ST(u32,4,(60u+r4),r0,5279997u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5280001u;if(X->exec(X->cpu,7,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280001u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L50910d;
L509107:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280007u;if(X->exec(X->cpu,8,70239902587648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280007u;}LOAD_REGS;LOAD_FLAGS;
L50910d:steps+=4;
r0=LD(u32,4,(284u+r2),5280013u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5280022u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280022u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5280027u,5280025u);r4=p;pc=t;goto out;}
L50911b:steps+=6;
{u32 x=LD(u32,4,r4,5280027u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5280028u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5280029u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5280032u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5280033u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f509130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5280048u:goto L509130;
case 5280079u:goto L50914f;
case 5280080u:goto L509150;
case 5280092u:goto L50915c;
case 5280096u:goto L509160;
case 5280110u:goto L50916e;
case 5280115u:goto L509173;
case 5280129u:goto L509181;
case 5280134u:goto L509186;
case 5280138u:goto L50918a;
case 5280188u:goto L5091bc;
case 5280192u:goto L5091c0;
case 5280205u:goto L5091cd;
case 5280212u:goto L5091d4;
case 5280232u:goto L5091e8;
case 5280249u:goto L5091f9;
case 5280263u:goto L509207;
case 5280268u:goto L50920c;
case 5280282u:goto L50921a;
case 5280287u:goto L50921f;
case 5280291u:goto L509223;
case 5280315u:goto L50923b;
case 5280320u:goto L509240;
case 5280353u:goto L509261;
case 5280363u:goto L50926b;
case 5280387u:goto L509283;
case 5280401u:goto L509291;
case 5280409u:goto L509299;
case 5280419u:goto L5092a3;
case 5280446u:goto L5092be;
case 5280466u:goto L5092d2;
case 5280472u:goto L5092d8;
case 5280486u:goto L5092e6;
default:goto out_flags;}
L509130:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5280048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5280057u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5280058u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5280059u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5280060u);r4=p;}
r7=r1;
r0=LD(u32,4,(220u+r7),5280063u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r7,5280071u);
r3=r7;
if(zf)goto L509160;
L50914f:steps+=1;

L509150:steps+=4;
r3=r0;
r0=LD(u32,4,(220u+r3),5280082u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5280080u;goto out_flags;}goto L509150;}
L50915c:steps+=1;
r4=(0u+r4);
L509160:steps+=3;
r6=LD(u32,4,(164u+r3),5280096u);
{u32 x=LD(u32,4,(160u+r3),5280102u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L509173;
L50916e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5280115u,5280110u);r4=p;pc=t;goto out;}
L509173:steps+=3;
r5=LD(u32,4,(160u+r3),5280115u);
{u32 x=r5,y=(LD(u32,4,(164u+r3),5280121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L509186;
L509181:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5280134u,5280129u);r4=p;pc=t;goto out;}
L509186:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5091f9;
L50918a:steps+=16;
r7=LD(u32,4,(164u+r3),5280138u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280153u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280153u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r5+(r1<<2));
ST(u32,4,(56u+r4),r2,5280182u);
if(zf)goto L5091d4;
L5091bc:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=r7;
L5091c0:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5280192u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5280194u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5280196u);r4=p;}
r1=(0u+r6+(r5<<0));
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5280205u,5280200u);r4=p;pc=t;goto out;}
L5091cd:steps+=3;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5280192u;goto out_flags;}goto L5091c0;}
L5091d4:steps+=5;
r0=LD(u32,4,(60u+r4),5280212u);
r7=LD(u32,4,(164u+r3),5280216u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5280222u);r4=p;}
r0=LD(u32,4,(60u+r4),5280223u);
{u32 t=4224352u,p=r4-4;ST(u32,4,p,5280232u,5280227u);r4=p;pc=t;goto out;}
L5091e8:steps+=4;
r1=LD(u32,4,(60u+r4),5280232u);
r7=LD(u32,4,(64u+r4),5280236u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(164u+r3),r1,5280243u);
L5091f9:steps+=3;
r6=LD(u32,4,(180u+r3),5280249u);
{u32 x=LD(u32,4,(176u+r3),5280255u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50920c;
L509207:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5280268u,5280263u);r4=p;pc=t;goto out;}
L50920c:steps+=3;
r5=LD(u32,4,(176u+r3),5280268u);
{u32 x=r5,y=(LD(u32,4,(180u+r3),5280274u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50921f;
L50921a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5280287u,5280282u);r4=p;pc=t;goto out;}
L50921f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50926b;
L509223:steps+=9;
r7=LD(u32,4,(180u+r3),5280291u);
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L509261;
L50923b:steps+=3;
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}

L509240:steps+=11;
r6=LD(u32,4,(0u+r0),5280320u);
ST(u32,4,(0u+r1+(r0<<0)),r6,5280322u);
r6=LD(u32,4,(4u+r0),5280325u);
ST(u32,4,(4u+r1+(r0<<0)),r6,5280328u);
r6=LD(u32,4,(8u+r0),5280332u);
ST(u32,4,(8u+r1+(r0<<0)),r6,5280335u);
r6=LD(u32,4,(12u+r0),5280339u);
ST(u32,4,(12u+r1+(r0<<0)),r6,5280342u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5280320u;goto out_flags;}goto L509240;}
L509261:steps+=2;
r7=LD(u32,4,(60u+r4),5280353u);
ST(u32,4,(180u+r3),r2,5280357u);
L50926b:steps+=7;
r2=LD(u32,4,(0u+r3),5280363u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(212u+r3),r0,5280368u);
ST(u32,4,(208u+r3),r0,5280374u);
r0=LD(u32,4,(68u+r2),5280380u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5280387u,5280385u);r4=p;pc=t;goto out;}
L509283:steps+=3;
r3=LD(u32,4,(224u+r3),5280387u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5280096u;goto out_flags;}goto L509160;}
L509291:steps+=2;
{u32 x=LD(u32,4,(148u+r7),5280401u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5092e6;
L509299:steps+=3;
r0=LD(u32,4,(160u+r7),5280409u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5092be;
L5092a3:steps+=9;
r1=LD(u32,4,(164u+r7),5280419u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280432u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280432u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5092be:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(148u+r7),5280448u);
r2=LD(u32,4,(0u+r1),5280454u);
ST(u32,4,(60u+r4),r0,5280456u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5280460u;if(X->exec(X->cpu,7,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280460u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L5092d8;
L5092d2:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280466u;if(X->exec(X->cpu,8,70239902587648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280466u;}LOAD_REGS;LOAD_FLAGS;
L5092d8:steps+=4;
r0=LD(u32,4,(284u+r2),5280472u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5280481u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280481u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5280486u,5280484u);r4=p;pc=t;goto out;}
L5092e6:steps+=7;
{u32 x=LD(u32,4,r4,5280486u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5280487u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5280488u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5280489u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5280492u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5280493u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5092f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5280496u:goto L5092f0;
case 5280512u:goto L509300;
case 5280526u:goto L50930e;
case 5280561u:goto L509331;
case 5280571u:goto L50933b;
case 5280602u:goto L50935a;
case 5280607u:goto L50935f;
case 5280629u:goto L509375;
case 5280633u:goto L509379;
case 5280643u:goto L509383;
case 5280674u:goto L5093a2;
case 5280679u:goto L5093a7;
case 5280701u:goto L5093bd;
case 5280703u:goto L5093bf;
case 5280714u:goto L5093ca;
default:goto out_flags;}
L5092f0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5280496u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5280497u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5280498u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5280499u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r4=(0u+r4);
L509300:steps+=3;
r0=LD(u32,4,(160u+r6),5280512u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5093ca;
L50930e:steps+=11;
r1=LD(u32,4,(164u+r6),5280526u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280539u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280539u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5093ca;
L509331:steps+=3;
r0=LD(u32,4,(160u+r6),5280561u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50935a;
L50933b:steps+=11;
r1=LD(u32,4,(164u+r6),5280571u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280584u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280584u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50935f;
L50935a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5280607u,5280602u);r4=p;pc=t;goto out;}
L50935f:steps+=7;
r0=LD(u32,4,(160u+r6),5280607u);
r1=LD(u32,4,(144u+r6),5280613u);
r2=LD(u32,4,(0u+r1),5280619u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5280623u);r4=p;}
r0=LD(u32,4,(28u+r2),5280624u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5280629u,5280627u);r4=p;pc=t;goto out;}
L509375:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5093bf;
L509379:steps+=3;
r0=LD(u32,4,(160u+r6),5280633u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5093a2;
L509383:steps+=11;
r1=LD(u32,4,(164u+r6),5280643u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280656u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280656u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5093a7;
L5093a2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5280679u,5280674u);r4=p;pc=t;goto out;}
L5093a7:steps+=7;
r0=LD(u32,4,(160u+r6),5280679u);
r1=LD(u32,4,(144u+r6),5280685u);
r2=LD(u32,4,(0u+r1),5280691u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5280695u);r4=p;}
r0=LD(u32,4,(28u+r2),5280696u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5280701u,5280699u);r4=p;pc=t;goto out;}
L5093bd:steps+=1;
r5=r0;
L5093bf:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5280512u;goto out_flags;}goto L509300;}
L5093ca:steps+=6;
{u32 x=LD(u32,4,r4,5280714u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5280715u);r4+=4;r6=x;}
r0=(16u+r5);
{u32 x=LD(u32,4,r4,5280719u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5280720u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5280721u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5093e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5280736u:goto L5093e0;
case 5280751u:goto L5093ef;
case 5280764u:goto L5093fc;
case 5280776u:goto L509408;
case 5280785u:goto L509411;
default:goto out_flags;}
L5093e0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5280736u);r4=p;}
r6=r1;
r0=LD(u32,4,(236u+r6),5280739u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5280748u);r4=p;}
if(!zf)goto L5093fc;
L5093ef:steps+=4;
r1=LD(u32,4,(144u+r6),5280751u);
r0=LD(u32,4,(0u+r1),5280757u);
r2=LD(u32,4,(16u+r0),5280759u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5280764u,5280762u);r4=p;pc=t;goto out;}
L5093fc:steps+=4;
r7=r0;
r0=LD(u32,4,(160u+r6),5280766u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509411;
L509408:steps+=5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,r4,5280779u);r4+=4;r7=x;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5280783u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5280784u);r4+=4;goto out;}
L509411:steps+=14;
r1=LD(u32,4,(164u+r6),5280785u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5280798u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5280798u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,r4,5280815u);r4+=4;r7=x;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5280819u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5280820u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f509440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5280832u:goto L509440;
case 5280845u:goto L50944d;
case 5280866u:goto L509462;
case 5280876u:goto L50946c;
case 5280897u:goto L509481;
default:goto out_flags;}
L509440:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5280832u);r4=p;}
r6=r1;
r0=LD(u32,4,(224u+r6),5280835u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509462;
L50944d:steps+=7;
r1=LD(u32,4,(7893360u),5280845u);
r1=LD(u32,4,(800u+r1),5280851u);
r2=LD(u32,4,(0u+r1),5280857u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5280859u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5280860u);r4=p;}
r0=LD(u32,4,(56u+r2),5280861u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5280866u,5280864u);r4=p;pc=t;goto out;}
L509462:steps+=3;
r0=LD(u32,4,(148u+r6),5280866u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509481;
L50946c:steps+=7;
r1=LD(u32,4,(7893360u),5280876u);
r1=LD(u32,4,(800u+r1),5280882u);
r2=LD(u32,4,(0u+r1),5280888u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5280890u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5280891u);r4=p;}
r0=LD(u32,4,(56u+r2),5280892u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5280897u,5280895u);r4=p;pc=t;goto out;}
L509481:steps+=2;
{u32 x=LD(u32,4,r4,5280897u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5280898u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f509490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5280912u:goto L509490;
case 5280992u:goto L5094e0;
case 5281002u:goto L5094ea;
case 5281007u:goto L5094ef;
case 5281017u:goto L5094f9;
case 5281036u:goto L50950c;
case 5281046u:goto L509516;
case 5281082u:goto L50953a;
case 5281099u:goto L50954b;
case 5281129u:goto L509569;
case 5281144u:goto L509578;
case 5281155u:goto L509583;
case 5281167u:goto L50958f;
case 5281171u:goto L509593;
case 5281198u:goto L5095ae;
case 5281209u:goto L5095b9;
case 5281220u:goto L5095c4;
case 5281230u:goto L5095ce;
case 5281257u:goto L5095e9;
case 5281260u:goto L5095ec;
case 5281281u:goto L509601;
case 5281294u:goto L50960e;
case 5281309u:goto L50961d;
case 5281316u:goto L509624;
case 5281328u:goto L509630;
case 5281344u:goto L509640;
case 5281378u:goto L509662;
case 5281382u:goto L509666;
case 5281401u:goto L509679;
case 5281414u:goto L509686;
case 5281422u:goto L50968e;
case 5281431u:goto L509697;
case 5281438u:goto L50969e;
case 5281451u:goto L5096ab;
case 5281456u:goto L5096b0;
case 5281474u:goto L5096c2;
case 5281498u:goto L5096da;
case 5281506u:goto L5096e2;
case 5281513u:goto L5096e9;
case 5281526u:goto L5096f6;
case 5281531u:goto L5096fb;
case 5281539u:goto L509703;
case 5281547u:goto L50970b;
case 5281554u:goto L509712;
case 5281567u:goto L50971f;
case 5281571u:goto L509723;
case 5281584u:goto L509730;
case 5281589u:goto L509735;
case 5281597u:goto L50973d;
case 5281607u:goto L509747;
case 5281622u:goto L509756;
case 5281627u:goto L50975b;
case 5281637u:goto L509765;
case 5281646u:goto L50976e;
case 5281656u:goto L509778;
case 5281687u:goto L509797;
case 5281692u:goto L50979c;
case 5281749u:goto L5097d5;
case 5281768u:goto L5097e8;
case 5281779u:goto L5097f3;
case 5281794u:goto L509802;
case 5281804u:goto L50980c;
case 5281819u:goto L50981b;
case 5281835u:goto L50982b;
case 5281840u:goto L509830;
case 5281853u:goto L50983d;
case 5281878u:goto L509856;
case 5281900u:goto L50986c;
case 5281913u:goto L509879;
case 5281916u:goto L50987c;
case 5281946u:goto L50989a;
case 5281955u:goto L5098a3;
case 5281962u:goto L5098aa;
case 5281975u:goto L5098b7;
case 5281980u:goto L5098bc;
case 5281995u:goto L5098cb;
case 5282020u:goto L5098e4;
case 5282032u:goto L5098f0;
case 5282041u:goto L5098f9;
case 5282073u:goto L509919;
default:goto out_flags;}
L509490:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5280912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5280918u);r4=p;}
{u32 x=7067662u,p=r4-4;ST(u32,4,p,x,5280920u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5280925u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5280931u);r4=p;}
{u32 x=r4,y=(280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5280938u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(272u+r4),r0,5280945u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5280952u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5280953u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5280954u);r4=p;}
r0=LD(u32,4,(7721152u),5280955u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5280962u);r4=p;}
r0=(296u+r4);
ST(u32,4,(0u+X->fs),r0,5280970u);
r6=LD(u32,4,(8u+r5),5280976u);
r3=r1;
r0=LD(u32,4,(96u+r3),5280981u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r6,5280986u);
if(zf)goto L5094ea;
L5094e0:steps+=4;
r1=LD(u32,4,(100u+r3),5280992u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L5094ef;
L5094ea:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5281007u,5281002u);r4=p;pc=t;goto out;}
L5094ef:steps+=3;
r0=LD(u32,4,(96u+r3),5281007u);
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5281017u,5281012u);r4=p;pc=t;goto out;}
L5094f9:steps+=8;
r2=LD(u32,4,(60u+r3),5281017u);
r0=LD(u32,4,(56u+r3),5281020u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5281023u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5281024u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5281025u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5281027u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5281036u,5281031u);r4=p;pc=t;goto out;}
L50950c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5281036u);r4=p;}
r7=(56u+r4);
{u32 t=5137104u,p=r4-4;ST(u32,4,p,5281046u,5281041u);r4=p;pc=t;goto out;}
L509516:steps+=11;
ST(u32,4,(304u+r4),0u,5281046u);
r1=LD(u32,4,(60u+r3),5281057u);
r2=LD(u32,4,(56u+r3),5281060u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5281066u);r4=p;}
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5281070u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5281071u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5281073u);r4=p;}
r6=r7;
{u32 t=5144720u,p=r4-4;ST(u32,4,p,5281082u,5281077u);r4=p;pc=t;goto out;}
L50953a:steps+=4;
r0=LD(u32,4,(40u+r4),5281082u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5281086u);r4=p;}
r7=(160u+r4);
{u32 t=5137104u,p=r4-4;ST(u32,4,p,5281099u,5281094u);r4=p;pc=t;goto out;}
L50954b:steps+=10;
ST(u8,1,(304u+r4),1u,5281099u);
r1=LD(u32,4,(60u+r3),5281107u);
r2=LD(u32,4,(56u+r3),5281110u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5281116u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5281117u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5281118u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5281120u);r4=p;}
r6=r7;
{u32 t=5144720u,p=r4-4;ST(u32,4,p,5281129u,5281124u);r4=p;pc=t;goto out;}
L509569:steps+=3;
r1=LD(u32,4,(144u+r3),5281129u);
r0=(52u+r4);
{u32 t=5137840u,p=r4-4;ST(u32,4,p,5281144u,5281139u);r4=p;pc=t;goto out;}
L509578:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5281144u;if(X->exec(X->cpu,3,66941360275648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5281144u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5281155u,5281150u);r4=p;pc=t;goto out;}
L509583:steps+=4;
r7=r0;
r0=LD(u32,4,(160u+r3),5281157u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509593;
L50958f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5095ae;
L509593:steps+=9;
r1=LD(u32,4,(164u+r3),5281171u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5281184u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5281184u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5095ae:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5281198u;if(X->exec(X->cpu,3,66941360275656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5281198u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5281209u,5281204u);r4=p;pc=t;goto out;}
L5095b9:steps+=4;
r0=(1u+r0+(r7<<0));
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5095ec;
L5095c4:steps+=3;
r0=LD(u32,4,(160u+r3),5281220u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5095e9;
L5095ce:steps+=9;
r1=LD(u32,4,(164u+r3),5281230u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5281243u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5281243u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5095e9:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5095ec:steps+=5;
r1=LD(u32,4,(144u+r3),5281260u);
ST(u32,4,(28u+r4),r0,5281266u);
r0=LD(u32,4,(236u+r3),5281270u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50961d;
L509601:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r1),5281283u);
r2=LD(u32,4,(16u+r0),5281285u);
ST(u32,4,(36u+r4),r6,5281288u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5281294u,5281292u);r4=p;pc=t;goto out;}
L50960e:steps+=7;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r0,5281303u);
goto L509630;
L50961d:steps+=3;
r0=LD(u32,4,(0u+r1),5281309u);
r2=LD(u32,4,(16u+r0),5281311u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5281316u,5281314u);r4=p;pc=t;goto out;}
L509624:steps+=2;
ST(u32,4,(36u+r4),r0,5281316u);
ST(u32,4,(20u+r4),0u,5281320u);
L509630:steps+=4;
{u32 x=r7,y=(LD(u32,4,(28u+r4),5281328u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
ST(u32,4,(16u+r4),r6,5281334u);
if(!((sf^of)|zf))goto L50989a;
L509640:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5281344u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5281344u;}LOAD_REGS;LOAD_FLAGS;
r0=(0u+(r7<<3));
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5281361u;if(X->exec(X->cpu,5,67216238182444ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5281361u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(24u+r4),r0,5281368u);
ST(u32,4,(32u+r4),r7,5281372u);
goto L509666;
L509662:steps+=1;
r6=LD(u32,4,(16u+r4),5281378u);
L509666:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5281382u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5281382u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5281386u;if(X->exec(X->cpu,22,66941360275648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5281386u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5281392u;if(X->exec(X->cpu,17,67216238182444ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5281392u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5281401u,5281396u);r4=p;pc=t;goto out;}
L509679:steps+=4;
r7=r0;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(212u+r3),5281406u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509697;
L509686:steps+=2;
{u32 x=r6,y=(LD(u32,4,(208u+r3),5281414u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509703;
L50968e:steps+=2;
{u32 x=LD(u8,1,(240u+r3),5281422u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5096da;
L509697:steps+=3;
r1=LD(u32,4,(96u+r3),5281431u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5096ab;
L50969e:steps+=5;
r0=LD(u32,4,(100u+r3),5281438u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5096b0;
L5096ab:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5281456u,5281451u);r4=p;pc=t;goto out;}
L5096b0:steps+=4;
r0=LD(u32,4,(96u+r3),5281456u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(156u+r4);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5281474u,5281469u);r4=p;pc=t;goto out;}
L5096c2:steps+=8;
r0=LD(u32,4,(36u+r4),5281474u);
r1=LD(u32,4,(56u+r3),5281478u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5281481u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5281482u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5281483u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5281484u);r4=p;}
r0=(172u+r4);
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5281498u,5281493u);r4=p;pc=t;goto out;}
L5096da:steps+=2;
{u32 x=r6,y=(LD(u32,4,(208u+r3),5281498u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509703;
L5096e2:steps+=3;
r1=LD(u32,4,(96u+r3),5281506u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5096f6;
L5096e9:steps+=5;
r0=LD(u32,4,(100u+r3),5281513u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5096fb;
L5096f6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5281531u,5281526u);r4=p;pc=t;goto out;}
L5096fb:steps+=3;
r0=LD(u32,4,(96u+r3),5281531u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L509765;
L509703:steps+=2;
{u32 x=r6,y=(LD(u32,4,(212u+r3),5281539u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50973d;
L50970b:steps+=3;
r1=LD(u32,4,(96u+r3),5281547u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50973d;
L509712:steps+=5;
r0=LD(u32,4,(100u+r3),5281554u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50973d;
L50971f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509730;
L509723:steps+=5;
r0=LD(u32,4,(100u+r3),5281571u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L509735;
L509730:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5281589u,5281584u);r4=p;pc=t;goto out;}
L509735:steps+=3;
r0=LD(u32,4,(96u+r3),5281589u);
{u32 x=r0,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L509765;
L50973d:steps+=3;
r1=LD(u32,4,(176u+r3),5281597u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509756;
L509747:steps+=5;
r0=LD(u32,4,(180u+r3),5281607u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50975b;
L509756:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5281627u,5281622u);r4=p;pc=t;goto out;}
L50975b:steps+=2;
r0=LD(u32,4,(176u+r3),5281627u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5281633u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L509765:steps+=2;
r1=(52u+r4);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5281646u,5281641u);r4=p;pc=t;goto out;}
L50976e:steps+=3;
r0=LD(u32,4,(160u+r3),5281646u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509797;
L509778:steps+=11;
r1=LD(u32,4,(164u+r3),5281656u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5281669u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5281669u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50979c;
L509797:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5281692u,5281687u);r4=p;pc=t;goto out;}
L50979c:steps+=10;
r0=LD(u32,4,(160u+r3),5281692u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),5281698u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5281702u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5281704u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5281706u);r4=p;}
r1=(272u+r4);
ST(u32,4,(296u+r4),15u,5281714u);
ST(u32,4,(292u+r4),0u,5281725u);
ST(u8,1,(276u+r4),0u,5281736u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5281749u,5281744u);r4=p;pc=t;goto out;}
L5097d5:steps+=4;
ST(u8,1,(304u+r4),2u,5281749u);
r0=LD(u32,4,(152u+r3),5281757u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L50982b;
L5097e8:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r3),5281771u);
if(zf)goto L50980c;
L5097f3:steps+=5;
r2=LD(u32,4,(0u+r1),5281779u);
r2=LD(u32,4,(28u+r2),5281781u);
r0=(260u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5281791u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5281794u,5281792u);r4=p;pc=t;goto out;}
L509802:steps+=4;
r6=LD(u32,4,(56u+r3),5281794u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L509830;
L50980c:steps+=5;
r0=LD(u32,4,(0u+r1),5281804u);
r0=LD(u32,4,(28u+r0),5281806u);
r2=(260u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5281816u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5281819u,5281817u);r4=p;pc=t;goto out;}
L50981b:steps+=8;
r1=LD(u32,4,(56u+r3),5281819u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
goto L509830;
L50982b:steps+=1;
r6=4u;
L509830:steps+=4;
r1=LD(u32,4,(144u+r3),5281840u);
r2=LD(u32,4,(0u+r1),5281846u);
r0=LD(u32,4,(4u+r2),5281848u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5281853u,5281851u);r4=p;pc=t;goto out;}
L50983d:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),5281855u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(260u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5281866u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5281867u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5281868u);r4=p;}
r0=(64u+r4);
{u32 t=5142416u,p=r4-4;ST(u32,4,p,5281878u,5281873u);r4=p;pc=t;goto out;}
L509856:steps+=4;
r6=16u;
ST(u8,1,(304u+r4),1u,5281883u);
{u32 x=LD(u32,4,(284u+r4),5281891u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50987c;
L50986c:steps+=3;
r2=LD(u32,4,(264u+r4),5281900u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5281907u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5281913u,5281908u);r4=p;pc=t;goto out;}
L509879:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50987c:steps+=7;
r0=LD(u32,4,(16u+r4),5281916u);
{u32 x=LD(u32,4,(32u+r4),5281920u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5281920u);}
{u32 x=LD(u32,4,(24u+r4),5281924u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5281924u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),5281932u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5281936u);
if(((sf^of)|zf)){if(steps>=X->end){pc=5281378u;goto out_flags;}goto L509662;}
L50989a:steps+=2;
{u32 x=LD(u8,1,(229u+r3),5281946u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5098e4;
L5098a3:steps+=3;
r1=LD(u32,4,(96u+r3),5281955u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5098b7;
L5098aa:steps+=5;
r0=LD(u32,4,(100u+r3),5281962u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5098bc;
L5098b7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5281980u,5281975u);r4=p;pc=t;goto out;}
L5098bc:steps+=4;
r0=LD(u32,4,(96u+r3),5281980u);
r1=LD(u32,4,(40u+r4),5281983u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5281995u,5281990u);r4=p;pc=t;goto out;}
L5098cb:steps+=10;
r0=LD(u32,4,(60u+r3),5281995u);
r2=LD(u32,4,(56u+r3),5281998u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5282004u);r4=p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5282008u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5282009u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5282011u);r4=p;}
r0=r1;
{u32 t=5138288u,p=r4-4;ST(u32,4,p,5282020u,5282015u);r4=p;pc=t;goto out;}
L5098e4:steps+=2;
r1=(156u+r4);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5282032u,5282027u);r4=p;pc=t;goto out;}
L5098f0:steps+=2;
r1=(52u+r4);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5282041u,5282036u);r4=p;pc=t;goto out;}
L5098f9:steps+=9;
r1=LD(u32,4,(296u+r4),5282041u);
ST(u32,4,(0u+X->fs),r1,5282048u);
{u32 x=LD(u32,4,r4,5282055u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5282056u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5282057u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5282058u);r4+=4;r3=x;}
r1=LD(u32,4,(272u+r4),5282059u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5282073u,5282068u);r4=p;pc=t;goto out;}
L509919:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5282075u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5282076u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f509920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5282080u:goto L509920;
case 5282090u:goto L50992a;
case 5282117u:goto L509945;
case 5282141u:goto L50995d;
default:goto out_flags;}
L509920:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5282080u);r4=p;}
r6=r1;
r0=LD(u32,4,(88u+r6),5282083u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509945;
L50992a:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5282090u;if(X->exec(X->cpu,3,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5282090u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(8u+r4),5282094u);
r1=(136u+r0);
r0=LD(u32,4,(0u+r1),5282104u);
r0=LD(u32,4,(0u+r0),5282106u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5282111u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5282111u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5282114u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5282117u,5282115u);r4=p;pc=t;goto out;}
L509945:steps+=6;
r2=LD(u32,4,(4294967160u+r6),5282117u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5282123u;if(X->exec(X->cpu,3,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5282123u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(68u+r2),5282127u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5282130u;if(X->exec(X->cpu,5,67765993996344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5282130u;}LOAD_REGS;LOAD_FLAGS;
r1=(4294967160u+r6);
{u32 t=r0,p=r4-4;ST(u32,4,p,5282141u,5282139u);r4=p;pc=t;goto out;}
L50995d:steps+=2;
{u32 x=LD(u32,4,r4,5282141u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5282142u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f509970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5282160u:goto L509970;
case 5282177u:goto L509981;
case 5282187u:goto L50998b;
case 5282204u:goto L50999c;
case 5282205u:goto L50999d;
default:goto out_flags;}
L509970:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5282160u);r4=p;}
r6=LD(u32,4,(208u+r0),5282161u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(208u+r0),r2,5282169u);
if(zf)goto L50999d;
L509981:steps+=3;
r1=LD(u32,4,(216u+r0),5282177u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50999d;
L50998b:steps+=8;
r0=LD(u32,4,(140u+r0),5282187u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5282193u);r4=p;}
r7=LD(u32,4,(0u+r1),5282194u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5282196u);r4=p;}
r2=LD(u32,4,(8u+r7),5282197u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5282200u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5282201u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5282204u,5282202u);r4=p;pc=t;goto out;}
L50999c:steps+=1;
{u32 x=LD(u32,4,r4,5282204u);r4+=4;r7=x;}
L50999d:steps+=2;
{u32 x=LD(u32,4,r4,5282205u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5282206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5099a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5282208u:goto L5099a0;
case 5282224u:goto L5099b0;
case 5282237u:goto L5099bd;
case 5282271u:goto L5099df;
case 5282277u:goto L5099e5;
case 5282287u:goto L5099ef;
case 5282314u:goto L509a0a;
case 5282318u:goto L509a0e;
case 5282321u:goto L509a11;
case 5282329u:goto L509a19;
case 5282342u:goto L509a26;
case 5282354u:goto L509a32;
case 5282363u:goto L509a3b;
case 5282372u:goto L509a44;
case 5282382u:goto L509a4e;
case 5282392u:goto L509a58;
case 5282401u:goto L509a61;
case 5282414u:goto L509a6e;
case 5282420u:goto L509a74;
case 5282433u:goto L509a81;
default:goto out_flags;}
L5099a0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5282208u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5282209u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5282210u);r4=p;}
r7=r1;
r0=LD(u32,4,(236u+r7),5282213u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5099bd;
L5099b0:steps+=4;
r1=LD(u32,4,(144u+r7),5282224u);
r0=LD(u32,4,(0u+r1),5282230u);
r2=LD(u32,4,(16u+r0),5282232u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5282237u,5282235u);r4=p;pc=t;goto out;}
L5099bd:steps+=8;
ST(u32,4,(8u+r4),r0,5282237u);
r0=LD(u32,4,(20u+r4),5282241u);
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5282248u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5282252u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5282252u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5282256u;if(X->exec(X->cpu,26,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5282256u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5282260u;if(X->exec(X->cpu,8,68040871903424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5282260u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5282271u,5282266u);r4=p;pc=t;goto out;}
L5099df:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L509a0e;
L5099e5:steps+=3;
r0=LD(u32,4,(160u+r7),5282277u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509a0a;
L5099ef:steps+=9;
r1=LD(u32,4,(164u+r7),5282287u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5282300u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5282300u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L509a0a:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L509a11;
L509a0e:steps+=1;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L509a11:steps+=2;
{u32 x=r3,y=(LD(u32,4,(208u+r7),5282321u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509a81;
L509a19:steps+=5;
r0=LD(u32,4,(220u+r7),5282329u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5282337u);r4=p;}
r6=r7;
if(zf)goto L509a32;
L509a26:steps+=4;
r6=r0;
r0=LD(u32,4,(220u+r6),5282344u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5282342u;goto out_flags;}goto L509a26;}
L509a32:steps+=3;
r2=r3;
r0=r6;
{u32 t=5282160u,p=r4-4;ST(u32,4,p,5282363u,5282358u);r4=p;pc=t;goto out;}
L509a3b:steps+=4;
r2=LD(u32,4,(0u+r6),5282363u);
r0=LD(u32,4,(68u+r2),5282365u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5282372u,5282370u);r4=p;pc=t;goto out;}
L509a44:steps+=3;
r6=LD(u32,4,(224u+r6),5282372u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5282354u;goto out_flags;}goto L509a32;}
L509a4e:steps+=3;
{u32 x=LD(u32,4,(208u+r7),5282382u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5282389u);r4+=4;r6=x;}
if(zf)goto L509a74;
L509a58:steps+=2;
{u32 x=LD(u8,1,(241u+r7),5282392u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509a74;
L509a61:steps+=4;
r1=LD(u32,4,(16u+r7),5282401u);
r1=LD(u32,4,(92u+r1),5282404u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5282407u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,5282414u,5282409u);r4=p;pc=t;goto out;}
L509a6e:steps+=4;
{u32 x=LD(u32,4,r4,5282414u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5282415u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5282416u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5282417u);r4+=12;goto out;}
L509a74:steps+=4;
r2=LD(u32,4,(16u+r7),5282420u);
r1=LD(u32,4,(92u+r2),5282423u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5282426u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,5282433u,5282428u);r4=p;pc=t;goto out;}
L509a81:steps+=4;
{u32 x=LD(u32,4,r4,5282433u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5282434u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5282435u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5282436u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f509a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5282448u:goto L509a90;
case 5282461u:goto L509a9d;
case 5282470u:goto L509aa6;
case 5282497u:goto L509ac1;
case 5282499u:goto L509ac3;
default:goto out_flags;}
L509a90:steps+=4;
r0=r1;
r2=LD(u32,4,(208u+r0),5282450u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509ac3;
L509a9d:steps+=2;
{u32 x=LD(u32,4,(216u+r0),5282461u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509ac3;
L509aa6:steps+=11;
r1=LD(u32,4,(216u+r0),5282470u);
r0=LD(u32,4,(140u+r0),5282476u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5282482u);r4=p;}
r6=LD(u32,4,(0u+r1),5282483u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5282485u);r4=p;}
r7=LD(u32,4,(24u+r4),5282486u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5282490u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5282491u);r4=p;}
r2=LD(u32,4,(0u+r6),5282492u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5282494u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5282497u,5282495u);r4=p;pc=t;goto out;}
L509ac1:steps+=2;
{u32 x=LD(u32,4,r4,5282497u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5282498u);r4+=4;r6=x;}
L509ac3:steps+=1;
{pc=LD(u32,4,r4,5282499u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f509ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5282512u:goto L509ad0;
case 5282528u:goto L509ae0;
case 5282540u:goto L509aec;
case 5282544u:goto L509af0;
case 5282554u:goto L509afa;
case 5282563u:goto L509b03;
case 5282573u:goto L509b0d;
case 5282585u:goto L509b19;
default:goto out_flags;}
L509ad0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5282512u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5282513u);r4=p;}
r7=r1;
r0=LD(u32,4,(220u+r7),5282516u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf)goto L509af0;
L509ae0:steps+=4;
r6=r0;
r0=LD(u32,4,(220u+r6),5282530u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5282528u;goto out_flags;}goto L509ae0;}
L509aec:steps+=1;
r4=(0u+r4);
L509af0:steps+=3;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
{u32 t=5282160u,p=r4-4;ST(u32,4,p,5282554u,5282549u);r4=p;pc=t;goto out;}
L509afa:steps+=4;
r0=LD(u32,4,(0u+r6),5282554u);
r2=LD(u32,4,(68u+r0),5282556u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5282563u,5282561u);r4=p;pc=t;goto out;}
L509b03:steps+=3;
r6=LD(u32,4,(224u+r6),5282563u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5282544u;goto out_flags;}goto L509af0;}
L509b0d:steps+=4;
r0=LD(u32,4,(16u+r7),5282573u);
r1=LD(u32,4,(92u+r0),5282576u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5282579u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,5282585u,5282580u);r4=p;pc=t;goto out;}
L509b19:steps+=3;
{u32 x=LD(u32,4,r4,5282585u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5282586u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5282587u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f509b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5282592u:goto L509b20;
case 5282606u:goto L509b2e;
case 5282608u:goto L509b30;
case 5282620u:goto L509b3c;
case 5282624u:goto L509b40;
case 5282639u:goto L509b4f;
case 5282649u:goto L509b59;
default:goto out_flags;}
L509b20:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5282592u);r4=p;}
r6=r1;
r0=LD(u32,4,(220u+r6),5282595u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5282603u);r4=p;}
if(zf)goto L509b3c;
L509b2e:steps+=1;
r7=r7;
L509b30:steps+=4;
r6=r0;
r0=LD(u32,4,(220u+r6),5282610u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5282608u;goto out_flags;}goto L509b30;}
L509b3c:steps+=1;
r7=LD(u32,4,(12u+r4),5282620u);
L509b40:steps+=5;
r0=LD(u32,4,(0u+r6),5282624u);
r2=LD(u32,4,(68u+r0),5282626u);
r1=r6;
ST(u32,4,(212u+r6),r7,5282631u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5282639u,5282637u);r4=p;pc=t;goto out;}
L509b4f:steps+=3;
r6=LD(u32,4,(224u+r6),5282639u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5282624u;goto out_flags;}goto L509b40;}
L509b59:steps+=3;
{u32 x=LD(u32,4,r4,5282649u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5282650u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5282651u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f509b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5282656u:goto L509b60;
case 5282665u:goto L509b69;
case 5282673u:goto L509b71;
case 5282707u:goto L509b93;
case 5282710u:goto L509b96;
case 5282712u:goto L509b98;
case 5282746u:goto L509bba;
default:goto out_flags;}
L509b60:steps+=2;
{u32 x=LD(u32,4,(148u+r1),5282656u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509bba;
L509b69:steps+=3;
r0=LD(u32,4,(4u+r4),5282665u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L509b96;
L509b71:steps+=8;
r1=LD(u32,4,(148u+r1),5282673u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5282679u;if(X->exec(X->cpu,3,66391604461728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5282679u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),5282685u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5282687u;if(X->exec(X->cpu,22,70239902587712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5282687u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(292u+r0),5282693u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5282702u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5282702u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5282707u,5282705u);r4=p;pc=t;goto out;}
L509b93:steps+=1;
{pc=LD(u32,4,r4,5282707u);r4+=8;goto out;}
L509b96:steps+=1;
if(!(sf^of))goto L509bba;
L509b98:steps+=8;
r1=LD(u32,4,(148u+r1),5282712u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5282718u;if(X->exec(X->cpu,3,66391604461728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5282718u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),5282724u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5282726u;if(X->exec(X->cpu,8,70239902587712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5282726u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(292u+r0),5282732u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5282741u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5282741u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5282746u,5282744u);r4=p;pc=t;goto out;}
L509bba:steps+=1;
{pc=LD(u32,4,r4,5282746u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f509bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5282752u:goto L509bc0;
default:goto out_flags;}
L509bc0:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5282754u);
ST(u32,4,(4u+r0),r1,5282756u);
ST(u32,4,(8u+r0),r1,5282759u);
ST(u32,4,(12u+r0),r1,5282762u);
{pc=LD(u32,4,r4,5282765u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f509bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5282768u:goto L509bd0;
default:goto out_flags;}
L509bd0:steps+=9;
r2=LD(u32,4,(0u+r1),5282768u);
ST(u32,4,(0u+r0),r2,5282770u);
r2=LD(u32,4,(4u+r1),5282772u);
ST(u32,4,(4u+r0),r2,5282775u);
r2=LD(u32,4,(8u+r1),5282778u);
ST(u32,4,(8u+r0),r2,5282781u);
r1=LD(u32,4,(12u+r1),5282784u);
ST(u32,4,(12u+r0),r1,5282787u);
{pc=LD(u32,4,r4,5282790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f509bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5282800u:goto L509bf0;
case 5282809u:goto L509bf9;
case 5282838u:goto L509c16;
case 5282852u:goto L509c24;
default:goto out_flags;}
L509bf0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5282800u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5282801u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5282802u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5282803u);r4=p;}
{u32 t=5293104u,p=r4-4;ST(u32,4,p,5282809u,5282804u);r4=p;pc=t;goto out;}
L509bf9:steps+=6;
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,5282814u);r4=p;}
r0=(288u+r6);
r1=r2;
ST(u32,4,(0u+r6),7366340u,5282827u);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,5282838u,5282833u);r4=p;pc=t;goto out;}
L509c16:steps+=4;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5282838u);r4=p;}
r0=(304u+r6);
r1=r2;
{u32 t=4995936u,p=r4-4;ST(u32,4,p,5282852u,5282847u);r4=p;pc=t;goto out;}
L509c24:steps+=7;
r0=1u;
ST(u8,1,(124u+r6),((r0>>0)&255u),5282857u);
ST(u32,4,(320u+r6),r0,5282860u);
ST(u32,4,(324u+r6),3u,5282866u);
r0=r6;
{u32 x=LD(u32,4,r4,5282878u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5282879u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f509c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5282880u:goto L509c40;
case 5282888u:goto L509c48;
case 5282895u:goto L509c4f;
case 5282901u:goto L509c55;
case 5282904u:goto L509c58;
case 5282912u:goto L509c60;
case 5282918u:goto L509c66;
default:goto out_flags;}
L509c40:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5282880u);r4=p;}
r6=r1;
{u32 t=5293424u,p=r4-4;ST(u32,4,p,5282888u,5282883u);r4=p;pc=t;goto out;}
L509c48:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5282888u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509c58;
L509c4f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5282895u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5282901u,5282896u);r4=p;pc=t;goto out;}
L509c55:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L509c58:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5282906u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5282907u);r4+=8;goto out;}
L509c60:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5282912u);r4=p;}
{u32 t=5293424u,p=r4-4;ST(u32,4,p,5282918u,5282913u);r4=p;pc=t;goto out;}
L509c66:steps+=2;
{u32 x=LD(u32,4,r4,5282918u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5282919u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f509c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5282928u:goto L509c70;
case 5282992u:goto L509cb0;
case 5282999u:goto L509cb7;
case 5283018u:goto L509cca;
case 5283050u:goto L509cea;
case 5283077u:goto L509d05;
case 5283096u:goto L509d18;
case 5283103u:goto L509d1f;
case 5283113u:goto L509d29;
case 5283116u:goto L509d2c;
case 5283137u:goto L509d41;
case 5283157u:goto L509d55;
case 5283188u:goto L509d74;
case 5283216u:goto L509d90;
case 5283222u:goto L509d96;
case 5283227u:goto L509d9b;
case 5283241u:goto L509da9;
case 5283255u:goto L509db7;
case 5283265u:goto L509dc1;
case 5283287u:goto L509dd7;
case 5283312u:goto L509df0;
case 5283323u:goto L509dfb;
default:goto out_flags;}
L509c70:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5282928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5282934u);r4=p;}
{u32 x=7074923u,p=r4-4;ST(u32,4,p,x,5282936u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5282941u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5282947u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5282951u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5282952u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5282953u);r4=p;}
r0=LD(u32,4,(7721152u),5282954u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5282961u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,5282966u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,5282976u);
{u32 x=LD(u32,4,(172u+r6),5282980u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L509d41;
L509cb0:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5282992u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5282999u,5282994u);r4=p;pc=t;goto out;}
L509cb7:steps+=7;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r7,5283004u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,5283012u);
if(zf)goto L509d05;
L509cca:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5283018u);r4=p;}
{u32 x=7362700u,p=r4-4;ST(u32,4,p,x,5283020u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5283029u);
ST(u32,4,(52u+r4),r0,5283037u);
ST(u8,1,(36u+r4),((r0>>0)&255u),5283041u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5283050u,5283045u);r4=p;pc=t;goto out;}
L509cea:steps+=9;
r0=LD(u32,4,(16u+r6),5283050u);
r1=LD(u32,4,(92u+r0),5283053u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5283056u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5283058u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5283060u);r4=p;}
r2=(36u+r4);
r0=r7;
r3=1u;
{u32 t=5220064u,p=r4-4;ST(u32,4,p,5283077u,5283072u);r4=p;pc=t;goto out;}
L509d05:steps+=4;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),4294967295u,5283080u);
ST(u32,4,(172u+r6),r0,5283088u);
if(zf)goto L509d41;
L509d18:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5283096u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L509d2c;
L509d1f:steps+=3;
r2=LD(u32,4,(28u+r4),5283103u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5283107u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5283113u,5283108u);r4=p;pc=t;goto out;}
L509d29:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L509d2c:steps+=3;
ST(u32,4,(48u+r4),15u,5283116u);
ST(u32,4,(44u+r4),0u,5283124u);
ST(u8,1,(28u+r4),0u,5283132u);
L509d41:steps+=6;
r1=LD(u32,4,(172u+r6),5283137u);
r2=LD(u32,4,(0u+r1),5283143u);
r0=(140u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5283151u);r4=p;}
r0=LD(u32,4,(28u+r2),5283152u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5283157u,5283155u);r4=p;pc=t;goto out;}
L509d55:steps+=12;
r1=LD(u32,4,(56u+r6),5283157u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r1=LD(u32,4,(172u+r6),5283164u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1),5283173u);
r7=r0;
r0=LD(u32,4,(4u+r2),5283177u);
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(20u+r4),r7,5283182u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5283188u,5283186u);r4=p;pc=t;goto out;}
L509d74:steps+=10;
{u32 x=r0,y=(LD(u32,4,(60u+r6),5283188u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r5),5283191u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(89u+r6),5283204u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(304u+r6);
if(!zf)goto L509d96;
L509d90:steps+=1;
r0=(288u+r6);
L509d96:steps+=1;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5283227u,5283222u);r4=p;pc=t;goto out;}
L509d9b:steps+=3;
r1=LD(u32,4,(172u+r6),5283227u);
r0=LD(u32,4,(8u+r5),5283233u);
{u32 t=5137840u,p=r4-4;ST(u32,4,p,5283241u,5283236u);r4=p;pc=t;goto out;}
L509da9:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5283241u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5283242u);r4=p;}
r1=(140u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5283249u);r4=p;}
{u32 t=5142416u,p=r4-4;ST(u32,4,p,5283255u,5283250u);r4=p;pc=t;goto out;}
L509db7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(320u+r6),5283257u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L509dfb;
L509dc1:steps+=7;
r1=LD(u32,4,(172u+r6),5283265u);
r2=LD(u32,4,(0u+r1),5283271u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5283273u);r4=p;}
r0=(140u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5283281u);r4=p;}
r0=LD(u32,4,(28u+r2),5283282u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5283287u,5283285u);r4=p;pc=t;goto out;}
L509dd7:steps+=9;
r1=LD(u32,4,(324u+r6),5283287u);
r2=LD(u32,4,(24u+r4),5283293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5283297u);r4=p;}
r0=LD(u32,4,(8u+r5),5283298u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5283305u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5283306u);r4=p;}
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5283312u,5283307u);r4=p;pc=t;goto out;}
L509df0:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(320u+r6),5283315u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5283265u;goto out_flags;}goto L509dc1;}
L509dfb:steps+=9;
r1=LD(u32,4,(56u+r4),5283323u);
ST(u32,4,(0u+X->fs),r1,5283327u);
{u32 x=LD(u32,4,r4,5283334u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5283335u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5283336u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5283337u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5283340u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5283341u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f509e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5283344u:goto L509e10;
case 5283352u:goto L509e18;
default:goto out_flags;}
L509e10:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5283344u);r4=p;}
r6=r1;
{u32 t=5295456u,p=r4-4;ST(u32,4,p,5283352u,5283347u);r4=p;pc=t;goto out;}
L509e18:steps+=5;
r0=LD(u32,4,(0u+r6),5283352u);
r2=LD(u32,4,(76u+r0),5283354u);
r1=r6;
{u32 x=LD(u32,4,r4,5283359u);r4+=4;r6=x;}
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f509e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5283376u:goto L509e30;
case 5283384u:goto L509e38;
default:goto out_flags;}
L509e30:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5283376u);r4=p;}
r6=r1;
{u32 t=5295632u,p=r4-4;ST(u32,4,p,5283384u,5283379u);r4=p;pc=t;goto out;}
L509e38:steps+=5;
r0=LD(u32,4,(0u+r6),5283384u);
r2=LD(u32,4,(76u+r0),5283386u);
r1=r6;
{u32 x=LD(u32,4,r4,5283391u);r4+=4;r6=x;}
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f509e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5283408u:goto L509e50;
default:goto out_flags;}
L509e50:steps+=1;
{pc=5264288u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f509e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5283424u:goto L509e60;
case 5283468u:goto L509e8c;
case 5283534u:goto L509ece;
case 5283704u:goto L509f78;
default:goto out_flags;}
L509e60:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5283424u);r4=p;}
{u32 x=7127183u,p=r4-4;ST(u32,4,p,x,5283426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5283431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5283437u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5283438u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5283439u);r4=p;}
r0=LD(u32,4,(7721152u),5283440u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5283447u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5283452u);
r6=LD(u32,4,(28u+r4),5283458u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5283462u);r4=p;}
{u32 t=5262432u,p=r4-4;ST(u32,4,p,5283468u,5283463u);r4=p;pc=t;goto out;}
L509e8c:steps+=11;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,5283470u);
ST(u32,4,(0u+r6),7366636u,5283474u);
ST(u32,4,(164u+r6),15u,5283480u);
ST(u32,4,(160u+r6),r3,5283490u);
ST(u8,1,(144u+r6),((r3>>0)&255u),5283496u);
ST(u32,4,(192u+r6),15u,5283502u);
ST(u32,4,(188u+r6),r3,5283512u);
ST(u8,1,(172u+r6),((r3>>0)&255u),5283518u);
ST(u8,1,(20u+r4),2u,5283524u);
{u32 t=4934128u,p=r4-4;ST(u32,4,p,5283534u,5283529u);r4=p;pc=t;goto out;}
L509ece:steps+=30;
ST(u32,4,(204u+r6),r0,5283534u);
ST(u32,4,(208u+r6),r3,5283540u);
ST(u32,4,(276u+r6),15u,5283546u);
ST(u32,4,(272u+r6),r3,5283556u);
ST(u8,1,(256u+r6),((r3>>0)&255u),5283562u);
r0=LD(u32,4,(32u+r4),5283568u);
r1=LD(u32,4,(36u+r4),5283572u);
ST(u8,1,(20u+r4),4u,5283576u);
ST(u32,4,(136u+r6),r0,5283581u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5283590u);r4=p;}
ST(u32,4,(212u+r6),r1,5283592u);
{u32 x=7736248u,p=r4-4;ST(u32,4,p,x,5283598u);r4=p;}
r1=r6;
ST(u32,4,(196u+r6),r3,5283605u);
ST(u8,1,(218u+r6),((r3>>0)&255u),5283611u);
ST(u32,4,(224u+r6),r0,5283617u);
ST(u32,4,(236u+r6),r3,5283623u);
ST(u32,4,(280u+r6),r3,5283629u);
ST(u32,4,(284u+r6),r3,5283635u);
ST(u32,4,(288u+r6),r3,5283641u);
ST(u32,4,(228u+r6),r3,5283647u);
ST(u32,4,(220u+r6),r3,5283653u);
ST(u8,1,(216u+r6),((r3>>0)&255u),5283659u);
ST(u8,1,(217u+r6),((r3>>0)&255u),5283665u);
ST(u32,4,(240u+r6),r0,5283671u);
ST(u32,4,(244u+r6),r0,5283677u);
ST(u8,1,(248u+r6),((r3>>0)&255u),5283683u);
ST(u32,4,(232u+r6),40u,5283689u);
{u32 t=5262992u,p=r4-4;ST(u32,4,p,5283704u,5283699u);r4=p;pc=t;goto out;}
L509f78:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),5283706u);
ST(u32,4,(0u+X->fs),r1,5283710u);
{u32 x=LD(u32,4,r4,5283717u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5283718u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5283719u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5283723u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f509f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5283728u:goto L509f90;
case 5283736u:goto L509f98;
case 5283743u:goto L509f9f;
case 5283749u:goto L509fa5;
case 5283752u:goto L509fa8;
default:goto out_flags;}
L509f90:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5283728u);r4=p;}
r6=r1;
{u32 t=5283760u,p=r4-4;ST(u32,4,p,5283736u,5283731u);r4=p;pc=t;goto out;}
L509f98:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5283736u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509fa8;
L509f9f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5283743u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5283749u,5283744u);r4=p;pc=t;goto out;}
L509fa5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L509fa8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5283754u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5283755u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f509fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5283760u:goto L509fb0;
case 5283830u:goto L509ff6;
case 5283838u:goto L509ffe;
case 5283845u:goto L50a005;
case 5283854u:goto L50a00e;
case 5283866u:goto L50a01a;
case 5283869u:goto L50a01d;
case 5283902u:goto L50a03e;
case 5283911u:goto L50a047;
case 5283930u:goto L50a05a;
case 5283942u:goto L50a066;
case 5283945u:goto L50a069;
case 5283975u:goto L50a087;
case 5283987u:goto L50a093;
case 5283990u:goto L50a096;
case 5284019u:goto L50a0b3;
default:goto out_flags;}
L509fb0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5283760u);r4=p;}
{u32 x=7064255u,p=r4-4;ST(u32,4,p,x,5283762u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5283767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5283773u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5283777u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5283778u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5283779u);r4=p;}
r0=LD(u32,4,(7721152u),5283780u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5283787u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5283792u);
r7=r1;
ST(u32,4,(20u+r4),r7,5283800u);
ST(u32,4,(0u+r7),7366636u,5283804u);
ST(u32,4,(32u+r4),4u,5283810u);
r1=LD(u32,4,(196u+r7),5283818u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L509ffe;
L509ff6:steps+=4;
r0=LD(u32,4,(0u+r1),5283830u);
r2=LD(u32,4,(0u+r0),5283832u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5283834u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5283838u,5283836u);r4=p;pc=t;goto out;}
L509ffe:steps+=2;
r1=r7;
{u32 t=5284048u,p=r4-4;ST(u32,4,p,5283845u,5283840u);r4=p;pc=t;goto out;}
L50a005:steps+=2;
{u32 x=LD(u32,4,(276u+r7),5283845u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50a01d;
L50a00e:steps+=3;
r0=LD(u32,4,(256u+r7),5283854u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5283860u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5283866u,5283861u);r4=p;pc=t;goto out;}
L50a01a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50a01d:steps+=5;
ST(u32,4,(276u+r7),15u,5283869u);
ST(u32,4,(272u+r7),r3,5283879u);
r6=(200u+r7);
ST(u8,1,(256u+r7),((r3>>0)&255u),5283891u);
{u32 t=5339776u,p=r4-4;ST(u32,4,p,5283902u,5283897u);r4=p;pc=t;goto out;}
L50a03e:steps+=3;
r1=LD(u32,4,(4u+r6),5283902u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5283905u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5283911u,5283906u);r4=p;pc=t;goto out;}
L50a047:steps+=5;
ST(u32,4,(4u+r6),r3,5283911u);
r6=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(192u+r7),5283922u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50a069;
L50a05a:steps+=3;
r2=LD(u32,4,(172u+r7),5283930u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5283936u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5283942u,5283937u);r4=p;pc=t;goto out;}
L50a066:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50a069:steps+=5;
ST(u32,4,(192u+r7),15u,5283945u);
ST(u32,4,(188u+r7),r3,5283955u);
ST(u8,1,(172u+r7),((r3>>0)&255u),5283961u);
{u32 x=LD(u32,4,(164u+r7),5283967u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50a096;
L50a087:steps+=3;
r0=LD(u32,4,(144u+r7),5283975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5283981u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5283987u,5283982u);r4=p;pc=t;goto out;}
L50a093:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50a096:steps+=5;
ST(u32,4,(164u+r7),15u,5283990u);
ST(u32,4,(160u+r7),r3,5284000u);
r1=r7;
ST(u8,1,(144u+r7),((r3>>0)&255u),5284008u);
{u32 t=5262608u,p=r4-4;ST(u32,4,p,5284019u,5284014u);r4=p;pc=t;goto out;}
L50a0b3:steps+=8;
r1=LD(u32,4,(24u+r4),5284019u);
ST(u32,4,(0u+X->fs),r1,5284023u);
{u32 x=LD(u32,4,r4,5284030u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5284031u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5284032u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5284033u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5284037u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50a0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5284048u:goto L50a0d0;
case 5284072u:goto L50a0e8;
case 5284079u:goto L50a0ef;
case 5284084u:goto L50a0f4;
case 5284088u:goto L50a0f8;
case 5284093u:goto L50a0fd;
case 5284098u:goto L50a102;
case 5284105u:goto L50a109;
case 5284113u:goto L50a111;
case 5284118u:goto L50a116;
case 5284123u:goto L50a11b;
case 5284127u:goto L50a11f;
case 5284152u:goto L50a138;
case 5284160u:goto L50a140;
case 5284170u:goto L50a14a;
default:goto out_flags;}
L50a0d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5284048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5284054u);r4=p;}
r0=LD(u32,4,(204u+r1),5284055u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5284061u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5284062u);r4=p;}
r6=(200u+r1);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5284069u);r4=p;}
r7=LD(u32,4,(0u+r0),5284070u);
L50a0e8:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5284074u);
if(zf)goto L50a0f4;
L50a0ef:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5284084u,5284079u);r4=p;pc=t;goto out;}
L50a0f4:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a11f;
L50a0f8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5284088u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a102;
L50a0fd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5284098u,5284093u);r4=p;pc=t;goto out;}
L50a102:steps+=3;
r1=LD(u32,4,(8u+r7),5284098u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a111;
L50a109:steps+=4;
r2=LD(u32,4,(0u+r1),5284105u);
r0=LD(u32,4,(0u+r2),5284107u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5284109u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5284113u,5284111u);r4=p;pc=t;goto out;}
L50a111:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5284113u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a11b;
L50a116:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5284123u,5284118u);r4=p;pc=t;goto out;}
L50a11b:steps+=2;
r7=LD(u32,4,(0u+r7),5284123u);
{if(steps>=X->end){pc=5284072u;goto out_flags;}goto L50a0e8;}
L50a11f:steps+=8;
r1=LD(u32,4,(4u+r6),5284127u);
r0=LD(u32,4,(0u+r1),5284130u);
ST(u32,4,(0u+r1),r1,5284132u);
r1=LD(u32,4,(4u+r6),5284134u);
ST(u32,4,(4u+r1),r1,5284137u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5284140u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),0u,5284143u);
if(zf)goto L50a14a;
L50a138:steps+=3;
r7=LD(u32,4,(0u+r0),5284152u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5284154u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5284160u,5284155u);r4=p;pc=t;goto out;}
L50a140:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),5284163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!zf){if(steps>=X->end){pc=5284152u;goto out_flags;}goto L50a138;}
L50a14a:steps+=6;
{u32 x=LD(u32,4,r4,5284170u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5284171u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5284172u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5284175u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5284176u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50a160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5284192u:goto L50a160;
case 5284241u:goto L50a191;
case 5284250u:goto L50a19a;
case 5284268u:goto L50a1ac;
case 5284273u:goto L50a1b1;
case 5284278u:goto L50a1b6;
case 5284283u:goto L50a1bb;
case 5284300u:goto L50a1cc;
default:goto out_flags;}
L50a160:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5284195u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5284196u);r4=p;}
r5=LD(u32,4,(20u+r4),5284197u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5284201u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5284202u);r4=p;}
r7=r1;
r3=LD(u32,4,(204u+r7),5284205u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(200u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(16u+r4),r0,5284219u);
ST(u32,4,(20u+r4),r0,5284223u);
r0=LD(u32,4,(4u+r3),5284227u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5284230u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5284231u);r4=p;}
r6=(24u+r4);
{u32 t=5341040u,p=r4-4;ST(u32,4,p,5284241u,5284236u);r4=p;pc=t;goto out;}
L50a191:steps+=3;
r1=r7;
r6=r0;
{u32 t=5341104u,p=r4-4;ST(u32,4,p,5284250u,5284245u);r4=p;pc=t;goto out;}
L50a19a:steps+=7;
ST(u32,4,(4u+r3),r6,5284250u);
r1=LD(u32,4,(4u+r6),5284253u);
ST(u32,4,(0u+r1),r6,5284256u);
r0=LD(u32,4,(4u+r7),5284258u);
r6=LD(u32,4,(4u+r0),5284261u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a1b1;
L50a1ac:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5284273u,5284268u);r4=p;pc=t;goto out;}
L50a1b1:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5284273u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a1bb;
L50a1b6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5284283u,5284278u);r4=p;pc=t;goto out;}
L50a1bb:steps+=5;
ST(u32,4,(12u+r6),4294967295u,5284283u);
r2=LD(u32,4,(0u+r5),5284290u);
r0=LD(u32,4,(44u+r2),5284293u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5284300u,5284298u);r4=p;pc=t;goto out;}
L50a1cc:steps+=7;
{u32 x=LD(u32,4,r4,5284300u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r0,5284301u);
{u32 x=LD(u32,4,r4,5284304u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5284305u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5284306u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5284310u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50a1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5284320u:goto L50a1e0;
case 5284343u:goto L50a1f7;
case 5284372u:goto L50a214;
case 5284391u:goto L50a227;
case 5284395u:goto L50a22b;
case 5284409u:goto L50a239;
case 5284418u:goto L50a242;
default:goto out_flags;}
L50a1e0:steps+=8;
r0=LD(u32,4,(4u+r4),5284320u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5284324u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5284325u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5284329u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5284331u);r4=p;}
r1=(140u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5284343u,5284338u);r4=p;pc=t;goto out;}
L50a1f7:steps+=5;
{u32 x=LD(u8,1,(12u+r4),5284343u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(160u+r6),5284348u);
ST(u32,4,(220u+r6),r1,5284354u);
ST(u32,4,(224u+r6),0u,5284360u);
if(zf)goto L50a22b;
L50a214:steps+=5;
r2=LD(u32,4,(0u+r6),5284372u);
r0=LD(u32,4,(68u+r2),5284374u);
r1=r6;
ST(u32,4,(236u+r6),0u,5284379u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5284391u,5284389u);r4=p;pc=t;goto out;}
L50a227:steps+=2;
{u32 x=LD(u32,4,r4,5284391u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5284392u);r4+=12;goto out;}
L50a22b:steps+=5;
r2=LD(u32,4,(0u+r6),5284395u);
r0=LD(u32,4,(304u+r2),5284397u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5284403u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5284409u,5284407u);r4=p;pc=t;goto out;}
L50a239:steps+=4;
r2=LD(u32,4,(0u+r6),5284409u);
r0=LD(u32,4,(68u+r2),5284411u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5284418u,5284416u);r4=p;pc=t;goto out;}
L50a242:steps+=2;
{u32 x=LD(u32,4,r4,5284418u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5284419u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50a250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5284432u:goto L50a250;
case 5284477u:goto L50a27d;
case 5284499u:goto L50a293;
case 5284515u:goto L50a2a3;
case 5284555u:goto L50a2cb;
case 5284583u:goto L50a2e7;
case 5284590u:goto L50a2ee;
case 5284600u:goto L50a2f8;
case 5284603u:goto L50a2fb;
default:goto out_flags;}
L50a250:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5284432u);r4=p;}
{u32 x=7074872u,p=r4-4;ST(u32,4,p,x,5284434u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5284439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5284445u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5284449u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5284456u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,5284461u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(248u+r6),5284467u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a293;
L50a27d:steps+=6;
r0=(140u+r6);
r1=LD(u32,4,(36u+r4),5284483u);
ST(u32,4,(0u+X->fs),r1,5284487u);
{u32 x=LD(u32,4,r4,5284494u);r4+=4;r1=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5284498u);r4+=4;goto out;}
L50a293:steps+=4;
r2=LD(u32,4,(188u+r6),5284499u);
r0=LD(u32,4,(160u+r6),5284505u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a2fb;
L50a2a3:steps+=9;
ST(u8,1,(4u+r4),((r1>>0)&255u),5284515u);
r1=LD(u32,4,(4u+r4),5284519u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5284523u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5284524u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,5284529u);
ST(u32,4,(36u+r4),0u,5284537u);
ST(u8,1,(20u+r4),0u,5284545u);
{u32 t=4873104u,p=r4-4;ST(u32,4,p,5284555u,5284550u);r4=p;pc=t;goto out;}
L50a2cb:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5284555u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5284557u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5284563u);r4=p;}
r1=(168u+r6);
ST(u32,4,(56u+r4),0u,5284570u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5284583u,5284578u);r4=p;pc=t;goto out;}
L50a2e7:steps+=2;
{u32 x=LD(u32,4,(32u+r4),5284583u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50a2fb;
L50a2ee:steps+=3;
r0=LD(u32,4,(12u+r4),5284590u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5284594u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5284600u,5284595u);r4=p;pc=t;goto out;}
L50a2f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50a2fb:steps+=6;
r0=(168u+r6);
r1=LD(u32,4,(36u+r4),5284609u);
ST(u32,4,(0u+X->fs),r1,5284613u);
{u32 x=LD(u32,4,r4,5284620u);r4+=4;r1=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5284624u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50a320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5284640u:goto L50a320;
default:goto out_flags;}
L50a320:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5284642u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50a330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5284656u:goto L50a330;
case 5284686u:goto L50a34e;
case 5284700u:goto L50a35c;
default:goto out_flags;}
L50a330:steps+=12;
r0=LD(u32,4,(16u+r4),5284656u);
r2=LD(u32,4,(8u+r4),5284660u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5284664u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5284665u);r4=p;}
r0=LD(u32,4,(12u+r4),5284666u);
r6=r1;
r1=LD(u32,4,(20u+r4),5284672u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5284676u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5284677u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5284678u);r4=p;}
r1=r6;
{u32 t=5263680u,p=r4-4;ST(u32,4,p,5284686u,5284681u);r4=p;pc=t;goto out;}
L50a34e:steps+=5;
r2=LD(u32,4,(0u+r6),5284686u);
r0=LD(u32,4,(304u+r2),5284688u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5284694u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5284700u,5284698u);r4=p;pc=t;goto out;}
L50a35c:steps+=2;
{u32 x=LD(u32,4,r4,5284700u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5284701u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50a360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5284704u:goto L50a360;
case 5284724u:goto L50a374;
case 5284732u:goto L50a37c;
case 5284742u:goto L50a386;
case 5284755u:goto L50a393;
case 5284762u:goto L50a39a;
case 5284770u:goto L50a3a2;
default:goto out_flags;}
L50a360:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5284704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5284710u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5284711u);r4=p;}
r6=r1;
r1=LD(u32,4,(196u+r6),5284714u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a37c;
L50a374:steps+=4;
r0=LD(u32,4,(0u+r1),5284724u);
r2=LD(u32,4,(0u+r0),5284726u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5284728u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5284732u,5284730u);r4=p;pc=t;goto out;}
L50a37c:steps+=4;
r1=LD(u32,4,(8u+r5),5284732u);
r0=LD(u32,4,(0u+r1),5284735u);
r2=LD(u32,4,(44u+r0),5284737u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5284742u,5284740u);r4=p;pc=t;goto out;}
L50a386:steps+=3;
r1=r6;
ST(u32,4,(196u+r6),r0,5284744u);
{u32 t=5284048u,p=r4-4;ST(u32,4,p,5284755u,5284750u);r4=p;pc=t;goto out;}
L50a393:steps+=3;
r0=LD(u32,4,(12u+r5),5284755u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a3a2;
L50a39a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5284762u);r4=p;}
r1=r6;
{u32 t=5284192u,p=r4-4;ST(u32,4,p,5284770u,5284765u);r4=p;pc=t;goto out;}
L50a3a2:steps+=4;
{u32 x=LD(u32,4,r4,5284770u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5284773u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5284774u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50a3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5284784u:goto L50a3b0;
case 5284851u:goto L50a3f3;
case 5284858u:goto L50a3fa;
case 5284880u:goto L50a410;
case 5284912u:goto L50a430;
case 5284939u:goto L50a44b;
case 5284961u:goto L50a461;
case 5284968u:goto L50a468;
case 5284978u:goto L50a472;
case 5284981u:goto L50a475;
case 5284988u:goto L50a47c;
case 5284999u:goto L50a487;
case 5285009u:goto L50a491;
case 5285014u:goto L50a496;
case 5285027u:goto L50a4a3;
case 5285046u:goto L50a4b6;
case 5285056u:goto L50a4c0;
case 5285059u:goto L50a4c3;
case 5285065u:goto L50a4c9;
case 5285082u:goto L50a4da;
case 5285093u:goto L50a4e5;
case 5285115u:goto L50a4fb;
case 5285150u:goto L50a51e;
case 5285174u:goto L50a536;
case 5285188u:goto L50a544;
case 5285207u:goto L50a557;
case 5285217u:goto L50a561;
case 5285220u:goto L50a564;
case 5285261u:goto L50a58d;
case 5285271u:goto L50a597;
case 5285274u:goto L50a59a;
case 5285292u:goto L50a5ac;
case 5285304u:goto L50a5b8;
case 5285320u:goto L50a5c8;
case 5285357u:goto L50a5ed;
case 5285381u:goto L50a605;
case 5285399u:goto L50a617;
case 5285414u:goto L50a626;
case 5285424u:goto L50a630;
case 5285427u:goto L50a633;
case 5285469u:goto L50a65d;
case 5285479u:goto L50a667;
case 5285482u:goto L50a66a;
case 5285491u:goto L50a673;
case 5285494u:goto L50a676;
case 5285516u:goto L50a68c;
case 5285522u:goto L50a692;
case 5285528u:goto L50a698;
case 5285544u:goto L50a6a8;
case 5285546u:goto L50a6aa;
case 5285554u:goto L50a6b2;
case 5285558u:goto L50a6b6;
case 5285575u:goto L50a6c7;
case 5285597u:goto L50a6dd;
case 5285627u:goto L50a6fb;
case 5285631u:goto L50a6ff;
case 5285653u:goto L50a715;
case 5285659u:goto L50a71b;
case 5285673u:goto L50a729;
case 5285678u:goto L50a72e;
case 5285687u:goto L50a737;
case 5285694u:goto L50a73e;
case 5285701u:goto L50a745;
case 5285714u:goto L50a752;
case 5285719u:goto L50a757;
case 5285732u:goto L50a764;
case 5285751u:goto L50a777;
case 5285753u:goto L50a779;
case 5285757u:goto L50a77d;
case 5285764u:goto L50a784;
case 5285771u:goto L50a78b;
case 5285784u:goto L50a798;
case 5285789u:goto L50a79d;
case 5285797u:goto L50a7a5;
case 5285804u:goto L50a7ac;
case 5285817u:goto L50a7b9;
case 5285822u:goto L50a7be;
case 5285828u:goto L50a7c4;
case 5285835u:goto L50a7cb;
case 5285856u:goto L50a7e0;
case 5285884u:goto L50a7fc;
case 5285911u:goto L50a817;
case 5285928u:goto L50a828;
case 5285946u:goto L50a83a;
case 5285956u:goto L50a844;
case 5285959u:goto L50a847;
case 5285984u:goto L50a860;
case 5285994u:goto L50a86a;
case 5286014u:goto L50a87e;
case 5286021u:goto L50a885;
case 5286034u:goto L50a892;
case 5286039u:goto L50a897;
case 5286053u:goto L50a8a5;
case 5286078u:goto L50a8be;
default:goto out_flags;}
L50a3b0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5284784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5284790u);r4=p;}
{u32 x=7095843u,p=r4-4;ST(u32,4,p,x,5284792u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5284797u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5284803u);r4=p;}
{u32 x=r4,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5284807u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5284808u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5284809u);r4=p;}
r0=LD(u32,4,(7721152u),5284810u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5284817u);r4=p;}
r0=(136u+r4);
ST(u32,4,(0u+X->fs),r0,5284825u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),r3,5284835u);
{u32 x=LD(u32,4,(196u+r7),5284839u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a475;
L50a3f3:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5284851u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5284858u,5284853u);r4=p;pc=t;goto out;}
L50a3fa:steps+=7;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r4),r6,5284863u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),r0,5284871u);
if(zf)goto L50a44b;
L50a410:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5284880u);r4=p;}
{u32 x=7362700u,p=r4-4;ST(u32,4,p,x,5284882u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,5284891u);
ST(u32,4,(76u+r4),r0,5284899u);
ST(u8,1,(60u+r4),((r0>>0)&255u),5284903u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5284912u,5284907u);r4=p;pc=t;goto out;}
L50a430:steps+=9;
r0=LD(u32,4,(16u+r7),5284912u);
r1=LD(u32,4,(92u+r0),5284915u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5284918u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5284920u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5284922u);r4=p;}
r2=(60u+r4);
r0=r6;
r3=1u;
{u32 t=5220064u,p=r4-4;ST(u32,4,p,5284939u,5284934u);r4=p;pc=t;goto out;}
L50a44b:steps+=4;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),4294967295u,5284942u);
ST(u32,4,(196u+r7),r0,5284953u);
if(zf)goto L50a475;
L50a461:steps+=2;
{u32 x=LD(u32,4,(72u+r4),5284961u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50a475;
L50a468:steps+=3;
r2=LD(u32,4,(52u+r4),5284968u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5284972u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5284978u,5284973u);r4=p;pc=t;goto out;}
L50a472:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50a475:steps+=2;
r6=r7;
{u32 t=5284432u,p=r4-4;ST(u32,4,p,5284988u,5284983u);r4=p;pc=t;goto out;}
L50a47c:steps+=4;
ST(u32,4,(24u+r4),r0,5284988u);
r0=LD(u32,4,(96u+r7),5284992u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a491;
L50a487:steps+=4;
r1=LD(u32,4,(100u+r7),5284999u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L50a496;
L50a491:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5285014u,5285009u);r4=p;pc=t;goto out;}
L50a496:steps+=4;
r6=LD(u32,4,(8u+r5),5285014u);
r0=LD(u32,4,(96u+r7),5285017u);
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5285027u,5285022u);r4=p;pc=t;goto out;}
L50a4a3:steps+=8;
r2=LD(u32,4,(60u+r7),5285027u);
r0=LD(u32,4,(56u+r7),5285030u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5285033u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5285034u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5285035u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5285037u);r4=p;}
r0=r6;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5285046u,5285041u);r4=p;pc=t;goto out;}
L50a4b6:steps+=2;
ST(u32,4,(28u+r4),0u,5285046u);
goto L50a4c3;
L50a4c0:steps+=1;
r6=LD(u32,4,(8u+r5),5285056u);
L50a4c3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5285059u);r4=p;}
{u32 t=5137712u,p=r4-4;ST(u32,4,p,5285065u,5285060u);r4=p;pc=t;goto out;}
L50a4c9:steps+=4;
r1=LD(u32,4,(196u+r7),5285065u);
r3=r0;
ST(u32,4,(44u+r4),r3,5285073u);
{u32 t=5137840u,p=r4-4;ST(u32,4,p,5285082u,5285077u);r4=p;pc=t;goto out;}
L50a4da:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5285082u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a6ff;
L50a4e5:steps+=6;
r1=LD(u32,4,(220u+r7),5285093u);
r2=LD(u32,4,(24u+r4),5285099u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5285103u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(108u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5285115u,5285110u);r4=p;pc=t;goto out;}
L50a4fb:steps+=8;
r3=r0;
ST(u32,4,(144u+r4),1u,5285117u);
r2=LD(u32,4,(236u+r7),5285128u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5285134u);r4=p;}
r2=LD(u32,4,(28u+r4),5285135u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(52u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5285150u,5285145u);r4=p;pc=t;goto out;}
L50a51e:steps+=7;
ST(u8,1,(144u+r4),2u,5285150u);
r1=LD(u32,4,(196u+r7),5285158u);
r6=r1;
r2=LD(u32,4,(0u+r6),5285166u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5285168u);r4=p;}
r0=LD(u32,4,(28u+r2),5285169u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5285174u,5285172u);r4=p;pc=t;goto out;}
L50a536:steps+=6;
r2=LD(u32,4,(0u+r6),5285174u);
r2=LD(u32,4,(28u+r2),5285176u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5285179u);r4=p;}
r1=r6;
ST(u32,4,(44u+r4),r0,5285182u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5285188u,5285186u);r4=p;pc=t;goto out;}
L50a544:steps+=6;
r3=r0;
r0=LD(u32,4,(40u+r4),5285190u);
r6=16u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(72u+r4),5285201u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50a564;
L50a557:steps+=3;
r0=LD(u32,4,(52u+r4),5285207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5285211u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5285217u,5285212u);r4=p;pc=t;goto out;}
L50a561:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50a564:steps+=6;
ST(u32,4,(144u+r4),4294967295u,5285220u);
{u32 x=LD(u32,4,(128u+r4),5285231u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),15u,5285238u);
ST(u32,4,(68u+r4),0u,5285246u);
ST(u8,1,(52u+r4),0u,5285254u);
if(cf)goto L50a59a;
L50a58d:steps+=3;
r1=LD(u32,4,(108u+r4),5285261u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5285265u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5285271u,5285266u);r4=p;pc=t;goto out;}
L50a597:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50a59a:steps+=4;
r0=LD(u32,4,(224u+r7),5285274u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(2u+r3);
if(zf)goto L50a66a;
L50a5ac:steps+=2;
{u32 x=LD(u32,4,(220u+r7),5285292u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a66a;
L50a5b8:steps+=5;
r2=LD(u32,4,(24u+r4),5285304u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5285308u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(108u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5285320u,5285315u);r4=p;pc=t;goto out;}
L50a5c8:steps+=8;
ST(u32,4,(40u+r4),r0,5285320u);
ST(u32,4,(144u+r4),3u,5285324u);
r2=LD(u32,4,(236u+r7),5285335u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5285341u);r4=p;}
r2=LD(u32,4,(28u+r4),5285342u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(52u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5285357u,5285352u);r4=p;pc=t;goto out;}
L50a5ed:steps+=7;
ST(u8,1,(144u+r4),4u,5285357u);
r1=LD(u32,4,(196u+r7),5285365u);
r6=r1;
r2=LD(u32,4,(0u+r6),5285373u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5285375u);r4=p;}
r0=LD(u32,4,(28u+r2),5285376u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5285381u,5285379u);r4=p;pc=t;goto out;}
L50a605:steps+=7;
r1=LD(u32,4,(40u+r4),5285381u);
r2=LD(u32,4,(0u+r6),5285385u);
r2=LD(u32,4,(28u+r2),5285387u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5285390u);r4=p;}
r1=r6;
ST(u32,4,(44u+r4),r0,5285393u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5285399u,5285397u);r4=p;pc=t;goto out;}
L50a617:steps+=5;
r6=r0;
r0=LD(u32,4,(40u+r4),5285401u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(72u+r4),5285407u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50a633;
L50a626:steps+=3;
r0=LD(u32,4,(52u+r4),5285414u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5285418u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5285424u,5285419u);r4=p;pc=t;goto out;}
L50a630:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50a633:steps+=6;
ST(u32,4,(144u+r4),4294967295u,5285427u);
{u32 x=LD(u32,4,(128u+r4),5285438u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),15u,5285446u);
ST(u32,4,(68u+r4),0u,5285454u);
ST(u8,1,(52u+r4),0u,5285462u);
if(cf)goto L50a66a;
L50a65d:steps+=3;
r1=LD(u32,4,(108u+r4),5285469u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5285473u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5285479u,5285474u);r4=p;pc=t;goto out;}
L50a667:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50a66a:steps+=2;
{u32 x=LD(u8,1,(216u+r7),5285482u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a676;
L50a673:steps+=1;
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L50a676:steps+=9;
r0=LD(u32,4,(56u+r7),5285494u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=r0,y=(4294967288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L50a692;
L50a68c:steps+=2;
ST(u32,4,(32u+r4),r1,5285516u);
goto L50a698;
L50a692:steps+=2;
ST(u32,4,(32u+r4),r0,5285522u);
r1=r0;
L50a698:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L50a6aa;
L50a6a8:steps+=1;
r3=r0;
L50a6aa:steps+=3;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,5285548u);
if((sf^of))goto L50a6b6;
L50a6b2:steps+=1;
ST(u32,4,(40u+r4),r3,5285554u);
L50a6b6:steps+=6;
r2=LD(u32,4,(196u+r7),5285558u);
r6=r2;
r0=LD(u32,4,(0u+r6),5285566u);
r2=LD(u32,4,(16u+r0),5285568u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5285575u,5285573u);r4=p;pc=t;goto out;}
L50a6c7:steps+=11;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5285575u);r4=p;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5285578u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5285589u);r4=p;}
r0=LD(u32,4,(0u+r6),5285590u);
r2=LD(u32,4,(16u+r0),5285592u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5285597u,5285595u);r4=p;pc=t;goto out;}
L50a6dd:steps+=12;
r1=LD(u32,4,(60u+r7),5285597u);
r6=LD(u32,4,(52u+r4),5285600u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(48u+r4),5285611u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5285617u);r4=p;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5285621u);r4=p;}
{u32 t=5144720u,p=r4-4;ST(u32,4,p,5285627u,5285622u);r4=p;pc=t;goto out;}
L50a6fb:steps+=2;
r3=r6;
goto L50a715;
L50a6ff:steps+=9;
r0=LD(u32,4,(60u+r7),5285631u);
r1=LD(u32,4,(56u+r7),5285634u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5285637u);r4=p;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5285641u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5285642u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5285644u);r4=p;}
r6=r3;
{u32 t=5144720u,p=r4-4;ST(u32,4,p,5285653u,5285648u);r4=p;pc=t;goto out;}
L50a715:steps+=2;
{u32 x=LD(u8,1,(87u+r7),5285653u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a729;
L50a71b:steps+=3;
{u32 x=LD(u8,1,(217u+r7),5285659u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),0u,5285666u);
if(zf)goto L50a72e;
L50a729:steps+=1;
ST(u8,1,(23u+r4),1u,5285673u);
L50a72e:steps+=3;
r0=LD(u32,4,(28u+r4),5285678u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50a779;
L50a737:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5285687u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a7a5;
L50a73e:steps+=3;
r1=LD(u32,4,(96u+r7),5285694u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a752;
L50a745:steps+=5;
r0=LD(u32,4,(100u+r7),5285701u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50a757;
L50a752:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5285719u,5285714u);r4=p;pc=t;goto out;}
L50a757:steps+=4;
r0=LD(u32,4,(96u+r7),5285719u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5285732u,5285727u);r4=p;pc=t;goto out;}
L50a764:steps+=8;
r2=LD(u32,4,(60u+r7),5285732u);
r0=LD(u32,4,(56u+r7),5285735u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5285738u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5285739u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5285740u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5285742u);r4=p;}
r0=r3;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5285751u,5285746u);r4=p;pc=t;goto out;}
L50a777:steps+=1;
goto L50a77d;
L50a779:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a7a5;
L50a77d:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5285757u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a7a5;
L50a784:steps+=3;
r1=LD(u32,4,(96u+r7),5285764u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a798;
L50a78b:steps+=5;
r0=LD(u32,4,(100u+r7),5285771u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50a79d;
L50a798:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5285789u,5285784u);r4=p;pc=t;goto out;}
L50a79d:steps+=3;
r0=LD(u32,4,(96u+r7),5285789u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L50a7c4;
L50a7a5:steps+=3;
r1=LD(u32,4,(96u+r7),5285797u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a7b9;
L50a7ac:steps+=5;
r0=LD(u32,4,(100u+r7),5285804u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50a7be;
L50a7b9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5285822u,5285817u);r4=p;pc=t;goto out;}
L50a7be:steps+=2;
r0=LD(u32,4,(96u+r7),5285822u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L50a7c4:steps+=2;
r1=r3;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5285835u,5285830u);r4=p;pc=t;goto out;}
L50a7cb:steps+=5;
r1=LD(u32,4,(236u+r7),5285835u);
r2=LD(u32,4,(24u+r4),5285841u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5285845u);r4=p;}
r6=(80u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5285856u,5285851u);r4=p;pc=t;goto out;}
L50a7e0:steps+=6;
ST(u32,4,(44u+r4),r0,5285856u);
ST(u32,4,(144u+r4),5u,5285860u);
r1=LD(u32,4,(196u+r7),5285871u);
r2=LD(u32,4,(0u+r1),5285877u);
r0=LD(u32,4,(16u+r2),5285879u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5285884u,5285882u);r4=p;pc=t;goto out;}
L50a7fc:steps+=11;
r1=LD(u32,4,(60u+r7),5285884u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r1=LD(u32,4,(196u+r7),5285891u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1),5285900u);
r6=r0;
r0=LD(u32,4,(4u+r2),5285904u);
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 t=r0,p=r4-4;ST(u32,4,p,5285911u,5285909u);r4=p;pc=t;goto out;}
L50a817:steps+=7;
r1=LD(u32,4,(44u+r4),5285911u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5285917u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5285918u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5285920u);r4=p;}
r0=r3;
{u32 t=5142416u,p=r4-4;ST(u32,4,p,5285928u,5285923u);r4=p;pc=t;goto out;}
L50a828:steps+=3;
ST(u32,4,(144u+r4),4294967295u,5285928u);
{u32 x=LD(u32,4,(100u+r4),5285939u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50a847;
L50a83a:steps+=3;
r2=LD(u32,4,(80u+r4),5285946u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5285950u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5285956u,5285951u);r4=p;pc=t;goto out;}
L50a844:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50a847:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),15u,5285961u);
ST(u32,4,(96u+r4),0u,5285969u);
ST(u8,1,(80u+r4),0u,5285977u);
if(zf)goto L50a86a;
L50a860:steps+=5;
r0=LD(u32,4,(0u+r3),5285984u);
r2=LD(u32,4,(0u+r0),5285986u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5285988u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5285994u,5285992u);r4=p;pc=t;goto out;}
L50a86a:steps+=5;
r0=LD(u32,4,(28u+r4),5285994u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5286004u);
if((sf^of)){if(steps>=X->end){pc=5285056u;goto out_flags;}goto L50a4c0;}
L50a87e:steps+=3;
r1=LD(u32,4,(96u+r7),5286014u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a892;
L50a885:steps+=5;
r0=LD(u32,4,(100u+r7),5286021u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L50a897;
L50a892:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5286039u,5286034u);r4=p;pc=t;goto out;}
L50a897:steps+=4;
r0=LD(u32,4,(96u+r7),5286039u);
r1=LD(u32,4,(8u+r5),5286042u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5286053u,5286048u);r4=p;pc=t;goto out;}
L50a8a5:steps+=10;
r0=LD(u32,4,(60u+r7),5286053u);
r2=LD(u32,4,(56u+r7),5286056u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5286062u);r4=p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5286066u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5286067u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5286069u);r4=p;}
r0=r1;
{u32 t=5138288u,p=r4-4;ST(u32,4,p,5286078u,5286073u);r4=p;pc=t;goto out;}
L50a8be:steps+=9;
r1=LD(u32,4,(136u+r4),5286078u);
ST(u32,4,(0u+X->fs),r1,5286085u);
{u32 x=LD(u32,4,r4,5286092u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5286093u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5286094u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5286095u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5286098u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5286099u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50a8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5286112u:goto L50a8e0;
case 5286134u:goto L50a8f6;
case 5286143u:goto L50a8ff;
case 5286150u:goto L50a906;
case 5286163u:goto L50a913;
case 5286165u:goto L50a915;
case 5286169u:goto L50a919;
case 5286178u:goto L50a922;
case 5286195u:goto L50a933;
case 5286200u:goto L50a938;
case 5286213u:goto L50a945;
case 5286219u:goto L50a94b;
case 5286227u:goto L50a953;
default:goto out_flags;}
L50a8e0:steps+=9;
r0=LD(u32,4,(16u+r1),5286112u);
r2=LD(u32,4,(0u+r1),5286115u);
r2=LD(u32,4,(60u+r2),5286117u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5286123u);r4=p;}
r6=LD(u32,4,(92u+r0),5286124u);
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5286131u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5286134u,5286132u);r4=p;pc=t;goto out;}
L50a8f6:steps+=3;
r2=LD(u32,4,(4u+r4),5286134u);
{u32 x=r2,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L50a906;
L50a8ff:steps+=2;
r2=10u;
goto L50a915;
L50a906:steps+=4;
r0=LD(u32,4,(192u+r6),5286150u);
{u32 x=r0,y=(4294967286u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50a919;
L50a913:steps+=1;
r2=r0;
L50a915:steps+=1;
ST(u32,4,(4u+r4),r2,5286165u);
L50a919:steps+=3;
r0=LD(u32,4,(8u+r4),5286169u);
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L50a938;
L50a922:steps+=5;
r0=10u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5286183u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5286184u);r4=p;}
ST(u32,4,(16u+r4),r0,5286185u);
{u32 t=LD(u32,4,(7230320u),5286189u),p=r4-4;ST(u32,4,p,5286195u,5286189u);r4=p;pc=t;goto out;}
L50a933:steps+=3;
{u32 x=LD(u32,4,r4,5286195u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5286199u);r4+=4;goto out;}
L50a938:steps+=4;
r6=LD(u32,4,(196u+r6),5286200u);
r1=(4294967286u+r6);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50a94b;
L50a945:steps+=2;
r0=r1;
ST(u32,4,(8u+r4),r0,5286215u);
L50a94b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5286219u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5286220u);r4=p;}
{u32 t=LD(u32,4,(7230320u),5286221u),p=r4-4;ST(u32,4,p,5286227u,5286221u);r4=p;pc=t;goto out;}
L50a953:steps+=3;
{u32 x=LD(u32,4,r4,5286227u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5286231u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50a960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5286240u:goto L50a960;
case 5286248u:goto L50a968;
case 5286255u:goto L50a96f;
case 5286268u:goto L50a97c;
case 5286287u:goto L50a98f;
case 5286294u:goto L50a996;
case 5286307u:goto L50a9a3;
case 5286308u:goto L50a9a4;
default:goto out_flags;}
L50a960:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5286240u);r4=p;}
r6=r1;
{u32 t=5264000u,p=r4-4;ST(u32,4,p,5286248u,5286243u);r4=p;pc=t;goto out;}
L50a968:steps+=3;
r0=LD(u32,4,(16u+r6),5286248u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a9a4;
L50a96f:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5286255u);r4=p;}
r7=LD(u32,4,(92u+r0),5286256u);
{u32 x=LD(u8,1,(874u+r7),5286259u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a9a3;
L50a97c:steps+=6;
r0=LD(u32,4,(848u+r7),5286268u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5286274u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5286276u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5286278u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5286280u);r4=p;}
{u32 t=LD(u32,4,(7230332u),5286281u),p=r4-4;ST(u32,4,p,5286287u,5286281u);r4=p;pc=t;goto out;}
L50a98f:steps+=2;
r1=r6;
{u32 t=5286112u,p=r4-4;ST(u32,4,p,5286294u,5286289u);r4=p;pc=t;goto out;}
L50a996:steps+=3;
r1=LD(u32,4,(848u+r7),5286294u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5286300u);r4=p;}
{u32 t=LD(u32,4,(7230336u),5286301u),p=r4-4;ST(u32,4,p,5286307u,5286301u);r4=p;pc=t;goto out;}
L50a9a3:steps+=1;
{u32 x=LD(u32,4,r4,5286307u);r4+=4;r7=x;}
L50a9a4:steps+=7;
r2=LD(u32,4,(0u+r6),5286308u);
r0=LD(u32,4,(68u+r2),5286310u);
ST(u8,1,(216u+r6),1u,5286313u);
ST(u32,4,(228u+r6),0u,5286320u);
r1=r6;
{u32 x=LD(u32,4,r4,5286332u);r4+=4;r6=x;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50a9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5286336u:goto L50a9c0;
case 5286344u:goto L50a9c8;
case 5286351u:goto L50a9cf;
case 5286363u:goto L50a9db;
case 5286376u:goto L50a9e8;
case 5286382u:goto L50a9ee;
default:goto out_flags;}
L50a9c0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5286336u);r4=p;}
r6=r1;
{u32 t=5264016u,p=r4-4;ST(u32,4,p,5286344u,5286339u);r4=p;pc=t;goto out;}
L50a9c8:steps+=3;
r0=LD(u32,4,(16u+r6),5286344u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a9ee;
L50a9cf:steps+=3;
r0=LD(u32,4,(92u+r0),5286351u);
{u32 x=LD(u8,1,(874u+r0),5286354u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50a9ee;
L50a9db:steps+=3;
r0=LD(u32,4,(848u+r0),5286363u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5286369u);r4=p;}
{u32 t=LD(u32,4,(7230344u),5286370u),p=r4-4;ST(u32,4,p,5286376u,5286370u);r4=p;pc=t;goto out;}
L50a9e8:steps+=1;
{u32 t=LD(u32,4,(7230324u),5286376u),p=r4-4;ST(u32,4,p,5286382u,5286376u);r4=p;pc=t;goto out;}
L50a9ee:steps+=6;
r2=LD(u32,4,(0u+r6),5286382u);
r0=LD(u32,4,(68u+r2),5286384u);
ST(u8,1,(216u+r6),0u,5286387u);
r1=r6;
{u32 x=LD(u32,4,r4,5286396u);r4+=4;r6=x;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50aa00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5286400u:goto L50aa00;
case 5286408u:goto L50aa08;
case 5286414u:goto L50aa0e;
case 5286429u:goto L50aa1d;
case 5286436u:goto L50aa24;
case 5286457u:goto L50aa39;
case 5286466u:goto L50aa42;
case 5286492u:goto L50aa5c;
default:goto out_flags;}
L50aa00:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5286400u);r4=p;}
r6=r1;
{u32 t=5264032u,p=r4-4;ST(u32,4,p,5286408u,5286403u);r4=p;pc=t;goto out;}
L50aa08:steps+=2;
{u32 x=LD(u8,1,(87u+r6),5286408u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50aa5c;
L50aa0e:steps+=4;
r0=LD(u32,4,(16u+r6),5286414u);
r1=LD(u32,4,(92u+r0),5286417u);
{u32 x=LD(u8,1,(874u+r1),5286420u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50aa24;
L50aa1d:steps+=2;
r1=r6;
{u32 t=5286112u,p=r4-4;ST(u32,4,p,5286436u,5286431u);r4=p;pc=t;goto out;}
L50aa24:steps+=4;
{u32 x=LD(u32,4,(228u+r6),5286436u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(228u+r6),z,5286436u);}
r0=LD(u32,4,(228u+r6),5286443u);
{u32 x=r0,y=(LD(u32,4,(232u+r6),5286449u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50aa5c;
L50aa39:steps+=4;
r2=LD(u32,4,(0u+r6),5286457u);
r0=LD(u32,4,(68u+r2),5286459u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5286466u,5286464u);r4=p;pc=t;goto out;}
L50aa42:steps+=4;
{u32 x=LD(u8,1,(216u+r6),5286466u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(228u+r6),0u,5286473u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(216u+r6),((r1>>0)&255u),5286486u);
L50aa5c:steps+=2;
{u32 x=LD(u32,4,r4,5286492u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5286493u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50aa60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5286496u:goto L50aa60;
case 5286548u:goto L50aa94;
case 5286561u:goto L50aaa1;
case 5286574u:goto L50aaae;
case 5286594u:goto L50aac2;
case 5286602u:goto L50aaca;
case 5286608u:goto L50aad0;
case 5286631u:goto L50aae7;
case 5286651u:goto L50aafb;
case 5286666u:goto L50ab0a;
case 5286676u:goto L50ab14;
case 5286679u:goto L50ab17;
case 5286693u:goto L50ab25;
case 5286701u:goto L50ab2d;
case 5286719u:goto L50ab3f;
case 5286737u:goto L50ab51;
case 5286748u:goto L50ab5c;
case 5286753u:goto L50ab61;
case 5286759u:goto L50ab67;
case 5286764u:goto L50ab6c;
case 5286769u:goto L50ab71;
case 5286780u:goto L50ab7c;
case 5286798u:goto L50ab8e;
case 5286804u:goto L50ab94;
case 5286812u:goto L50ab9c;
case 5286817u:goto L50aba1;
case 5286828u:goto L50abac;
case 5286834u:goto L50abb2;
case 5286857u:goto L50abc9;
case 5286877u:goto L50abdd;
case 5286892u:goto L50abec;
case 5286902u:goto L50abf6;
case 5286905u:goto L50abf9;
case 5286932u:goto L50ac14;
case 5286946u:goto L50ac22;
case 5286951u:goto L50ac27;
default:goto out_flags;}
L50aa60:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5286496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5286502u);r4=p;}
{u32 x=7074832u,p=r4-4;ST(u32,4,p,x,5286504u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5286509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5286515u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5286519u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5286520u);r4=p;}
r0=LD(u32,4,(7721152u),5286521u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5286528u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,5286533u);
{u32 x=LD(u32,4,(244u+r3),5286539u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L50aaa1;
L50aa94:steps+=2;
{u32 x=LD(u32,4,(208u+r3),5286548u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ab2d;
L50aaa1:steps+=2;
{u32 x=LD(u32,4,(208u+r3),5286561u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50ab3f;
L50aaae:steps+=6;
r1=LD(u32,4,(196u+r3),5286574u);
r0=LD(u32,4,(0u+r1),5286580u);
r2=LD(u32,4,(28u+r0),5286582u);
r7=(140u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5286591u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5286594u,5286592u);r4=p;pc=t;goto out;}
L50aac2:steps+=2;
{u32 x=r0,y=(LD(u32,4,(244u+r3),5286594u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50ab2d;
L50aaca:steps+=1;
r3=(0u+r3);
L50aad0:steps+=7;
r0=LD(u32,4,(160u+r3),5286608u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5286617u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
r2=r7;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5286631u,5286626u);r4=p;pc=t;goto out;}
L50aae7:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5286631u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5286633u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5286635u);r4=p;}
r1=r7;
ST(u32,4,(116u+r4),0u,5286638u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5286651u,5286646u);r4=p;pc=t;goto out;}
L50aafb:steps+=3;
ST(u32,4,(104u+r4),4294967295u,5286651u);
{u32 x=LD(u32,4,(88u+r4),5286659u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50ab17;
L50ab0a:steps+=3;
r0=LD(u32,4,(68u+r4),5286666u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5286670u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5286676u,5286671u);r4=p;pc=t;goto out;}
L50ab14:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50ab17:steps+=5;
r1=LD(u32,4,(196u+r3),5286679u);
r2=LD(u32,4,(0u+r1),5286685u);
r0=LD(u32,4,(28u+r2),5286687u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5286690u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5286693u,5286691u);r4=p;pc=t;goto out;}
L50ab25:steps+=2;
{u32 x=r0,y=(LD(u32,4,(244u+r3),5286693u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5286608u;goto out_flags;}goto L50aad0;}
L50ab2d:steps+=8;
r1=LD(u32,4,(96u+r4),5286701u);
ST(u32,4,(0u+X->fs),r1,5286705u);
{u32 x=LD(u32,4,r4,5286712u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5286713u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5286714u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5286717u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5286718u);r4+=4;goto out;}
L50ab3f:steps+=4;
r0=LD(u32,4,(204u+r3),5286719u);
r6=LD(u32,4,(0u+r0),5286725u);
r7=(200u+r3);
ST(u32,4,(24u+r4),r6,5286733u);
L50ab51:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),5286739u);
ST(u32,4,(32u+r4),r1,5286742u);
if(zf)goto L50ab61;
L50ab5c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5286753u,5286748u);r4=p;pc=t;goto out;}
L50ab61:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5286753u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5286701u;goto out_flags;}goto L50ab2d;}
L50ab67:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5286759u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50ab71;
L50ab6c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5286769u,5286764u);r4=p;pc=t;goto out;}
L50ab71:steps+=4;
r0=LD(u32,4,(12u+r6),5286769u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5286774u);
if(!((sf^of)|zf))goto L50ab8e;
L50ab7c:steps+=4;
r0=LD(u32,4,(244u+r3),5286780u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5286788u);
if(((sf^of)|zf))goto L50ac14;
L50ab8e:steps+=1;
r7=(140u+r3);
L50ab94:steps+=2;
{u32 x=r6,y=(LD(u32,4,(204u+r3),5286804u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50aba1;
L50ab9c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5286817u,5286812u);r4=p;pc=t;goto out;}
L50aba1:steps+=5;
r1=LD(u32,4,(8u+r6),5286817u);
r2=LD(u32,4,(0u+r1),5286820u);
r0=LD(u32,4,(28u+r2),5286822u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5286825u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5286828u,5286826u);r4=p;pc=t;goto out;}
L50abac:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5286828u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50ac14;
L50abb2:steps+=7;
r0=LD(u32,4,(160u+r3),5286834u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5286843u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(40u+r4);
r2=r7;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5286857u,5286852u);r4=p;pc=t;goto out;}
L50abc9:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5286857u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5286859u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5286861u);r4=p;}
r1=r7;
ST(u32,4,(116u+r4),1u,5286864u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5286877u,5286872u);r4=p;pc=t;goto out;}
L50abdd:steps+=3;
ST(u32,4,(104u+r4),4294967295u,5286877u);
{u32 x=LD(u32,4,(60u+r4),5286885u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50abf9;
L50abec:steps+=3;
r1=LD(u32,4,(40u+r4),5286892u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5286896u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5286902u,5286897u);r4=p;pc=t;goto out;}
L50abf6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50abf9:steps+=5;
r6=LD(u32,4,(24u+r4),5286905u);
ST(u32,4,(60u+r4),15u,5286909u);
ST(u32,4,(56u+r4),0u,5286917u);
ST(u8,1,(40u+r4),0u,5286925u);
{if(steps>=X->end){pc=5286804u;goto out_flags;}goto L50ab94;}
L50ac14:steps+=3;
{u32 x=r6,y=(LD(u32,4,(204u+r3),5286932u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(200u+r3);
if(!zf)goto L50ac27;
L50ac22:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5286951u,5286946u);r4=p;pc=t;goto out;}
L50ac27:steps+=4;
r2=LD(u32,4,(0u+r6),5286951u);
ST(u32,4,(24u+r4),r2,5286953u);
r6=r2;
{if(steps>=X->end){pc=5286737u;goto out_flags;}goto L50ab51;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50ac40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5286976u:goto L50ac40;
case 5286984u:goto L50ac48;
case 5286988u:goto L50ac4c;
case 5286992u:goto L50ac50;
case 5286996u:goto L50ac54;
case 5287000u:goto L50ac58;
case 5287004u:goto L50ac5c;
case 5287008u:goto L50ac60;
case 5287012u:goto L50ac64;
case 5287016u:goto L50ac68;
case 5287021u:goto L50ac6d;
default:goto out_flags;}
L50ac40:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),5286976u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L50ac4c;
L50ac48:steps+=2;
{u32 x=((r0>>0)&255u),y=(90u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50ac6d;
L50ac4c:steps+=2;
{u32 x=((r0>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L50ac54;
L50ac50:steps+=2;
{u32 x=((r0>>0)&255u),y=(122u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50ac6d;
L50ac54:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L50ac5c;
L50ac58:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50ac6d;
L50ac5c:steps+=2;
{u32 x=((r0>>0)&255u),y=(192u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50ac64;
L50ac60:steps+=2;
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50ac6d;
L50ac64:steps+=2;
{u32 x=((r0>>0)&255u),y=(95u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ac6d;
L50ac68:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5287018u);r4+=8;goto out;}
L50ac6d:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5287026u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50ac80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5287040u:goto L50ac80;
case 5287140u:goto L50ace4;
case 5287149u:goto L50aced;
case 5287165u:goto L50acfd;
case 5287174u:goto L50ad06;
case 5287186u:goto L50ad12;
case 5287235u:goto L50ad43;
case 5287280u:goto L50ad70;
case 5287296u:goto L50ad80;
case 5287305u:goto L50ad89;
case 5287324u:goto L50ad9c;
case 5287345u:goto L50adb1;
case 5287360u:goto L50adc0;
case 5287377u:goto L50add1;
case 5287411u:goto L50adf3;
case 5287424u:goto L50ae00;
case 5287433u:goto L50ae09;
case 5287446u:goto L50ae16;
case 5287455u:goto L50ae1f;
case 5287479u:goto L50ae37;
case 5287493u:goto L50ae45;
case 5287497u:goto L50ae49;
case 5287521u:goto L50ae61;
case 5287542u:goto L50ae76;
case 5287546u:goto L50ae7a;
case 5287559u:goto L50ae87;
case 5287584u:goto L50aea0;
case 5287600u:goto L50aeb0;
case 5287615u:goto L50aebf;
case 5287633u:goto L50aed1;
case 5287663u:goto L50aeef;
case 5287689u:goto L50af09;
case 5287711u:goto L50af1f;
case 5287734u:goto L50af36;
case 5287741u:goto L50af3d;
case 5287750u:goto L50af46;
case 5287759u:goto L50af4f;
case 5287768u:goto L50af58;
case 5287773u:goto L50af5d;
case 5287785u:goto L50af69;
case 5287793u:goto L50af71;
case 5287797u:goto L50af75;
case 5287813u:goto L50af85;
case 5287841u:goto L50afa1;
case 5287867u:goto L50afbb;
case 5287886u:goto L50afce;
case 5287909u:goto L50afe5;
case 5287916u:goto L50afec;
case 5287925u:goto L50aff5;
case 5287934u:goto L50affe;
case 5287946u:goto L50b00a;
case 5287962u:goto L50b01a;
case 5287964u:goto L50b01c;
case 5287980u:goto L50b02c;
case 5288008u:goto L50b048;
case 5288021u:goto L50b055;
case 5288024u:goto L50b058;
case 5288046u:goto L50b06e;
case 5288059u:goto L50b07b;
case 5288067u:goto L50b083;
case 5288076u:goto L50b08c;
case 5288099u:goto L50b0a3;
case 5288141u:goto L50b0cd;
case 5288184u:goto L50b0f8;
case 5288200u:goto L50b108;
case 5288225u:goto L50b121;
case 5288230u:goto L50b126;
case 5288239u:goto L50b12f;
case 5288250u:goto L50b13a;
case 5288254u:goto L50b13e;
case 5288256u:goto L50b140;
case 5288281u:goto L50b159;
case 5288291u:goto L50b163;
case 5288295u:goto L50b167;
case 5288311u:goto L50b177;
case 5288324u:goto L50b184;
case 5288349u:goto L50b19d;
case 5288359u:goto L50b1a7;
case 5288367u:goto L50b1af;
case 5288383u:goto L50b1bf;
case 5288388u:goto L50b1c4;
case 5288395u:goto L50b1cb;
case 5288400u:goto L50b1d0;
case 5288408u:goto L50b1d8;
case 5288415u:goto L50b1df;
case 5288429u:goto L50b1ed;
case 5288438u:goto L50b1f6;
case 5288449u:goto L50b201;
case 5288462u:goto L50b20e;
case 5288464u:goto L50b210;
case 5288493u:goto L50b22d;
case 5288503u:goto L50b237;
case 5288507u:goto L50b23b;
case 5288530u:goto L50b252;
case 5288532u:goto L50b254;
case 5288537u:goto L50b259;
case 5288554u:goto L50b26a;
case 5288560u:goto L50b270;
case 5288584u:goto L50b288;
case 5288594u:goto L50b292;
case 5288598u:goto L50b296;
case 5288621u:goto L50b2ad;
case 5288623u:goto L50b2af;
case 5288628u:goto L50b2b4;
case 5288635u:goto L50b2bb;
case 5288646u:goto L50b2c6;
case 5288660u:goto L50b2d4;
case 5288667u:goto L50b2db;
case 5288678u:goto L50b2e6;
case 5288687u:goto L50b2ef;
case 5288700u:goto L50b2fc;
case 5288705u:goto L50b301;
case 5288709u:goto L50b305;
case 5288713u:goto L50b309;
case 5288715u:goto L50b30b;
case 5288723u:goto L50b313;
case 5288727u:goto L50b317;
case 5288740u:goto L50b324;
case 5288768u:goto L50b340;
case 5288787u:goto L50b353;
case 5288803u:goto L50b363;
case 5288813u:goto L50b36d;
case 5288822u:goto L50b376;
case 5288855u:goto L50b397;
case 5288874u:goto L50b3aa;
case 5288897u:goto L50b3c1;
case 5288904u:goto L50b3c8;
case 5288913u:goto L50b3d1;
case 5288919u:goto L50b3d7;
case 5288928u:goto L50b3e0;
case 5288948u:goto L50b3f4;
case 5288950u:goto L50b3f6;
case 5288963u:goto L50b403;
case 5288992u:goto L50b420;
case 5288997u:goto L50b425;
case 5289011u:goto L50b433;
case 5289020u:goto L50b43c;
case 5289034u:goto L50b44a;
case 5289039u:goto L50b44f;
case 5289043u:goto L50b453;
case 5289047u:goto L50b457;
case 5289049u:goto L50b459;
case 5289057u:goto L50b461;
case 5289061u:goto L50b465;
case 5289074u:goto L50b472;
case 5289102u:goto L50b48e;
case 5289121u:goto L50b4a1;
case 5289137u:goto L50b4b1;
case 5289141u:goto L50b4b5;
case 5289157u:goto L50b4c5;
case 5289187u:goto L50b4e3;
case 5289206u:goto L50b4f6;
case 5289229u:goto L50b50d;
case 5289236u:goto L50b514;
case 5289245u:goto L50b51d;
case 5289262u:goto L50b52e;
case 5289276u:goto L50b53c;
case 5289281u:goto L50b541;
case 5289292u:goto L50b54c;
case 5289297u:goto L50b551;
case 5289312u:goto L50b560;
case 5289317u:goto L50b565;
case 5289334u:goto L50b576;
case 5289339u:goto L50b57b;
case 5289359u:goto L50b58f;
case 5289364u:goto L50b594;
case 5289386u:goto L50b5aa;
case 5289417u:goto L50b5c9;
case 5289422u:goto L50b5ce;
case 5289431u:goto L50b5d7;
case 5289439u:goto L50b5df;
case 5289460u:goto L50b5f4;
case 5289468u:goto L50b5fc;
case 5289489u:goto L50b611;
case 5289497u:goto L50b619;
case 5289512u:goto L50b628;
case 5289526u:goto L50b636;
case 5289530u:goto L50b63a;
case 5289532u:goto L50b63c;
case 5289540u:goto L50b644;
case 5289544u:goto L50b648;
case 5289560u:goto L50b658;
case 5289592u:goto L50b678;
case 5289622u:goto L50b696;
case 5289645u:goto L50b6ad;
case 5289664u:goto L50b6c0;
case 5289687u:goto L50b6d7;
case 5289694u:goto L50b6de;
case 5289703u:goto L50b6e7;
case 5289712u:goto L50b6f0;
case 5289724u:goto L50b6fc;
case 5289744u:goto L50b710;
case 5289760u:goto L50b720;
case 5289762u:goto L50b722;
case 5289778u:goto L50b732;
case 5289800u:goto L50b748;
case 5289832u:goto L50b768;
case 5289864u:goto L50b788;
case 5289887u:goto L50b79f;
case 5289906u:goto L50b7b2;
case 5289929u:goto L50b7c9;
case 5289936u:goto L50b7d0;
case 5289945u:goto L50b7d9;
case 5289954u:goto L50b7e2;
case 5289966u:goto L50b7ee;
case 5289986u:goto L50b802;
case 5290005u:goto L50b815;
case 5290010u:goto L50b81a;
case 5290016u:goto L50b820;
case 5290047u:goto L50b83f;
case 5290067u:goto L50b853;
case 5290072u:goto L50b858;
case 5290081u:goto L50b861;
case 5290089u:goto L50b869;
case 5290093u:goto L50b86d;
case 5290101u:goto L50b875;
case 5290114u:goto L50b882;
case 5290132u:goto L50b894;
case 5290142u:goto L50b89e;
case 5290148u:goto L50b8a4;
case 5290163u:goto L50b8b3;
case 5290181u:goto L50b8c5;
case 5290189u:goto L50b8cd;
case 5290197u:goto L50b8d5;
case 5290206u:goto L50b8de;
case 5290223u:goto L50b8ef;
case 5290233u:goto L50b8f9;
case 5290243u:goto L50b903;
case 5290261u:goto L50b915;
case 5290269u:goto L50b91d;
case 5290273u:goto L50b921;
case 5290286u:goto L50b92e;
case 5290314u:goto L50b94a;
case 5290333u:goto L50b95d;
case 5290344u:goto L50b968;
case 5290356u:goto L50b974;
case 5290365u:goto L50b97d;
case 5290374u:goto L50b986;
case 5290391u:goto L50b997;
case 5290407u:goto L50b9a7;
case 5290409u:goto L50b9a9;
case 5290424u:goto L50b9b8;
case 5290430u:goto L50b9be;
case 5290441u:goto L50b9c9;
case 5290449u:goto L50b9d1;
case 5290463u:goto L50b9df;
case 5290483u:goto L50b9f3;
case 5290498u:goto L50ba02;
case 5290505u:goto L50ba09;
case 5290517u:goto L50ba15;
case 5290525u:goto L50ba1d;
case 5290535u:goto L50ba27;
case 5290541u:goto L50ba2d;
case 5290553u:goto L50ba39;
case 5290566u:goto L50ba46;
case 5290580u:goto L50ba54;
case 5290586u:goto L50ba5a;
case 5290600u:goto L50ba68;
case 5290610u:goto L50ba72;
case 5290631u:goto L50ba87;
case 5290635u:goto L50ba8b;
case 5290653u:goto L50ba9d;
case 5290671u:goto L50baaf;
case 5290677u:goto L50bab5;
case 5290699u:goto L50bacb;
case 5290715u:goto L50badb;
case 5290724u:goto L50bae4;
case 5290734u:goto L50baee;
case 5290747u:goto L50bafb;
case 5290750u:goto L50bafe;
case 5290783u:goto L50bb1f;
default:goto out_flags;}
L50ac80:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5287040u);r4=p;}
{u32 x=7142149u,p=r4-4;ST(u32,4,p,x,5287042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5287047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5287053u);r4=p;}
{u32 x=r4,y=(224u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5287060u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(220u+r4),r0,5287067u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5287074u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5287075u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5287076u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5287077u);r4=p;}
r0=LD(u32,4,(7721152u),5287078u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5287085u);r4=p;}
r0=(244u+r4);
ST(u32,4,(0u+X->fs),r0,5287093u);
r6=LD(u32,4,(260u+r4),5287099u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r1;
r0=LD(u32,4,(16u+r7),5287111u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(260u+r0),5287114u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(261u+r0),5287120u)))<<0)&255u);
ST(u8,1,(30u+r4),((r1>>0)&255u),5287126u);
ST(u8,1,(31u+r4),((r0>>0)&255u),5287130u);
if(zf)goto L50bafe;
L50ace4:steps+=2;
{u32 x=r6,y=(17u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50bafe;
L50aced:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(29u+r4),zf,5287151u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),0u,5287158u);
if(zf)goto L50ad12;
L50acfd:steps+=2;
{u32 x=LD(u32,4,(224u+r7),5287165u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50ad12;
L50ad06:steps+=2;
r1=LD(u32,4,(220u+r7),5287174u);
ST(u32,4,(224u+r7),r1,5287180u);
L50ad12:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5287188u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5287190u);r4=p;}
r5=(140u+r7);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5287197u);r4=p;}
r1=(224u+r4);
ST(u32,4,(248u+r4),15u,5287205u);
ST(u32,4,(244u+r4),r3,5287216u);
ST(u8,1,(228u+r4),((r3>>0)&255u),5287223u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5287235u,5287230u);r4=p;pc=t;goto out;}
L50ad43:steps+=8;
{u32 x=LD(u8,1,(264u+r4),5287235u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(252u+r4),r3,5287243u);
r0=LD(u32,4,(224u+r7),5287250u);
r3=LD(u32,4,(220u+r7),5287256u);
ST(u32,4,(124u+r4),r3,5287262u);
ST(u32,4,(24u+r4),r0,5287266u);
ST(u32,4,(92u+r4),r0,5287270u);
if(zf)goto L50b858;
L50ad70:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(264u+r4),5287280u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(24u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50b858;
L50ad80:steps+=2;
{u32 x=((r1>>0)&255u),y=(22u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b083;
L50ad89:steps+=5;
r2=LD(u32,4,(16u+r7),5287305u);
r0=LD(u32,4,(92u+r2),5287308u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5287311u);r4=p;}
r6=(160u+r4);
{u32 t=5611024u,p=r4-4;ST(u32,4,p,5287324u,5287319u);r4=p;pc=t;goto out;}
L50ad9c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5287324u);r4=p;}
r6=(188u+r4);
ST(u8,1,(256u+r4),6u,5287332u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5287345u,5287340u);r4=p;pc=t;goto out;}
L50adb1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(156u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5287360u,5287355u);r4=p;pc=t;goto out;}
L50adc0:steps+=4;
r0=LD(u32,4,(204u+r4),5287360u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50b058;
L50add1:steps+=4;
ST(u32,4,(180u+r4),15u,5287377u);
ST(u32,4,(176u+r4),r6,5287388u);
ST(u8,1,(160u+r4),0u,5287395u);
ST(u8,1,(252u+r4),9u,5287403u);
L50adf3:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5287411u);r4=p;}
r1=(188u+r4);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5287424u,5287419u);r4=p;pc=t;goto out;}
L50ae00:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5287424u),y=(13u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50aeb0;
L50ae09:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5287433u);r4=p;}
r1=(188u+r4);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5287446u,5287441u);r4=p;pc=t;goto out;}
L50ae16:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5287446u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50aeb0;
L50ae1f:steps+=6;
r1=LD(u32,4,(196u+r7),5287455u);
r3=LD(u32,4,(0u+r1),5287461u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5287463u);r4=p;}
r1=(188u+r4);
{u32 x=r3,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5287479u,5287474u);r4=p;pc=t;goto out;}
L50ae37:steps+=5;
r2=LD(u8,1,(0u+r0),5287479u);
r1=LD(u32,4,(196u+r7),5287482u);
r0=LD(u32,4,(0u+r3),5287488u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5287490u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5287493u,5287491u);r4=p;pc=t;goto out;}
L50ae45:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50aea0;
L50ae49:steps+=6;
r1=LD(u32,4,(212u+r7),5287497u);
r3=LD(u32,4,(0u+r1),5287503u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5287505u);r4=p;}
r1=(188u+r4);
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5287521u,5287516u);r4=p;pc=t;goto out;}
L50ae61:steps+=7;
r2=LD(u8,1,(0u+r0),5287521u);
r0=LD(u32,4,(136u+r7),5287524u);
r1=LD(u32,4,(212u+r7),5287530u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5287536u);r4=p;}
r2=LD(u32,4,(0u+r3),5287537u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5287539u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5287542u,5287540u);r4=p;pc=t;goto out;}
L50ae76:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50aea0;
L50ae7a:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5287546u);r4=p;}
r1=(188u+r4);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5287559u,5287554u);r4=p;pc=t;goto out;}
L50ae87:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5287559u)))<<0)&255u);
ST(u8,1,(24u+r4),((r0>>0)&255u),5287561u);
r1=LD(u32,4,(24u+r4),5287565u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5287569u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5287570u);r4=p;}
r1=(164u+r4);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5287584u,5287579u);r4=p;pc=t;goto out;}
L50aea0:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(204u+r4),5287587u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5287411u;goto out_flags;}goto L50adf3;}
L50aeb0:steps+=3;
r0=LD(u32,4,(224u+r7),5287600u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50af5d;
L50aebf:steps+=5;
r1=LD(u32,4,(220u+r7),5287615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5287621u);r4=p;}
r6=(40u+r4);
r2=r5;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5287633u,5287628u);r4=p;pc=t;goto out;}
L50aed1:steps+=8;
r3=r0;
ST(u8,1,(252u+r4),10u,5287635u);
r2=LD(u32,4,(220u+r7),5287643u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5287649u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
r2=r5;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5287663u,5287658u);r4=p;pc=t;goto out;}
L50aeef:steps+=6;
r1=(156u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5287670u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5287671u);r4=p;}
r6=(104u+r4);
ST(u8,1,(260u+r4),11u,5287676u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5287689u,5287684u);r4=p;pc=t;goto out;}
L50af09:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5287689u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5287690u);r4=p;}
r6=(144u+r4);
ST(u8,1,(268u+r4),12u,5287698u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5287711u,5287706u);r4=p;pc=t;goto out;}
L50af1f:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5287714u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5287716u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5287718u);r4=p;}
r1=r5;
ST(u8,1,(264u+r4),13u,5287721u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5287734u,5287729u);r4=p;pc=t;goto out;}
L50af36:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5287741u,5287736u);r4=p;pc=t;goto out;}
L50af3d:steps+=2;
r1=(96u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5287750u,5287745u);r4=p;pc=t;goto out;}
L50af46:steps+=2;
r1=(64u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5287759u,5287754u);r4=p;pc=t;goto out;}
L50af4f:steps+=2;
r1=(36u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5287768u,5287763u);r4=p;pc=t;goto out;}
L50af58:steps+=1;
goto L50b02c;
L50af5d:steps+=4;
r2=LD(u32,4,(220u+r7),5287773u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r2;
if(!((sf^of)|zf))goto L50af71;
L50af69:steps+=3;
r1=r0;
ST(u32,4,(24u+r4),r2,5287787u);
if((sf^of))goto L50af75;
L50af71:steps+=1;
ST(u32,4,(24u+r4),r0,5287793u);
L50af75:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5287797u);r4=p;}
r6=(132u+r4);
r2=r5;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5287813u,5287808u);r4=p;pc=t;goto out;}
L50af85:steps+=8;
r3=r0;
r2=LD(u32,4,(24u+r4),5287815u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5287819u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(100u+r4);
r2=r5;
ST(u8,1,(256u+r4),14u,5287828u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5287841u,5287836u);r4=p;pc=t;goto out;}
L50afa1:steps+=6;
r1=(156u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5287848u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5287849u);r4=p;}
r6=(72u+r4);
ST(u8,1,(260u+r4),15u,5287854u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5287867u,5287862u);r4=p;pc=t;goto out;}
L50afbb:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5287867u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5287868u);r4=p;}
r6=(52u+r4);
ST(u8,1,(268u+r4),16u,5287873u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5287886u,5287881u);r4=p;pc=t;goto out;}
L50afce:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5287889u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5287891u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5287893u);r4=p;}
r1=r5;
ST(u8,1,(264u+r4),17u,5287896u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5287909u,5287904u);r4=p;pc=t;goto out;}
L50afe5:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5287916u,5287911u);r4=p;pc=t;goto out;}
L50afec:steps+=2;
r1=(64u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5287925u,5287920u);r4=p;pc=t;goto out;}
L50aff5:steps+=2;
r1=(96u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5287934u,5287929u);r4=p;pc=t;goto out;}
L50affe:steps+=2;
r1=(128u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5287946u,5287941u);r4=p;pc=t;goto out;}
L50b00a:steps+=4;
r0=LD(u32,4,(220u+r7),5287946u);
r1=LD(u32,4,(224u+r7),5287952u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L50b01c;
L50b01a:steps+=1;
r0=r1;
L50b01c:steps+=2;
ST(u32,4,(220u+r7),r0,5287964u);
ST(u32,4,(224u+r7),4294967295u,5287970u);
L50b02c:steps+=5;
r2=LD(u32,4,(176u+r4),5287980u);
{u32 x=LD(u32,4,(220u+r7),5287987u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(220u+r7),z,5287987u);}
{u32 x=LD(u32,4,(180u+r4),5287993u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,5288001u);
if(cf)goto L50b058;
L50b048:steps+=3;
r0=LD(u32,4,(160u+r4),5288008u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5288015u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5288021u,5288016u);r4=p;pc=t;goto out;}
L50b055:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50b058:steps+=3;
ST(u8,1,(252u+r4),0u,5288024u);
{u32 x=LD(u32,4,(208u+r4),5288032u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50b9be;
L50b06e:steps+=3;
r1=LD(u32,4,(188u+r4),5288046u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5288053u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5288059u,5288054u);r4=p;pc=t;goto out;}
L50b07b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L50b9be;
L50b083:steps+=2;
{u32 x=((r1>>0)&255u),y=(26u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b126;
L50b08c:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5288076u);r4=p;}
r1=(160u+r4);
ST(u32,4,(288u+r7),4294967295u,5288084u);
{u32 t=4200736u,p=r4-4;ST(u32,4,p,5288099u,5288094u);r4=p;pc=t;goto out;}
L50b0a3:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5288099u);r4=p;}
ST(u8,1,(256u+r4),18u,5288101u);
r2=LD(u32,4,(224u+r7),5288109u);
r6=LD(u32,4,(220u+r7),5288115u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5288121u);r4=p;}
r3=(252u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5288129u);r4=p;}
r1=r5;
ST(u32,4,(36u+r4),r2,5288132u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5288141u,5288136u);r4=p;pc=t;goto out;}
L50b0cd:steps+=10;
r1=LD(u32,4,(284u+r7),5288141u);
r0=LD(u32,4,(280u+r7),5288147u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5288153u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5288155u);r4=p;}
r2=(164u+r4);
ST(u32,4,(224u+r7),r1,5288164u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5288170u);r4=p;}
r1=r3;
ST(u32,4,(220u+r7),r0,5288173u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5288184u,5288179u);r4=p;pc=t;goto out;}
L50b0f8:steps+=3;
r0=LD(u32,4,(24u+r4),5288184u);
ST(u32,4,(280u+r7),r6,5288188u);
ST(u32,4,(284u+r7),r0,5288194u);
L50b108:steps+=4;
r1=(156u+r4);
ST(u8,1,(29u+r4),0u,5288207u);
ST(u8,1,(252u+r4),0u,5288212u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5288225u,5288220u);r4=p;pc=t;goto out;}
L50b121:steps+=1;
goto L50b9be;
L50b126:steps+=2;
{u32 x=r6,y=(37u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b1ed;
L50b12f:steps+=2;
{u32 x=LD(u8,1,(31u+r4),5288239u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50b1c4;
L50b13a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50b177;
L50b13e:steps+=1;
r7=r7;
L50b140:steps+=7;
r1=LD(u32,4,(220u+r7),5288256u);
r3=LD(u32,4,(0u+r7),5288262u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5288267u);r4=p;}
r1=r5;
{u32 x=r3,y=(296u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5288281u,5288276u);r4=p;pc=t;goto out;}
L50b159:steps+=5;
r2=LD(u8,1,(0u+r0),5288281u);
r0=LD(u32,4,(0u+r3),5288284u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5288286u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5288291u,5288289u);r4=p;pc=t;goto out;}
L50b163:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b177;
L50b167:steps+=3;
{u32 x=LD(u32,4,(220u+r7),5288295u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(220u+r7),z,5288295u);}
{u32 x=LD(u32,4,(220u+r7),5288302u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5288256u;goto out_flags;}goto L50b140;}
L50b177:steps+=2;
{u32 x=LD(u32,4,(220u+r7),5288311u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50b9be;
L50b184:steps+=7;
r1=LD(u32,4,(220u+r7),5288324u);
r6=LD(u32,4,(0u+r7),5288330u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5288335u);r4=p;}
r1=r5;
{u32 x=r6,y=(296u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5288349u,5288344u);r4=p;pc=t;goto out;}
L50b19d:steps+=5;
r2=LD(u8,1,(0u+r0),5288349u);
r0=LD(u32,4,(0u+r6),5288352u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5288354u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5288359u,5288357u);r4=p;pc=t;goto out;}
L50b1a7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50b9be;
L50b1af:steps+=3;
{u32 x=LD(u32,4,(220u+r7),5288367u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(220u+r7),z,5288367u);}
{u32 x=LD(u32,4,(220u+r7),5288374u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5288324u;goto out_flags;}goto L50b184;}
L50b1bf:steps+=1;
goto L50b9be;
L50b1c4:steps+=2;
{u32 x=LD(u8,1,(30u+r4),5288388u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b1df;
L50b1cb:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50b1df;
L50b1d0:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L50b9b8;
L50b1d8:steps+=2;
r0=r3;
goto L50b9b8;
L50b1df:steps+=3;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(220u+r7),r3,5288418u);
goto L50b9be;
L50b1ed:steps+=2;
{u32 x=r6,y=(39u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b2e6;
L50b1f6:steps+=2;
{u32 x=LD(u8,1,(31u+r4),5288438u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50b2af;
L50b201:steps+=4;
r0=LD(u32,4,(160u+r7),5288449u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L50b254;
L50b20e:steps+=1;
r7=r7;
L50b210:steps+=8;
r1=LD(u32,4,(220u+r7),5288464u);
r3=LD(u32,4,(0u+r7),5288470u);
r6=1u;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5288479u);r4=p;}
r1=r5;
{u32 x=r3,y=(296u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5288493u,5288488u);r4=p;pc=t;goto out;}
L50b22d:steps+=5;
r2=LD(u8,1,(0u+r0),5288493u);
r0=LD(u32,4,(0u+r3),5288496u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5288498u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5288503u,5288501u);r4=p;pc=t;goto out;}
L50b237:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50b259;
L50b23b:steps+=5;
{u32 x=LD(u32,4,(220u+r7),5288507u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(220u+r7),z,5288507u);}
r0=LD(u32,4,(160u+r7),5288513u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(220u+r7),5288522u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5288464u;goto out_flags;}goto L50b210;}
L50b252:steps+=1;
goto L50b259;
L50b254:steps+=1;
r6=1u;
L50b259:steps+=4;
r0=LD(u32,4,(160u+r7),5288537u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(220u+r7),5288546u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L50b2b4;
L50b26a:steps+=1;
r3=(0u+r3);
L50b270:steps+=7;
r1=LD(u32,4,(220u+r7),5288560u);
r3=LD(u32,4,(0u+r7),5288566u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5288570u);r4=p;}
r1=r5;
{u32 x=r3,y=(296u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5288584u,5288579u);r4=p;pc=t;goto out;}
L50b288:steps+=5;
r2=LD(u8,1,(0u+r0),5288584u);
r0=LD(u32,4,(0u+r3),5288587u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5288589u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5288594u,5288592u);r4=p;pc=t;goto out;}
L50b292:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b2b4;
L50b296:steps+=5;
{u32 x=LD(u32,4,(220u+r7),5288598u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(220u+r7),z,5288598u);}
r0=LD(u32,4,(160u+r7),5288604u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(220u+r7),5288613u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5288560u;goto out_flags;}goto L50b270;}
L50b2ad:steps+=1;
goto L50b2b4;
L50b2af:steps+=1;
r6=1u;
L50b2b4:steps+=2;
{u32 x=LD(u8,1,(30u+r4),5288628u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b2db;
L50b2bb:steps+=3;
r0=LD(u32,4,(224u+r7),5288635u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50b2db;
L50b2c6:steps+=3;
r1=LD(u32,4,(220u+r7),5288646u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50b9b8;
L50b2d4:steps+=2;
r0=r1;
goto L50b9b8;
L50b2db:steps+=2;
{u32 x=LD(u32,4,(220u+r7),5288667u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(220u+r7),z,5288667u);}
goto L50b9be;
L50b2e6:steps+=2;
{u32 x=r6,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b433;
L50b2ef:steps+=2;
{u32 x=LD(u32,4,(160u+r7),5288687u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50b9be;
L50b2fc:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50b363;
L50b301:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50b363;
L50b305:steps+=2;
r1=r3;
if(!((sf^of)|zf))goto L50b30b;
L50b309:steps+=1;
r1=r0;
L50b30b:steps+=3;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,5288717u);
if((sf^of))goto L50b317;
L50b313:steps+=1;
ST(u32,4,(24u+r4),r0,5288723u);
L50b317:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5288727u);r4=p;}
r6=(100u+r4);
r2=r5;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5288740u,5288735u);r4=p;pc=t;goto out;}
L50b324:steps+=8;
r3=r0;
r1=LD(u32,4,(24u+r4),5288742u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5288746u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
r2=r5;
ST(u8,1,(256u+r4),19u,5288755u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5288768u,5288763u);r4=p;pc=t;goto out;}
L50b340:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5288768u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5288769u);r4=p;}
r6=(44u+r4);
ST(u8,1,(260u+r4),20u,5288774u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5288787u,5288782u);r4=p;pc=t;goto out;}
L50b353:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(252u+r4),21u,5288790u);
goto L50b968;
L50b363:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5288805u);r4=p;}
r1=r3;
r2=r5;
if(((sf^of)|zf))goto L50b3d7;
L50b36d:steps+=2;
r6=(100u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5288822u,5288817u);r4=p;pc=t;goto out;}
L50b376:steps+=9;
r3=r0;
ST(u8,1,(252u+r4),22u,5288824u);
r2=LD(u32,4,(220u+r7),5288832u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5288841u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
r2=r5;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5288855u,5288850u);r4=p;pc=t;goto out;}
L50b397:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5288855u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5288856u);r4=p;}
r6=(44u+r4);
ST(u8,1,(260u+r4),23u,5288861u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5288874u,5288869u);r4=p;pc=t;goto out;}
L50b3aa:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5288877u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5288879u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5288881u);r4=p;}
r1=r5;
ST(u8,1,(264u+r4),24u,5288884u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5288897u,5288892u);r4=p;pc=t;goto out;}
L50b3c1:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5288904u,5288899u);r4=p;pc=t;goto out;}
L50b3c8:steps+=2;
r1=(64u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5288913u,5288908u);r4=p;pc=t;goto out;}
L50b3d1:steps+=2;
r1=(96u+r4);
goto L50b3f6;
L50b3d7:steps+=2;
r6=(40u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5288928u,5288923u);r4=p;pc=t;goto out;}
L50b3e0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5288928u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5288930u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5288932u);r4=p;}
r1=r5;
ST(u8,1,(264u+r4),25u,5288935u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5288948u,5288943u);r4=p;pc=t;goto out;}
L50b3f4:steps+=1;
r1=r6;
L50b3f6:steps+=2;
ST(u8,1,(252u+r4),0u,5288950u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5288963u,5288958u);r4=p;pc=t;goto out;}
L50b403:steps+=6;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(220u+r7),5288966u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(220u+r7),z,5288966u);}
r0=LD(u32,4,(220u+r7),5288972u);
{u32 x=r0,y=(LD(u32,4,(288u+r7),5288978u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r7),r1,5288984u);
if(zf)goto L50b425;
L50b420:steps+=1;
ST(u8,1,(23u+r4),1u,5288992u);
L50b425:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(288u+r7),r0,5289000u);
goto L50b9be;
L50b433:steps+=2;
{u32 x=r6,y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b54c;
L50b43c:steps+=3;
r1=LD(u32,4,(160u+r7),5289020u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L50b9be;
L50b44a:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50b4b1;
L50b44f:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50b4b1;
L50b453:steps+=2;
r1=r3;
if(!((sf^of)|zf))goto L50b459;
L50b457:steps+=1;
r1=r0;
L50b459:steps+=3;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,5289051u);
if((sf^of))goto L50b465;
L50b461:steps+=1;
ST(u32,4,(24u+r4),r0,5289057u);
L50b465:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5289061u);r4=p;}
r6=(100u+r4);
r2=r5;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5289074u,5289069u);r4=p;pc=t;goto out;}
L50b472:steps+=8;
r3=r0;
r0=LD(u32,4,(24u+r4),5289076u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5289080u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
r2=r5;
ST(u8,1,(256u+r4),26u,5289089u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5289102u,5289097u);r4=p;pc=t;goto out;}
L50b48e:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5289102u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5289103u);r4=p;}
r6=(44u+r4);
ST(u8,1,(260u+r4),27u,5289108u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5289121u,5289116u);r4=p;pc=t;goto out;}
L50b4a1:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(252u+r4),28u,5289124u);
goto L50b968;
L50b4b1:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L50b52e;
L50b4b5:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5289141u);r4=p;}
r1=(1u+r3);
r6=(100u+r4);
r2=r5;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5289157u,5289152u);r4=p;pc=t;goto out;}
L50b4c5:steps+=8;
r3=r0;
ST(u8,1,(252u+r4),29u,5289159u);
r1=LD(u32,4,(220u+r7),5289167u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5289173u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
r2=r5;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5289187u,5289182u);r4=p;pc=t;goto out;}
L50b4e3:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5289187u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5289188u);r4=p;}
r6=(44u+r4);
ST(u8,1,(260u+r4),30u,5289193u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5289206u,5289201u);r4=p;pc=t;goto out;}
L50b4f6:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5289209u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5289211u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5289213u);r4=p;}
r1=r5;
ST(u8,1,(264u+r4),31u,5289216u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5289229u,5289224u);r4=p;pc=t;goto out;}
L50b50d:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5289236u,5289231u);r4=p;pc=t;goto out;}
L50b514:steps+=2;
r1=(64u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5289245u,5289240u);r4=p;pc=t;goto out;}
L50b51d:steps+=3;
r1=(96u+r4);
ST(u8,1,(252u+r4),0u,5289249u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5289262u,5289257u);r4=p;pc=t;goto out;}
L50b52e:steps+=3;
r0=LD(u32,4,(220u+r7),5289262u);
{u32 x=r0,y=(LD(u32,4,(288u+r7),5289268u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50b541;
L50b53c:steps+=1;
ST(u8,1,(23u+r4),1u,5289276u);
L50b541:steps+=2;
ST(u32,4,(288u+r7),r0,5289281u);
goto L50b9be;
L50b54c:steps+=2;
{u32 x=r6,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b560;
L50b551:steps+=2;
ST(u32,4,(220u+r7),0u,5289297u);
goto L50b9be;
L50b560:steps+=2;
{u32 x=r6,y=(35u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b576;
L50b565:steps+=3;
r2=LD(u32,4,(160u+r7),5289317u);
ST(u32,4,(220u+r7),r2,5289323u);
goto L50b9be;
L50b576:steps+=2;
{u32 x=r6,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b594;
L50b57b:steps+=7;
r1=LD(u32,4,(212u+r7),5289339u);
r0=LD(u32,4,(0u+r1),5289345u);
r2=LD(u32,4,(136u+r7),5289347u);
r0=LD(u32,4,(0u+r0),5289353u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5289355u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5289356u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5289359u,5289357u);r4=p;pc=t;goto out;}
L50b58f:steps+=1;
goto L50b9be;
L50b594:steps+=5;
r3=LD(u32,4,(264u+r4),5289364u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5289371u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5289372u);r4=p;}
r1=(164u+r4);
{u32 t=4872864u,p=r4-4;ST(u32,4,p,5289386u,5289381u);r4=p;pc=t;goto out;}
L50b5aa:steps+=6;
ST(u8,1,(252u+r4),32u,5289386u);
r2=LD(u32,4,(7893360u),5289394u);
{u32 x=LD(u8,1,(245u+r2),5289400u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(u32)(i32)(i8)(((r3>>0)&255u));
r1=127u;
if(zf)goto L50b5ce;
L50b5c9:steps+=1;
r1=255u;
L50b5ce:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5288200u;goto out_flags;}goto L50b108;}
L50b5d7:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5288200u;goto out_flags;}goto L50b108;}
L50b5df:steps+=6;
r1=LD(u32,4,(196u+r7),5289439u);
r0=LD(u32,4,(0u+r1),5289445u);
r0=LD(u32,4,(28u+r0),5289447u);
r2=(156u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5289457u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5289460u,5289458u);r4=p;pc=t;goto out;}
L50b5f4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=5288200u;goto out_flags;}goto L50b108;}
L50b5fc:steps+=7;
r1=LD(u32,4,(212u+r7),5289468u);
r2=LD(u32,4,(0u+r1),5289474u);
r0=LD(u32,4,(136u+r7),5289476u);
r2=LD(u32,4,(8u+r2),5289482u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5289485u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5289486u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5289489u,5289487u);r4=p;pc=t;goto out;}
L50b611:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5288200u;goto out_flags;}goto L50b108;}
L50b619:steps+=3;
r0=LD(u32,4,(224u+r7),5289497u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50b732;
L50b628:steps+=3;
r2=LD(u32,4,(220u+r7),5289512u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50b732;
L50b636:steps+=2;
r1=r2;
if(!((sf^of)|zf))goto L50b63c;
L50b63a:steps+=1;
r1=r0;
L50b63c:steps+=3;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r2,5289534u);
if((sf^of))goto L50b648;
L50b644:steps+=1;
ST(u32,4,(24u+r4),r0,5289540u);
L50b648:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5289544u);r4=p;}
r6=(188u+r4);
r2=r5;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5289560u,5289555u);r4=p;pc=t;goto out;}
L50b658:steps+=7;
r3=r0;
r0=LD(u32,4,(264u+r4),5289562u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5289569u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5289570u);r4=p;}
r1=(136u+r4);
ST(u8,1,(260u+r4),33u,5289579u);
{u32 t=4872864u,p=r4-4;ST(u32,4,p,5289592u,5289587u);r4=p;pc=t;goto out;}
L50b678:steps+=8;
ST(u32,4,(32u+r4),r0,5289592u);
r1=LD(u32,4,(24u+r4),5289596u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5289600u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(100u+r4);
r2=r5;
ST(u8,1,(256u+r4),34u,5289609u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5289622u,5289617u);r4=p;pc=t;goto out;}
L50b696:steps+=6;
r2=LD(u32,4,(32u+r4),5289622u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5289626u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5289627u);r4=p;}
r6=(72u+r4);
ST(u8,1,(260u+r4),35u,5289632u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5289645u,5289640u);r4=p;pc=t;goto out;}
L50b6ad:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5289645u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5289646u);r4=p;}
r6=(52u+r4);
ST(u8,1,(268u+r4),36u,5289651u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5289664u,5289659u);r4=p;pc=t;goto out;}
L50b6c0:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5289667u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5289669u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5289671u);r4=p;}
r1=r5;
ST(u8,1,(264u+r4),37u,5289674u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5289687u,5289682u);r4=p;pc=t;goto out;}
L50b6d7:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5289694u,5289689u);r4=p;pc=t;goto out;}
L50b6de:steps+=2;
r1=(64u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5289703u,5289698u);r4=p;pc=t;goto out;}
L50b6e7:steps+=2;
r1=(96u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5289712u,5289707u);r4=p;pc=t;goto out;}
L50b6f0:steps+=2;
r1=(128u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5289724u,5289719u);r4=p;pc=t;goto out;}
L50b6fc:steps+=3;
r1=(184u+r4);
ST(u8,1,(252u+r4),32u,5289731u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5289744u,5289739u);r4=p;pc=t;goto out;}
L50b710:steps+=4;
r0=LD(u32,4,(220u+r7),5289744u);
r1=LD(u32,4,(224u+r7),5289750u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L50b722;
L50b720:steps+=1;
r0=r1;
L50b722:steps+=3;
ST(u32,4,(220u+r7),r0,5289762u);
ST(u8,1,(23u+r4),1u,5289768u);
goto L50b820;
L50b732:steps+=5;
r1=LD(u32,4,(220u+r7),5289778u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5289784u);r4=p;}
r6=(188u+r4);
r2=r5;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5289800u,5289795u);r4=p;pc=t;goto out;}
L50b748:steps+=7;
r3=r0;
r0=LD(u32,4,(264u+r4),5289802u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5289809u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5289810u);r4=p;}
r1=(136u+r4);
ST(u8,1,(260u+r4),38u,5289819u);
{u32 t=4872864u,p=r4-4;ST(u32,4,p,5289832u,5289827u);r4=p;pc=t;goto out;}
L50b768:steps+=8;
ST(u32,4,(32u+r4),r0,5289832u);
ST(u8,1,(252u+r4),39u,5289836u);
r1=LD(u32,4,(220u+r7),5289844u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5289850u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(100u+r4);
r2=r5;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5289864u,5289859u);r4=p;pc=t;goto out;}
L50b788:steps+=6;
r2=LD(u32,4,(32u+r4),5289864u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5289868u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5289869u);r4=p;}
r6=(72u+r4);
ST(u8,1,(260u+r4),40u,5289874u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5289887u,5289882u);r4=p;pc=t;goto out;}
L50b79f:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5289887u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5289888u);r4=p;}
r6=(52u+r4);
ST(u8,1,(268u+r4),41u,5289893u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5289906u,5289901u);r4=p;pc=t;goto out;}
L50b7b2:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5289909u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5289911u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5289913u);r4=p;}
r1=r5;
ST(u8,1,(264u+r4),42u,5289916u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5289929u,5289924u);r4=p;pc=t;goto out;}
L50b7c9:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5289936u,5289931u);r4=p;pc=t;goto out;}
L50b7d0:steps+=2;
r1=(64u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5289945u,5289940u);r4=p;pc=t;goto out;}
L50b7d9:steps+=2;
r1=(96u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5289954u,5289949u);r4=p;pc=t;goto out;}
L50b7e2:steps+=2;
r1=(128u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5289966u,5289961u);r4=p;pc=t;goto out;}
L50b7ee:steps+=3;
r1=(184u+r4);
ST(u8,1,(252u+r4),32u,5289973u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5289986u,5289981u);r4=p;pc=t;goto out;}
L50b802:steps+=5;
r1=LD(u32,4,(288u+r7),5289986u);
r0=LD(u32,4,(220u+r7),5289992u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50b81a;
L50b815:steps+=1;
ST(u8,1,(23u+r4),1u,5290005u);
L50b81a:steps+=1;
ST(u32,4,(288u+r7),r0,5290010u);
L50b820:steps+=7;
r2=LD(u32,4,(0u+r7),5290016u);
r0=LD(u32,4,(304u+r2),5290018u);
{u32 x=LD(u32,4,(220u+r7),5290024u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(220u+r7),z,5290024u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5290031u);r4=p;}
r1=r7;
ST(u32,4,(224u+r7),4294967295u,5290035u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5290047u,5290045u);r4=p;pc=t;goto out;}
L50b83f:steps+=3;
r1=(156u+r4);
ST(u8,1,(252u+r4),0u,5290054u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5290067u,5290062u);r4=p;pc=t;goto out;}
L50b853:steps+=1;
goto L50b9be;
L50b858:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50b9be;
L50b861:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50b9be;
L50b869:steps+=2;
r6=r7;
if(!(sf^of))goto L50b89e;
L50b86d:steps+=3;
r1=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5290095u);r4=p;}
{u32 t=5284432u,p=r4-4;ST(u32,4,p,5290101u,5290096u);r4=p;pc=t;goto out;}
L50b875:steps+=4;
r1=r3;
r6=(68u+r4);
r2=r0;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5290114u,5290109u);r4=p;pc=t;goto out;}
L50b882:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5290114u);r4=p;}
r6=(40u+r4);
ST(u8,1,(256u+r4),1u,5290119u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5290132u,5290127u);r4=p;pc=t;goto out;}
L50b894:steps+=4;
r2=LD(u32,4,(16u+r7),5290132u);
r6=r0;
r0=LD(u32,4,(92u+r2),5290137u);
goto L50b8cd;
L50b89e:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5290142u);r4=p;}
{u32 t=5284432u,p=r4-4;ST(u32,4,p,5290148u,5290143u);r4=p;pc=t;goto out;}
L50b8a4:steps+=4;
r1=LD(u32,4,(28u+r4),5290148u);
r6=(68u+r4);
r2=r0;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5290163u,5290158u);r4=p;pc=t;goto out;}
L50b8b3:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5290163u);r4=p;}
r6=(40u+r4);
ST(u8,1,(256u+r4),2u,5290168u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5290181u,5290176u);r4=p;pc=t;goto out;}
L50b8c5:steps+=3;
r1=LD(u32,4,(16u+r7),5290181u);
r6=r0;
r0=LD(u32,4,(92u+r1),5290186u);
L50b8cd:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=5610752u,p=r4-4;ST(u32,4,p,5290197u,5290192u);r4=p;pc=t;goto out;}
L50b8d5:steps+=2;
r1=(36u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5290206u,5290201u);r4=p;pc=t;goto out;}
L50b8de:steps+=3;
r1=(64u+r4);
ST(u8,1,(252u+r4),0u,5290210u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5290223u,5290218u);r4=p;pc=t;goto out;}
L50b8ef:steps+=2;
{u32 x=LD(u8,1,(264u+r4),5290223u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50b903;
L50b8f9:steps+=2;
ST(u8,1,(29u+r4),0u,5290233u);
goto L50b9be;
L50b903:steps+=5;
r0=LD(u32,4,(220u+r7),5290243u);
r2=LD(u32,4,(224u+r7),5290249u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!((sf^of)|zf))goto L50b91d;
L50b915:steps+=3;
r1=r2;
ST(u32,4,(24u+r4),r0,5290263u);
if((sf^of))goto L50b921;
L50b91d:steps+=1;
ST(u32,4,(24u+r4),r2,5290269u);
L50b921:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5290273u);r4=p;}
r6=(100u+r4);
r2=r5;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5290286u,5290281u);r4=p;pc=t;goto out;}
L50b92e:steps+=8;
r3=r0;
r2=LD(u32,4,(24u+r4),5290288u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5290292u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
r2=r5;
ST(u8,1,(256u+r4),3u,5290301u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5290314u,5290309u);r4=p;pc=t;goto out;}
L50b94a:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5290314u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5290315u);r4=p;}
r6=(44u+r4);
ST(u8,1,(260u+r4),4u,5290320u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5290333u,5290328u);r4=p;pc=t;goto out;}
L50b95d:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(252u+r4),5u,5290336u);
L50b968:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5290344u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5290346u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5290348u);r4=p;}
r1=r5;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5290356u,5290351u);r4=p;pc=t;goto out;}
L50b974:steps+=2;
r1=(36u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5290365u,5290360u);r4=p;pc=t;goto out;}
L50b97d:steps+=2;
r1=(64u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5290374u,5290369u);r4=p;pc=t;goto out;}
L50b986:steps+=3;
r1=(96u+r4);
ST(u8,1,(252u+r4),0u,5290378u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5290391u,5290386u);r4=p;pc=t;goto out;}
L50b997:steps+=4;
r1=LD(u32,4,(224u+r7),5290391u);
r0=LD(u32,4,(220u+r7),5290397u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L50b9a9;
L50b9a7:steps+=1;
r0=r1;
L50b9a9:steps+=2;
ST(u32,4,(224u+r7),4294967295u,5290409u);
ST(u8,1,(23u+r4),1u,5290419u);
L50b9b8:steps+=1;
ST(u32,4,(220u+r7),r0,5290424u);
L50b9be:steps+=3;
r0=LD(u32,4,(240u+r7),5290430u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ba02;
L50b9c9:steps+=2;
{u32 x=LD(u32,4,(160u+r7),5290441u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50ba02;
L50b9d1:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5290449u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(40u+r4);
r2=r5;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5290463u,5290458u);r4=p;pc=t;goto out;}
L50b9df:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5290463u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5290465u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5290467u);r4=p;}
r1=r5;
ST(u8,1,(264u+r4),43u,5290470u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5290483u,5290478u);r4=p;pc=t;goto out;}
L50b9f3:steps+=3;
r1=r6;
ST(u8,1,(252u+r4),0u,5290485u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5290498u,5290493u);r4=p;pc=t;goto out;}
L50ba02:steps+=2;
r3=r7;
{u32 t=5286496u,p=r4-4;ST(u32,4,p,5290505u,5290500u);r4=p;pc=t;goto out;}
L50ba09:steps+=4;
r0=LD(u32,4,(220u+r7),5290505u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L50ba1d;
L50ba15:steps+=2;
ST(u32,4,(220u+r7),r3,5290517u);
goto L50ba2d;
L50ba1d:steps+=3;
r1=LD(u32,4,(160u+r7),5290525u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50ba2d;
L50ba27:steps+=1;
ST(u32,4,(220u+r7),r1,5290535u);
L50ba2d:steps+=3;
r6=LD(u32,4,(124u+r4),5290541u);
{u32 x=r6,y=(LD(u32,4,(220u+r7),5290545u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50ba46;
L50ba39:steps+=2;
ST(u32,4,(228u+r7),r3,5290553u);
ST(u8,1,(216u+r7),1u,5290559u);
L50ba46:steps+=5;
r0=LD(u32,4,(0u+r7),5290566u);
r2=LD(u32,4,(304u+r0),5290568u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5290574u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5290580u,5290578u);r4=p;pc=t;goto out;}
L50ba54:steps+=2;
{u32 x=LD(u8,1,(29u+r4),5290580u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50ba68;
L50ba5a:steps+=3;
r0=LD(u32,4,(224u+r7),5290586u);
{u32 x=r0,y=(LD(u32,4,(220u+r7),5290592u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50ba72;
L50ba68:steps+=1;
ST(u32,4,(224u+r7),4294967295u,5290600u);
L50ba72:steps+=7;
r1=LD(u32,4,(212u+r7),5290610u);
r2=LD(u32,4,(0u+r1),5290616u);
r0=LD(u32,4,(136u+r7),5290618u);
r2=LD(u32,4,(12u+r2),5290624u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5290627u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5290628u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5290631u,5290629u);r4=p;pc=t;goto out;}
L50ba87:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50baaf;
L50ba8b:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5290635u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5290637u);r4=p;}
r0=(220u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5290645u);r4=p;}
r1=r5;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5290653u,5290648u);r4=p;pc=t;goto out;}
L50ba9d:steps+=4;
r1=LD(u32,4,(92u+r4),5290653u);
ST(u32,4,(220u+r7),r6,5290657u);
ST(u32,4,(224u+r7),r1,5290663u);
goto L50badb;
L50baaf:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5290671u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50badb;
L50bab5:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5290677u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5290679u);r4=p;}
r2=(220u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5290687u);r4=p;}
r1=(252u+r7);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5290699u,5290694u);r4=p;pc=t;goto out;}
L50bacb:steps+=3;
r0=LD(u32,4,(92u+r4),5290699u);
ST(u32,4,(280u+r7),r6,5290703u);
ST(u32,4,(284u+r7),r0,5290709u);
L50badb:steps+=4;
r2=LD(u32,4,(0u+r7),5290715u);
r0=LD(u32,4,(68u+r2),5290717u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5290724u,5290722u);r4=p;pc=t;goto out;}
L50bae4:steps+=2;
{u32 x=LD(u32,4,(236u+r4),5290724u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50bafe;
L50baee:steps+=3;
r1=LD(u32,4,(216u+r4),5290734u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5290741u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5290747u,5290742u);r4=p;pc=t;goto out;}
L50bafb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50bafe:steps+=10;
r1=LD(u32,4,(244u+r4),5290750u);
ST(u32,4,(0u+X->fs),r1,5290757u);
{u32 x=LD(u32,4,r4,5290764u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5290765u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5290766u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5290767u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5290768u);r4+=4;r3=x;}
r1=LD(u32,4,(220u+r4),5290769u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5290783u,5290778u);r4=p;pc=t;goto out;}
L50bb1f:steps+=2;
{u32 x=r4,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5290789u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50bb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5290800u:goto L50bb30;
case 5290813u:goto L50bb3d;
case 5290818u:goto L50bb42;
case 5290839u:goto L50bb57;
case 5290843u:goto L50bb5b;
case 5290858u:goto L50bb6a;
case 5290866u:goto L50bb72;
default:goto out_flags;}
L50bb30:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5290800u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5290801u);r4=p;}
r7=LD(u32,4,(12u+r4),5290802u);
{u32 x=r7,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if((sf^of))goto L50bb42;
L50bb3d:steps+=2;
{u32 x=r7,y=(90u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L50bb6a;
L50bb42:steps+=7;
r1=LD(u32,4,(212u+r6),5290818u);
r0=LD(u32,4,(0u+r1),5290824u);
r2=LD(u32,4,(136u+r6),5290826u);
r0=LD(u32,4,(4u+r0),5290832u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5290835u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5290836u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5290839u,5290837u);r4=p;pc=t;goto out;}
L50bb57:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50bb6a;
L50bb5b:steps+=6;
r2=LD(u32,4,(0u+r6),5290843u);
r0=LD(u32,4,(280u+r2),5290845u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5290851u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5290853u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5290858u,5290856u);r4=p;pc=t;goto out;}
L50bb6a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5290858u);r4=p;}
r1=r6;
{u32 t=5264048u,p=r4-4;ST(u32,4,p,5290866u,5290861u);r4=p;pc=t;goto out;}
L50bb72:steps+=3;
{u32 x=LD(u32,4,r4,5290866u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5290867u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5290868u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50bb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5290880u:goto L50bb80;
case 5290897u:goto L50bb91;
default:goto out_flags;}
L50bb80:steps+=6;
r2=LD(u32,4,(4u+r4),5290880u);
r0=LD(u32,4,(0u+r1),5290884u);
r0=LD(u32,4,(280u+r0),5290886u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5290892u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5290893u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5290897u,5290895u);r4=p;pc=t;goto out;}
L50bb91:steps+=1;
{pc=LD(u32,4,r4,5290897u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50bba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5290912u:goto L50bba0;
case 5290979u:goto L50bbe3;
case 5290996u:goto L50bbf4;
case 5291018u:goto L50bc0a;
case 5291051u:goto L50bc2b;
case 5291074u:goto L50bc42;
case 5291094u:goto L50bc56;
case 5291110u:goto L50bc66;
case 5291117u:goto L50bc6d;
case 5291128u:goto L50bc78;
case 5291138u:goto L50bc82;
case 5291141u:goto L50bc85;
case 5291176u:goto L50bca8;
case 5291186u:goto L50bcb2;
case 5291189u:goto L50bcb5;
case 5291201u:goto L50bcc1;
case 5291232u:goto L50bce0;
default:goto out_flags;}
L50bba0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5290912u);r4=p;}
{u32 x=7095744u,p=r4-4;ST(u32,4,p,x,5290914u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5290919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5290925u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5290929u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,5290936u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5290940u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5290941u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5290942u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5290943u);r4=p;}
r0=LD(u32,4,(7721152u),5290944u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5290951u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,5290956u);
r7=r1;
r6=r7;
ST(u32,4,(20u+r4),0u,5290966u);
{u32 t=5284432u,p=r4-4;ST(u32,4,p,5290979u,5290974u);r4=p;pc=t;goto out;}
L50bbe3:steps+=4;
r5=LD(u32,4,(236u+r7),5290979u);
r3=r0;
{u32 x=r5,y=(LD(u32,4,(20u+r3),5290987u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L50bcc1;
L50bbf4:steps+=7;
r1=LD(u32,4,(236u+r7),5290996u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5291006u);r4=p;}
r6=(56u+r4);
r2=r3;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5291018u,5291013u);r4=p;pc=t;goto out;}
L50bc0a:steps+=9;
ST(u32,4,(92u+r4),0u,5291018u);
r1=LD(u32,4,(236u+r7),5291026u);
r2=r5;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5291039u);r4=p;}
r6=(28u+r4);
r2=r3;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5291051u,5291046u);r4=p;pc=t;goto out;}
L50bc2b:steps+=7;
ST(u8,1,(92u+r4),1u,5291051u);
r1=LD(u32,4,(196u+r7),5291056u);
r0=LD(u32,4,(0u+r1),5291062u);
r0=LD(u32,4,(28u+r0),5291064u);
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5291071u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5291074u,5291072u);r4=p;pc=t;goto out;}
L50bc42:steps+=7;
r1=LD(u32,4,(196u+r7),5291074u);
r2=LD(u32,4,(0u+r1),5291080u);
r2=LD(u32,4,(28u+r2),5291082u);
r6=r0;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5291091u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5291094u,5291092u);r4=p;pc=t;goto out;}
L50bc56:steps+=7;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(100u+r4),5291104u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L50bc6d;
L50bc66:steps+=2;
r0=(1u+r5);
ST(u32,4,(20u+r4),r0,5291113u);
L50bc6d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),5291122u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50bc85;
L50bc78:steps+=3;
r1=LD(u32,4,(28u+r4),5291128u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5291132u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5291138u,5291133u);r4=p;pc=t;goto out;}
L50bc82:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50bc85:steps+=6;
ST(u32,4,(92u+r4),4294967295u,5291141u);
{u32 x=LD(u32,4,(76u+r4),5291149u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,5291153u);
ST(u32,4,(44u+r4),0u,5291161u);
ST(u8,1,(28u+r4),0u,5291169u);
if(cf)goto L50bcb5;
L50bca8:steps+=3;
r2=LD(u32,4,(56u+r4),5291176u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5291180u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5291186u,5291181u);r4=p;pc=t;goto out;}
L50bcb2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50bcb5:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(20u+r3),5291192u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5290996u;goto out_flags;}goto L50bbf4;}
L50bcc1:steps+=11;
r0=LD(u32,4,(20u+r4),5291201u);
r1=LD(u32,4,(84u+r4),5291205u);
ST(u32,4,(0u+X->fs),r1,5291209u);
{u32 x=LD(u32,4,r4,5291216u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5291217u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5291218u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5291219u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5291220u);r4+=4;r3=x;}
r1=LD(u32,4,(60u+r4),5291221u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5291232u,5291227u);r4=p;pc=t;goto out;}
L50bce0:steps+=2;
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5291235u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f50bcf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5291248u:goto L50bcf0;
case 5291309u:goto L50bd2d;
case 5291312u:goto L50bd30;
case 5291324u:goto L50bd3c;
case 5291341u:goto L50bd4d;
case 5291356u:goto L50bd5c;
case 5291371u:goto L50bd6b;
case 5291385u:goto L50bd79;
case 5291397u:goto L50bd85;
case 5291404u:goto L50bd8c;
case 5291408u:goto L50bd90;
case 5291422u:goto L50bd9e;
case 5291444u:goto L50bdb4;
case 5291483u:goto L50bddb;
case 5291514u:goto L50bdfa;
case 5291528u:goto L50be08;
case 5291549u:goto L50be1d;
case 5291554u:goto L50be22;
case 5291559u:goto L50be27;
case 5291569u:goto L50be31;
case 5291579u:goto L50be3b;
case 5291582u:goto L50be3e;
case 5291603u:goto L50be53;
case 5291616u:goto L50be60;
case 5291626u:goto L50be6a;
case 5291636u:goto L50be74;
case 5291639u:goto L50be77;
case 5291660u:goto L50be8c;
case 5291667u:goto L50be93;
case 5291689u:goto L50bea9;
case 5291694u:goto L50beae;
case 5291697u:goto L50beb1;
case 5291701u:goto L50beb5;
case 5291703u:goto L50beb7;
case 5291718u:goto L50bec6;
case 5291723u:goto L50becb;
default:goto out_flags;}
L50bcf0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5291248u);r4=p;}
{u32 x=7095698u,p=r4-4;ST(u32,4,p,x,5291250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5291255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5291261u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5291265u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5291266u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5291267u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5291268u);r4=p;}
r0=LD(u32,4,(7721152u),5291269u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5291276u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5291281u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,5291291u);
r0=LD(u32,4,(220u+r7),5291295u);
{u32 x=r0,y=(LD(u32,4,(236u+r7),5291301u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L50bd79;
L50bd2d:steps+=1;
r1=(0u+r1);
L50bd30:steps+=3;
{u32 x=LD(u8,1,(108u+r4),5291312u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(236u+r7),5291316u);
if(zf)goto L50bd4d;
L50bd3c:steps+=7;
{u32 x=r0,y=(4294967286u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L50bd5c;
L50bd4d:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L50bd5c:steps+=5;
ST(u32,4,(236u+r7),r0,5291356u);
r0=LD(u32,4,(0u+r7),5291362u);
r2=LD(u32,4,(68u+r0),5291364u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5291371u,5291369u);r4=p;pc=t;goto out;}
L50bd6b:steps+=3;
r0=LD(u32,4,(220u+r7),5291371u);
{u32 x=r0,y=(LD(u32,4,(236u+r7),5291377u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5291312u;goto out_flags;}goto L50bd30;}
L50bd79:steps+=2;
{u32 x=LD(u32,4,(196u+r7),5291385u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50becb;
L50bd85:steps+=2;
r6=r7;
{u32 t=5284432u,p=r4-4;ST(u32,4,p,5291404u,5291399u);r4=p;pc=t;goto out;}
L50bd8c:steps+=1;
ST(u32,4,(24u+r4),r0,5291404u);
L50bd90:steps+=4;
r1=LD(u32,4,(56u+r7),5291408u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50be1d;
L50bd9e:steps+=6;
r2=LD(u32,4,(220u+r7),5291422u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5291428u);r4=p;}
r2=LD(u32,4,(28u+r4),5291429u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5291444u,5291439u);r4=p;pc=t;goto out;}
L50bdb4:steps+=10;
r5=r0;
r2=LD(u32,4,(24u+r4),5291446u);
ST(u32,4,(100u+r4),0u,5291450u);
r0=LD(u32,4,(236u+r7),5291458u);
{u32 x=r3,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5291467u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(40u+r4);
ST(u32,4,(32u+r4),r3,5291474u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5291483u,5291478u);r4=p;pc=t;goto out;}
L50bddb:steps+=9;
ST(u32,4,(100u+r4),1u,5291483u);
r1=LD(u32,4,(196u+r7),5291491u);
r6=r1;
r2=LD(u32,4,(0u+r6),5291499u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5291501u);r4=p;}
r0=LD(u32,4,(28u+r2),5291502u);
{u32 x=r3,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r3,5291508u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5291514u,5291512u);r4=p;pc=t;goto out;}
L50bdfa:steps+=6;
r2=LD(u32,4,(0u+r6),5291514u);
r2=LD(u32,4,(28u+r2),5291516u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5291519u);r4=p;}
r1=r6;
ST(u32,4,(36u+r4),r0,5291522u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5291528u,5291526u);r4=p;pc=t;goto out;}
L50be08:steps+=7;
r1=LD(u32,4,(32u+r4),5291528u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r7),5291534u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,5291542u);
if(!(sf^of))goto L50be22;
L50be1d:steps+=1;
ST(u8,1,(23u+r4),0u,5291549u);
L50be22:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50be53;
L50be27:steps+=3;
{u32 x=r3,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(60u+r4),5291562u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50be3e;
L50be31:steps+=3;
r2=LD(u32,4,(40u+r4),5291569u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5291573u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5291579u,5291574u);r4=p;pc=t;goto out;}
L50be3b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50be3e:steps+=3;
ST(u32,4,(60u+r4),15u,5291582u);
ST(u32,4,(56u+r4),0u,5291590u);
ST(u8,1,(40u+r4),0u,5291598u);
L50be53:steps+=3;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),4294967295u,5291606u);
if(zf)goto L50be8c;
L50be60:steps+=3;
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(88u+r4),5291619u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50be77;
L50be6a:steps+=3;
r0=LD(u32,4,(68u+r4),5291626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5291630u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5291636u,5291631u);r4=p;pc=t;goto out;}
L50be74:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50be77:steps+=3;
ST(u32,4,(88u+r4),15u,5291639u);
ST(u32,4,(84u+r4),0u,5291647u);
ST(u8,1,(68u+r4),0u,5291655u);
L50be8c:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5291660u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50becb;
L50be93:steps+=5;
r0=LD(u32,4,(160u+r7),5291667u);
r1=LD(u32,4,(236u+r7),5291673u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(108u+r4),5291682u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50beae;
L50bea9:steps+=2;
{u32 x=r1,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L50beb1;
L50beae:steps+=1;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L50beb1:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L50beb7;
L50beb5:steps+=1;
r0=r1;
L50beb7:steps+=5;
r2=LD(u32,4,(0u+r7),5291703u);
ST(u32,4,(236u+r7),r0,5291705u);
r0=LD(u32,4,(68u+r2),5291711u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5291718u,5291716u);r4=p;pc=t;goto out;}
L50bec6:steps+=1;
{if(steps>=X->end){pc=5291408u;goto out_flags;}goto L50bd90;}
L50becb:steps+=9;
r1=LD(u32,4,(92u+r4),5291723u);
ST(u32,4,(0u+X->fs),r1,5291727u);
{u32 x=LD(u32,4,r4,5291734u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5291735u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5291736u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5291737u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5291738u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5291742u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
