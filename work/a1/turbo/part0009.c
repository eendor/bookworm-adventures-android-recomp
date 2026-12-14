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
u32 a1_f427d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4357392u:goto L427d10;
case 4357439u:goto L427d3f;
case 4357497u:goto L427d79;
case 4357502u:goto L427d7e;
case 4357529u:goto L427d99;
case 4357534u:goto L427d9e;
case 4357569u:goto L427dc1;
case 4357574u:goto L427dc6;
case 4357586u:goto L427dd2;
default:goto out_flags;}
L427d10:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4357395u);r4=p;}
r3=LD(u32,4,(16u+r4),4357396u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4357400u);r4=p;}
r5=LD(u32,4,(44u+r4),4357401u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4357405u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4357406u);r4=p;}
r7=LD(u32,4,(48u+r4),4357407u);
r0=r7;
{u32 x=r0,y=(LD(u32,4,(36u+r4),4357413u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(40u+r4),4357423u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4357429u);r4=p;}
r0=(60u+r4);
{u32 t=4359600u,p=r4-4;ST(u32,4,p,4357439u,4357434u);r4=p;pc=t;goto out;}
L427d3f:steps+=18;
r0=LD(u32,4,(28u+r4),4357439u);
r3=LD(u32,4,(56u+r4),4357443u);
ST(u8,1,(16u+r4),0u,4357447u);
r1=LD(u32,4,(16u+r4),4357452u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4357456u);r4=p;}
r1=LD(u32,4,(64u+r4),4357457u);
ST(u8,1,(24u+r4),0u,4357461u);
r2=LD(u32,4,(24u+r4),4357466u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4357470u);r4=p;}
r2=LD(u32,4,(72u+r4),4357471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4357475u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,4357483u);
ST(u32,4,(4u+r6),r1,4357489u);
ST(u32,4,(8u+r6),r2,4357492u);
if(!zf)goto L427d7e;
L427d79:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4357502u,4357497u);r4=p;pc=t;goto out;}
L427d7e:steps+=9;
ST(u32,4,(0u+r6),r3,4357502u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(4u+r6),r7,4357509u);
r7=LD(u32,4,(80u+r4),4357512u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4357518u);
ST(u32,4,(8u+r6),r5,4357524u);
if(!zf)goto L427d9e;
L427d99:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4357534u,4357529u);r4=p;pc=t;goto out;}
L427d9e:steps+=11;
r0=LD(u32,4,(72u+r4),4357534u);
r1=LD(u32,4,(76u+r4),4357538u);
ST(u32,4,(0u+r6),r7,4357542u);
r7=LD(u32,4,(68u+r4),4357544u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,4357555u);
ST(u32,4,(4u+r6),r0,4357561u);
ST(u32,4,(8u+r6),r1,4357564u);
if(!zf)goto L427dc6;
L427dc1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4357574u,4357569u);r4=p;pc=t;goto out;}
L427dc6:steps+=4;
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4357578u);r4=p;}
ST(u32,4,(0u+r6),r7,4357579u);
{u32 t=4360864u,p=r4-4;ST(u32,4,p,4357586u,4357581u);r4=p;pc=t;goto out;}
L427dd2:steps+=8;
r0=LD(u32,4,(80u+r4),4357586u);
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4357593u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4357594u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4357595u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4357596u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4357600u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4357616u:goto L427df0;
case 4357628u:goto L427dfc;
case 4357635u:goto L427e03;
case 4357643u:goto L427e0b;
case 4357649u:goto L427e11;
case 4357652u:goto L427e14;
case 4357670u:goto L427e26;
case 4357672u:goto L427e28;
default:goto out_flags;}
L427df0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4357616u);r4=p;}
r5=LD(u32,4,(8u+r4),4357617u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4357621u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L427e28;
L427dfc:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4357628u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4357629u);r4=p;}
r6=(8u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L427e03:steps+=4;
ST(u32,4,(0u+r7),r3,4357635u);
r0=LD(u32,4,(0u+r6),4357637u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L427e14;
L427e0b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4357643u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4357649u,4357644u);r4=p;pc=t;goto out;}
L427e11:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L427e14:steps+=7;
ST(u32,4,(0u+r6),r3,4357652u);
ST(u32,4,(4u+r6),r3,4357654u);
ST(u32,4,(8u+r6),r3,4357657u);
{u32 x=r7,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4357635u;goto out_flags;}goto L427e03;}
L427e26:steps+=2;
{u32 x=LD(u32,4,r4,4357670u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4357671u);r4+=4;r3=x;}
L427e28:steps+=3;
{u32 x=LD(u32,4,r4,4357672u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4357673u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4357674u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4357680u:goto L427e30;
case 4357710u:goto L427e4e;
default:goto out_flags;}
L427e30:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4357680u);r4=p;}
r1=LD(u32,4,(12u+r4),4357681u);
ST(u8,1,(0u+r4),0u,4357685u);
r0=LD(u32,4,(0u+r4),4357689u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4357692u);r4=p;}
r0=LD(u32,4,(16u+r4),4357693u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4357697u);r4=p;}
r1=LD(u32,4,(16u+r4),4357698u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4357702u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4357703u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4357704u);r4=p;}
{u32 t=4361296u,p=r4-4;ST(u32,4,p,4357710u,4357705u);r4=p;pc=t;goto out;}
L427e4e:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4357713u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4357728u:goto L427e60;
case 4357742u:goto L427e6e;
case 4357745u:goto L427e71;
case 4357758u:goto L427e7e;
case 4357765u:goto L427e85;
default:goto out_flags;}
L427e60:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4357728u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4357729u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4357730u);r4=p;}
r5=LD(u32,4,(16u+r4),4357731u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4357735u);r4=p;}
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L427e85;
L427e6e:steps+=1;
r3=(4u+r7);
L427e71:steps+=5;
r0=LD(u32,4,(0u+r7),4357745u);
r1=(4u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4357750u);r4=p;}
ST(u32,4,(0u+r6),r0,4357751u);
{u32 t=4359136u,p=r4-4;ST(u32,4,p,4357758u,4357753u);r4=p;pc=t;goto out;}
L427e7e:steps+=3;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4357745u;goto out_flags;}goto L427e71;}
L427e85:steps+=5;
{u32 x=LD(u32,4,r4,4357765u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4357766u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4357767u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4357768u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4357769u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4357776u:goto L427e90;
default:goto out_flags;}
L427e90:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4357776u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4357777u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4357781u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4357782u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4357792u:goto L427ea0;
case 4357830u:goto L427ec6;
case 4357918u:goto L427f1e;
case 4357942u:goto L427f36;
case 4357951u:goto L427f3f;
default:goto out_flags;}
L427ea0:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4357795u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4357796u);r4=p;}
r6=r0;
ST(u8,1,(12u+r4),0u,4357799u);
r0=LD(u32,4,(12u+r4),4357804u);
r2=LD(u32,4,(12u+r4),4357808u);
r3=r1;
r1=LD(u32,4,(24u+r4),4357814u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4357818u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4357819u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4357820u);r4=p;}
r0=r7;
r1=r6;
{u32 t=4361520u,p=r4-4;ST(u32,4,p,4357830u,4357825u);r4=p;pc=t;goto out;}
L427ec6:steps+=18;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4357837u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4357837u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r0=r7;
{u32 x=LD(u32,4,r4,4357863u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4357866u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4357870u);r4+=4;goto out;}
L427f1e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4357920u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4357921u);r4+=4;goto out;}
L427f36:steps+=4;
ST(u32,4,(0u+r0),r1,4357942u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4357942u;goto out_flags;}goto L427f36;}
L427f3f:steps+=1;
{pc=LD(u32,4,r4,4357951u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4357952u:goto L427f40;
case 4358001u:goto L427f71;
case 4358062u:goto L427fae;
default:goto out_flags;}
L427f40:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4357952u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4357953u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4357957u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4357958u);r4+=4;goto out;}
L427f71:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4358003u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4358004u);r4+=4;goto out;}
L427fae:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4358064u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4358065u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4358080u:goto L427fc0;
case 4358102u:goto L427fd6;
case 4358111u:goto L427fdf;
default:goto out_flags;}
L427fc0:steps+=2;
r0=LD(u32,4,(0u+r0),4358080u);
{pc=LD(u32,4,r4,4358082u);r4+=4;goto out;}
L427fd6:steps+=4;
ST(u32,4,(0u+r0),r1,4358102u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4358102u;goto out_flags;}goto L427fd6;}
L427fdf:steps+=1;
{pc=LD(u32,4,r4,4358111u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f427ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4358128u:goto L427ff0;
case 4358177u:goto L428021;
case 4358230u:goto L428056;
default:goto out_flags;}
L427ff0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4358128u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4358129u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4358133u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4358134u);r4+=4;goto out;}
L428021:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4358179u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4358180u);r4+=4;goto out;}
L428056:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4358232u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4358233u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4358240u:goto L428060;
default:goto out_flags;}
L428060:steps+=2;
r0=LD(u32,4,(0u+r0),4358240u);
{pc=LD(u32,4,r4,4358242u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4358272u:goto L428080;
default:goto out_flags;}
L428080:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4358272u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4358273u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4358277u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4358278u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4280b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4358320u:goto L4280b0;
case 4358384u:goto L4280f0;
case 4358388u:goto L4280f4;
case 4358396u:goto L4280fc;
case 4358410u:goto L42810a;
case 4358420u:goto L428114;
case 4358425u:goto L428119;
case 4358432u:goto L428120;
case 4358441u:goto L428129;
case 4358510u:goto L42816e;
case 4358534u:goto L428186;
case 4358543u:goto L42818f;
default:goto out_flags;}
L4280b0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4358320u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4358323u);r4=p;}
{u32 x=7852912u,p=r4-4;ST(u32,4,p,x,4358325u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4358330u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4358336u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4358340u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4358341u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4358342u);r4=p;}
r0=LD(u32,4,(8474856u),4358343u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4358350u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4358354u);
ST(u32,4,(4294967280u+r5),r4,4358360u);
r3=r1;
r7=r2;
r6=LD(u32,4,(8u+r5),4358367u);
ST(u32,4,(4294967276u+r5),r6,4358370u);
ST(u32,4,(4294967292u+r5),0u,4358373u);
r4=(0u+r4);
L4280f0:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L428129;
L4280f4:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4358388u);r4=p;}
r1=r3;
{u32 t=4363792u,p=r4-4;ST(u32,4,p,4358396u,4358391u);r4=p;pc=t;goto out;}
L4280fc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4358405u);
{if(steps>=X->end){pc=4358384u;goto out_flags;}goto L4280f0;}
L42810a:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4358410u);
r7=LD(u32,4,(8u+r5),4358413u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428120;
L428114:steps+=1;
{u32 t=4359472u,p=r4-4;ST(u32,4,p,4358425u,4358420u);r4=p;pc=t;goto out;}
L428119:steps+=3;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4358420u;goto out_flags;}goto L428114;}
L428120:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4358432u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4358434u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4358441u,4358436u);r4=p;pc=t;goto out;}
L428129:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4358441u);
ST(u32,4,(0u+X->fs),r1,4358444u);
{u32 x=LD(u32,4,r4,4358451u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4358452u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4358453u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4358454u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4358457u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4358458u);r4+=4;goto out;}
L42816e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4358512u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4358513u);r4+=4;goto out;}
L428186:steps+=4;
ST(u32,4,(0u+r0),r1,4358534u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4358534u;goto out_flags;}goto L428186;}
L42818f:steps+=1;
{pc=LD(u32,4,r4,4358543u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4358544u:goto L428190;
case 4358593u:goto L4281c1;
case 4358620u:goto L4281dc;
default:goto out_flags;}
L428190:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4358544u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4358545u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4358549u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4358550u);r4+=4;goto out;}
L4281c1:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4358595u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4358596u);r4+=4;goto out;}
L4281dc:steps+=1;
{pc=LD(u32,4,r4,4358620u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4281e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4358624u:goto L4281e0;
case 4358641u:goto L4281f1;
default:goto out_flags;}
L4281e0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4358624u);r4=p;}
r0=LD(u32,4,(12u+r4),4358625u);
r1=LD(u32,4,(8u+r4),4358629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4358633u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4358634u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4358635u);r4=p;}
{u32 t=4361936u,p=r4-4;ST(u32,4,p,4358641u,4358636u);r4=p;pc=t;goto out;}
L4281f1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4358644u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4358645u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4358768u:goto L428270;
case 4358785u:goto L428281;
default:goto out_flags;}
L428270:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4358768u);r4=p;}
r0=LD(u32,4,(12u+r4),4358769u);
r1=LD(u32,4,(8u+r4),4358773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4358777u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4358778u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4358779u);r4=p;}
{u32 t=4362480u,p=r4-4;ST(u32,4,p,4358785u,4358780u);r4=p;pc=t;goto out;}
L428281:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4358788u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4358789u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4358800u:goto L428290;
case 4358817u:goto L4282a1;
default:goto out_flags;}
L428290:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4358800u);r4=p;}
r0=LD(u32,4,(12u+r4),4358801u);
r1=LD(u32,4,(8u+r4),4358805u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4358809u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4358810u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4358811u);r4=p;}
{u32 t=4362736u,p=r4-4;ST(u32,4,p,4358817u,4358812u);r4=p;pc=t;goto out;}
L4282a1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4358820u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4358821u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4282f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4358896u:goto L4282f0;
case 4358913u:goto L428301;
default:goto out_flags;}
L4282f0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4358896u);r4=p;}
r0=LD(u32,4,(12u+r4),4358897u);
r1=LD(u32,4,(8u+r4),4358901u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4358905u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4358906u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4358907u);r4=p;}
{u32 t=4362912u,p=r4-4;ST(u32,4,p,4358913u,4358908u);r4=p;pc=t;goto out;}
L428301:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4358916u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4358917u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4358928u:goto L428310;
case 4358945u:goto L428321;
default:goto out_flags;}
L428310:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4358928u);r4=p;}
r0=LD(u32,4,(12u+r4),4358929u);
r1=LD(u32,4,(8u+r4),4358933u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4358937u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4358938u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4358939u);r4=p;}
{u32 t=4363216u,p=r4-4;ST(u32,4,p,4358945u,4358940u);r4=p;pc=t;goto out;}
L428321:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4358948u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4358949u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4358960u:goto L428330;
case 4358977u:goto L428341;
default:goto out_flags;}
L428330:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4358960u);r4=p;}
r0=LD(u32,4,(12u+r4),4358961u);
r1=LD(u32,4,(8u+r4),4358965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4358969u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4358970u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4358971u);r4=p;}
{u32 t=4363296u,p=r4-4;ST(u32,4,p,4358977u,4358972u);r4=p;pc=t;goto out;}
L428341:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4358980u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4358981u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4283e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4359136u:goto L4283e0;
case 4359152u:goto L4283f0;
case 4359159u:goto L4283f7;
case 4359171u:goto L428403;
case 4359178u:goto L42840a;
case 4359187u:goto L428413;
case 4359194u:goto L42841a;
case 4359198u:goto L42841e;
case 4359206u:goto L428426;
case 4359210u:goto L42842a;
case 4359219u:goto L428433;
case 4359232u:goto L428440;
case 4359235u:goto L428443;
case 4359242u:goto L42844a;
case 4359262u:goto L42845e;
case 4359288u:goto L428478;
case 4359292u:goto L42847c;
case 4359296u:goto L428480;
case 4359304u:goto L428488;
case 4359308u:goto L42848c;
case 4359312u:goto L428490;
case 4359316u:goto L428494;
case 4359324u:goto L42849c;
case 4359336u:goto L4284a8;
case 4359349u:goto L4284b5;
case 4359361u:goto L4284c1;
case 4359365u:goto L4284c5;
case 4359371u:goto L4284cb;
case 4359374u:goto L4284ce;
case 4359381u:goto L4284d5;
case 4359385u:goto L4284d9;
case 4359393u:goto L4284e1;
case 4359408u:goto L4284f0;
case 4359415u:goto L4284f7;
case 4359419u:goto L4284fb;
case 4359433u:goto L428509;
case 4359436u:goto L42850c;
default:goto out_flags;}
L4283e0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4359136u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4359137u);r4=p;}
r5=LD(u32,4,(12u+r4),4359138u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4359144u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4359145u);r4=p;}
if(zf)goto L42850c;
L4283f0:steps+=3;
r6=LD(u32,4,(4u+r3),4359152u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428403;
L4283f7:steps+=5;
r0=LD(u32,4,(8u+r3),4359159u);
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
if(!zf)goto L428413;
L428403:steps+=2;
r0=r5;
{u32 t=4359808u,p=r4-4;ST(u32,4,p,4359178u,4359173u);r4=p;pc=t;goto out;}
L42840a:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4359180u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4359181u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4359182u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4359183u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4359184u);r4+=8;goto out;}
L428413:steps+=3;
r2=LD(u32,4,(4u+r5),4359187u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42841e;
L42841a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L428426;
L42841e:steps+=3;
r1=LD(u32,4,(8u+r5),4359198u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L428426:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L428478;
L42842a:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L428443;
L428433:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4359223u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4359224u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4359225u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4359226u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4359232u,4359227u);r4=p;pc=t;goto out;}
L428440:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L428443:steps+=3;
r1=LD(u32,4,(4u+r3),4359235u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42845e;
L42844a:steps+=10;
r1=LD(u32,4,(4u+r5),4359242u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r1+(r0<<2));
ST(u32,4,(8u+r5),r2,4359250u);
r0=r5;
{u32 x=LD(u32,4,r4,4359255u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4359256u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4359257u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4359258u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4359259u);r4+=8;goto out;}
L42845e:steps+=12;
r0=LD(u32,4,(8u+r3),4359262u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r5),4359267u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
ST(u32,4,(8u+r5),r2,4359276u);
r0=r5;
{u32 x=LD(u32,4,r4,4359281u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4359282u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4359283u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4359284u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4359285u);r4+=8;goto out;}
L428478:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428480;
L42847c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L428488;
L428480:steps+=3;
r0=LD(u32,4,(12u+r5),4359296u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L428488:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4284c1;
L42848c:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428494;
L428490:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42849c;
L428494:steps+=3;
r0=LD(u32,4,(8u+r5),4359316u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42849c:steps+=4;
r7=r6;
r6=(0u+r7+(r0<<2));
r0=r6;
{u32 t=4353056u,p=r4-4;ST(u32,4,p,4359336u,4359331u);r4=p;pc=t;goto out;}
L4284a8:steps+=4;
r1=LD(u32,4,(8u+r5),4359336u);
r0=LD(u32,4,(8u+r3),4359339u);
r2=r6;
{u32 t=4363744u,p=r4-4;ST(u32,4,p,4359349u,4359344u);r4=p;pc=t;goto out;}
L4284b5:steps+=7;
ST(u32,4,(8u+r5),r0,4359349u);
r0=r5;
{u32 x=LD(u32,4,r4,4359354u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4359355u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4359356u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4359357u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4359358u);r4+=8;goto out;}
L4284c1:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4284ce;
L4284c5:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4359365u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4359371u,4359366u);r4=p;pc=t;goto out;}
L4284cb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4284ce:steps+=3;
r0=LD(u32,4,(4u+r3),4359374u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4284d9;
L4284d5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4284e1;
L4284d9:steps+=3;
r6=LD(u32,4,(8u+r3),4359385u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4284e1:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r5),r0,4359397u);
ST(u32,4,(8u+r5),r0,4359400u);
ST(u32,4,(12u+r5),r0,4359403u);
if(zf)goto L42850c;
L4284f0:steps+=2;
r7=r5;
{u32 t=4340592u,p=r4-4;ST(u32,4,p,4359415u,4359410u);r4=p;pc=t;goto out;}
L4284f7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42850c;
L4284fb:steps+=4;
r1=LD(u32,4,(4u+r5),4359419u);
r2=LD(u32,4,(4u+r3),4359422u);
r0=LD(u32,4,(8u+r3),4359425u);
{u32 t=4363744u,p=r4-4;ST(u32,4,p,4359433u,4359428u);r4=p;pc=t;goto out;}
L428509:steps+=1;
ST(u32,4,(8u+r5),r0,4359433u);
L42850c:steps+=6;
{u32 x=LD(u32,4,r4,4359436u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4359437u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4359440u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4359441u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4359442u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4359472u:goto L428530;
case 4359485u:goto L42853d;
case 4359491u:goto L428543;
case 4359494u:goto L428546;
case 4359543u:goto L428577;
default:goto out_flags;}
L428530:steps+=4;
ST(u32,4,(0u+r6),0u,4359472u);
r0=LD(u32,4,(8u+r6),4359478u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428546;
L42853d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4359485u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4359491u,4359486u);r4=p;pc=t;goto out;}
L428543:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L428546:steps+=4;
ST(u32,4,(8u+r6),0u,4359494u);
ST(u32,4,(12u+r6),0u,4359501u);
ST(u32,4,(16u+r6),0u,4359508u);
{pc=LD(u32,4,r4,4359515u);r4+=4;goto out;}
L428577:steps+=3;
r2=LD(u32,4,(8u+r4),4359543u);
ST(u32,4,(4u+r6),r2,4359547u);
{pc=LD(u32,4,r4,4359550u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4359568u:goto L428590;
default:goto out_flags;}
L428590:steps+=2;
ST(u32,4,(4u+r0),r1,4359568u);
{pc=LD(u32,4,r4,4359571u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4285b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4359600u:goto L4285b0;
case 4359625u:goto L4285c9;
case 4359630u:goto L4285ce;
case 4359652u:goto L4285e4;
case 4359681u:goto L428601;
case 4359686u:goto L428606;
case 4359743u:goto L42863f;
default:goto out_flags;}
L4285b0:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4359603u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(0u+r6),4359606u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),4359609u);
r1=LD(u32,4,(8u+r6),4359612u);
ST(u32,4,(8u+r4),r0,4359615u);
ST(u32,4,(12u+r4),r1,4359619u);
if(!zf)goto L4285ce;
L4285c9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4359630u,4359625u);r4=p;pc=t;goto out;}
L4285ce:steps+=7;
r2=LD(u32,4,(0u+r6),4359630u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4359632u);r4=p;}
r7=LD(u32,4,(24u+r4),4359633u);
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(8u+r4);
ST(u32,4,(8u+r4),r2,4359643u);
{u32 t=4343328u,p=r4-4;ST(u32,4,p,4359652u,4359647u);r4=p;pc=t;goto out;}
L4285e4:steps+=9;
r6=LD(u32,4,(8u+r4),4359652u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r4),4359658u);
r1=LD(u32,4,(16u+r4),4359662u);
ST(u32,4,(0u+r3),0u,4359666u);
ST(u32,4,(4u+r3),r0,4359672u);
ST(u32,4,(8u+r3),r1,4359675u);
{u32 x=LD(u32,4,r4,4359678u);r4+=4;r7=x;}
if(!zf)goto L428606;
L428601:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4359686u,4359681u);r4=p;pc=t;goto out;}
L428606:steps+=5;
ST(u32,4,(0u+r3),r6,4359686u);
r0=r3;
{u32 x=LD(u32,4,r4,4359690u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4359694u);r4+=8;goto out;}
L42863f:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4359754u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4359760u:goto L428650;
default:goto out_flags;}
L428650:steps+=3;
r0=LD(u32,4,(4u+r0),4359760u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4359766u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4359776u:goto L428660;
default:goto out_flags;}
L428660:steps+=4;
r1=LD(u32,4,(4u+r0),4359776u);
r2=LD(u32,4,(0u+r1),4359779u);
ST(u32,4,(4u+r0),r2,4359781u);
{pc=LD(u32,4,r4,4359784u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4359808u:goto L428680;
case 4359830u:goto L428696;
case 4359835u:goto L42869b;
case 4359843u:goto L4286a3;
case 4359848u:goto L4286a8;
case 4359862u:goto L4286b6;
case 4359942u:goto L428706;
default:goto out_flags;}
L428680:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4359808u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4359817u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4359818u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4359821u);r4=p;}
r7=LD(u32,4,(8u+r3),4359822u);
{u32 x=LD(u32,4,(4u+r3),4359825u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42869b;
L428696:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4359835u,4359830u);r4=p;pc=t;goto out;}
L42869b:steps+=3;
r6=LD(u32,4,(4u+r3),4359835u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),4359838u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4286a8;
L4286a3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4359848u,4359843u);r4=p;pc=t;goto out;}
L4286a8:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4359848u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4359849u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4359850u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4359851u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4359856u);r4=p;}
{u32 t=4340496u,p=r4-4;ST(u32,4,p,4359862u,4359857u);r4=p;pc=t;goto out;}
L4286b6:steps+=6;
{u32 x=LD(u32,4,r4,4359862u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4359863u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4359864u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4359867u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4359868u);r4+=4;goto out;}
L428706:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4359944u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4359952u:goto L428710;
default:goto out_flags;}
L428710:steps+=3;
r0=LD(u32,4,(4u+r0),4359952u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4359958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4359968u:goto L428720;
default:goto out_flags;}
L428720:steps+=4;
r1=LD(u32,4,(4u+r0),4359968u);
r2=LD(u32,4,(0u+r1),4359971u);
ST(u32,4,(4u+r0),r2,4359973u);
{pc=LD(u32,4,r4,4359976u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4360000u:goto L428740;
case 4360005u:goto L428745;
case 4360011u:goto L42874b;
case 4360016u:goto L428750;
case 4360034u:goto L428762;
case 4360039u:goto L428767;
case 4360062u:goto L42877e;
case 4360067u:goto L428783;
case 4360075u:goto L42878b;
case 4360082u:goto L428792;
default:goto out_flags;}
L428740:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4360000u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42874b;
L428745:steps+=2;
{u32 x=LD(u32,4,(4u+r6),4360005u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428750;
L42874b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4360016u,4360011u);r4=p;pc=t;goto out;}
L428750:steps+=8;
r0=LD(u32,4,(0u+r6),4360016u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4360018u);r4=p;}
r3=LD(u32,4,(8u+r6),4360019u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4360025u);r4=p;}
r7=LD(u32,4,(4u+r0),4360026u);
{u32 x=r7,y=(LD(u32,4,(8u+r0),4360029u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L428767;
L428762:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4360039u,4360034u);r4=p;pc=t;goto out;}
L428767:steps+=10;
r0=LD(u32,4,(4u+r6),4360039u);
r2=LD(u32,4,(0u+r6),4360042u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(1u+r0+(r3<<0));
{u32 x=r1,y=(LD(u32,4,(0u+r2),4360056u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4360058u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4360059u);r4+=4;r3=x;}
if((cf|zf))goto L428783;
L42877e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4360067u,4360062u);r4=p;pc=t;goto out;}
L428783:steps+=3;
r0=LD(u32,4,(8u+r6),4360067u);
{u32 x=r0,y=(31u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L428792;
L42878b:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4360078u);
{pc=LD(u32,4,r4,4360081u);r4+=4;goto out;}
L428792:steps+=3;
{u32 x=LD(u32,4,(4u+r6),4360082u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4360082u);}
ST(u32,4,(8u+r6),0u,4360086u);
{pc=LD(u32,4,r4,4360093u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4287a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4360096u:goto L4287a0;
case 4360130u:goto L4287c2;
case 4360135u:goto L4287c7;
default:goto out_flags;}
L4287a0:steps+=5;
r2=LD(u32,4,(4u+r1),4360096u);
r1=LD(u32,4,(0u+r1),4360099u);
ST(u32,4,(4u+r0),r2,4360101u);
ST(u32,4,(0u+r0),r1,4360104u);
{pc=LD(u32,4,r4,4360106u);r4+=4;goto out;}
L4287c2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4360135u,4360130u);r4=p;pc=t;goto out;}
L4287c7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r6),4360137u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4360140u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{pc=LD(u32,4,r4,4360144u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4287e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4360160u:goto L4287e0;
default:goto out_flags;}
L4287e0:steps+=2;
r0=LD(u32,4,(4u+r0),4360160u);
{pc=LD(u32,4,r4,4360163u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4287f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4360176u:goto L4287f0;
default:goto out_flags;}
L4287f0:steps+=7;
r2=LD(u32,4,(0u+r1),4360176u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4360178u);r4=p;}
r6=LD(u32,4,(0u+r0),4360179u);
ST(u32,4,(0u+r1),r6,4360181u);
ST(u32,4,(0u+r0),r2,4360183u);
{u32 x=LD(u32,4,r4,4360185u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4360186u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4360192u:goto L428800;
default:goto out_flags;}
L428800:steps+=2;
r0=LD(u32,4,(4u+r0),4360192u);
{pc=LD(u32,4,r4,4360195u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4360208u:goto L428810;
case 4360229u:goto L428825;
case 4360243u:goto L428833;
case 4360244u:goto L428834;
case 4360284u:goto L42885c;
default:goto out_flags;}
L428810:steps+=2;
r0=LD(u32,4,(0u+r0),4360208u);
{pc=LD(u32,4,r4,4360210u);r4+=4;goto out;}
L428825:steps+=6;
r6=LD(u32,4,(0u+r2),4360229u);
ST(u32,4,(0u+r1),r6,4360231u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4360229u;goto out_flags;}goto L428825;}
L428833:steps+=1;
{u32 x=LD(u32,4,r4,4360243u);r4+=4;r6=x;}
L428834:steps+=1;
{pc=LD(u32,4,r4,4360244u);r4+=4;goto out;}
L42885c:steps+=4;
r2=LD(u32,4,(0u+r7),4360284u);
ST(u32,4,(0u+r6),r2,4360286u);
r0=r6;
{pc=LD(u32,4,r4,4360290u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4360304u:goto L428870;
case 4360308u:goto L428874;
case 4360318u:goto L42887e;
case 4360332u:goto L42888c;
case 4360340u:goto L428894;
case 4360345u:goto L428899;
case 4360353u:goto L4288a1;
case 4360358u:goto L4288a6;
case 4360362u:goto L4288aa;
case 4360366u:goto L4288ae;
case 4360371u:goto L4288b3;
case 4360379u:goto L4288bb;
case 4360384u:goto L4288c0;
case 4360404u:goto L4288d4;
case 4360409u:goto L4288d9;
case 4360427u:goto L4288eb;
case 4360431u:goto L4288ef;
case 4360435u:goto L4288f3;
case 4360440u:goto L4288f8;
case 4360448u:goto L428900;
case 4360453u:goto L428905;
case 4360473u:goto L428919;
case 4360478u:goto L42891e;
case 4360491u:goto L42892b;
case 4360495u:goto L42892f;
case 4360499u:goto L428933;
case 4360504u:goto L428938;
case 4360512u:goto L428940;
case 4360517u:goto L428945;
case 4360537u:goto L428959;
case 4360542u:goto L42895e;
case 4360555u:goto L42896b;
case 4360564u:goto L428974;
case 4360573u:goto L42897d;
case 4360578u:goto L428982;
case 4360610u:goto L4289a2;
case 4360615u:goto L4289a7;
default:goto out_flags;}
L428870:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4360304u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4360305u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4360306u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4360307u);r4=p;}
L428874:steps+=3;
r5=LD(u32,4,(28u+r4),4360308u);
{u32 x=r5,y=(LD(u32,4,(40u+r4),4360312u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42888c;
L42887e:steps+=3;
r0=LD(u32,4,(44u+r4),4360318u);
{u32 x=LD(u32,4,(32u+r4),4360322u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428982;
L42888c:steps+=3;
r7=LD(u32,4,(24u+r4),4360332u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428899;
L428894:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4360345u,4360340u);r4=p;pc=t;goto out;}
L428899:steps+=3;
r6=LD(u32,4,(48u+r4),4360345u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4288a6;
L4288a1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4360358u,4360353u);r4=p;pc=t;goto out;}
L4288a6:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4288ae;
L4288aa:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4288b3;
L4288ae:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4360371u,4360366u);r4=p;pc=t;goto out;}
L4288b3:steps+=3;
r3=LD(u32,4,(8u+r7),4360371u);
{u32 x=r3,y=(LD(u32,4,(12u+r7),4360374u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4288c0;
L4288bb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4360384u,4360379u);r4=p;pc=t;goto out;}
L4288c0:steps+=8;
r1=r5;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(32u+r4),4360388u);
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r7),4360400u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4288d9;
L4288d4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4360409u,4360404u);r4=p;pc=t;goto out;}
L4288d9:steps+=6;
r7=LD(u32,4,(52u+r4),4360409u);
r2=1u;
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r5),4360422u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42892b;
L4288eb:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4288f3;
L4288ef:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4288f8;
L4288f3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4360440u,4360435u);r4=p;pc=t;goto out;}
L4288f8:steps+=3;
r3=LD(u32,4,(8u+r6),4360440u);
{u32 x=r3,y=(LD(u32,4,(12u+r6),4360443u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L428905;
L428900:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4360453u,4360448u);r4=p;pc=t;goto out;}
L428905:steps+=8;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(56u+r4),4360457u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r6),4360469u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42891e;
L428919:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4360478u,4360473u);r4=p;pc=t;goto out;}
L42891e:steps+=5;
r2=1u;
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r7),4360487u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,4360487u);}
goto L42896b;
L42892b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428933;
L42892f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428938;
L428933:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4360504u,4360499u);r4=p;pc=t;goto out;}
L428938:steps+=3;
r3=LD(u32,4,(8u+r6),4360504u);
{u32 x=r3,y=(LD(u32,4,(12u+r6),4360507u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L428945;
L428940:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4360517u,4360512u);r4=p;pc=t;goto out;}
L428945:steps+=8;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(56u+r4),4360521u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r6),4360533u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42895e;
L428959:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4360542u,4360537u);r4=p;pc=t;goto out;}
L42895e:steps+=5;
r2=1u;
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=~(r2);
{u32 x=LD(u32,4,(0u+r7),4360553u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,4360553u);}
L42896b:steps+=2;
r6=(48u+r4);
{u32 t=4360000u,p=r4-4;ST(u32,4,p,4360564u,4360559u);r4=p;pc=t;goto out;}
L428974:steps+=2;
r6=(24u+r4);
{u32 t=4360000u,p=r4-4;ST(u32,4,p,4360573u,4360568u);r4=p;pc=t;goto out;}
L42897d:steps+=1;
{if(steps>=X->end){pc=4360308u;goto out_flags;}goto L428874;}
L428982:steps+=9;
r6=LD(u32,4,(20u+r4),4360578u);
r7=LD(u32,4,(48u+r4),4360582u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r4),4360588u);
r1=LD(u32,4,(56u+r4),4360592u);
ST(u32,4,(0u+r6),0u,4360596u);
ST(u32,4,(4u+r6),r0,4360602u);
ST(u32,4,(8u+r6),r1,4360605u);
if(!zf)goto L4289a7;
L4289a2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4360615u,4360610u);r4=p;pc=t;goto out;}
L4289a7:steps+=7;
ST(u32,4,(0u+r6),r7,4360615u);
{u32 x=LD(u32,4,r4,4360617u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4360620u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4360621u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4360622u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4360623u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4289b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4360624u:goto L4289b0;
default:goto out_flags;}
L4289b0:steps+=2;
r0=LD(u32,4,(0u+r0),4360624u);
{pc=LD(u32,4,r4,4360626u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4289c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4360640u:goto L4289c0;
case 4360657u:goto L4289d1;
case 4360673u:goto L4289e1;
case 4360683u:goto L4289eb;
case 4360685u:goto L4289ed;
default:goto out_flags;}
L4289c0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4360640u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4360641u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4360642u);r4=p;}
r5=LD(u32,4,(16u+r4),4360643u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4360647u);r4=p;}
r6=r1;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4360652u);r4=p;}
r7=r0;
if(zf)goto L4289ed;
L4289d1:steps+=6;
r0=LD(u32,4,(0u+r6),4360657u);
r1=(4u+r7);
r3=(4u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4360665u);r4=p;}
ST(u32,4,(0u+r7),r0,4360666u);
{u32 t=4359136u,p=r4-4;ST(u32,4,p,4360673u,4360668u);r4=p;pc=t;goto out;}
L4289e1:steps+=4;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4360657u;goto out_flags;}goto L4289d1;}
L4289eb:steps+=1;
r0=r7;
L4289ed:steps+=6;
{u32 x=LD(u32,4,r4,4360685u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4360686u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4360687u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4360688u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4360689u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4360690u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4360704u:goto L428a00;
case 4360725u:goto L428a15;
case 4360739u:goto L428a23;
case 4360740u:goto L428a24;
case 4360757u:goto L428a35;
case 4360771u:goto L428a43;
case 4360772u:goto L428a44;
case 4360814u:goto L428a6e;
default:goto out_flags;}
L428a00:steps+=2;
r0=LD(u32,4,(0u+r0),4360704u);
{pc=LD(u32,4,r4,4360706u);r4+=4;goto out;}
L428a15:steps+=6;
r6=LD(u32,4,(0u+r2),4360725u);
ST(u32,4,(0u+r1),r6,4360727u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4360725u;goto out_flags;}goto L428a15;}
L428a23:steps+=1;
{u32 x=LD(u32,4,r4,4360739u);r4+=4;r6=x;}
L428a24:steps+=1;
{pc=LD(u32,4,r4,4360740u);r4+=4;goto out;}
L428a35:steps+=6;
r6=LD(u32,4,(0u+r2),4360757u);
ST(u32,4,(0u+r1),r6,4360759u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4360757u;goto out_flags;}goto L428a35;}
L428a43:steps+=1;
{u32 x=LD(u32,4,r4,4360771u);r4+=4;r6=x;}
L428a44:steps+=1;
{pc=LD(u32,4,r4,4360772u);r4+=4;goto out;}
L428a6e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4360816u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4360817u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4360864u:goto L428aa0;
case 4360880u:goto L428ab0;
case 4360890u:goto L428aba;
case 4360904u:goto L428ac8;
case 4360911u:goto L428acf;
case 4360918u:goto L428ad6;
case 4360926u:goto L428ade;
case 4360930u:goto L428ae2;
case 4360935u:goto L428ae7;
case 4360947u:goto L428af3;
case 4360952u:goto L428af8;
case 4360958u:goto L428afe;
case 4360963u:goto L428b03;
case 4360976u:goto L428b10;
case 4360983u:goto L428b17;
case 4360988u:goto L428b1c;
case 4360992u:goto L428b20;
case 4360997u:goto L428b25;
case 4361001u:goto L428b29;
case 4361005u:goto L428b2d;
case 4361010u:goto L428b32;
case 4361018u:goto L428b3a;
case 4361023u:goto L428b3f;
case 4361027u:goto L428b43;
case 4361032u:goto L428b48;
case 4361040u:goto L428b50;
case 4361044u:goto L428b54;
case 4361049u:goto L428b59;
case 4361056u:goto L428b60;
case 4361063u:goto L428b67;
case 4361068u:goto L428b6c;
case 4361080u:goto L428b78;
case 4361085u:goto L428b7d;
case 4361111u:goto L428b97;
case 4361116u:goto L428b9c;
case 4361133u:goto L428bad;
case 4361137u:goto L428bb1;
case 4361141u:goto L428bb5;
case 4361146u:goto L428bba;
case 4361154u:goto L428bc2;
case 4361159u:goto L428bc7;
case 4361175u:goto L428bd7;
case 4361180u:goto L428bdc;
case 4361196u:goto L428bec;
case 4361200u:goto L428bf0;
case 4361204u:goto L428bf4;
case 4361209u:goto L428bf9;
case 4361217u:goto L428c01;
case 4361222u:goto L428c06;
case 4361238u:goto L428c16;
case 4361243u:goto L428c1b;
case 4361261u:goto L428c2d;
case 4361281u:goto L428c41;
case 4361286u:goto L428c46;
default:goto out_flags;}
L428aa0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4360864u);r4=p;}
r3=LD(u32,4,(36u+r4),4360865u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4360869u);r4=p;}
r5=LD(u32,4,(48u+r4),4360870u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4360874u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4360875u);r4=p;}
r7=LD(u32,4,(52u+r4),4360876u);
L428ab0:steps+=3;
r0=LD(u32,4,(40u+r4),4360880u);
{u32 x=LD(u32,4,(28u+r4),4360884u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428ac8;
L428aba:steps+=3;
r1=LD(u32,4,(32u+r4),4360890u);
{u32 x=r1,y=(LD(u32,4,(44u+r4),4360894u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428c2d;
L428ac8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4360904u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428ad6;
L428acf:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4360911u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,4360911u);}
goto L428b10;
L428ad6:steps+=3;
r6=LD(u32,4,(36u+r4),4360918u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428ae2;
L428ade:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428ae7;
L428ae2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4360935u,4360930u);r4=p;pc=t;goto out;}
L428ae7:steps+=4;
r6=LD(u32,4,(8u+r6),4360935u);
r2=LD(u32,4,(36u+r4),4360938u);
{u32 x=r6,y=(LD(u32,4,(12u+r2),4360942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L428af8;
L428af3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4360952u,4360947u);r4=p;pc=t;goto out;}
L428af8:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4360952u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L428b03;
L428afe:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4360963u,4360958u);r4=p;pc=t;goto out;}
L428b03:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4360963u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,4360963u);}
ST(u32,4,(44u+r4),31u,4360968u);
L428b10:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4360976u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428b1c;
L428b17:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4360988u,4360983u);r4=p;pc=t;goto out;}
L428b1c:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428b25;
L428b20:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L428b50;
L428b25:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428b2d;
L428b29:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428b32;
L428b2d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4361010u,4361005u);r4=p;pc=t;goto out;}
L428b32:steps+=3;
r6=LD(u32,4,(8u+r3),4361010u);
{u32 x=r6,y=(LD(u32,4,(12u+r3),4361013u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L428b3f;
L428b3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4361023u,4361018u);r4=p;pc=t;goto out;}
L428b3f:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L428b48;
L428b43:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4361032u,4361027u);r4=p;pc=t;goto out;}
L428b48:steps+=2;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=31u;
L428b50:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428b59;
L428b54:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4361049u,4361044u);r4=p;pc=t;goto out;}
L428b59:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4361049u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428b67;
L428b60:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4361056u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428b6c;
L428b67:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4361068u,4361063u);r4=p;pc=t;goto out;}
L428b6c:steps+=4;
r0=LD(u32,4,(36u+r4),4361068u);
r6=LD(u32,4,(8u+r0),4361072u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),4361075u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L428b7d;
L428b78:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4361085u,4361080u);r4=p;pc=t;goto out;}
L428b7d:steps+=9;
r0=LD(u32,4,(40u+r4),4361085u);
r1=LD(u32,4,(36u+r4),4361089u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(44u+r4),4361095u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),4361107u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L428b9c;
L428b97:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4361116u,4361111u);r4=p;pc=t;goto out;}
L428b9c:steps+=6;
r0=LD(u32,4,(40u+r4),4361116u);
r2=1u;
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r0),4361129u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428bec;
L428bad:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428bb5;
L428bb1:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428bba;
L428bb5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4361146u,4361141u);r4=p;pc=t;goto out;}
L428bba:steps+=3;
r6=LD(u32,4,(8u+r3),4361146u);
{u32 x=r6,y=(LD(u32,4,(12u+r3),4361149u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L428bc7;
L428bc2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4361159u,4361154u);r4=p;pc=t;goto out;}
L428bc7:steps+=7;
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r3),4361171u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L428bdc;
L428bd7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4361180u,4361175u);r4=p;pc=t;goto out;}
L428bdc:steps+=5;
r2=1u;
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r7),4361189u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,4361189u);}
{if(steps>=X->end){pc=4360880u;goto out_flags;}goto L428ab0;}
L428bec:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428bf4;
L428bf0:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428bf9;
L428bf4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4361209u,4361204u);r4=p;pc=t;goto out;}
L428bf9:steps+=3;
r6=LD(u32,4,(8u+r3),4361209u);
{u32 x=r6,y=(LD(u32,4,(12u+r3),4361212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L428c06;
L428c01:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4361222u,4361217u);r4=p;pc=t;goto out;}
L428c06:steps+=7;
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r3),4361234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L428c1b;
L428c16:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4361243u,4361238u);r4=p;pc=t;goto out;}
L428c1b:steps+=6;
r2=1u;
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=~(r2);
{u32 x=LD(u32,4,(0u+r7),4361254u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,4361254u);}
{if(steps>=X->end){pc=4360880u;goto out_flags;}goto L428ab0;}
L428c2d:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(20u+r4),4361263u);
ST(u32,4,(0u+r6),0u,4361267u);
ST(u32,4,(4u+r6),r7,4361273u);
ST(u32,4,(8u+r6),r5,4361276u);
if(!zf)goto L428c46;
L428c41:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4361286u,4361281u);r4=p;pc=t;goto out;}
L428c46:steps+=7;
{u32 x=LD(u32,4,r4,4361286u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),r3,4361287u);
r0=r6;
{u32 x=LD(u32,4,r4,4361291u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4361292u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4361293u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4361294u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4361296u:goto L428c50;
case 4361366u:goto L428c96;
case 4361374u:goto L428c9e;
case 4361388u:goto L428cac;
case 4361404u:goto L428cbc;
case 4361409u:goto L428cc1;
case 4361432u:goto L428cd8;
case 4361446u:goto L428ce6;
case 4361456u:goto L428cf0;
case 4361461u:goto L428cf5;
case 4361468u:goto L428cfc;
case 4361477u:goto L428d05;
case 4361487u:goto L428d0f;
case 4361493u:goto L428d15;
case 4361496u:goto L428d18;
default:goto out_flags;}
L428c50:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4361296u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4361299u);r4=p;}
{u32 x=7863945u,p=r4-4;ST(u32,4,p,x,4361301u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4361306u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4361312u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4361316u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4361317u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4361318u);r4=p;}
r0=LD(u32,4,(8474856u),4361319u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4361326u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4361330u);
ST(u32,4,(4294967280u+r5),r4,4361336u);
r6=LD(u32,4,(16u+r5),4361339u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4361344u);
ST(u32,4,(4294967248u+r5),r3,4361347u);
ST(u32,4,(4294967256u+r5),r3,4361350u);
ST(u32,4,(4294967260u+r5),r3,4361353u);
ST(u32,4,(4294967264u+r5),r3,4361356u);
ST(u32,4,(4294967292u+r5),r3,4361359u);
ST(u8,1,(4294967292u+r5),1u,4361362u);
L428c96:steps+=3;
r7=LD(u32,4,(8u+r5),4361366u);
{u32 x=r7,y=(LD(u32,4,(12u+r5),4361369u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428d05;
L428c9e:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4361374u);
ST(u32,4,(4294967268u+r5),r6,4361377u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),2u,4361382u);
if(zf)goto L428cc1;
L428cac:steps+=5;
r0=LD(u32,4,(4294967248u+r5),4361388u);
r7=(4u+r6);
r3=(4294967252u+r5);
ST(u32,4,(0u+r6),r0,4361397u);
{u32 t=4340016u,p=r4-4;ST(u32,4,p,4361404u,4361399u);r4=p;pc=t;goto out;}
L428cbc:steps+=2;
r7=LD(u32,4,(8u+r5),4361404u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L428cc1:steps+=8;
ST(u8,1,(4294967292u+r5),1u,4361409u);
r1=LD(u32,4,(0u+r7),4361413u);
r0=LD(u32,4,(0u+r6),4361415u);
ST(u32,4,(0u+r6),r1,4361417u);
ST(u32,4,(0u+r7),r0,4361419u);
r0=(4u+r7);
r1=(4u+r6);
{u32 t=4365040u,p=r4-4;ST(u32,4,p,4361432u,4361427u);r4=p;pc=t;goto out;}
L428cd8:steps+=5;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(16u+r5),r6,4361438u);
ST(u32,4,(8u+r5),r7,4361441u);
{if(steps>=X->end){pc=4361366u;goto out_flags;}goto L428c96;}
L428ce6:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4361446u);
r7=LD(u32,4,(16u+r5),4361449u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428cfc;
L428cf0:steps+=1;
{u32 t=4359472u,p=r4-4;ST(u32,4,p,4361461u,4361456u);r4=p;pc=t;goto out;}
L428cf5:steps+=3;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4361456u;goto out_flags;}goto L428cf0;}
L428cfc:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4361468u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4361470u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4361477u,4361472u);r4=p;pc=t;goto out;}
L428d05:steps+=4;
r0=LD(u32,4,(4294967256u+r5),4361477u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967248u+r5),r3,4361482u);
if(zf)goto L428d18;
L428d0f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4361487u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4361493u,4361488u);r4=p;pc=t;goto out;}
L428d15:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L428d18:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4361498u);
ST(u32,4,(0u+X->fs),r1,4361501u);
{u32 x=LD(u32,4,r4,4361508u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4361509u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4361510u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4361511u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4361514u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4361515u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4361520u:goto L428d30;
case 4361530u:goto L428d3a;
case 4361536u:goto L428d40;
case 4361563u:goto L428d5b;
case 4361567u:goto L428d5f;
case 4361569u:goto L428d61;
case 4361614u:goto L428d8e;
case 4361694u:goto L428dde;
default:goto out_flags;}
L428d30:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4361520u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4361525u);r4=p;}
r7=r0;
if(zf)goto L428d61;
L428d3a:steps+=1;
r3=(0u+r3);
L428d40:steps+=9;
r1=LD(u32,4,(4294967276u+r6),4361536u);
r0=LD(u32,4,(4294967276u+r7),4361539u);
{u32 x=r6,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r7),r1,4361548u);
ST(u32,4,(0u+r6),r0,4361550u);
r0=(4u+r6);
r1=(4u+r7);
{u32 t=4365040u,p=r4-4;ST(u32,4,p,4361563u,4361558u);r4=p;pc=t;goto out;}
L428d5b:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4361536u;goto out_flags;}goto L428d40;}
L428d5f:steps+=1;
r0=r7;
L428d61:steps+=3;
{u32 x=LD(u32,4,r4,4361569u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4361570u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4361571u);r4+=4;goto out;}
L428d8e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4361616u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4361617u);r4+=4;goto out;}
L428dde:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4361696u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4361697u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4361712u:goto L428df0;
default:goto out_flags;}
L428df0:steps+=2;
r0=LD(u32,4,(0u+r0),4361712u);
{pc=LD(u32,4,r4,4361714u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4361760u:goto L428e20;
default:goto out_flags;}
L428e20:steps+=2;
r0=LD(u32,4,(4u+r0),4361760u);
{pc=LD(u32,4,r4,4361763u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4361776u:goto L428e30;
default:goto out_flags;}
L428e30:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4361776u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4361777u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4361781u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4361782u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4361824u:goto L428e60;
case 4361870u:goto L428e8e;
case 4361932u:goto L428ecc;
default:goto out_flags;}
L428e60:steps+=2;
r0=LD(u32,4,(0u+r0),4361824u);
{pc=LD(u32,4,r4,4361826u);r4+=4;goto out;}
L428e8e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4361872u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4361873u);r4+=4;goto out;}
L428ecc:steps+=1;
{pc=LD(u32,4,r4,4361932u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4361936u:goto L428ed0;
case 4361955u:goto L428ee3;
case 4361959u:goto L428ee7;
case 4361964u:goto L428eec;
case 4361979u:goto L428efb;
case 4361984u:goto L428f00;
case 4361988u:goto L428f04;
case 4361994u:goto L428f0a;
case 4361999u:goto L428f0f;
case 4362005u:goto L428f15;
case 4362012u:goto L428f1c;
case 4362014u:goto L428f1e;
case 4362034u:goto L428f32;
case 4362038u:goto L428f36;
case 4362043u:goto L428f3b;
case 4362058u:goto L428f4a;
case 4362069u:goto L428f55;
case 4362073u:goto L428f59;
case 4362079u:goto L428f5f;
case 4362084u:goto L428f64;
case 4362090u:goto L428f6a;
case 4362097u:goto L428f71;
case 4362099u:goto L428f73;
case 4362125u:goto L428f8d;
default:goto out_flags;}
L428ed0:steps+=6;
r0=LD(u32,4,(8547524u),4361936u);
r1=LD(u32,4,(120u+r0),4361941u);
r0=LD(u32,4,(12u+r1),4361944u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4361950u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L428eec;
L428ee3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428eec;
L428ee7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4361959u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428efb;
L428eec:steps+=5;
r2=LD(u32,4,(7980660u),4361964u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4361970u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4361971u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4361973u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4361979u,4361974u);r4=p;pc=t;goto out;}
L428efb:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8u+r1),4361979u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L428f1c;
L428f00:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428f1c;
L428f04:steps+=3;
r2=LD(u32,4,(0u+r0),4361988u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428f1c;
L428f0a:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428f15;
L428f0f:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4361999u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428f1c;
L428f15:steps+=2;
r0=1u;
goto L428f1e;
L428f1c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L428f1e:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4362019u);
r0=LD(u32,4,(12u+r1),4362023u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4362029u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L428f3b;
L428f32:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428f3b;
L428f36:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4362038u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428f4a;
L428f3b:steps+=5;
r2=LD(u32,4,(7980660u),4362043u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4362049u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4362050u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4362052u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4362058u,4362053u);r4=p;pc=t;goto out;}
L428f4a:steps+=4;
r0=LD(u32,4,(12u+r1),4362058u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4362064u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L428f71;
L428f55:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428f71;
L428f59:steps+=3;
r1=LD(u32,4,(0u+r0),4362073u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428f71;
L428f5f:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L428f6a;
L428f64:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4362084u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L428f71;
L428f6a:steps+=2;
r0=1u;
goto L428f73;
L428f71:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L428f73:steps+=9;
r1=LD(u32,4,(4u+r4),4362099u);
r2=LD(u32,4,(12u+r4),4362103u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4362112u);r4=p;}
r0=LD(u32,4,(24u+r4),4362113u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4362117u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(24u+r4),4362121u),p=r4-4;ST(u32,4,p,4362125u,4362121u);r4=p;pc=t;goto out;}
L428f8d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4362130u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f428ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4362224u:goto L428ff0;
case 4362252u:goto L42900c;
case 4362256u:goto L429010;
case 4362261u:goto L429015;
case 4362270u:goto L42901e;
case 4362274u:goto L429022;
case 4362285u:goto L42902d;
case 4362293u:goto L429035;
case 4362297u:goto L429039;
case 4362302u:goto L42903e;
case 4362311u:goto L429047;
case 4362315u:goto L42904b;
case 4362330u:goto L42905a;
case 4362340u:goto L429064;
case 4362360u:goto L429078;
case 4362364u:goto L42907c;
case 4362369u:goto L429081;
case 4362378u:goto L42908a;
case 4362382u:goto L42908e;
case 4362389u:goto L429095;
case 4362400u:goto L4290a0;
case 4362404u:goto L4290a4;
case 4362409u:goto L4290a9;
case 4362418u:goto L4290b2;
case 4362422u:goto L4290b6;
case 4362436u:goto L4290c4;
case 4362440u:goto L4290c8;
case 4362458u:goto L4290da;
case 4362468u:goto L4290e4;
default:goto out_flags;}
L428ff0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4362224u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4362230u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4362238u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4362239u);r4=p;}
r6=LD(u32,4,(120u+r0),4362240u);
r0=LD(u32,4,(12u+r6),4362243u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4362246u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4362249u);r4=p;}
if(!cf)goto L42905a;
L42900c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42905a;
L429010:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4362256u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L429022;
L429015:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4362270u,4362265u);r4=p;pc=t;goto out;}
L42901e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42905a;
L429022:steps+=4;
r0=LD(u32,4,(8u+r0),4362274u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4362279u);
if(!zf)goto L429064;
L42902d:steps+=3;
r0=LD(u32,4,(12u+r6),4362285u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4362288u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42904b;
L429035:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42904b;
L429039:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4362297u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L429064;
L42903e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4362311u,4362306u);r4=p;pc=t;goto out;}
L429047:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L429064;
L42904b:steps+=5;
r1=LD(u32,4,(7980672u),4362315u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4362321u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4362322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4362324u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4362330u,4362325u);r4=p;pc=t;goto out;}
L42905a:steps+=2;
ST(u32,4,(12u+r4),0u,4362330u);
{if(steps>=X->end){pc=4362285u;goto out_flags;}goto L42902d;}
L429064:steps+=6;
r2=LD(u32,4,(8547524u),4362340u);
r6=LD(u32,4,(120u+r2),4362346u);
r0=LD(u32,4,(12u+r6),4362349u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4362355u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4290c4;
L429078:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4290c4;
L42907c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4362364u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42908e;
L429081:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4362378u,4362373u);r4=p;pc=t;goto out;}
L42908a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4290c4;
L42908e:steps+=3;
r3=LD(u32,4,(8u+r0),4362382u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4290c8;
L429095:steps+=4;
r0=LD(u32,4,(12u+r6),4362389u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4362395u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4290b6;
L4290a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4290b6;
L4290a4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4362404u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4290c8;
L4290a9:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4362418u,4362413u);r4=p;pc=t;goto out;}
L4290b2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4290c8;
L4290b6:steps+=5;
r0=LD(u32,4,(7980672u),4362422u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4362427u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4362428u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4362430u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4362436u,4362431u);r4=p;pc=t;goto out;}
L4290c4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4362389u;goto out_flags;}goto L429095;}
L4290c8:steps+=7;
r1=LD(u32,4,(12u+r4),4362440u);
r2=LD(u32,4,(8u+r5),4362444u);
r0=LD(u32,4,(20u+r5),4362447u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4362450u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4362451u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(16u+r5),4362455u),p=r4-4;ST(u32,4,p,4362458u,4362455u);r4=p;pc=t;goto out;}
L4290da:steps+=3;
r1=LD(u32,4,(12u+r5),4362458u);
r2=r0;
{u32 t=4355168u,p=r4-4;ST(u32,4,p,4362468u,4362463u);r4=p;pc=t;goto out;}
L4290e4:steps+=6;
{u32 x=LD(u32,4,r4,4362468u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4362469u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4362470u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4362473u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4362474u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4290f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4362480u:goto L4290f0;
case 4362508u:goto L42910c;
case 4362512u:goto L429110;
case 4362517u:goto L429115;
case 4362526u:goto L42911e;
case 4362530u:goto L429122;
case 4362541u:goto L42912d;
case 4362549u:goto L429135;
case 4362553u:goto L429139;
case 4362558u:goto L42913e;
case 4362567u:goto L429147;
case 4362571u:goto L42914b;
case 4362586u:goto L42915a;
case 4362596u:goto L429164;
case 4362616u:goto L429178;
case 4362620u:goto L42917c;
case 4362625u:goto L429181;
case 4362634u:goto L42918a;
case 4362638u:goto L42918e;
case 4362645u:goto L429195;
case 4362656u:goto L4291a0;
case 4362660u:goto L4291a4;
case 4362665u:goto L4291a9;
case 4362674u:goto L4291b2;
case 4362678u:goto L4291b6;
case 4362692u:goto L4291c4;
case 4362696u:goto L4291c8;
case 4362714u:goto L4291da;
default:goto out_flags;}
L4290f0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4362480u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4362486u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4362494u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4362495u);r4=p;}
r6=LD(u32,4,(120u+r0),4362496u);
r0=LD(u32,4,(12u+r6),4362499u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4362502u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4362505u);r4=p;}
if(!cf)goto L42915a;
L42910c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42915a;
L429110:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4362512u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L429122;
L429115:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4362526u,4362521u);r4=p;pc=t;goto out;}
L42911e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42915a;
L429122:steps+=4;
r0=LD(u32,4,(8u+r0),4362530u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4362535u);
if(!zf)goto L429164;
L42912d:steps+=3;
r0=LD(u32,4,(12u+r6),4362541u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4362544u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42914b;
L429135:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42914b;
L429139:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4362553u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L429164;
L42913e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4362567u,4362562u);r4=p;pc=t;goto out;}
L429147:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L429164;
L42914b:steps+=5;
r1=LD(u32,4,(7980672u),4362571u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4362577u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4362578u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4362580u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4362586u,4362581u);r4=p;pc=t;goto out;}
L42915a:steps+=2;
ST(u32,4,(12u+r4),0u,4362586u);
{if(steps>=X->end){pc=4362541u;goto out_flags;}goto L42912d;}
L429164:steps+=6;
r2=LD(u32,4,(8547524u),4362596u);
r6=LD(u32,4,(120u+r2),4362602u);
r0=LD(u32,4,(12u+r6),4362605u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4362611u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4291c4;
L429178:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4291c4;
L42917c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4362620u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42918e;
L429181:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4362634u,4362629u);r4=p;pc=t;goto out;}
L42918a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4291c4;
L42918e:steps+=3;
r3=LD(u32,4,(8u+r0),4362638u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4291c8;
L429195:steps+=4;
r0=LD(u32,4,(12u+r6),4362645u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4362651u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4291b6;
L4291a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4291b6;
L4291a4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4362660u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4291c8;
L4291a9:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4362674u,4362669u);r4=p;pc=t;goto out;}
L4291b2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4291c8;
L4291b6:steps+=5;
r0=LD(u32,4,(7980672u),4362678u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4362683u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4362684u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4362686u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4362692u,4362687u);r4=p;pc=t;goto out;}
L4291c4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4362645u;goto out_flags;}goto L429195;}
L4291c8:steps+=7;
r1=LD(u32,4,(12u+r4),4362696u);
r2=LD(u32,4,(16u+r5),4362700u);
r0=LD(u32,4,(8u+r5),4362703u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4362706u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4362707u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4362711u),p=r4-4;ST(u32,4,p,4362714u,4362711u);r4=p;pc=t;goto out;}
L4291da:steps+=7;
{u32 x=LD(u32,4,r4,4362714u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4362715u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4362718u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4362721u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4362722u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4291f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4362736u:goto L4291f0;
case 4362752u:goto L429200;
case 4362756u:goto L429204;
case 4362761u:goto L429209;
case 4362776u:goto L429218;
case 4362781u:goto L42921d;
case 4362785u:goto L429221;
case 4362791u:goto L429227;
case 4362796u:goto L42922c;
case 4362802u:goto L429232;
case 4362809u:goto L429239;
case 4362811u:goto L42923b;
case 4362831u:goto L42924f;
default:goto out_flags;}
L4291f0:steps+=5;
r0=LD(u32,4,(8547524u),4362736u);
r0=LD(u32,4,(120u+r0),4362741u);
r1=LD(u32,4,(12u+r0),4362744u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4362747u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L429209;
L429200:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L429209;
L429204:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4362756u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L429218;
L429209:steps+=5;
r1=LD(u32,4,(7980660u),4362761u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4362767u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4362768u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4362770u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4362776u,4362771u);r4=p;pc=t;goto out;}
L429218:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),4362776u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L429239;
L42921d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L429239;
L429221:steps+=3;
r0=LD(u32,4,(0u+r1),4362785u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L429239;
L429227:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L429232;
L42922c:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4362796u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L429239;
L429232:steps+=2;
r0=1u;
goto L42923b;
L429239:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L42923b:steps+=7;
r1=LD(u32,4,(12u+r4),4362811u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),4362817u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4362826u);r4=p;}
{u32 t=LD(u32,4,(12u+r4),4362827u),p=r4-4;ST(u32,4,p,4362831u,4362827u);r4=p;pc=t;goto out;}
L42924f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4362833u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4292a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4362912u:goto L4292a0;
case 4363004u:goto L4292fc;
case 4363008u:goto L429300;
case 4363013u:goto L429305;
case 4363021u:goto L42930d;
case 4363026u:goto L429312;
case 4363030u:goto L429316;
case 4363038u:goto L42931e;
case 4363040u:goto L429320;
case 4363051u:goto L42932b;
case 4363058u:goto L429332;
case 4363060u:goto L429334;
case 4363064u:goto L429338;
case 4363079u:goto L429347;
case 4363088u:goto L429350;
case 4363097u:goto L429359;
case 4363110u:goto L429366;
case 4363145u:goto L429389;
case 4363155u:goto L429393;
case 4363162u:goto L42939a;
case 4363172u:goto L4293a4;
case 4363175u:goto L4293a7;
case 4363204u:goto L4293c4;
default:goto out_flags;}
L4292a0:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4362912u);r4=p;}
{u32 x=7947560u,p=r4-4;ST(u32,4,p,x,4362914u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4362919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4362925u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4362929u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,4362936u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4362940u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4362941u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4362942u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4362943u);r4=p;}
r0=LD(u32,4,(8474856u),4362944u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4362951u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4362956u);
r5=LD(u32,4,(76u+r4),4362962u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),15u,4362968u);
ST(u32,4,(48u+r4),r3,4362976u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4362980u);
ST(u32,4,(68u+r4),r3,4362984u);
r0=LD(u32,4,(8547524u),4362988u);
r7=LD(u32,4,(120u+r0),4362993u);
r6=LD(u32,4,(12u+r7),4362996u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4362999u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L429338;
L4292fc:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L429338;
L429300:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4363008u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42930d;
L429305:steps+=3;
r6=LD(u32,4,(8u+r6),4363013u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L429334;
L42930d:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4363026u,4363021u);r4=p;pc=t;goto out;}
L429312:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42931e;
L429316:steps+=3;
r6=LD(u32,4,(8u+r6),4363030u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L429320;
L42931e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L429320:steps+=4;
r0=LD(u32,4,(16u+r7),4363040u);
r1=LD(u32,4,(60u+r0),4363043u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4363046u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L429334;
L42932b:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4363058u,4363053u);r4=p;pc=t;goto out;}
L429332:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L429334:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L429347;
L429338:steps+=5;
r2=LD(u32,4,(7980676u),4363064u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4363070u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4363071u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4363073u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4363079u,4363074u);r4=p;pc=t;goto out;}
L429347:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L429350:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4363088u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4363088u;goto out_flags;}goto L429350;}
L429359:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4363099u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4363100u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4363110u,4363105u);r4=p;pc=t;goto out;}
L429366:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4363115u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4363119u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4363121u);r4=p;}
r0=(64u+r4);
ST(u32,4,(24u+r1),15u,4363126u);
ST(u32,4,(20u+r1),r3,4363133u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4363136u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4363137u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4363145u,4363140u);r4=p;pc=t;goto out;}
L429389:steps+=3;
r1=LD(u32,4,(112u+r4),4363145u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(108u+r4),4363151u),p=r4-4;ST(u32,4,p,4363155u,4363151u);r4=p;pc=t;goto out;}
L429393:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4363155u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4293a7;
L42939a:steps+=3;
r2=LD(u32,4,(32u+r4),4363162u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4363166u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4363172u,4363167u);r4=p;pc=t;goto out;}
L4293a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4293a7:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),4363177u);
ST(u32,4,(0u+X->fs),r1,4363181u);
{u32 x=LD(u32,4,r4,4363188u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4363189u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4363190u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4363191u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4363192u);r4+=4;r3=x;}
r1=LD(u32,4,(36u+r4),4363193u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4363204u,4363199u);r4=p;pc=t;goto out;}
L4293c4:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4363207u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4293d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4363216u:goto L4293d0;
case 4363227u:goto L4293db;
case 4363250u:goto L4293f2;
default:goto out_flags;}
L4293d0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4363216u);r4=p;}
r0=(0u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4363220u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4363221u);r4=p;}
{u32 t=4364720u,p=r4-4;ST(u32,4,p,4363227u,4363222u);r4=p;pc=t;goto out;}
L4293db:steps+=7;
r1=LD(u32,4,(8u+r4),4363227u);
r2=LD(u32,4,(24u+r4),4363231u);
r0=LD(u32,4,(16u+r4),4363235u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4363242u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(20u+r4),4363246u),p=r4-4;ST(u32,4,p,4363250u,4363246u);r4=p;pc=t;goto out;}
L4293f2:steps+=13;
r1=LD(u32,4,(8547524u),4363250u);
r1=LD(u32,4,(120u+r1),4363256u);
r6=LD(u32,4,(8u+r1),4363259u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4363269u);
r0=1u;
ST(u32,4,(8u+r6),r2,4363280u);
{u32 x=LD(u32,4,(8u+r1),4363283u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4363283u);}
{u32 x=LD(u32,4,r4,4363287u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4363288u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4363289u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f429420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4363296u:goto L429420;
case 4363388u:goto L42947c;
case 4363392u:goto L429480;
case 4363397u:goto L429485;
case 4363405u:goto L42948d;
case 4363410u:goto L429492;
case 4363414u:goto L429496;
case 4363422u:goto L42949e;
case 4363424u:goto L4294a0;
case 4363435u:goto L4294ab;
case 4363442u:goto L4294b2;
case 4363444u:goto L4294b4;
case 4363446u:goto L4294b6;
case 4363450u:goto L4294ba;
case 4363465u:goto L4294c9;
case 4363472u:goto L4294d0;
case 4363481u:goto L4294d9;
case 4363494u:goto L4294e6;
case 4363529u:goto L429509;
case 4363539u:goto L429513;
case 4363581u:goto L42953d;
case 4363591u:goto L429547;
case 4363594u:goto L42954a;
case 4363626u:goto L42956a;
default:goto out_flags;}
L429420:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4363296u);r4=p;}
{u32 x=7947512u,p=r4-4;ST(u32,4,p,x,4363298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4363303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4363309u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4363313u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,4363320u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4363324u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4363325u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4363326u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4363327u);r4=p;}
r0=LD(u32,4,(8474856u),4363328u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4363335u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4363340u);
r5=LD(u32,4,(76u+r4),4363346u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),15u,4363352u);
ST(u32,4,(48u+r4),r3,4363360u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4363364u);
ST(u32,4,(68u+r4),r3,4363368u);
r0=LD(u32,4,(8547524u),4363372u);
r7=LD(u32,4,(120u+r0),4363377u);
r6=LD(u32,4,(12u+r7),4363380u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4363383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4294ba;
L42947c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4294ba;
L429480:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4363392u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42948d;
L429485:steps+=3;
r1=LD(u32,4,(8u+r6),4363397u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4294b6;
L42948d:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4363410u,4363405u);r4=p;pc=t;goto out;}
L429492:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42949e;
L429496:steps+=3;
r6=LD(u32,4,(8u+r6),4363414u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4294a0;
L42949e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4294a0:steps+=4;
r0=LD(u32,4,(16u+r7),4363424u);
r1=LD(u32,4,(60u+r0),4363427u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4363430u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4294b4;
L4294ab:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4363442u,4363437u);r4=p;pc=t;goto out;}
L4294b2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4294b4:steps+=1;
r1=r6;
L4294b6:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4294c9;
L4294ba:steps+=5;
r2=LD(u32,4,(7980676u),4363450u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4363456u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4363457u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4363459u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4363465u,4363460u);r4=p;pc=t;goto out;}
L4294c9:steps+=3;
r0=r1;
r6=(1u+r0);
r7=r7;
L4294d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4363472u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4363472u;goto out_flags;}goto L4294d0;}
L4294d9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4363483u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4363484u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4363494u,4363489u);r4=p;pc=t;goto out;}
L4294e6:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4363499u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4363503u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4363505u);r4=p;}
r0=(64u+r4);
ST(u32,4,(24u+r1),15u,4363510u);
ST(u32,4,(20u+r1),r3,4363517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4363520u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4363521u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4363529u,4363524u);r4=p;pc=t;goto out;}
L429509:steps+=3;
r1=LD(u32,4,(112u+r4),4363529u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(108u+r4),4363535u),p=r4-4;ST(u32,4,p,4363539u,4363535u);r4=p;pc=t;goto out;}
L429513:steps+=12;
r2=LD(u32,4,(8547524u),4363539u);
r1=LD(u32,4,(120u+r2),4363545u);
r6=LD(u32,4,(8u+r1),4363548u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=16u;
ST(u32,4,(0u+r6),1u,4363563u);
ST(u32,4,(8u+r6),r2,4363569u);
{u32 x=LD(u32,4,(8u+r1),4363572u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4363572u);}
{u32 x=LD(u32,4,(52u+r4),4363575u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42954a;
L42953d:steps+=3;
r0=LD(u32,4,(32u+r4),4363581u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4363585u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4363591u,4363586u);r4=p;pc=t;goto out;}
L429547:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42954a:steps+=11;
r0=1u;
r1=LD(u32,4,(60u+r4),4363599u);
ST(u32,4,(0u+X->fs),r1,4363603u);
{u32 x=LD(u32,4,r4,4363610u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4363611u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4363612u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4363613u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4363614u);r4+=4;r3=x;}
r1=LD(u32,4,(36u+r4),4363615u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4363626u,4363621u);r4=p;pc=t;goto out;}
L42956a:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4363629u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4295e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4363744u:goto L4295e0;
case 4363762u:goto L4295f2;
case 4363771u:goto L4295fb;
case 4363774u:goto L4295fe;
default:goto out_flags;}
L4295e0:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4363756u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L4295fe;
L4295f2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4363762u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4363763u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4363764u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4363765u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4363771u,4363766u);r4=p;pc=t;goto out;}
L4295fb:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4295fe:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4363776u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4363777u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f429610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4363792u:goto L429610;
case 4363853u:goto L42964d;
case 4363868u:goto L42965c;
case 4363910u:goto L429686;
case 4363958u:goto L4296b6;
default:goto out_flags;}
L429610:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4363792u);r4=p;}
{u32 x=7852881u,p=r4-4;ST(u32,4,p,x,4363794u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4363799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4363805u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4363809u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4363810u);r4=p;}
r0=LD(u32,4,(8474856u),4363811u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4363818u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4363823u);
r0=LD(u32,4,(36u+r4),4363829u);
ST(u32,4,(36u+r4),r0,4363833u);
ST(u32,4,(16u+r4),r0,4363837u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,4363843u);
if(zf)goto L42965c;
L42964d:steps+=5;
r2=LD(u32,4,(0u+r1),4363853u);
r3=(4u+r1);
r7=(4u+r0);
ST(u32,4,(0u+r0),r2,4363861u);
{u32 t=4340016u,p=r4-4;ST(u32,4,p,4363868u,4363863u);r4=p;pc=t;goto out;}
L42965c:steps+=7;
r1=LD(u32,4,(20u+r4),4363868u);
ST(u32,4,(0u+X->fs),r1,4363872u);
{u32 x=LD(u32,4,r4,4363879u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4363880u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4363881u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4363885u);r4+=4;goto out;}
L429686:steps+=4;
ST(u32,4,(8u+r6),0u,4363910u);
ST(u32,4,(12u+r6),0u,4363917u);
ST(u32,4,(16u+r6),0u,4363924u);
{pc=LD(u32,4,r4,4363931u);r4+=4;goto out;}
L4296b6:steps+=5;
ST(u32,4,(8u+r6),0u,4363958u);
ST(u32,4,(12u+r6),0u,4363965u);
ST(u32,4,(16u+r6),0u,4363972u);
r0=r6;
{pc=LD(u32,4,r4,4363981u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4296d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4363984u:goto L4296d0;
default:goto out_flags;}
L4296d0:steps+=5;
r2=LD(u32,4,(4u+r1),4363984u);
r1=LD(u32,4,(0u+r1),4363987u);
ST(u32,4,(4u+r0),r2,4363989u);
ST(u32,4,(0u+r0),r1,4363992u);
{pc=LD(u32,4,r4,4363994u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4296e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4364000u:goto L4296e0;
case 4364063u:goto L42971f;
case 4364068u:goto L429724;
default:goto out_flags;}
L4296e0:steps+=5;
r2=LD(u32,4,(4u+r1),4364000u);
r1=LD(u32,4,(8u+r1),4364003u);
ST(u32,4,(0u+r0),r2,4364006u);
ST(u32,4,(4u+r0),r1,4364008u);
{pc=LD(u32,4,r4,4364011u);r4+=4;goto out;}
L42971f:steps+=1;
{u32 t=4330976u,p=r4-4;ST(u32,4,p,4364068u,4364063u);r4=p;pc=t;goto out;}
L429724:steps+=9;
r1=LD(u32,4,(8u+r3),4364068u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,r4,4364078u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4364079u);r4+=4;r6=x;}
r2=~(r2);
{u32 x=LD(u32,4,(0u+r0),4364082u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4364082u);}
r0=r3;
{pc=LD(u32,4,r4,4364086u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f429740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4364096u:goto L429740;
default:goto out_flags;}
L429740:steps+=2;
r0=LD(u32,4,(4u+r0),4364096u);
{pc=LD(u32,4,r4,4364099u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f429750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4364112u:goto L429750;
default:goto out_flags;}
L429750:steps+=2;
r0=LD(u32,4,(4u+r0),4364112u);
{pc=LD(u32,4,r4,4364115u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f429790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4364176u:goto L429790;
default:goto out_flags;}
L429790:steps+=3;
ST(u32,4,(4u+r0),r1,4364176u);
ST(u32,4,(0u+r0),r2,4364179u);
{pc=LD(u32,4,r4,4364181u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4297a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4364192u:goto L4297a0;
case 4364199u:goto L4297a7;
case 4364206u:goto L4297ae;
case 4364211u:goto L4297b3;
case 4364217u:goto L4297b9;
case 4364222u:goto L4297be;
case 4364236u:goto L4297cc;
case 4364241u:goto L4297d1;
case 4364247u:goto L4297d7;
case 4364252u:goto L4297dc;
default:goto out_flags;}
L4297a0:steps+=3;
r0=LD(u32,4,(8u+r6),4364192u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4297ae;
L4297a7:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4364202u);
{pc=LD(u32,4,r4,4364205u);r4+=4;goto out;}
L4297ae:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4364206u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4297b9;
L4297b3:steps+=2;
{u32 x=LD(u32,4,(4u+r6),4364211u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4297be;
L4297b9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4364222u,4364217u);r4=p;pc=t;goto out;}
L4297be:steps+=6;
r0=LD(u32,4,(0u+r6),4364222u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4364227u);r4=p;}
r7=LD(u32,4,(4u+r0),4364228u);
{u32 x=r7,y=(LD(u32,4,(8u+r0),4364231u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4297d1;
L4297cc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4364241u,4364236u);r4=p;pc=t;goto out;}
L4297d1:steps+=3;
{u32 x=LD(u32,4,(4u+r6),4364241u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4364244u);r4+=4;r7=x;}
if(!(cf|zf))goto L4297dc;
L4297d7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4364252u,4364247u);r4=p;pc=t;goto out;}
L4297dc:steps+=3;
{u32 x=LD(u32,4,(4u+r6),4364252u),y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4364252u);}
ST(u32,4,(8u+r6),31u,4364256u);
{pc=LD(u32,4,r4,4364263u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4297f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4364272u:goto L4297f0;
default:goto out_flags;}
L4297f0:steps+=3;
ST(u32,4,(4u+r0),r1,4364272u);
ST(u32,4,(0u+r0),r2,4364275u);
{pc=LD(u32,4,r4,4364277u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f429800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4364288u:goto L429800;
case 4364325u:goto L429825;
case 4364339u:goto L429833;
case 4364340u:goto L429834;
case 4364373u:goto L429855;
case 4364387u:goto L429863;
case 4364388u:goto L429864;
case 4364421u:goto L429885;
case 4364435u:goto L429893;
case 4364436u:goto L429894;
case 4364478u:goto L4298be;
default:goto out_flags;}
L429800:steps+=7;
r2=LD(u32,4,(0u+r1),4364288u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4364290u);r4=p;}
r6=LD(u32,4,(0u+r0),4364291u);
ST(u32,4,(0u+r1),r6,4364293u);
ST(u32,4,(0u+r0),r2,4364295u);
{u32 x=LD(u32,4,r4,4364297u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4364298u);r4+=4;goto out;}
L429825:steps+=6;
r6=LD(u32,4,(0u+r2),4364325u);
ST(u32,4,(0u+r1),r6,4364327u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4364325u;goto out_flags;}goto L429825;}
L429833:steps+=1;
{u32 x=LD(u32,4,r4,4364339u);r4+=4;r6=x;}
L429834:steps+=1;
{pc=LD(u32,4,r4,4364340u);r4+=4;goto out;}
L429855:steps+=6;
r6=LD(u32,4,(0u+r2),4364373u);
ST(u32,4,(0u+r1),r6,4364375u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4364373u;goto out_flags;}goto L429855;}
L429863:steps+=1;
{u32 x=LD(u32,4,r4,4364387u);r4+=4;r6=x;}
L429864:steps+=1;
{pc=LD(u32,4,r4,4364388u);r4+=4;goto out;}
L429885:steps+=6;
r6=LD(u32,4,(0u+r2),4364421u);
ST(u32,4,(0u+r1),r6,4364423u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4364421u;goto out_flags;}goto L429885;}
L429893:steps+=1;
{u32 x=LD(u32,4,r4,4364435u);r4+=4;r6=x;}
L429894:steps+=1;
{pc=LD(u32,4,r4,4364436u);r4+=4;goto out;}
L4298be:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4364480u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4364481u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4298d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4364496u:goto L4298d0;
case 4364558u:goto L42990e;
case 4364606u:goto L42993e;
default:goto out_flags;}
L4298d0:steps+=9;
r2=LD(u32,4,(0u+r1),4364496u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4364498u);r4=p;}
r6=LD(u32,4,(0u+r0),4364499u);
ST(u32,4,(0u+r1),r6,4364501u);
ST(u32,4,(0u+r0),r2,4364503u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,4364511u);r4+=4;r6=x;}
{pc=4365040u;goto out_flags;}
L42990e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4364560u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4364561u);r4+=4;goto out;}
L42993e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4364608u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4364609u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f429950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4364624u:goto L429950;
case 4364670u:goto L42997e;
case 4364716u:goto L4299ac;
default:goto out_flags;}
L429950:steps+=2;
r0=LD(u32,4,(4u+r0),4364624u);
{pc=LD(u32,4,r4,4364627u);r4+=4;goto out;}
L42997e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4364672u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4364673u);r4+=4;goto out;}
L4299ac:steps+=1;
{pc=LD(u32,4,r4,4364716u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4299b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4364720u:goto L4299b0;
case 4364795u:goto L4299fb;
case 4364827u:goto L429a1b;
case 4364831u:goto L429a1f;
case 4364836u:goto L429a24;
case 4364838u:goto L429a26;
case 4364849u:goto L429a31;
case 4364859u:goto L429a3b;
case 4364862u:goto L429a3e;
case 4364881u:goto L429a51;
case 4364890u:goto L429a5a;
case 4364894u:goto L429a5e;
case 4364909u:goto L429a6d;
case 4364913u:goto L429a71;
case 4364919u:goto L429a77;
case 4364927u:goto L429a7f;
case 4364946u:goto L429a92;
case 4364960u:goto L429aa0;
case 4364965u:goto L429aa5;
case 4364968u:goto L429aa8;
case 4364980u:goto L429ab4;
default:goto out_flags;}
L4299b0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4364720u);r4=p;}
{u32 x=7910368u,p=r4-4;ST(u32,4,p,x,4364722u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4364727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4364733u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4364737u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4364738u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4364739u);r4=p;}
r0=LD(u32,4,(8474856u),4364740u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4364747u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4364752u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4364758u);r4=p;}
{u32 x=8042188u,p=r4-4;ST(u32,4,p,x,4364760u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4364769u);
ST(u32,4,(48u+r4),0u,4364777u);
ST(u8,1,(32u+r4),0u,4364785u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4364795u,4364790u);r4=p;pc=t;goto out;}
L4299fb:steps+=8;
ST(u32,4,(84u+r4),0u,4364795u);
r1=LD(u32,4,(8547524u),4364803u);
r0=LD(u32,4,(120u+r1),4364809u);
r2=LD(u32,4,(12u+r0),4364812u);
{u32 x=r2,y=(LD(u32,4,(8u+r0),4364815u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(44u+r4),4364818u);
r5=(120u+r1);
if(!cf)goto L429a51;
L429a1b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L429a51;
L429a1f:steps+=2;
{u32 x=LD(u32,4,(0u+r2),4364831u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L429a51;
L429a24:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L429a26:steps+=4;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(92u+r4),4364841u);
ST(u32,4,(0u+r1),r0,4364845u);
if(cf)goto L429a3e;
L429a31:steps+=3;
r2=LD(u32,4,(24u+r4),4364849u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4364853u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4364859u,4364854u);r4=p;pc=t;goto out;}
L429a3b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L429a3e:steps+=8;
r1=LD(u32,4,(76u+r4),4364862u);
ST(u32,4,(0u+X->fs),r1,4364866u);
{u32 x=LD(u32,4,r4,4364873u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4364874u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4364875u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4364876u);r4+=4;r5=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4364880u);r4+=4;goto out;}
L429a51:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(24u+r4),4364884u);
if(!cf)goto L429a5e;
L429a5a:steps+=1;
r7=(24u+r4);
L429a5e:steps+=4;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4364898u);r4=p;}
r0=1u;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,4364909u,4364904u);r4=p;pc=t;goto out;}
L429a6d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L429a7f;
L429a71:steps+=3;
r0=LD(u32,4,(0u+r0),4364913u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L429a7f;
L429a77:steps+=3;
r1=LD(u32,4,(16u+r4),4364919u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=4364838u;goto out_flags;}goto L429a26;}
L429a7f:steps+=5;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4364931u);r4=p;}
r7=8157836u;
r6=(52u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,4364946u,4364941u);r4=p;pc=t;goto out;}
L429a92:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(84u+r4),1u,4364949u);
{u32 x=LD(u32,4,(24u+r0),4364954u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L429aa5;
L429aa0:steps+=2;
r0=LD(u32,4,(4u+r0),4364960u);
goto L429aa8;
L429aa5:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L429aa8:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4364968u);r4=p;}
r0=LD(u32,4,(0u+r5),4364969u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4364972u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4364974u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4364980u,4364975u);r4=p;pc=t;goto out;}
L429ab4:steps+=1;
X->fpc=4364980u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f429ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4364992u:goto L429ac0;
default:goto out_flags;}
L429ac0:steps+=9;
r2=LD(u32,4,(0u+r1),4364992u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4364994u);r4=p;}
r6=LD(u32,4,(0u+r0),4364995u);
ST(u32,4,(0u+r1),r6,4364997u);
ST(u32,4,(0u+r0),r2,4364999u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,4365007u);r4+=4;r6=x;}
{pc=4365040u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f429ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4365024u:goto L429ae0;
default:goto out_flags;}
L429ae0:steps+=2;
r0=LD(u32,4,(4u+r0),4365024u);
{pc=LD(u32,4,r4,4365027u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f429af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4365040u:goto L429af0;
case 4365109u:goto L429b35;
case 4365123u:goto L429b43;
case 4365124u:goto L429b44;
case 4365141u:goto L429b55;
case 4365155u:goto L429b63;
case 4365156u:goto L429b64;
case 4365173u:goto L429b75;
case 4365187u:goto L429b83;
case 4365188u:goto L429b84;
case 4365340u:goto L429c1c;
default:goto out_flags;}
L429af0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4365040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4365046u);r4=p;}
r2=LD(u32,4,(4u+r1),4365047u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4365050u);r4=p;}
r6=LD(u32,4,(4u+r0),4365051u);
ST(u32,4,(4u+r1),r6,4365054u);
ST(u32,4,(4u+r0),r2,4365057u);
r6=LD(u32,4,(8u+r0),4365060u);
r2=LD(u32,4,(8u+r1),4365063u);
ST(u32,4,(8u+r1),r6,4365066u);
ST(u32,4,(8u+r0),r2,4365069u);
r6=LD(u32,4,(12u+r0),4365072u);
r2=LD(u32,4,(12u+r1),4365075u);
ST(u32,4,(12u+r1),r6,4365078u);
ST(u32,4,(12u+r0),r2,4365081u);
{u32 x=LD(u32,4,r4,4365084u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4365087u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4365088u);r4+=4;goto out;}
L429b35:steps+=6;
r6=LD(u32,4,(0u+r2),4365109u);
ST(u32,4,(0u+r1),r6,4365111u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4365109u;goto out_flags;}goto L429b35;}
L429b43:steps+=1;
{u32 x=LD(u32,4,r4,4365123u);r4+=4;r6=x;}
L429b44:steps+=1;
{pc=LD(u32,4,r4,4365124u);r4+=4;goto out;}
L429b55:steps+=6;
r6=LD(u32,4,(0u+r2),4365141u);
ST(u32,4,(0u+r1),r6,4365143u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4365141u;goto out_flags;}goto L429b55;}
L429b63:steps+=1;
{u32 x=LD(u32,4,r4,4365155u);r4+=4;r6=x;}
L429b64:steps+=1;
{pc=LD(u32,4,r4,4365156u);r4+=4;goto out;}
L429b75:steps+=6;
r6=LD(u32,4,(0u+r2),4365173u);
ST(u32,4,(0u+r1),r6,4365175u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4365173u;goto out_flags;}goto L429b75;}
L429b83:steps+=1;
{u32 x=LD(u32,4,r4,4365187u);r4+=4;r6=x;}
L429b84:steps+=1;
{pc=LD(u32,4,r4,4365188u);r4+=4;goto out;}
L429c1c:steps+=1;
{pc=LD(u32,4,r4,4365340u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f429c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4365344u:goto L429c20;
default:goto out_flags;}
L429c20:steps+=7;
r2=LD(u32,4,(0u+r1),4365344u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4365346u);r4=p;}
r6=LD(u32,4,(0u+r0),4365347u);
ST(u32,4,(0u+r1),r6,4365349u);
ST(u32,4,(0u+r0),r2,4365351u);
{u32 x=LD(u32,4,r4,4365353u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4365354u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f429c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4365360u:goto L429c30;
default:goto out_flags;}
L429c30:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4365362u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f429c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4365376u:goto L429c40;
default:goto out_flags;}
L429c40:steps+=7;
r2=LD(u32,4,(0u+r1),4365376u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4365378u);r4=p;}
r6=LD(u32,4,(0u+r0),4365379u);
ST(u32,4,(0u+r1),r6,4365381u);
ST(u32,4,(0u+r0),r2,4365383u);
{u32 x=LD(u32,4,r4,4365385u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4365386u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f429c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4365392u:goto L429c50;
default:goto out_flags;}
L429c50:steps+=2;
{u32 x=r1,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=4288256u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f429c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4365408u:goto L429c60;
default:goto out_flags;}
L429c60:steps+=2;
r0=8045620u;
{pc=LD(u32,4,r4,4365413u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f429c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4365424u:goto L429c70;
default:goto out_flags;}
L429c70:steps+=2;
r0=8045620u;
{pc=LD(u32,4,r4,4365429u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f429c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4365440u:goto L429c80;
default:goto out_flags;}
L429c80:steps+=2;
r0=136u;
{pc=LD(u32,4,r4,4365445u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f429c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4365456u:goto L429c90;
default:goto out_flags;}
L429c90:steps+=3;
r0=LD(u32,4,(4u+r4),4365456u);
ST(u32,4,(252u+r1),r0,4365460u);
{pc=LD(u32,4,r4,4365466u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f429ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4365472u:goto L429ca0;
default:goto out_flags;}
L429ca0:steps+=2;
r0=LD(u32,4,(252u+r1),4365472u);
{pc=LD(u32,4,r4,4365478u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f429cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4365488u:goto L429cb0;
default:goto out_flags;}
L429cb0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2333u+r1),4365488u)))<<0)&255u);
{pc=LD(u32,4,r4,4365494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f429cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4365504u:goto L429cc0;
default:goto out_flags;}
L429cc0:steps+=2;
r0=LD(u32,4,(1984u+r0),4365504u);
{pc=LD(u32,4,r4,4365510u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f429cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4365520u:goto L429cd0;
default:goto out_flags;}
L429cd0:steps+=2;
ST(u32,4,(376u+r0),r1,4365520u);
{pc=LD(u32,4,r4,4365526u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f429ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4365536u:goto L429ce0;
case 4365585u:goto L429d11;
case 4365662u:goto L429d5e;
case 4365862u:goto L429e26;
case 4365916u:goto L429e5c;
case 4365922u:goto L429e62;
case 4365928u:goto L429e68;
case 4365939u:goto L429e73;
case 4365950u:goto L429e7e;
case 4365961u:goto L429e89;
case 4365972u:goto L429e94;
case 4365983u:goto L429e9f;
case 4365994u:goto L429eaa;
case 4366005u:goto L429eb5;
case 4366016u:goto L429ec0;
case 4366027u:goto L429ecb;
case 4366038u:goto L429ed6;
case 4366049u:goto L429ee1;
case 4366060u:goto L429eec;
case 4366066u:goto L429ef2;
case 4366077u:goto L429efd;
case 4366109u:goto L429f1d;
case 4366132u:goto L429f34;
case 4366150u:goto L429f46;
case 4366160u:goto L429f50;
case 4366163u:goto L429f53;
case 4366195u:goto L429f73;
case 4366212u:goto L429f84;
case 4366229u:goto L429f95;
case 4366239u:goto L429f9f;
case 4366242u:goto L429fa2;
case 4366273u:goto L429fc1;
case 4366290u:goto L429fd2;
case 4366307u:goto L429fe3;
case 4366317u:goto L429fed;
case 4366320u:goto L429ff0;
case 4366352u:goto L42a010;
case 4366369u:goto L42a021;
case 4366382u:goto L42a02e;
case 4366392u:goto L42a038;
case 4366395u:goto L42a03b;
case 4366427u:goto L42a05b;
case 4366444u:goto L42a06c;
case 4366461u:goto L42a07d;
case 4366471u:goto L42a087;
case 4366474u:goto L42a08a;
case 4366506u:goto L42a0aa;
case 4366523u:goto L42a0bb;
case 4366540u:goto L42a0cc;
case 4366550u:goto L42a0d6;
case 4366553u:goto L42a0d9;
case 4366585u:goto L42a0f9;
case 4366602u:goto L42a10a;
case 4366619u:goto L42a11b;
case 4366629u:goto L42a125;
case 4366632u:goto L42a128;
case 4366663u:goto L42a147;
case 4366680u:goto L42a158;
case 4366692u:goto L42a164;
case 4366702u:goto L42a16e;
case 4366705u:goto L42a171;
default:goto out_flags;}
L429ce0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4365536u);r4=p;}
{u32 x=7940705u,p=r4-4;ST(u32,4,p,x,4365538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4365543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365549u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4365553u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4365554u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4365555u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4365556u);r4=p;}
r0=LD(u32,4,(8474856u),4365557u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365564u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,4365569u);
r6=LD(u32,4,(72u+r4),4365575u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4365579u);r4=p;}
{u32 t=4239536u,p=r4-4;ST(u32,4,p,4365585u,4365580u);r4=p;pc=t;goto out;}
L429d11:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(64u+r4),r3,4365587u);
ST(u32,4,(0u+r6),8046036u,4365591u);
ST(u32,4,(136u+r6),8046436u,4365597u);
ST(u32,4,(176u+r6),8046476u,4365607u);
ST(u32,4,(180u+r6),8046516u,4365617u);
ST(u32,4,(184u+r6),8046536u,4365627u);
ST(u32,4,(188u+r6),8046544u,4365637u);
ST(u32,4,(192u+r6),8046552u,4365647u);
{u32 t=4377440u,p=r4-4;ST(u32,4,p,4365662u,4365657u);r4=p;pc=t;goto out;}
L429d5e:steps+=64;
ST(u32,4,(212u+r6),r0,4365662u);
ST(u8,1,(21u+r0),1u,4365668u);
r0=LD(u32,4,(212u+r6),4365672u);
ST(u32,4,(4u+r0),r0,4365678u);
r0=LD(u32,4,(212u+r6),4365681u);
ST(u32,4,(0u+r0),r0,4365687u);
r0=LD(u32,4,(212u+r6),4365689u);
ST(u32,4,(8u+r0),r0,4365695u);
ST(u32,4,(216u+r6),r3,4365698u);
ST(u32,4,(224u+r6),r3,4365704u);
ST(u32,4,(228u+r6),r3,4365710u);
ST(u32,4,(232u+r6),r3,4365716u);
ST(u32,4,(240u+r6),r3,4365722u);
ST(u32,4,(244u+r6),r3,4365728u);
ST(u32,4,(248u+r6),r3,4365734u);
r0=LD(u32,4,(76u+r4),4365740u);
ST(u8,1,(64u+r4),3u,4365744u);
ST(u32,4,(204u+r6),r0,4365749u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4365757u);r4=p;}
r0=4365456u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365763u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4365768u);r4=p;}
r2=4365472u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4365774u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365775u);r4=p;}
r0=4367600u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365781u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365784u);r4=p;}
r0=4370288u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365790u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365793u);r4=p;}
r0=4371136u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365799u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365802u);r4=p;}
r0=4368032u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365808u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365811u);r4=p;}
r0=4371040u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365817u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365820u);r4=p;}
r0=4367888u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365826u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365829u);r4=p;}
r0=4371536u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365835u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365838u);r4=p;}
r0=4367648u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365844u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365847u);r4=p;}
r0=4370160u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365853u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(252u+r6),r3,4365856u);
L429e26:steps+=21;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365862u);r4=p;}
r0=4370032u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365868u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365871u);r4=p;}
r0=4369904u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365877u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365880u);r4=p;}
r0=4369776u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365886u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365889u);r4=p;}
r0=4368672u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365895u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4365896u);r4=p;}
r0=4368432u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365902u);r4=p;}
r1=(148u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4365910u);r4=p;}
{u32 t=4372192u,p=r4-4;ST(u32,4,p,4365916u,4365911u);r4=p;pc=t;goto out;}
L429e5c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365916u);r4=p;}
{u32 t=4378480u,p=r4-4;ST(u32,4,p,4365922u,4365917u);r4=p;pc=t;goto out;}
L429e62:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365922u);r4=p;}
{u32 t=4378816u,p=r4-4;ST(u32,4,p,4365928u,4365923u);r4=p;pc=t;goto out;}
L429e68:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365928u);r4=p;}
r7=8045664u;
{u32 t=4379152u,p=r4-4;ST(u32,4,p,4365939u,4365934u);r4=p;pc=t;goto out;}
L429e73:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365939u);r4=p;}
r7=8045676u;
{u32 t=4379152u,p=r4-4;ST(u32,4,p,4365950u,4365945u);r4=p;pc=t;goto out;}
L429e7e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365950u);r4=p;}
r7=8045688u;
{u32 t=4379152u,p=r4-4;ST(u32,4,p,4365961u,4365956u);r4=p;pc=t;goto out;}
L429e89:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365961u);r4=p;}
r7=8045700u;
{u32 t=4379152u,p=r4-4;ST(u32,4,p,4365972u,4365967u);r4=p;pc=t;goto out;}
L429e94:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365972u);r4=p;}
r7=8045712u;
{u32 t=4379488u,p=r4-4;ST(u32,4,p,4365983u,4365978u);r4=p;pc=t;goto out;}
L429e9f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365983u);r4=p;}
r7=8045728u;
{u32 t=4379824u,p=r4-4;ST(u32,4,p,4365994u,4365989u);r4=p;pc=t;goto out;}
L429eaa:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4365994u);r4=p;}
r7=8045748u;
{u32 t=4379824u,p=r4-4;ST(u32,4,p,4366005u,4366000u);r4=p;pc=t;goto out;}
L429eb5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4366005u);r4=p;}
r7=8043080u;
{u32 t=4380160u,p=r4-4;ST(u32,4,p,4366016u,4366011u);r4=p;pc=t;goto out;}
L429ec0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4366016u);r4=p;}
r7=8045764u;
{u32 t=4379824u,p=r4-4;ST(u32,4,p,4366027u,4366022u);r4=p;pc=t;goto out;}
L429ecb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4366027u);r4=p;}
r7=8043100u;
{u32 t=4380160u,p=r4-4;ST(u32,4,p,4366038u,4366033u);r4=p;pc=t;goto out;}
L429ed6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4366038u);r4=p;}
r7=8045784u;
{u32 t=4379824u,p=r4-4;ST(u32,4,p,4366049u,4366044u);r4=p;pc=t;goto out;}
L429ee1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4366049u);r4=p;}
r7=8045808u;
{u32 t=4379824u,p=r4-4;ST(u32,4,p,4366060u,4366055u);r4=p;pc=t;goto out;}
L429eec:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4366060u);r4=p;}
{u32 t=4380496u,p=r4-4;ST(u32,4,p,4366066u,4366061u);r4=p;pc=t;goto out;}
L429ef2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4366066u);r4=p;}
r7=8042256u;
{u32 t=4379488u,p=r4-4;ST(u32,4,p,4366077u,4366072u);r4=p;pc=t;goto out;}
L429efd:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4366077u);r4=p;}
{u32 x=8045832u,p=r4-4;ST(u32,4,p,x,4366079u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4366088u);
ST(u32,4,(56u+r4),r3,4366096u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4366100u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4366109u,4366104u);r4=p;pc=t;goto out;}
L429f1d:steps+=6;
r2=(28u+r4);
r7=(148u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4366119u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),4u,4366122u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4366132u,4366127u);r4=p;pc=t;goto out;}
L429f34:steps+=5;
ST(u32,4,(0u+r0),r3,4366132u);
ST(u8,1,(64u+r4),3u,4366134u);
r5=16u;
{u32 x=LD(u32,4,(52u+r4),4366144u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L429f53;
L429f46:steps+=3;
r0=LD(u32,4,(32u+r4),4366150u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4366154u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4366160u,4366155u);r4=p;pc=t;goto out;}
L429f50:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L429f53:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4366163u);r4=p;}
{u32 x=8045848u,p=r4-4;ST(u32,4,p,x,4366165u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4366174u);
ST(u32,4,(56u+r4),r3,4366182u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4366186u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4366195u,4366190u);r4=p;pc=t;goto out;}
L429f73:steps+=5;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4366199u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),5u,4366202u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4366212u,4366207u);r4=p;pc=t;goto out;}
L429f84:steps+=4;
ST(u32,4,(0u+r0),1u,4366212u);
ST(u8,1,(64u+r4),3u,4366218u);
{u32 x=LD(u32,4,(52u+r4),4366223u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L429fa2;
L429f95:steps+=3;
r2=LD(u32,4,(32u+r4),4366229u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4366233u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4366239u,4366234u);r4=p;pc=t;goto out;}
L429f9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L429fa2:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4366242u);r4=p;}
{u32 x=8045868u,p=r4-4;ST(u32,4,p,x,4366243u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4366252u);
ST(u32,4,(56u+r4),r3,4366260u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4366264u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4366273u,4366268u);r4=p;pc=t;goto out;}
L429fc1:steps+=5;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4366277u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),6u,4366280u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4366290u,4366285u);r4=p;pc=t;goto out;}
L429fd2:steps+=4;
ST(u32,4,(0u+r0),2u,4366290u);
ST(u8,1,(64u+r4),3u,4366296u);
{u32 x=LD(u32,4,(52u+r4),4366301u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L429ff0;
L429fe3:steps+=3;
r1=LD(u32,4,(32u+r4),4366307u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4366311u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4366317u,4366312u);r4=p;pc=t;goto out;}
L429fed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L429ff0:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4366320u);r4=p;}
{u32 x=8045888u,p=r4-4;ST(u32,4,p,x,4366322u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4366331u);
ST(u32,4,(56u+r4),r3,4366339u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4366343u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4366352u,4366347u);r4=p;pc=t;goto out;}
L42a010:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4366356u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),7u,4366359u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4366369u,4366364u);r4=p;pc=t;goto out;}
L42a021:steps+=4;
ST(u32,4,(0u+r0),r3,4366369u);
ST(u8,1,(64u+r4),3u,4366371u);
{u32 x=LD(u32,4,(52u+r4),4366376u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a03b;
L42a02e:steps+=3;
r0=LD(u32,4,(32u+r4),4366382u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4366386u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4366392u,4366387u);r4=p;pc=t;goto out;}
L42a038:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42a03b:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4366395u);r4=p;}
{u32 x=8045904u,p=r4-4;ST(u32,4,p,x,4366397u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4366406u);
ST(u32,4,(56u+r4),r3,4366414u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4366418u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4366427u,4366422u);r4=p;pc=t;goto out;}
L42a05b:steps+=5;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4366431u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),8u,4366434u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4366444u,4366439u);r4=p;pc=t;goto out;}
L42a06c:steps+=4;
ST(u32,4,(0u+r0),1u,4366444u);
ST(u8,1,(64u+r4),3u,4366450u);
{u32 x=LD(u32,4,(52u+r4),4366455u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a08a;
L42a07d:steps+=3;
r2=LD(u32,4,(32u+r4),4366461u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4366465u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4366471u,4366466u);r4=p;pc=t;goto out;}
L42a087:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42a08a:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4366474u);r4=p;}
{u32 x=8045924u,p=r4-4;ST(u32,4,p,x,4366476u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4366485u);
ST(u32,4,(56u+r4),r3,4366493u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4366497u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4366506u,4366501u);r4=p;pc=t;goto out;}
L42a0aa:steps+=5;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4366510u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),9u,4366513u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4366523u,4366518u);r4=p;pc=t;goto out;}
L42a0bb:steps+=4;
ST(u32,4,(0u+r0),2u,4366523u);
ST(u8,1,(64u+r4),3u,4366529u);
{u32 x=LD(u32,4,(52u+r4),4366534u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a0d9;
L42a0cc:steps+=3;
r1=LD(u32,4,(32u+r4),4366540u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4366544u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4366550u,4366545u);r4=p;pc=t;goto out;}
L42a0d6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42a0d9:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4366553u);r4=p;}
{u32 x=8045944u,p=r4-4;ST(u32,4,p,x,4366555u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4366564u);
ST(u32,4,(56u+r4),r3,4366572u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4366576u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4366585u,4366580u);r4=p;pc=t;goto out;}
L42a0f9:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4366589u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),10u,4366592u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4366602u,4366597u);r4=p;pc=t;goto out;}
L42a10a:steps+=4;
ST(u32,4,(0u+r0),3u,4366602u);
ST(u8,1,(64u+r4),3u,4366608u);
{u32 x=LD(u32,4,(52u+r4),4366613u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a128;
L42a11b:steps+=3;
r0=LD(u32,4,(32u+r4),4366619u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4366623u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4366629u,4366624u);r4=p;pc=t;goto out;}
L42a125:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42a128:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4366632u);r4=p;}
{u32 x=8045964u,p=r4-4;ST(u32,4,p,x,4366633u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4366642u);
ST(u32,4,(56u+r4),r3,4366650u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4366654u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4366663u,4366658u);r4=p;pc=t;goto out;}
L42a147:steps+=5;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4366667u);r4=p;}
r1=r7;
ST(u8,1,(68u+r4),11u,4366670u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4366680u,4366675u);r4=p;pc=t;goto out;}
L42a158:steps+=3;
ST(u32,4,(0u+r0),4u,4366680u);
{u32 x=LD(u32,4,(52u+r4),4366686u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a171;
L42a164:steps+=3;
r2=LD(u32,4,(32u+r4),4366692u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4366696u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4366702u,4366697u);r4=p;pc=t;goto out;}
L42a16e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42a171:steps+=10;
r0=r6;
r1=LD(u32,4,(56u+r4),4366707u);
ST(u32,4,(0u+X->fs),r1,4366711u);
{u32 x=LD(u32,4,r4,4366718u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4366719u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4366720u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4366721u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4366722u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4366726u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42a190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4366736u:goto L42a190;
case 4366744u:goto L42a198;
case 4366751u:goto L42a19f;
case 4366757u:goto L42a1a5;
case 4366760u:goto L42a1a8;
case 4366768u:goto L42a1b0;
case 4366774u:goto L42a1b6;
default:goto out_flags;}
L42a190:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4366736u);r4=p;}
r6=r1;
{u32 t=4366784u,p=r4-4;ST(u32,4,p,4366744u,4366739u);r4=p;pc=t;goto out;}
L42a198:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4366744u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a1a8;
L42a19f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4366751u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4366757u,4366752u);r4=p;pc=t;goto out;}
L42a1a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42a1a8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4366762u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4366763u);r4+=8;goto out;}
L42a1b0:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4366768u);r4=p;}
{u32 t=4373072u,p=r4-4;ST(u32,4,p,4366774u,4366769u);r4=p;pc=t;goto out;}
L42a1b6:steps+=2;
{u32 x=LD(u32,4,r4,4366774u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4366775u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42a1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4366784u:goto L42a1c0;
case 4366909u:goto L42a23d;
case 4366921u:goto L42a249;
case 4366927u:goto L42a24f;
case 4366930u:goto L42a252;
case 4366958u:goto L42a26e;
case 4366974u:goto L42a27e;
case 4366986u:goto L42a28a;
case 4366989u:goto L42a28d;
case 4367022u:goto L42a2ae;
case 4367037u:goto L42a2bd;
default:goto out_flags;}
L42a1c0:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4366784u);r4=p;}
{u32 x=7898161u,p=r4-4;ST(u32,4,p,x,4366786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4366791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4366797u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4366798u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4366799u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4366800u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4366801u);r4=p;}
r0=LD(u32,4,(8474856u),4366802u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4366809u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4366814u);
r6=r1;
ST(u32,4,(16u+r4),r6,4366822u);
ST(u32,4,(0u+r6),8046036u,4366826u);
ST(u32,4,(136u+r6),8046436u,4366832u);
ST(u32,4,(176u+r6),8046476u,4366842u);
ST(u32,4,(180u+r6),8046516u,4366852u);
ST(u32,4,(184u+r6),8046536u,4366862u);
ST(u32,4,(188u+r6),8046544u,4366872u);
ST(u32,4,(192u+r6),8046552u,4366882u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4366892u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4366894u);r4=p;}
ST(u32,4,(36u+r4),3u,4366896u);
{u32 t=5345056u,p=r4-4;ST(u32,4,p,4366909u,4366904u);r4=p;pc=t;goto out;}
L42a23d:steps+=4;
r0=LD(u32,4,(240u+r6),4366909u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a252;
L42a249:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4366921u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4366927u,4366922u);r4=p;pc=t;goto out;}
L42a24f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42a252:steps+=6;
ST(u32,4,(240u+r6),r3,4366930u);
ST(u32,4,(244u+r6),r3,4366936u);
ST(u32,4,(248u+r6),r3,4366942u);
r0=LD(u32,4,(224u+r6),4366948u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a28d;
L42a26e:steps+=4;
r1=LD(u32,4,(16u+r4),4366958u);
r7=LD(u32,4,(228u+r6),4366962u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4366968u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4366974u,4366969u);r4=p;pc=t;goto out;}
L42a27e:steps+=3;
r0=LD(u32,4,(224u+r6),4366974u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4366980u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4366986u,4366981u);r4=p;pc=t;goto out;}
L42a28a:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42a28d:steps+=6;
r0=(208u+r6);
ST(u32,4,(224u+r6),r3,4366995u);
ST(u32,4,(228u+r6),r3,4367001u);
ST(u32,4,(232u+r6),r3,4367007u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4367013u);
{u32 t=4373072u,p=r4-4;ST(u32,4,p,4367022u,4367017u);r4=p;pc=t;goto out;}
L42a2ae:steps+=3;
r1=r6;
ST(u32,4,(28u+r4),4294967295u,4367024u);
{u32 t=4244592u,p=r4-4;ST(u32,4,p,4367037u,4367032u);r4=p;pc=t;goto out;}
L42a2bd:steps+=8;
r1=LD(u32,4,(20u+r4),4367037u);
ST(u32,4,(0u+X->fs),r1,4367041u);
{u32 x=LD(u32,4,r4,4367048u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4367049u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4367050u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4367051u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4367055u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42a2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4367056u:goto L42a2d0;
case 4367117u:goto L42a30d;
case 4367127u:goto L42a317;
case 4367147u:goto L42a32b;
case 4367162u:goto L42a33a;
case 4367166u:goto L42a33e;
case 4367168u:goto L42a340;
case 4367190u:goto L42a356;
case 4367209u:goto L42a369;
case 4367221u:goto L42a375;
case 4367240u:goto L42a388;
case 4367250u:goto L42a392;
case 4367273u:goto L42a3a9;
case 4367288u:goto L42a3b8;
case 4367292u:goto L42a3bc;
case 4367294u:goto L42a3be;
case 4367316u:goto L42a3d4;
case 4367335u:goto L42a3e7;
case 4367347u:goto L42a3f3;
case 4367361u:goto L42a401;
case 4367383u:goto L42a417;
case 4367393u:goto L42a421;
case 4367416u:goto L42a438;
case 4367431u:goto L42a447;
case 4367435u:goto L42a44b;
case 4367437u:goto L42a44d;
case 4367459u:goto L42a463;
case 4367478u:goto L42a476;
case 4367490u:goto L42a482;
case 4367512u:goto L42a498;
case 4367541u:goto L42a4b5;
case 4367554u:goto L42a4c2;
case 4367576u:goto L42a4d8;
default:goto out_flags;}
L42a2d0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4367056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4367062u);r4=p;}
{u32 x=7940554u,p=r4-4;ST(u32,4,p,x,4367064u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4367069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4367075u);r4=p;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4367082u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4367083u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4367084u);r4=p;}
r0=LD(u32,4,(8474856u),4367085u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4367092u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,4367100u);
r7=r1;
r0=LD(u32,4,(8u+r5),4367108u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4367111u);r4=p;}
{u32 t=5347904u,p=r4-4;ST(u32,4,p,4367117u,4367112u);r4=p;pc=t;goto out;}
L42a30d:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4367117u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4367127u,4367122u);r4=p;pc=t;goto out;}
L42a317:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4367130u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r3,4367138u);
if(zf)goto L42a33e;
L42a32b:steps+=5;
r1=LD(u32,4,(204u+r7),4367147u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4367153u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4367154u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4367162u,4367157u);r4=p;pc=t;goto out;}
L42a33a:steps+=2;
r6=r0;
goto L42a340;
L42a33e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L42a340:steps+=3;
ST(u32,4,(168u+r4),4294967295u,4367168u);
r1=LD(u32,4,(8540532u),4367179u);
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4367190u,4367185u);r4=p;pc=t;goto out;}
L42a356:steps+=4;
ST(u32,4,(16u+r4),r3,4367190u);
r0=(208u+r7);
r3=(16u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4367209u,4367204u);r4=p;pc=t;goto out;}
L42a369:steps+=6;
ST(u32,4,(0u+r0),r6,4367209u);
r2=LD(u32,4,(0u+r7),4367211u);
r0=LD(u32,4,(12u+r2),4367213u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4367216u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4367221u,4367219u);r4=p;pc=t;goto out;}
L42a375:steps+=6;
r2=LD(u32,4,(0u+r6),4367221u);
r0=LD(u32,4,(164u+r2),4367223u);
{u32 x=489u,p=r4-4;ST(u32,4,p,x,4367229u);r4=p;}
{u32 x=36u,p=r4-4;ST(u32,4,p,x,4367234u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4367240u,4367238u);r4=p;pc=t;goto out;}
L42a388:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4367240u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4367250u,4367245u);r4=p;pc=t;goto out;}
L42a392:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4367253u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=1u;
ST(u32,4,(168u+r4),r3,4367264u);
if(zf)goto L42a3bc;
L42a3a9:steps+=5;
r1=LD(u32,4,(204u+r7),4367273u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4367279u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4367280u);r4=p;}
r1=r3;
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4367288u,4367283u);r4=p;pc=t;goto out;}
L42a3b8:steps+=2;
r6=r0;
goto L42a3be;
L42a3bc:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L42a3be:steps+=3;
ST(u32,4,(168u+r4),4294967295u,4367294u);
r1=LD(u32,4,(8539756u),4367305u);
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4367316u,4367311u);r4=p;pc=t;goto out;}
L42a3d4:steps+=4;
ST(u32,4,(16u+r4),r3,4367316u);
r3=(16u+r4);
r0=(208u+r7);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4367335u,4367330u);r4=p;pc=t;goto out;}
L42a3e7:steps+=6;
ST(u32,4,(0u+r0),r6,4367335u);
r2=LD(u32,4,(0u+r7),4367337u);
r0=LD(u32,4,(12u+r2),4367339u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4367342u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4367347u,4367345u);r4=p;pc=t;goto out;}
L42a3f3:steps+=5;
r2=LD(u32,4,(0u+r6),4367347u);
r0=LD(u32,4,(148u+r2),4367349u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4367355u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4367361u,4367359u);r4=p;pc=t;goto out;}
L42a401:steps+=6;
r2=LD(u32,4,(0u+r6),4367361u);
r0=LD(u32,4,(164u+r2),4367363u);
{u32 x=555u,p=r4-4;ST(u32,4,p,x,4367369u);r4=p;}
{u32 x=289u,p=r4-4;ST(u32,4,p,x,4367374u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4367383u,4367381u);r4=p;pc=t;goto out;}
L42a417:steps+=2;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4367383u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4367393u,4367388u);r4=p;pc=t;goto out;}
L42a421:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4367396u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=2u;
ST(u32,4,(168u+r4),r3,4367407u);
if(zf)goto L42a44b;
L42a438:steps+=5;
r1=LD(u32,4,(204u+r7),4367416u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4367422u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4367423u);r4=p;}
r1=r3;
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4367431u,4367426u);r4=p;pc=t;goto out;}
L42a447:steps+=2;
r6=r0;
goto L42a44d;
L42a44b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L42a44d:steps+=3;
ST(u32,4,(168u+r4),4294967295u,4367437u);
r1=LD(u32,4,(8540040u),4367448u);
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4367459u,4367454u);r4=p;pc=t;goto out;}
L42a463:steps+=4;
ST(u32,4,(16u+r4),r3,4367459u);
r3=(16u+r4);
r0=(208u+r7);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4367478u,4367473u);r4=p;pc=t;goto out;}
L42a476:steps+=6;
ST(u32,4,(0u+r0),r6,4367478u);
r2=LD(u32,4,(0u+r7),4367480u);
r0=LD(u32,4,(12u+r2),4367482u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4367485u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4367490u,4367488u);r4=p;pc=t;goto out;}
L42a482:steps+=6;
r2=LD(u32,4,(0u+r6),4367490u);
r0=LD(u32,4,(164u+r2),4367492u);
{u32 x=489u,p=r4-4;ST(u32,4,p,x,4367498u);r4=p;}
{u32 x=664u,p=r4-4;ST(u32,4,p,x,4367503u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4367512u,4367510u);r4=p;pc=t;goto out;}
L42a498:steps+=8;
r2=LD(u32,4,(136u+r7),4367512u);
r2=LD(u32,4,(32u+r2),4367518u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4367521u);r4=p;}
r1=(136u+r7);
{u32 x=8043476u,p=r4-4;ST(u32,4,p,x,4367529u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4367538u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4367541u,4367539u);r4=p;pc=t;goto out;}
L42a4b5:steps+=6;
r6=LD(u32,4,(8u+r5),4367541u);
r0=LD(u32,4,(0u+r6),4367544u);
r2=LD(u32,4,(32u+r0),4367546u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4367549u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4367554u,4367552u);r4=p;pc=t;goto out;}
L42a4c2:steps+=7;
r1=LD(u32,4,(204u+r7),4367554u);
r2=LD(u32,4,(2404u+r1),4367560u);
r0=LD(u32,4,(0u+r6),4367566u);
r0=LD(u32,4,(44u+r0),4367568u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4367571u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4367576u,4367574u);r4=p;pc=t;goto out;}
L42a4d8:steps+=9;
r1=LD(u32,4,(160u+r4),4367576u);
ST(u32,4,(0u+X->fs),r1,4367583u);
{u32 x=LD(u32,4,r4,4367590u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4367591u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4367592u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4367593u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4367596u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4367597u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42a4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4367600u:goto L42a4f0;
case 4367625u:goto L42a509;
case 4367639u:goto L42a517;
default:goto out_flags;}
L42a4f0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4367600u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4367601u);r4=p;}
r0=(208u+r1);
r3=(4u+r4);
ST(u32,4,(4u+r4),1u,4367612u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4367625u,4367620u);r4=p;pc=t;goto out;}
L42a509:steps+=5;
r1=LD(u32,4,(0u+r0),4367625u);
r0=LD(u32,4,(0u+r1),4367627u);
r2=LD(u32,4,(148u+r0),4367629u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4367635u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4367639u,4367637u);r4=p;pc=t;goto out;}
L42a517:steps+=3;
{u32 x=LD(u32,4,r4,4367639u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4367640u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4367641u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42a520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4367648u:goto L42a520;
case 4367708u:goto L42a55c;
case 4367725u:goto L42a56d;
case 4367729u:goto L42a571;
case 4367735u:goto L42a577;
case 4367745u:goto L42a581;
case 4367749u:goto L42a585;
case 4367751u:goto L42a587;
case 4367782u:goto L42a5a6;
case 4367845u:goto L42a5e5;
case 4367857u:goto L42a5f1;
default:goto out_flags;}
L42a520:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4367648u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4367654u);r4=p;}
{u32 x=7940475u,p=r4-4;ST(u32,4,p,x,4367656u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4367661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4367667u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4367671u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4367672u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4367673u);r4=p;}
r0=LD(u32,4,(8474856u),4367674u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4367681u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,4367686u);
r3=r1;
ST(u32,4,(24u+r4),r3,4367694u);
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4367698u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4367708u,4367703u);r4=p;pc=t;goto out;}
L42a55c:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4367711u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,4367719u);
if(zf)goto L42a585;
L42a56d:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a577;
L42a571:steps+=1;
r1=(176u+r3);
L42a577:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4367735u);r4=p;}
r1=LD(u32,4,(8u+r5),4367736u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4367739u);r4=p;}
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4367745u,4367740u);r4=p;pc=t;goto out;}
L42a581:steps+=2;
r7=r0;
goto L42a587;
L42a585:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L42a587:steps+=6;
ST(u32,4,(40u+r4),4294967295u,4367751u);
ST(u32,4,(376u+r7),r3,4367759u);
r1=LD(u32,4,(8540452u),4367765u);
r6=r7;
ST(u32,4,(20u+r4),r7,4367773u);
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4367782u,4367777u);r4=p;pc=t;goto out;}
L42a5a6:steps+=11;
r0=LD(u32,4,(192u+r7),4367782u);
ST(u32,4,(240u+r7),r0,4367788u);
r1=LD(u32,4,(196u+r7),4367794u);
ST(u32,4,(244u+r7),r1,4367800u);
r2=LD(u32,4,(200u+r7),4367806u);
ST(u32,4,(248u+r7),r2,4367812u);
r0=LD(u32,4,(204u+r7),4367818u);
r6=(236u+r3);
r3=(20u+r4);
ST(u32,4,(252u+r7),r0,4367834u);
{u32 t=4372032u,p=r4-4;ST(u32,4,p,4367845u,4367840u);r4=p;pc=t;goto out;}
L42a5e5:steps+=5;
r1=LD(u32,4,(24u+r4),4367845u);
r2=LD(u32,4,(0u+r1),4367849u);
r0=LD(u32,4,(12u+r2),4367851u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4367854u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4367857u,4367855u);r4=p;pc=t;goto out;}
L42a5f1:steps+=9;
r1=LD(u32,4,(32u+r4),4367857u);
ST(u32,4,(0u+X->fs),r1,4367861u);
{u32 x=LD(u32,4,r4,4367868u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4367869u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4367870u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4367871u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4367874u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4367875u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42a610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4367888u:goto L42a610;
case 4367904u:goto L42a620;
case 4367911u:goto L42a627;
case 4367923u:goto L42a633;
case 4367927u:goto L42a637;
case 4367939u:goto L42a643;
case 4367944u:goto L42a648;
case 4367967u:goto L42a65f;
case 4367974u:goto L42a666;
case 4367986u:goto L42a672;
case 4367991u:goto L42a677;
case 4368007u:goto L42a687;
case 4368012u:goto L42a68c;
default:goto out_flags;}
L42a610:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4367888u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4367889u);r4=p;}
r3=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4367892u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(236u+r3);
r1=(0u+r1);
L42a620:steps+=3;
r1=LD(u32,4,(4u+r6),4367904u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a68c;
L42a627:steps+=5;
r0=LD(u32,4,(8u+r6),4367911u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42a68c;
L42a633:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a643;
L42a637:steps+=5;
r0=LD(u32,4,(8u+r6),4367927u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a648;
L42a643:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4367944u,4367939u);r4=p;pc=t;goto out;}
L42a648:steps+=7;
r1=LD(u32,4,(204u+r3),4367944u);
r2=LD(u32,4,(4u+r6),4367950u);
r0=LD(u32,4,(0u+r1),4367953u);
r2=LD(u32,4,(0u+r2+(r7<<2)),4367955u);
r0=LD(u32,4,(136u+r0),4367958u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4367964u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4367967u,4367965u);r4=p;pc=t;goto out;}
L42a65f:steps+=3;
r1=LD(u32,4,(4u+r6),4367967u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a672;
L42a666:steps+=5;
r0=LD(u32,4,(8u+r6),4367974u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a677;
L42a672:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4367991u,4367986u);r4=p;pc=t;goto out;}
L42a677:steps+=7;
r0=LD(u32,4,(4u+r6),4367991u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4367994u);
r2=LD(u32,4,(0u+r3),4367997u);
r2=LD(u32,4,(16u+r2),4367999u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4368002u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4368007u,4368005u);r4=p;pc=t;goto out;}
L42a687:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4367904u;goto out_flags;}goto L42a620;}
L42a68c:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,4368014u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4368015u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4368016u);r4+=4;r3=x;}
{pc=4372128u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42a6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4368032u:goto L42a6a0;
case 4368038u:goto L42a6a6;
case 4368048u:goto L42a6b0;
case 4368063u:goto L42a6bf;
case 4368067u:goto L42a6c3;
case 4368082u:goto L42a6d2;
case 4368087u:goto L42a6d7;
case 4368108u:goto L42a6ec;
case 4368113u:goto L42a6f1;
default:goto out_flags;}
L42a6a0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4368032u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4368033u);r4=p;}
r6=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L42a6a6:steps+=3;
r1=LD(u32,4,(240u+r6),4368038u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a6f1;
L42a6b0:steps+=5;
r0=LD(u32,4,(244u+r6),4368048u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42a6f1;
L42a6bf:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a6d2;
L42a6c3:steps+=5;
r0=LD(u32,4,(244u+r6),4368067u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a6d7;
L42a6d2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4368087u,4368082u);r4=p;pc=t;goto out;}
L42a6d7:steps+=6;
r0=LD(u32,4,(240u+r6),4368087u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4368093u);
r2=LD(u32,4,(0u+r1),4368096u);
r0=LD(u32,4,(148u+r2),4368098u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4368104u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4368108u,4368106u);r4=p;pc=t;goto out;}
L42a6ec:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4368038u;goto out_flags;}goto L42a6a6;}
L42a6f1:steps+=3;
{u32 x=LD(u32,4,r4,4368113u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4368114u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4368115u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42a700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4368128u:goto L42a700;
case 4368176u:goto L42a730;
case 4368210u:goto L42a752;
case 4368227u:goto L42a763;
case 4368242u:goto L42a772;
case 4368246u:goto L42a776;
case 4368255u:goto L42a77f;
case 4368272u:goto L42a790;
case 4368282u:goto L42a79a;
case 4368285u:goto L42a79d;
case 4368338u:goto L42a7d2;
case 4368367u:goto L42a7ef;
case 4368376u:goto L42a7f8;
case 4368385u:goto L42a801;
case 4368401u:goto L42a811;
default:goto out_flags;}
L42a700:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4368128u);r4=p;}
{u32 x=7883272u,p=r4-4;ST(u32,4,p,x,4368130u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4368135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4368141u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4368145u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4368146u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4368147u);r4=p;}
r0=LD(u32,4,(8474856u),4368148u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4368155u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4368160u);
r0=LD(u32,4,(60u+r4),4368166u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4368170u);r4=p;}
{u32 t=5348016u,p=r4-4;ST(u32,4,p,4368176u,4368171u);r4=p;pc=t;goto out;}
L42a730:steps+=8;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4368176u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8045984u,p=r4-4;ST(u32,4,p,x,4368180u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4368189u);
ST(u32,4,(44u+r4),r3,4368197u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4368201u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4368210u,4368205u);r4=p;pc=t;goto out;}
L42a752:steps+=4;
ST(u32,4,(52u+r4),r3,4368210u);
r1=LD(u32,4,(8546584u),4368214u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4368227u,4368222u);r4=p;pc=t;goto out;}
L42a763:steps+=4;
r0=LD(u32,4,(20u+r4),4368227u);
r7=16u;
{u32 x=LD(u32,4,(40u+r4),4368236u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42a776;
L42a772:steps+=1;
r0=(20u+r4);
L42a776:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4368246u);r4=p;}
r0=LD(u32,4,(120u+r6),4368247u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4368255u,4368250u);r4=p;pc=t;goto out;}
L42a77f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r4),4294967295u,4368258u);
{u32 x=LD(u32,4,(40u+r4),4368266u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a79d;
L42a790:steps+=3;
r1=LD(u32,4,(20u+r4),4368272u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4368276u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4368282u,4368277u);r4=p;pc=t;goto out;}
L42a79a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42a79d:steps+=16;
r1=LD(u32,4,(8546584u),4368285u);
ST(u32,4,(40u+r4),15u,4368291u);
ST(u32,4,(36u+r4),r3,4368299u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4368303u);
r0=LD(u32,4,(120u+r1),4368307u);
r2=LD(u32,4,(8u+r0),4368310u);
ST(u32,4,(0u+r2),r3,4368313u);
{u32 x=LD(u32,4,(8u+r0),4368315u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4368315u);}
r6=LD(u32,4,(120u+r1),4368318u);
r7=LD(u32,4,(8u+r6),4368321u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4368324u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4368328u);r4=p;}
r0=LD(u32,4,(72u+r6),4368329u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4368332u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,4368338u,4368333u);r4=p;pc=t;goto out;}
L42a7d2:steps+=10;
r1=LD(u32,4,(4294967280u+r7),4368338u);
ST(u32,4,(0u+r0),r1,4368341u);
r2=LD(u32,4,(4294967288u+r7),4368343u);
ST(u32,4,(8u+r0),r2,4368346u);
r1=LD(u32,4,(4294967292u+r7),4368349u);
ST(u32,4,(12u+r0),r1,4368352u);
r0=LD(u32,4,(8u+r6),4368355u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4368361u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L42a811;
L42a7ef:steps+=3;
r2=LD(u32,4,(4294967288u+r0),4368367u);
{u32 x=LD(u8,1,(5u+r2),4368370u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a811;
L42a7f8:steps+=3;
r0=LD(u32,4,(72u+r6),4368376u);
{u32 x=LD(u8,1,(5u+r0),4368379u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a811;
L42a801:steps+=5;
r1=LD(u32,4,(16u+r6),4368385u);
{u32 x=LD(u8,1,(5u+r0),4368388u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4368388u);}
r2=LD(u32,4,(36u+r1),4368392u);
ST(u32,4,(28u+r0),r2,4368395u);
ST(u32,4,(36u+r1),r0,4368398u);
L42a811:steps+=9;
{u32 x=LD(u32,4,(8u+r6),4368401u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4368401u);}
r1=LD(u32,4,(44u+r4),4368405u);
ST(u32,4,(0u+X->fs),r1,4368409u);
{u32 x=LD(u32,4,r4,4368416u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4368417u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4368418u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4368419u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4368423u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42a830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4368432u:goto L42a830;
case 4368464u:goto L42a850;
case 4368479u:goto L42a85f;
case 4368483u:goto L42a863;
case 4368488u:goto L42a868;
case 4368498u:goto L42a872;
case 4368502u:goto L42a876;
case 4368507u:goto L42a87b;
case 4368512u:goto L42a880;
case 4368517u:goto L42a885;
case 4368522u:goto L42a88a;
case 4368528u:goto L42a890;
case 4368538u:goto L42a89a;
case 4368553u:goto L42a8a9;
case 4368557u:goto L42a8ad;
case 4368572u:goto L42a8bc;
case 4368577u:goto L42a8c1;
case 4368594u:goto L42a8d2;
case 4368599u:goto L42a8d7;
case 4368603u:goto L42a8db;
case 4368618u:goto L42a8ea;
case 4368623u:goto L42a8ef;
case 4368632u:goto L42a8f8;
case 4368636u:goto L42a8fc;
case 4368656u:goto L42a910;
default:goto out_flags;}
L42a830:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4368432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4368441u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4368442u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4368443u);r4=p;}
r7=r1;
r6=(208u+r7);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4371792u,p=r4-4;ST(u32,4,p,4368464u,4368459u);r4=p;pc=t;goto out;}
L42a850:steps+=5;
r3=LD(u32,4,(16u+r4),4368464u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),4368470u);
ST(u32,4,(28u+r4),r0,4368473u);
if(zf)goto L42a863;
L42a85f:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a868;
L42a863:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4368488u,4368483u);r4=p;pc=t;goto out;}
L42a868:steps+=3;
r6=LD(u32,4,(20u+r4),4368488u);
{u32 x=r6,y=(LD(u32,4,(28u+r4),4368492u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a88a;
L42a872:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42a87b;
L42a876:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4368507u,4368502u);r4=p;pc=t;goto out;}
L42a87b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4368507u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42a885;
L42a880:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4368517u,4368512u);r4=p;pc=t;goto out;}
L42a885:steps+=2;
r6=LD(u32,4,(16u+r6),4368517u);
goto L42a8f8;
L42a88a:steps+=3;
r3=LD(u32,4,(8u+r5),4368522u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}

L42a890:steps+=3;
r1=LD(u32,4,(240u+r7),4368528u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a910;
L42a89a:steps+=5;
r0=LD(u32,4,(244u+r7),4368538u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42a910;
L42a8a9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a8bc;
L42a8ad:steps+=5;
r0=LD(u32,4,(244u+r7),4368557u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a8c1;
L42a8bc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4368577u,4368572u);r4=p;pc=t;goto out;}
L42a8c1:steps+=4;
r1=LD(u32,4,(240u+r7),4368577u);
r2=LD(u32,4,(0u+r1+(r6<<2)),4368583u);
{u32 x=LD(u32,4,(136u+r2),4368586u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a8d7;
L42a8d2:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4368528u;goto out_flags;}goto L42a890;}
L42a8d7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a8ea;
L42a8db:steps+=5;
r0=LD(u32,4,(244u+r7),4368603u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42a8ef;
L42a8ea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4368623u,4368618u);r4=p;pc=t;goto out;}
L42a8ef:steps+=2;
r0=LD(u32,4,(240u+r7),4368623u);
r6=LD(u32,4,(0u+r0+(r6<<2)),4368629u);
L42a8f8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a910;
L42a8fc:steps+=8;
r0=LD(u32,4,(16u+r5),4368636u);
r1=LD(u32,4,(12u+r5),4368639u);
r2=LD(u32,4,(0u+r6),4368642u);
r2=LD(u32,4,(164u+r2),4368644u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4368650u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4368651u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4368656u,4368654u);r4=p;pc=t;goto out;}
L42a910:steps+=6;
{u32 x=LD(u32,4,r4,4368656u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4368657u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4368658u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4368661u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4368662u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42a920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4368672u:goto L42a920;
case 4368689u:goto L42a931;
case 4368705u:goto L42a941;
case 4368726u:goto L42a956;
default:goto out_flags;}
L42a920:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4368672u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4368673u);r4=p;}
r0=(208u+r1);
r3=(12u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4368689u,4368684u);r4=p;pc=t;goto out;}
L42a931:steps+=7;
r6=LD(u32,4,(0u+r0),4368689u);
r1=LD(u32,4,(16u+r4),4368691u);
r0=LD(u32,4,(0u+r6),4368695u);
r2=LD(u32,4,(124u+r0),4368697u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4368700u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4368705u,4368703u);r4=p;pc=t;goto out;}
L42a941:steps+=7;
{u32 x=LD(u8,1,(20u+r4),4368705u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),4368710u);
r2=LD(u32,4,(148u+r0),4368712u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4368721u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4368726u,4368724u);r4=p;pc=t;goto out;}
L42a956:steps+=3;
{u32 x=LD(u32,4,r4,4368726u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4368727u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4368728u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42a960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4368736u:goto L42a960;
case 4368788u:goto L42a994;
case 4368798u:goto L42a99e;
case 4368813u:goto L42a9ad;
case 4368826u:goto L42a9ba;
case 4368835u:goto L42a9c3;
case 4368849u:goto L42a9d1;
case 4368882u:goto L42a9f2;
case 4368896u:goto L42aa00;
case 4368910u:goto L42aa0e;
case 4368945u:goto L42aa31;
case 4368982u:goto L42aa56;
case 4369010u:goto L42aa72;
case 4369025u:goto L42aa81;
case 4369035u:goto L42aa8b;
case 4369038u:goto L42aa8e;
case 4369069u:goto L42aaad;
case 4369100u:goto L42aacc;
case 4369105u:goto L42aad1;
case 4369133u:goto L42aaed;
case 4369142u:goto L42aaf6;
case 4369155u:goto L42ab03;
default:goto out_flags;}
L42a960:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4368736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4368742u);r4=p;}
{u32 x=7898072u,p=r4-4;ST(u32,4,p,x,4368744u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4368749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4368755u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4368759u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4368760u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4368761u);r4=p;}
r0=LD(u32,4,(8474856u),4368762u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4368769u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,4368774u);
r6=r1;
{u32 x=LD(u8,1,(84u+r6),4368782u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42a99e;
L42a994:steps+=2;
{u32 x=LD(u8,1,(86u+r6),4368788u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ab03;
L42a99e:steps+=3;
r0=LD(u32,4,(204u+r6),4368798u);
{u32 x=LD(u8,1,(2323u+r0),4368804u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42a9ba;
L42a9ad:steps+=2;
{u32 x=LD(u32,4,(2108u+r0),4368813u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ab03;
L42a9ba:steps+=3;
r3=LD(u32,4,(8u+r5),4368826u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4368829u);r4=p;}
{u32 t=4244848u,p=r4-4;ST(u32,4,p,4368835u,4368830u);r4=p;pc=t;goto out;}
L42a9c3:steps+=3;
r0=LD(u32,4,(224u+r6),4368835u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ab03;
L42a9d1:steps+=10;
r1=LD(u32,4,(228u+r6),4368849u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4368862u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4368862u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L42ab03;
L42a9f2:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r7,4368884u);
goto L42aa00;
L42aa00:steps+=3;
r0=LD(u32,4,(224u+r6),4368896u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ab03;
L42aa0e:steps+=11;
r1=LD(u32,4,(228u+r6),4368910u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4368923u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4368923u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42ab03;
L42aa31:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4368945u);r4=p;}
{u32 x=8039512u,p=r4-4;ST(u32,4,p,x,4368947u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4368956u);
ST(u32,4,(52u+r4),0u,4368964u);
ST(u8,1,(36u+r4),0u,4368972u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4368982u,4368977u);r4=p;pc=t;goto out;}
L42aa56:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4368982u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4368984u);r4=p;}
r1=(32u+r4);
ST(u32,4,(72u+r4),0u,4368989u);
r2=LD(u32,4,(8546584u),4368997u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4369003u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4369004u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4369010u,4369005u);r4=p;pc=t;goto out;}
L42aa72:steps+=3;
ST(u32,4,(64u+r4),4294967295u,4369010u);
{u32 x=LD(u32,4,(48u+r4),4369018u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42aa8e;
L42aa81:steps+=3;
r0=LD(u32,4,(28u+r4),4369025u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4369029u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4369035u,4369030u);r4=p;pc=t;goto out;}
L42aa8b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42aa8e:steps+=6;
r0=LD(u32,4,(224u+r6),4369038u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,4369046u);
ST(u32,4,(44u+r4),0u,4369054u);
ST(u8,1,(28u+r4),0u,4369062u);
if(zf)goto L42aacc;
L42aaad:steps+=11;
r1=LD(u32,4,(228u+r6),4369069u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4369082u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4369082u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42aad1;
L42aacc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4369105u,4369100u);r4=p;pc=t;goto out;}
L42aad1:steps+=9;
r0=LD(u32,4,(224u+r6),4369105u);
r1=LD(u32,4,(8546584u),4369111u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4369117u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1),4369121u);
r2=LD(u32,4,(32u+r2),4369123u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4369126u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4369128u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4369130u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4369133u,4369131u);r4=p;pc=t;goto out;}
L42aaed:steps+=3;
r3=LD(u32,4,(8u+r5),4369133u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4369136u);r4=p;}
{u32 t=7156960u,p=r4-4;ST(u32,4,p,4369142u,4369137u);r4=p;pc=t;goto out;}
L42aaf6:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r4),4369145u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4369145u);}
{if(steps>=X->end){pc=4368896u;goto out_flags;}goto L42aa00;}
L42ab03:steps+=9;
r1=LD(u32,4,(56u+r4),4369155u);
ST(u32,4,(0u+X->fs),r1,4369159u);
{u32 x=LD(u32,4,r4,4369166u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4369167u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4369168u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4369169u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4369172u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4369173u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42ab20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4369184u:goto L42ab20;
case 4369193u:goto L42ab29;
case 4369199u:goto L42ab2f;
case 4369214u:goto L42ab3e;
case 4369223u:goto L42ab47;
case 4369232u:goto L42ab50;
case 4369237u:goto L42ab55;
case 4369252u:goto L42ab64;
case 4369267u:goto L42ab73;
default:goto out_flags;}
L42ab20:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4369184u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(84u+r6),4369187u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ab2f;
L42ab29:steps+=2;
{u32 x=LD(u8,1,(86u+r6),4369193u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ab73;
L42ab2f:steps+=3;
r0=LD(u32,4,(204u+r6),4369199u);
{u32 x=LD(u32,4,(812u+r0),4369205u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L42ab73;
L42ab3e:steps+=2;
{u32 x=LD(u8,1,(2323u+r0),4369214u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ab50;
L42ab47:steps+=2;
{u32 x=LD(u32,4,(2108u+r0),4369223u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ab73;
L42ab50:steps+=1;
{u32 t=4244800u,p=r4-4;ST(u32,4,p,4369237u,4369232u);r4=p;pc=t;goto out;}
L42ab55:steps+=3;
r0=LD(u32,4,(204u+r6),4369237u);
{u32 x=LD(u8,1,(1464u+r0),4369243u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ab73;
L42ab64:steps+=7;
r2=LD(u32,4,(0u+r6),4369252u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4369254u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4369254u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r2),4369256u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4369259u);r4=p;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4369262u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4369262u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4369267u,4369265u);r4=p;pc=t;goto out;}
L42ab73:steps+=2;
{u32 x=LD(u32,4,r4,4369267u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4369268u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42ab80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4369280u:goto L42ab80;
case 4369299u:goto L42ab93;
case 4369305u:goto L42ab99;
case 4369320u:goto L42aba8;
case 4369329u:goto L42abb1;
case 4369338u:goto L42abba;
case 4369365u:goto L42abd5;
default:goto out_flags;}
L42ab80:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4369280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(84u+r1),4369292u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4369296u);r4=p;}
if(!zf)goto L42ab99;
L42ab93:steps+=2;
{u32 x=LD(u8,1,(86u+r1),4369299u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42abd5;
L42ab99:steps+=3;
r0=LD(u32,4,(204u+r1),4369305u);
{u32 x=LD(u32,4,(812u+r0),4369311u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L42abd5;
L42aba8:steps+=2;
{u32 x=LD(u8,1,(2323u+r0),4369320u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42abba;
L42abb1:steps+=2;
{u32 x=LD(u32,4,(2108u+r0),4369329u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42abd5;
L42abba:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4369338u;if(X->exec(X->cpu,4,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4369338u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4369341u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4369342u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4369342u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=8044316u,p=r4-4;ST(u32,4,p,x,4369345u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(16u+r4);
{u32 t=4350672u,p=r4-4;ST(u32,4,p,4369365u,4369360u);r4=p;pc=t;goto out;}
L42abd5:steps+=4;
{u32 x=LD(u32,4,r4,4369365u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4369368u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4369369u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42abe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4369376u:goto L42abe0;
case 4369400u:goto L42abf8;
default:goto out_flags;}
L42abe0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4369376u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4369377u);r4=p;}
{u32 x=r0,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(4u+r4);
ST(u32,4,(4u+r4),1u,4369387u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4369400u,4369395u);r4=p;pc=t;goto out;}
L42abf8:steps+=8;
r0=LD(u32,4,(0u+r0),4369400u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(86u+r0),4369404u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4369407u);r4+=4;r3=x;}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4369413u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4369414u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42ac10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4369424u:goto L42ac10;
case 4369442u:goto L42ac22;
case 4369451u:goto L42ac2b;
case 4369460u:goto L42ac34;
case 4369465u:goto L42ac39;
case 4369469u:goto L42ac3d;
case 4369479u:goto L42ac47;
case 4369494u:goto L42ac56;
case 4369502u:goto L42ac5e;
case 4369503u:goto L42ac5f;
default:goto out_flags;}
L42ac10:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4369424u);r4=p;}
r6=r1;
r1=LD(u32,4,(204u+r6),4369427u);
{u32 x=LD(u8,1,(2323u+r1),4369433u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ac2b;
L42ac22:steps+=2;
{u32 x=LD(u32,4,(2108u+r1),4369442u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ac5f;
L42ac2b:steps+=2;
{u32 x=LD(u32,4,(2208u+r1),4369451u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ac5f;
L42ac34:steps+=1;
{u32 t=4519296u,p=r4-4;ST(u32,4,p,4369465u,4369460u);r4=p;pc=t;goto out;}
L42ac39:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ac5f;
L42ac3d:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4369469u);r4=p;}
r7=LD(u32,4,(12u+r4),4369470u);
{u32 x=r7,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ac56;
L42ac47:steps+=5;
r1=LD(u32,4,(204u+r6),4369479u);
r0=LD(u32,4,(0u+r1),4369485u);
r2=LD(u32,4,(8u+r0),4369487u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4369490u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4369494u,4369492u);r4=p;pc=t;goto out;}
L42ac56:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4369494u);r4=p;}
r1=r6;
{u32 t=4245952u,p=r4-4;ST(u32,4,p,4369502u,4369497u);r4=p;pc=t;goto out;}
L42ac5e:steps+=1;
{u32 x=LD(u32,4,r4,4369502u);r4+=4;r7=x;}
L42ac5f:steps+=2;
{u32 x=LD(u32,4,r4,4369503u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4369504u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42ac70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4369520u:goto L42ac70;
case 4369538u:goto L42ac82;
case 4369544u:goto L42ac88;
case 4369553u:goto L42ac91;
case 4369568u:goto L42aca0;
case 4369577u:goto L42aca9;
case 4369601u:goto L42acc1;
case 4369610u:goto L42acca;
case 4369623u:goto L42acd7;
default:goto out_flags;}
L42ac70:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4369520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4369526u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4369527u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4369528u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(84u+r6),4369531u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4369535u);r4=p;}
if(!zf)goto L42ac91;
L42ac82:steps+=2;
{u32 x=LD(u8,1,(86u+r6),4369538u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ac91;
L42ac88:steps+=2;
{u32 x=LD(u32,4,(252u+r6),4369544u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42acd7;
L42ac91:steps+=3;
r0=LD(u32,4,(204u+r6),4369553u);
{u32 x=LD(u8,1,(2323u+r0),4369559u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42aca9;
L42aca0:steps+=2;
{u32 x=LD(u32,4,(2108u+r0),4369568u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42acd7;
L42aca9:steps+=8;
r1=LD(u32,4,(2404u+r0),4369577u);
r7=LD(u32,4,(12u+r5),4369583u);
r2=LD(u32,4,(0u+r1),4369586u);
r3=LD(u32,4,(8u+r5),4369588u);
r0=LD(u32,4,(208u+r2),4369591u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4369597u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4369598u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4369601u,4369599u);r4=p;pc=t;goto out;}
L42acc1:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4369601u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4369602u);r4=p;}
r1=r6;
{u32 t=4245328u,p=r4-4;ST(u32,4,p,4369610u,4369605u);r4=p;pc=t;goto out;}
L42acca:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4369610u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4369611u);r4=p;}
r3=LD(u32,4,(204u+r6),4369612u);
{u32 t=4506752u,p=r4-4;ST(u32,4,p,4369623u,4369618u);r4=p;pc=t;goto out;}
L42acd7:steps+=6;
{u32 x=LD(u32,4,r4,4369623u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4369624u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4369625u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4369628u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4369629u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42ace0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4369632u:goto L42ace0;
case 4369638u:goto L42ace6;
case 4369644u:goto L42acec;
case 4369653u:goto L42acf5;
case 4369668u:goto L42ad04;
case 4369677u:goto L42ad0d;
case 4369686u:goto L42ad16;
case 4369691u:goto L42ad1b;
default:goto out_flags;}
L42ace0:steps+=2;
{u32 x=LD(u8,1,(84u+r1),4369632u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42acf5;
L42ace6:steps+=2;
{u32 x=LD(u8,1,(86u+r1),4369638u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42acf5;
L42acec:steps+=2;
{u32 x=LD(u32,4,(252u+r1),4369644u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ad1b;
L42acf5:steps+=3;
r0=LD(u32,4,(204u+r1),4369653u);
{u32 x=LD(u8,1,(2323u+r0),4369659u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ad0d;
L42ad04:steps+=2;
{u32 x=LD(u32,4,(2108u+r0),4369668u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ad1b;
L42ad0d:steps+=2;
{u32 x=LD(u8,1,(2333u+r0),4369677u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ad1b;
L42ad16:steps+=1;
{pc=4245664u;goto out_flags;}
L42ad1b:steps+=1;
{pc=LD(u32,4,r4,4369691u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42ad20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4369696u:goto L42ad20;
case 4369711u:goto L42ad2f;
case 4369720u:goto L42ad38;
case 4369729u:goto L42ad41;
case 4369760u:goto L42ad60;
default:goto out_flags;}
L42ad20:steps+=3;
r0=LD(u32,4,(204u+r1),4369696u);
{u32 x=LD(u8,1,(2323u+r0),4369702u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ad38;
L42ad2f:steps+=2;
{u32 x=LD(u32,4,(2108u+r0),4369711u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ad60;
L42ad38:steps+=2;
{u32 x=LD(u8,1,(2333u+r0),4369720u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ad60;
L42ad41:steps+=10;
r1=LD(u32,4,(2404u+r0),4369729u);
r0=LD(u32,4,(16u+r4),4369735u);
r2=LD(u32,4,(0u+r1),4369739u);
r2=LD(u32,4,(216u+r2),4369741u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4369747u);r4=p;}
r0=LD(u32,4,(12u+r4),4369748u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4369752u);r4=p;}
r0=LD(u32,4,(12u+r4),4369753u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4369757u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4369760u,4369758u);r4=p;pc=t;goto out;}
L42ad60:steps+=1;
{pc=LD(u32,4,r4,4369760u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42ad70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4369776u:goto L42ad70;
case 4369791u:goto L42ad7f;
case 4369810u:goto L42ad92;
case 4369822u:goto L42ad9e;
case 4369827u:goto L42ada3;
case 4369846u:goto L42adb6;
case 4369858u:goto L42adc2;
case 4369863u:goto L42adc7;
case 4369882u:goto L42adda;
case 4369894u:goto L42ade6;
default:goto out_flags;}
L42ad70:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4369776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4369782u);r4=p;}
r0=LD(u32,4,(8u+r5),4369783u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4369788u);r4=p;}
if(!zf)goto L42ad9e;
L42ad7f:steps+=4;
ST(u32,4,(4u+r4),r0,4369791u);
r0=(208u+r1);
r3=(4u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4369810u,4369805u);r4=p;pc=t;goto out;}
L42ad92:steps+=6;
r0=LD(u32,4,(0u+r0),4369810u);
r0=LD(u32,4,(48u+r0),4369812u);
{u32 x=LD(u32,4,r4,4369815u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4369818u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4369819u);r4+=8;goto out;}
L42ad9e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42adc2;
L42ada3:steps+=4;
ST(u32,4,(4u+r4),r0,4369827u);
r0=(208u+r1);
r3=(4u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4369846u,4369841u);r4=p;pc=t;goto out;}
L42adb6:steps+=6;
r1=LD(u32,4,(0u+r0),4369846u);
r0=LD(u32,4,(48u+r1),4369848u);
{u32 x=LD(u32,4,r4,4369851u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4369854u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4369855u);r4+=8;goto out;}
L42adc2:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ade6;
L42adc7:steps+=4;
ST(u32,4,(4u+r4),r0,4369863u);
r0=(208u+r1);
r3=(4u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4369882u,4369877u);r4=p;pc=t;goto out;}
L42adda:steps+=6;
r2=LD(u32,4,(0u+r0),4369882u);
r0=LD(u32,4,(48u+r2),4369884u);
{u32 x=LD(u32,4,r4,4369887u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4369890u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4369891u);r4+=8;goto out;}
L42ade6:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4369897u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4369900u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4369901u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42adf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4369904u:goto L42adf0;
case 4369919u:goto L42adff;
case 4369938u:goto L42ae12;
case 4369950u:goto L42ae1e;
case 4369955u:goto L42ae23;
case 4369974u:goto L42ae36;
case 4369986u:goto L42ae42;
case 4369991u:goto L42ae47;
case 4370010u:goto L42ae5a;
case 4370022u:goto L42ae66;
default:goto out_flags;}
L42adf0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4369904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4369910u);r4=p;}
r0=LD(u32,4,(8u+r5),4369911u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4369916u);r4=p;}
if(!zf)goto L42ae1e;
L42adff:steps+=4;
ST(u32,4,(4u+r4),r0,4369919u);
r0=(208u+r1);
r3=(4u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4369938u,4369933u);r4=p;pc=t;goto out;}
L42ae12:steps+=6;
r0=LD(u32,4,(0u+r0),4369938u);
r0=LD(u32,4,(52u+r0),4369940u);
{u32 x=LD(u32,4,r4,4369943u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4369946u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4369947u);r4+=8;goto out;}
L42ae1e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ae42;
L42ae23:steps+=4;
ST(u32,4,(4u+r4),r0,4369955u);
r0=(208u+r1);
r3=(4u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4369974u,4369969u);r4=p;pc=t;goto out;}
L42ae36:steps+=6;
r1=LD(u32,4,(0u+r0),4369974u);
r0=LD(u32,4,(52u+r1),4369976u);
{u32 x=LD(u32,4,r4,4369979u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4369982u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4369983u);r4+=8;goto out;}
L42ae42:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ae66;
L42ae47:steps+=4;
ST(u32,4,(4u+r4),r0,4369991u);
r0=(208u+r1);
r3=(4u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4370010u,4370005u);r4=p;pc=t;goto out;}
L42ae5a:steps+=6;
r2=LD(u32,4,(0u+r0),4370010u);
r0=LD(u32,4,(52u+r2),4370012u);
{u32 x=LD(u32,4,r4,4370015u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4370018u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4370019u);r4+=8;goto out;}
L42ae66:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4370025u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4370028u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4370029u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42ae70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4370032u:goto L42ae70;
case 4370047u:goto L42ae7f;
case 4370066u:goto L42ae92;
case 4370078u:goto L42ae9e;
case 4370083u:goto L42aea3;
case 4370102u:goto L42aeb6;
case 4370114u:goto L42aec2;
case 4370119u:goto L42aec7;
case 4370138u:goto L42aeda;
case 4370150u:goto L42aee6;
default:goto out_flags;}
L42ae70:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4370032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4370038u);r4=p;}
r0=LD(u32,4,(8u+r5),4370039u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4370044u);r4=p;}
if(!zf)goto L42ae9e;
L42ae7f:steps+=4;
ST(u32,4,(4u+r4),r0,4370047u);
r0=(208u+r1);
r3=(4u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4370066u,4370061u);r4=p;pc=t;goto out;}
L42ae92:steps+=6;
r0=LD(u32,4,(0u+r0),4370066u);
r0=LD(u32,4,(56u+r0),4370068u);
{u32 x=LD(u32,4,r4,4370071u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4370074u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4370075u);r4+=8;goto out;}
L42ae9e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42aec2;
L42aea3:steps+=4;
ST(u32,4,(4u+r4),r0,4370083u);
r0=(208u+r1);
r3=(4u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4370102u,4370097u);r4=p;pc=t;goto out;}
L42aeb6:steps+=6;
r1=LD(u32,4,(0u+r0),4370102u);
r0=LD(u32,4,(56u+r1),4370104u);
{u32 x=LD(u32,4,r4,4370107u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4370110u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4370111u);r4+=8;goto out;}
L42aec2:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42aee6;
L42aec7:steps+=4;
ST(u32,4,(4u+r4),r0,4370119u);
r0=(208u+r1);
r3=(4u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4370138u,4370133u);r4=p;pc=t;goto out;}
L42aeda:steps+=6;
r2=LD(u32,4,(0u+r0),4370138u);
r0=LD(u32,4,(56u+r2),4370140u);
{u32 x=LD(u32,4,r4,4370143u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4370146u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4370147u);r4+=8;goto out;}
L42aee6:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4370153u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4370156u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4370157u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42aef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4370160u:goto L42aef0;
case 4370175u:goto L42aeff;
case 4370194u:goto L42af12;
case 4370206u:goto L42af1e;
case 4370211u:goto L42af23;
case 4370230u:goto L42af36;
case 4370242u:goto L42af42;
case 4370247u:goto L42af47;
case 4370266u:goto L42af5a;
case 4370278u:goto L42af66;
default:goto out_flags;}
L42aef0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4370160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4370166u);r4=p;}
r0=LD(u32,4,(8u+r5),4370167u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4370172u);r4=p;}
if(!zf)goto L42af1e;
L42aeff:steps+=4;
ST(u32,4,(4u+r4),r0,4370175u);
r0=(208u+r1);
r3=(4u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4370194u,4370189u);r4=p;pc=t;goto out;}
L42af12:steps+=6;
r0=LD(u32,4,(0u+r0),4370194u);
r0=LD(u32,4,(60u+r0),4370196u);
{u32 x=LD(u32,4,r4,4370199u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4370202u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4370203u);r4+=8;goto out;}
L42af1e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42af42;
L42af23:steps+=4;
ST(u32,4,(4u+r4),r0,4370211u);
r0=(208u+r1);
r3=(4u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4370230u,4370225u);r4=p;pc=t;goto out;}
L42af36:steps+=6;
r1=LD(u32,4,(0u+r0),4370230u);
r0=LD(u32,4,(60u+r1),4370232u);
{u32 x=LD(u32,4,r4,4370235u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4370238u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4370239u);r4+=8;goto out;}
L42af42:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42af66;
L42af47:steps+=4;
ST(u32,4,(4u+r4),r0,4370247u);
r0=(208u+r1);
r3=(4u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4370266u,4370261u);r4=p;pc=t;goto out;}
L42af5a:steps+=6;
r2=LD(u32,4,(0u+r0),4370266u);
r0=LD(u32,4,(60u+r2),4370268u);
{u32 x=LD(u32,4,r4,4370271u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4370274u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4370275u);r4+=8;goto out;}
L42af66:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4370281u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4370284u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4370285u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42af70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4370288u:goto L42af70;
case 4370330u:goto L42af9a;
case 4370345u:goto L42afa9;
case 4370370u:goto L42afc2;
case 4370398u:goto L42afde;
case 4370430u:goto L42affe;
case 4370452u:goto L42b014;
case 4370471u:goto L42b027;
case 4370499u:goto L42b043;
case 4370531u:goto L42b063;
case 4370553u:goto L42b079;
case 4370572u:goto L42b08c;
case 4370600u:goto L42b0a8;
case 4370632u:goto L42b0c8;
case 4370654u:goto L42b0de;
case 4370673u:goto L42b0f1;
case 4370686u:goto L42b0fe;
case 4370700u:goto L42b10c;
case 4370719u:goto L42b11f;
case 4370732u:goto L42b12c;
case 4370746u:goto L42b13a;
case 4370765u:goto L42b14d;
case 4370778u:goto L42b15a;
case 4370792u:goto L42b168;
case 4370803u:goto L42b173;
case 4370817u:goto L42b181;
case 4370837u:goto L42b195;
case 4370860u:goto L42b1ac;
case 4370877u:goto L42b1bd;
case 4370885u:goto L42b1c5;
case 4370902u:goto L42b1d6;
default:goto out_flags;}
L42af70:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4370288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4370300u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4370301u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4370302u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4370303u);r4=p;}
r7=r1;
r0=LD(u32,4,(204u+r7),4370306u);
r5=LD(u32,4,(1984u+r0),4370312u);
r2=LD(u32,4,(0u+r5),4370318u);
r0=LD(u32,4,(124u+r2),4370321u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4370324u);r4=p;}
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4370330u,4370328u);r4=p;pc=t;goto out;}
L42af9a:steps+=5;
r2=LD(u32,4,(0u+r5),4370330u);
r0=LD(u32,4,(148u+r2),4370333u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4370339u);r4=p;}
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4370345u,4370343u);r4=p;pc=t;goto out;}
L42afa9:steps+=5;
r6=(208u+r7);
r3=(24u+r4);
r0=r6;
ST(u32,4,(24u+r4),0u,4370357u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4370370u,4370365u);r4=p;pc=t;goto out;}
L42afc2:steps+=7;
r1=LD(u32,4,(0u+r0),4370370u);
r2=LD(u32,4,(52u+r1),4370372u);
r3=(24u+r4);
r0=r6;
ST(u32,4,(28u+r4),r2,4370381u);
ST(u32,4,(24u+r4),0u,4370385u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4370398u,4370393u);r4=p;pc=t;goto out;}
L42afde:steps+=7;
r0=LD(u32,4,(0u+r0),4370398u);
r1=LD(u32,4,(48u+r0),4370400u);
r0=(204u+r5);
r3=(24u+r4);
ST(u32,4,(20u+r4),r1,4370413u);
ST(u32,4,(24u+r4),10u,4370417u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4370430u,4370425u);r4=p;pc=t;goto out;}
L42affe:steps+=8;
r1=LD(u32,4,(0u+r0),4370430u);
r0=LD(u32,4,(28u+r4),4370432u);
r2=LD(u32,4,(0u+r1),4370436u);
r2=LD(u32,4,(164u+r2),4370438u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4370444u);r4=p;}
r0=LD(u32,4,(24u+r4),4370445u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4370449u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4370452u,4370450u);r4=p;pc=t;goto out;}
L42b014:steps+=4;
r3=(20u+r4);
r0=r6;
ST(u32,4,(20u+r4),1u,4370458u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4370471u,4370466u);r4=p;pc=t;goto out;}
L42b027:steps+=7;
r0=LD(u32,4,(0u+r0),4370471u);
r1=LD(u32,4,(52u+r0),4370473u);
r3=(20u+r4);
r0=r6;
ST(u32,4,(28u+r4),r1,4370482u);
ST(u32,4,(20u+r4),1u,4370486u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4370499u,4370494u);r4=p;pc=t;goto out;}
L42b043:steps+=7;
r2=LD(u32,4,(0u+r0),4370499u);
r0=LD(u32,4,(48u+r2),4370501u);
ST(u32,4,(24u+r4),r0,4370504u);
r3=(20u+r4);
r0=(204u+r5);
ST(u32,4,(20u+r4),11u,4370518u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4370531u,4370526u);r4=p;pc=t;goto out;}
L42b063:steps+=8;
r1=LD(u32,4,(0u+r0),4370531u);
r0=LD(u32,4,(28u+r4),4370533u);
r2=LD(u32,4,(0u+r1),4370537u);
r2=LD(u32,4,(164u+r2),4370539u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4370545u);r4=p;}
r0=LD(u32,4,(28u+r4),4370546u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4370550u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4370553u,4370551u);r4=p;pc=t;goto out;}
L42b079:steps+=4;
r3=(20u+r4);
r0=r6;
ST(u32,4,(20u+r4),2u,4370559u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4370572u,4370567u);r4=p;pc=t;goto out;}
L42b08c:steps+=7;
r0=LD(u32,4,(0u+r0),4370572u);
r1=LD(u32,4,(52u+r0),4370574u);
r3=(20u+r4);
r0=r6;
ST(u32,4,(28u+r4),r1,4370583u);
ST(u32,4,(20u+r4),2u,4370587u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4370600u,4370595u);r4=p;pc=t;goto out;}
L42b0a8:steps+=7;
r2=LD(u32,4,(0u+r0),4370600u);
r0=LD(u32,4,(48u+r2),4370602u);
ST(u32,4,(24u+r4),r0,4370605u);
r3=(20u+r4);
r0=(204u+r5);
ST(u32,4,(20u+r4),12u,4370619u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4370632u,4370627u);r4=p;pc=t;goto out;}
L42b0c8:steps+=8;
r1=LD(u32,4,(0u+r0),4370632u);
r0=LD(u32,4,(28u+r4),4370634u);
r2=LD(u32,4,(0u+r1),4370638u);
r2=LD(u32,4,(164u+r2),4370640u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4370646u);r4=p;}
r0=LD(u32,4,(28u+r4),4370647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4370651u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4370654u,4370652u);r4=p;pc=t;goto out;}
L42b0de:steps+=4;
r3=(20u+r4);
r0=r6;
ST(u32,4,(20u+r4),0u,4370660u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4370673u,4370668u);r4=p;pc=t;goto out;}
L42b0f1:steps+=6;
r3=LD(u32,4,(0u+r0),4370673u);
r0=LD(u32,4,(0u+r3),4370675u);
r2=LD(u32,4,(124u+r0),4370677u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4370680u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4370686u,4370684u);r4=p;pc=t;goto out;}
L42b0fe:steps+=5;
r0=LD(u32,4,(0u+r3),4370686u);
r2=LD(u32,4,(148u+r0),4370688u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4370694u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4370700u,4370698u);r4=p;pc=t;goto out;}
L42b10c:steps+=4;
r3=(20u+r4);
r0=r6;
ST(u32,4,(20u+r4),1u,4370706u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4370719u,4370714u);r4=p;pc=t;goto out;}
L42b11f:steps+=6;
r3=LD(u32,4,(0u+r0),4370719u);
r0=LD(u32,4,(0u+r3),4370721u);
r2=LD(u32,4,(124u+r0),4370723u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4370726u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4370732u,4370730u);r4=p;pc=t;goto out;}
L42b12c:steps+=5;
r0=LD(u32,4,(0u+r3),4370732u);
r2=LD(u32,4,(148u+r0),4370734u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4370740u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4370746u,4370744u);r4=p;pc=t;goto out;}
L42b13a:steps+=4;
r3=(20u+r4);
r0=r6;
ST(u32,4,(20u+r4),2u,4370752u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4370765u,4370760u);r4=p;pc=t;goto out;}
L42b14d:steps+=6;
r6=LD(u32,4,(0u+r0),4370765u);
r0=LD(u32,4,(0u+r6),4370767u);
r2=LD(u32,4,(124u+r0),4370769u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4370772u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4370778u,4370776u);r4=p;pc=t;goto out;}
L42b15a:steps+=5;
r0=LD(u32,4,(0u+r6),4370778u);
r2=LD(u32,4,(148u+r0),4370780u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4370786u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4370792u,4370790u);r4=p;pc=t;goto out;}
L42b168:steps+=5;
r0=LD(u32,4,(0u+r7),4370792u);
r2=LD(u32,4,(124u+r0),4370794u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4370797u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4370803u,4370801u);r4=p;pc=t;goto out;}
L42b173:steps+=5;
r0=LD(u32,4,(0u+r7),4370803u);
r2=LD(u32,4,(148u+r0),4370805u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4370811u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4370817u,4370815u);r4=p;pc=t;goto out;}
L42b181:steps+=6;
r0=LD(u32,4,(204u+r7),4370817u);
r1=LD(u32,4,(800u+r0),4370823u);
r2=LD(u32,4,(0u+r1),4370829u);
r0=LD(u32,4,(32u+r2),4370831u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4370834u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4370837u,4370835u);r4=p;pc=t;goto out;}
L42b195:steps+=5;
r1=LD(u32,4,(204u+r7),4370837u);
{u32 x=LD(u8,1,(2414u+r1),4370843u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4370850u);r4=p;}
r1=(136u+r5);
if(!zf)goto L42b1c5;
L42b1ac:steps+=6;
r2=LD(u32,4,(0u+r1),4370860u);
r2=LD(u32,4,(32u+r2),4370862u);
{u32 x=8046000u,p=r4-4;ST(u32,4,p,x,4370865u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4370874u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4370877u,4370875u);r4=p;pc=t;goto out;}
L42b1bd:steps+=7;
{u32 x=LD(u32,4,r4,4370877u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4370878u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4370879u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4370880u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4370883u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4370884u);r4+=4;goto out;}
L42b1c5:steps+=6;
r0=LD(u32,4,(0u+r1),4370885u);
r0=LD(u32,4,(32u+r0),4370887u);
{u32 x=8046008u,p=r4-4;ST(u32,4,p,x,4370890u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4370899u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4370902u,4370900u);r4=p;pc=t;goto out;}
L42b1d6:steps+=7;
{u32 x=LD(u32,4,r4,4370902u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4370903u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4370904u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4370905u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4370908u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4370909u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42b1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4370912u:goto L42b1e0;
case 4370918u:goto L42b1e6;
case 4370928u:goto L42b1f0;
case 4370943u:goto L42b1ff;
case 4370947u:goto L42b203;
case 4370962u:goto L42b212;
case 4370967u:goto L42b217;
case 4370997u:goto L42b235;
case 4371002u:goto L42b23a;
case 4371028u:goto L42b254;
default:goto out_flags;}
L42b1e0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4370912u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4370913u);r4=p;}
r6=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L42b1e6:steps+=3;
r1=LD(u32,4,(240u+r6),4370918u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b23a;
L42b1f0:steps+=5;
r0=LD(u32,4,(244u+r6),4370928u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42b23a;
L42b1ff:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b212;
L42b203:steps+=5;
r0=LD(u32,4,(244u+r6),4370947u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b217;
L42b212:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4370967u,4370962u);r4=p;pc=t;goto out;}
L42b217:steps+=9;
r0=LD(u32,4,(204u+r6),4370967u);
r1=LD(u32,4,(800u+r0),4370973u);
r0=LD(u32,4,(240u+r6),4370979u);
r2=LD(u32,4,(0u+r1),4370985u);
r0=LD(u32,4,(0u+r0+(r7<<2)),4370987u);
r2=LD(u32,4,(56u+r2),4370990u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4370993u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4370994u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4370997u,4370995u);r4=p;pc=t;goto out;}
L42b235:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4370918u;goto out_flags;}goto L42b1e6;}
L42b23a:steps+=7;
r6=LD(u32,4,(204u+r6),4371002u);
r1=LD(u32,4,(800u+r6),4371008u);
r0=LD(u32,4,(0u+r1),4371014u);
r2=LD(u32,4,(2404u+r6),4371016u);
r0=LD(u32,4,(44u+r0),4371022u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4371025u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4371028u,4371026u);r4=p;pc=t;goto out;}
L42b254:steps+=3;
{u32 x=LD(u32,4,r4,4371028u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4371029u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4371030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42b260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4371040u:goto L42b260;
case 4371097u:goto L42b299;
case 4371104u:goto L42b2a0;
case 4371114u:goto L42b2aa;
case 4371117u:goto L42b2ad;
default:goto out_flags;}
L42b260:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4371040u);r4=p;}
{u32 x=7852824u,p=r4-4;ST(u32,4,p,x,4371042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4371047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4371053u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4371054u);r4=p;}
r0=LD(u32,4,(8474856u),4371055u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4371062u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4371067u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4371077u);r4=p;}
r6=(220u+r1);
ST(u32,4,(20u+r4),0u,4371084u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4371097u,4371092u);r4=p;pc=t;goto out;}
L42b299:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4371097u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b2ad;
L42b2a0:steps+=3;
r1=LD(u32,4,(28u+r4),4371104u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4371108u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4371114u,4371109u);r4=p;pc=t;goto out;}
L42b2aa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42b2ad:steps+=6;
r1=LD(u32,4,(8u+r4),4371117u);
ST(u32,4,(0u+X->fs),r1,4371121u);
{u32 x=LD(u32,4,r4,4371128u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4371129u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4371133u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42b2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4371136u:goto L42b2c0;
case 4371186u:goto L42b2f2;
case 4371200u:goto L42b300;
case 4371235u:goto L42b323;
case 4371245u:goto L42b32d;
case 4371276u:goto L42b34c;
case 4371281u:goto L42b351;
case 4371300u:goto L42b364;
case 4371304u:goto L42b368;
case 4371321u:goto L42b379;
case 4371325u:goto L42b37d;
case 4371336u:goto L42b388;
case 4371350u:goto L42b396;
case 4371355u:goto L42b39b;
case 4371376u:goto L42b3b0;
case 4371384u:goto L42b3b8;
case 4371389u:goto L42b3bd;
case 4371425u:goto L42b3e1;
case 4371447u:goto L42b3f7;
case 4371464u:goto L42b408;
case 4371471u:goto L42b40f;
case 4371478u:goto L42b416;
case 4371483u:goto L42b41b;
case 4371488u:goto L42b420;
case 4371491u:goto L42b423;
default:goto out_flags;}
L42b2c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4371136u);r4=p;}
{u32 x=7838504u,p=r4-4;ST(u32,4,p,x,4371138u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4371143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4371149u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4371150u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4371151u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4371152u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4371153u);r4=p;}
r0=LD(u32,4,(8474856u),4371154u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4371161u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4371166u);
r6=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r4),0u,4371176u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L42b2f2:steps+=3;
r0=LD(u32,4,(224u+r6),4371186u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b40f;
L42b300:steps+=11;
r1=LD(u32,4,(228u+r6),4371200u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4371213u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4371213u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42b40f;
L42b323:steps+=3;
r0=LD(u32,4,(224u+r6),4371235u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b34c;
L42b32d:steps+=11;
r1=LD(u32,4,(228u+r6),4371245u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4371258u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4371258u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b351;
L42b34c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4371281u,4371276u);r4=p;pc=t;goto out;}
L42b351:steps+=5;
r1=LD(u32,4,(224u+r6),4371281u);
r0=LD(u32,4,(40u+r4),4371287u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(60u+r4),4371293u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42b368;
L42b364:steps+=1;
r0=(40u+r4);
L42b368:steps+=7;
r2=LD(u32,4,(56u+r4),4371304u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4371308u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4371309u);r4=p;}
r0=LD(u32,4,(20u+r1),4371310u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4371313u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4371314u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4371321u,4371316u);r4=p;pc=t;goto out;}
L42b379:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b388;
L42b37d:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4371186u;goto out_flags;}goto L42b2f2;}
L42b388:steps+=3;
r5=LD(u32,4,(224u+r6),4371336u);
{u32 x=r5,y=(LD(u32,4,(228u+r6),4371342u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42b39b;
L42b396:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4371355u,4371350u);r4=p;pc=t;goto out;}
L42b39b:steps+=5;
r1=(0u+(r7<<3));
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(0u+r5+(r1<<2));
{u32 x=r7,y=(LD(u32,4,(228u+r6),4371368u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L42b3b8;
L42b3b0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(224u+r6),4371376u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42b3bd;
L42b3b8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4371389u,4371384u);r4=p;pc=t;goto out;}
L42b3bd:steps+=11;
ST(u8,1,(16u+r4),0u,4371389u);
r2=LD(u32,4,(16u+r4),4371394u);
r0=LD(u32,4,(16u+r4),4371398u);
r1=LD(u32,4,(16u+r4),4371402u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4371406u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4371407u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4371408u);r4=p;}
r1=(28u+r7);
r0=r7;
r7=LD(u32,4,(228u+r6),4371414u);
{u32 t=4234528u,p=r4-4;ST(u32,4,p,4371425u,4371420u);r4=p;pc=t;goto out;}
L42b3e1:steps+=6;
r7=LD(u32,4,(228u+r6),4371425u);
r2=LD(u32,4,(28u+r4),4371431u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4371438u);r4=p;}
r0=(4294967268u+r7);
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4371447u,4371442u);r4=p;pc=t;goto out;}
L42b3f7:steps+=4;
{u32 x=LD(u32,4,(228u+r6),4371447u),y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(228u+r6),z,4371447u);}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(60u+r4),4371457u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b423;
L42b408:steps+=3;
r0=LD(u32,4,(40u+r4),4371464u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4371468u);r4=p;}
goto L42b41b;
L42b40f:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4371471u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b423;
L42b416:steps+=2;
r1=LD(u32,4,(40u+r4),4371478u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4371482u);r4=p;}
L42b41b:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4371488u,4371483u);r4=p;pc=t;goto out;}
L42b420:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42b423:steps+=8;
r1=LD(u32,4,(20u+r4),4371491u);
ST(u32,4,(0u+X->fs),r1,4371495u);
{u32 x=LD(u32,4,r4,4371502u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4371503u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4371504u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4371505u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4371509u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42b440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4371520u:goto L42b440;
default:goto out_flags;}
L42b440:steps+=1;
{pc=5357056u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42b450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4371536u:goto L42b450;
case 4371558u:goto L42b466;
default:goto out_flags;}
L42b450:steps+=7;
r0=r1;
r1=LD(u32,4,(204u+r0),4371538u);
r1=LD(u32,4,(800u+r1),4371544u);
r2=LD(u32,4,(0u+r1),4371550u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4371552u);r4=p;}
r0=LD(u32,4,(32u+r2),4371553u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4371558u,4371556u);r4=p;pc=t;goto out;}
L42b466:steps+=1;
{pc=LD(u32,4,r4,4371558u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42b4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4371616u:goto L42b4a0;
case 4371639u:goto L42b4b7;
case 4371648u:goto L42b4c0;
case 4371653u:goto L42b4c5;
case 4371658u:goto L42b4ca;
case 4371662u:goto L42b4ce;
case 4371668u:goto L42b4d4;
case 4371677u:goto L42b4dd;
case 4371684u:goto L42b4e4;
case 4371715u:goto L42b503;
case 4371720u:goto L42b508;
case 4371724u:goto L42b50c;
case 4371729u:goto L42b511;
case 4371734u:goto L42b516;
case 4371739u:goto L42b51b;
default:goto out_flags;}
L42b4a0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4371616u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(4u+r0),4371622u);
r1=LD(u32,4,(4u+r2),4371625u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r1),4371631u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4371635u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4371636u);r4=p;}
if(!zf)goto L42b4d4;
L42b4b7:steps+=2;
r6=LD(u32,4,(0u+r3),4371639u);
r4=(0u+r4);
L42b4c0:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4371648u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L42b4ca;
L42b4c5:steps+=2;
r1=LD(u32,4,(8u+r1),4371653u);
goto L42b4ce;
L42b4ca:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4371660u);
L42b4ce:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4371662u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4371648u;goto out_flags;}goto L42b4c0;}
L42b4d4:steps+=4;
{u32 x=r2,y=(LD(u32,4,(4u+r0),4371668u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
r6=r0;
if(zf)goto L42b4e4;
L42b4dd:steps+=3;
r1=LD(u32,4,(0u+r3),4371677u);
{u32 x=r1,y=(LD(u32,4,(12u+r2),4371679u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L42b508;
L42b4e4:steps+=10;
r2=LD(u32,4,(0u+r3),4371684u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4371686u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4371687u);r4=p;}
r1=(16u+r4);
ST(u32,4,(16u+r4),r2,4371692u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4371696u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4371701u);r4=p;}
ST(u32,4,(28u+r4),0u,4371702u);
{u32 t=4372576u,p=r4-4;ST(u32,4,p,4371715u,4371710u);r4=p;pc=t;goto out;}
L42b503:steps+=2;
r6=LD(u32,4,(0u+r0),4371715u);
r7=LD(u32,4,(4u+r0),4371717u);
L42b508:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42b511;
L42b50c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4371729u,4371724u);r4=p;pc=t;goto out;}
L42b511:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4371729u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42b51b;
L42b516:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4371739u,4371734u);r4=p;pc=t;goto out;}
L42b51b:steps+=6;
r0=(16u+r7);
{u32 x=LD(u32,4,r4,4371742u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4371743u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4371746u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4371747u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42b530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4371760u:goto L42b530;
default:goto out_flags;}
L42b530:steps+=1;
{pc=4373072u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42b540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4371776u:goto L42b540;
default:goto out_flags;}
L42b540:steps+=4;
r2=LD(u32,4,(4u+r1),4371776u);
ST(u32,4,(4u+r0),r2,4371779u);
ST(u32,4,(0u+r0),r1,4371782u);
{pc=LD(u32,4,r4,4371784u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42b550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4371792u:goto L42b550;
case 4371808u:goto L42b560;
case 4371810u:goto L42b562;
case 4371815u:goto L42b567;
case 4371820u:goto L42b56c;
case 4371824u:goto L42b570;
case 4371830u:goto L42b576;
case 4371845u:goto L42b585;
case 4371852u:goto L42b58c;
case 4371871u:goto L42b59f;
default:goto out_flags;}
L42b550:steps+=6;
r2=LD(u32,4,(4u+r6),4371792u);
r1=LD(u32,4,(4u+r2),4371795u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r1),4371801u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4371805u);r4=p;}
if(!zf)goto L42b576;
L42b560:steps+=1;
r7=LD(u32,4,(0u+r3),4371808u);
L42b562:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4371810u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L42b56c;
L42b567:steps+=2;
r1=LD(u32,4,(8u+r1),4371815u);
goto L42b570;
L42b56c:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4371822u);
L42b570:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4371824u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4371810u;goto out_flags;}goto L42b562;}
L42b576:steps+=5;
r1=LD(u32,4,(4u+r6),4371830u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,4371835u);
ST(u32,4,(8u+r4),r6,4371839u);
if(zf)goto L42b59f;
L42b585:steps+=3;
r7=LD(u32,4,(0u+r3),4371845u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),4371847u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L42b59f;
L42b58c:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),4371856u);
r1=LD(u32,4,(4u+r1),4371858u);
ST(u32,4,(0u+r0),r2,4371861u);
ST(u32,4,(4u+r0),r1,4371863u);
{u32 x=LD(u32,4,r4,4371866u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4371870u);r4+=4;goto out;}
L42b59f:steps+=10;
ST(u32,4,(20u+r4),r1,4371871u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,4371879u);
r2=LD(u32,4,(0u+r1),4371883u);
r1=LD(u32,4,(4u+r1),4371885u);
ST(u32,4,(0u+r0),r2,4371888u);
ST(u32,4,(4u+r0),r1,4371890u);
{u32 x=LD(u32,4,r4,4371893u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4371897u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42b5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4371904u:goto L42b5c0;
case 4371920u:goto L42b5d0;
case 4371927u:goto L42b5d7;
case 4371933u:goto L42b5dd;
case 4371936u:goto L42b5e0;
case 4371978u:goto L42b60a;
case 4372019u:goto L42b633;
case 4372024u:goto L42b638;
default:goto out_flags;}
L42b5c0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4371906u);
ST(u32,4,(8u+r0),r1,4371909u);
ST(u32,4,(12u+r0),r1,4371912u);
{pc=LD(u32,4,r4,4371915u);r4+=4;goto out;}
L42b5d0:steps+=3;
r0=LD(u32,4,(4u+r6),4371920u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b5e0;
L42b5d7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4371927u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4371933u,4371928u);r4=p;pc=t;goto out;}
L42b5dd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42b5e0:steps+=4;
ST(u32,4,(4u+r6),0u,4371936u);
ST(u32,4,(8u+r6),0u,4371943u);
ST(u32,4,(12u+r6),0u,4371950u);
{pc=LD(u32,4,r4,4371957u);r4+=4;goto out;}
L42b60a:steps+=4;
r0=LD(u32,4,(8u+r0),4371978u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4371986u);r4+=4;goto out;}
L42b633:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4372024u,4372019u);r4=p;pc=t;goto out;}
L42b638:steps+=3;
r0=LD(u32,4,(4u+r6),4372024u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,4372030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42b640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4372032u:goto L42b640;
case 4372049u:goto L42b651;
case 4372053u:goto L42b655;
case 4372061u:goto L42b65d;
case 4372065u:goto L42b661;
case 4372077u:goto L42b66d;
case 4372095u:goto L42b67f;
case 4372102u:goto L42b686;
case 4372107u:goto L42b68b;
case 4372122u:goto L42b69a;
default:goto out_flags;}
L42b640:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4372032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(4u+r6),4372038u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4372046u);r4=p;}
if(!zf)goto L42b655;
L42b651:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L42b65d;
L42b655:steps+=3;
r2=LD(u32,4,(8u+r6),4372053u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L42b65d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b67f;
L42b661:steps+=5;
r0=LD(u32,4,(12u+r6),4372065u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42b67f;
L42b66d:steps+=9;
r0=LD(u32,4,(8u+r6),4372077u);
r1=LD(u32,4,(0u+r3),4372080u);
ST(u32,4,(0u+r0),r1,4372082u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4372087u);
{u32 x=LD(u32,4,r4,4372090u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4372093u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4372094u);r4+=4;goto out;}
L42b67f:steps+=3;
r7=LD(u32,4,(8u+r6),4372095u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42b68b;
L42b686:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4372107u,4372102u);r4=p;pc=t;goto out;}
L42b68b:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4372107u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4372108u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4372109u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4372114u);r4=p;}
r0=r6;
{u32 t=4373248u,p=r4-4;ST(u32,4,p,4372122u,4372117u);r4=p;pc=t;goto out;}
L42b69a:steps+=4;
{u32 x=LD(u32,4,r4,4372122u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4372125u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4372126u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42b6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4372128u:goto L42b6a0;
case 4372150u:goto L42b6b6;
case 4372155u:goto L42b6bb;
case 4372163u:goto L42b6c3;
case 4372168u:goto L42b6c8;
case 4372182u:goto L42b6d6;
default:goto out_flags;}
L42b6a0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4372128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4372137u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4372138u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4372141u);r4=p;}
r7=LD(u32,4,(8u+r3),4372142u);
{u32 x=LD(u32,4,(4u+r3),4372145u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42b6bb;
L42b6b6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4372155u,4372150u);r4=p;pc=t;goto out;}
L42b6bb:steps+=3;
r6=LD(u32,4,(4u+r3),4372155u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),4372158u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42b6c8;
L42b6c3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4372168u,4372163u);r4=p;pc=t;goto out;}
L42b6c8:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4372168u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4372169u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4372170u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4372171u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4372176u);r4=p;}
{u32 t=4373392u,p=r4-4;ST(u32,4,p,4372182u,4372177u);r4=p;pc=t;goto out;}
L42b6d6:steps+=6;
{u32 x=LD(u32,4,r4,4372182u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4372183u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4372184u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4372187u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4372188u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42b6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4372192u:goto L42b6e0;
case 4372239u:goto L42b70f;
case 4372250u:goto L42b71a;
case 4372274u:goto L42b732;
case 4372283u:goto L42b73b;
case 4372300u:goto L42b74c;
case 4372336u:goto L42b770;
case 4372363u:goto L42b78b;
case 4372370u:goto L42b792;
case 4372380u:goto L42b79c;
case 4372383u:goto L42b79f;
case 4372406u:goto L42b7b6;
case 4372416u:goto L42b7c0;
case 4372419u:goto L42b7c3;
case 4372458u:goto L42b7ea;
case 4372468u:goto L42b7f4;
case 4372473u:goto L42b7f9;
case 4372490u:goto L42b80a;
case 4372495u:goto L42b80f;
default:goto out_flags;}
L42b6e0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4372192u);r4=p;}
{u32 x=7898032u,p=r4-4;ST(u32,4,p,x,4372194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4372199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4372205u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4372209u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4372210u);r4=p;}
r0=LD(u32,4,(8474856u),4372211u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4372218u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4372223u);
r5=LD(u32,4,(84u+r4),4372229u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4372233u);r4=p;}
{u32 t=4373680u,p=r4-4;ST(u32,4,p,4372239u,4372234u);r4=p;pc=t;goto out;}
L42b70f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4372241u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42b7c3;
L42b71a:steps+=5;
r0=8039236u;
ST(u32,4,(64u+r4),15u,4372255u);
ST(u32,4,(60u+r4),r3,4372263u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4372267u);
r2=(1u+r0);
L42b732:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4372274u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4372274u;goto out_flags;}goto L42b732;}
L42b73b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4372285u);r4=p;}
{u32 x=8039236u,p=r4-4;ST(u32,4,p,x,4372286u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4372300u,4372295u);r4=p;pc=t;goto out;}
L42b74c:steps+=8;
ST(u32,4,(76u+r4),r3,4372300u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4372304u);r4=p;}
{u32 x=8045620u,p=r4-4;ST(u32,4,p,x,4372306u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4372315u);
ST(u32,4,(40u+r4),r3,4372323u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4372327u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4372336u,4372331u);r4=p;pc=t;goto out;}
L42b770:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4372336u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,4372341u);
r1=LD(u32,4,(8547524u),4372346u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4372352u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4372353u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,4372363u,4372358u);r4=p;pc=t;goto out;}
L42b78b:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4372363u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42b79f;
L42b792:steps+=3;
r2=LD(u32,4,(16u+r4),4372370u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4372374u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4372380u,4372375u);r4=p;pc=t;goto out;}
L42b79c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42b79f:steps+=5;
{u32 x=LD(u32,4,(64u+r4),4372383u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,4372388u);
ST(u32,4,(32u+r4),r3,4372396u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4372400u);
if(cf)goto L42b7c3;
L42b7b6:steps+=3;
r0=LD(u32,4,(44u+r4),4372406u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4372410u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4372416u,4372411u);r4=p;pc=t;goto out;}
L42b7c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42b7c3:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),4372421u);
ST(u32,4,(0u+X->fs),r1,4372425u);
{u32 x=LD(u32,4,r4,4372432u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4372433u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4372434u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4372438u);r4+=8;goto out;}
L42b7ea:steps+=4;
r0=LD(u32,4,(0u+r6),4372458u);
r1=LD(u32,4,(4u+r6),4372460u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4372463u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42b7f9;
L42b7f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4372473u,4372468u);r4=p;pc=t;goto out;}
L42b7f9:steps+=3;
r0=LD(u32,4,(4u+r6),4372473u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4372479u);r4+=4;goto out;}
L42b80a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4372495u,4372490u);r4=p;pc=t;goto out;}
L42b80f:steps+=6;
r0=LD(u32,4,(4u+r7),4372495u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4372500u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4372508u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42b820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4372512u:goto L42b820;
default:goto out_flags;}
L42b820:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4372515u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42b860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4372576u:goto L42b860;
case 4372595u:goto L42b873;
case 4372614u:goto L42b886;
case 4372626u:goto L42b892;
case 4372643u:goto L42b8a3;
case 4372647u:goto L42b8a7;
case 4372652u:goto L42b8ac;
case 4372662u:goto L42b8b6;
case 4372677u:goto L42b8c5;
case 4372689u:goto L42b8d1;
case 4372701u:goto L42b8dd;
case 4372712u:goto L42b8e8;
case 4372716u:goto L42b8ec;
case 4372721u:goto L42b8f1;
case 4372731u:goto L42b8fb;
case 4372748u:goto L42b90c;
case 4372762u:goto L42b91a;
case 4372774u:goto L42b926;
case 4372781u:goto L42b92d;
case 4372798u:goto L42b93e;
case 4372813u:goto L42b94d;
case 4372825u:goto L42b959;
case 4372838u:goto L42b966;
case 4372850u:goto L42b972;
case 4372857u:goto L42b979;
case 4372859u:goto L42b97b;
case 4372887u:goto L42b997;
case 4372900u:goto L42b9a4;
case 4372908u:goto L42b9ac;
case 4372919u:goto L42b9b7;
case 4372934u:goto L42b9c6;
case 4372939u:goto L42b9cb;
case 4372948u:goto L42b9d4;
case 4372960u:goto L42b9e0;
case 4372974u:goto L42b9ee;
case 4372986u:goto L42b9fa;
case 4372990u:goto L42b9fe;
case 4373001u:goto L42ba09;
case 4373043u:goto L42ba33;
case 4373048u:goto L42ba38;
case 4373053u:goto L42ba3d;
case 4373057u:goto L42ba41;
case 4373063u:goto L42ba47;
case 4373064u:goto L42ba48;
default:goto out_flags;}
L42b860:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4372579u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4372580u);r4=p;}
r5=LD(u32,4,(40u+r4),4372581u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),4372587u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4372591u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4372592u);r4=p;}
if(!zf)goto L42b892;
L42b873:steps+=8;
r0=LD(u32,4,(52u+r4),4372595u);
r1=LD(u32,4,(4u+r3),4372599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4372602u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4372603u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4372604u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4372606u);r4=p;}
r7=r3;
{u32 t=4374736u,p=r4-4;ST(u32,4,p,4372614u,4372609u);r4=p;pc=t;goto out;}
L42b886:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4372616u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4372617u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4372618u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4372619u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4372623u);r4+=20;goto out;}
L42b892:steps+=6;
r2=LD(u32,4,(4u+r3),4372626u);
r7=LD(u32,4,(56u+r4),4372629u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r2),4372635u);
ST(u32,4,(32u+r4),r0,4372637u);
if(zf)goto L42b8a7;
L42b8a3:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b8ac;
L42b8a7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4372652u,4372647u);r4=p;pc=t;goto out;}
L42b8ac:steps+=3;
r6=LD(u32,4,(60u+r4),4372652u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),4372656u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42b8dd;
L42b8b6:steps+=4;
r0=LD(u32,4,(52u+r4),4372662u);
r1=LD(u32,4,(0u+r0),4372666u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),4372668u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L42b9fe;
L42b8c5:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4372677u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4372678u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4372679u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4372681u);r4=p;}
r7=r3;
{u32 t=4374736u,p=r4-4;ST(u32,4,p,4372689u,4372684u);r4=p;pc=t;goto out;}
L42b8d1:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4372691u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4372692u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4372693u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4372694u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4372698u);r4+=20;goto out;}
L42b8dd:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),4372703u);
ST(u32,4,(32u+r4),r2,4372706u);
if(zf)goto L42b8ec;
L42b8e8:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42b8f1;
L42b8ec:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4372721u,4372716u);r4=p;pc=t;goto out;}
L42b8f1:steps+=3;
{u32 x=r6,y=(LD(u32,4,(32u+r4),4372721u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(52u+r4),4372725u);
if(!zf)goto L42b926;
L42b8fb:steps+=5;
r0=LD(u32,4,(4u+r3),4372731u);
r0=LD(u32,4,(8u+r0),4372734u);
r1=LD(u32,4,(12u+r0),4372737u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4372740u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L42b9fa;
L42b90c:steps+=7;
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4372750u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4372751u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4372752u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4372754u);r4=p;}
r7=r3;
{u32 t=4374736u,p=r4-4;ST(u32,4,p,4372762u,4372757u);r4=p;pc=t;goto out;}
L42b91a:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4372764u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4372765u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4372766u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4372767u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4372771u);r4+=20;goto out;}
L42b926:steps+=3;
r0=LD(u32,4,(0u+r2),4372774u);
{u32 x=LD(u32,4,(12u+r6),4372776u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L42b979;
L42b92d:steps+=4;
ST(u32,4,(24u+r4),r6,4372781u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,4372789u);
{u32 t=4378112u,p=r4-4;ST(u32,4,p,4372798u,4372793u);r4=p;pc=t;goto out;}
L42b93e:steps+=5;
r2=LD(u32,4,(52u+r4),4372798u);
r0=LD(u32,4,(0u+r2),4372802u);
r1=LD(u32,4,(24u+r4),4372804u);
{u32 x=LD(u32,4,(12u+r1),4372808u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L42b972;
L42b94d:steps+=5;
r0=LD(u32,4,(8u+r1),4372813u);
{u32 x=LD(u8,1,(21u+r0),4372816u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4372820u);r4=p;}
r7=r3;
if(!zf)goto L42b9cb;
L42b959:steps+=5;
r1=LD(u32,4,(64u+r4),4372825u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4372829u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4372830u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4372832u);r4=p;}
{u32 t=4374736u,p=r4-4;ST(u32,4,p,4372838u,4372833u);r4=p;pc=t;goto out;}
L42b966:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4372840u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4372841u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4372842u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4372843u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4372847u);r4+=20;goto out;}
L42b972:steps+=2;
r6=LD(u32,4,(60u+r4),4372850u);
{u32 x=LD(u32,4,(12u+r6),4372854u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L42b979:steps+=1;
if(!(sf^of))goto L42b9fa;
L42b97b:steps+=7;
r2=LD(u32,4,(4u+r3),4372859u);
ST(u32,4,(24u+r4),r6,4372862u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,4372870u);
ST(u32,4,(32u+r4),r2,4372874u);
ST(u32,4,(28u+r4),r3,4372878u);
{u32 t=4378240u,p=r4-4;ST(u32,4,p,4372887u,4372882u);r4=p;pc=t;goto out;}
L42b997:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=4374080u,p=r4-4;ST(u32,4,p,4372900u,4372895u);r4=p;pc=t;goto out;}
L42b9a4:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4372902u);
if(!zf)goto L42b9b7;
L42b9ac:steps+=4;
r1=LD(u32,4,(52u+r4),4372908u);
r2=LD(u32,4,(0u+r1),4372912u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),4372914u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L42b9fa;
L42b9b7:steps+=5;
r1=LD(u32,4,(60u+r4),4372919u);
r2=LD(u32,4,(8u+r1),4372923u);
{u32 x=LD(u8,1,(21u+r2),4372926u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L42b9e0;
L42b9c6:steps+=2;
r0=LD(u32,4,(52u+r4),4372934u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4372938u);r4=p;}
L42b9cb:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4372939u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4372940u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4372942u);r4=p;}
{u32 t=4374736u,p=r4-4;ST(u32,4,p,4372948u,4372943u);r4=p;pc=t;goto out;}
L42b9d4:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4372950u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4372951u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4372952u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4372953u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4372957u);r4+=20;goto out;}
L42b9e0:steps+=6;
r1=LD(u32,4,(52u+r4),4372960u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4372964u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4372965u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4372966u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4372968u);r4=p;}
{u32 t=4374736u,p=r4-4;ST(u32,4,p,4372974u,4372969u);r4=p;pc=t;goto out;}
L42b9ee:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4372976u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4372977u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4372978u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4372979u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4372983u);r4+=20;goto out;}
L42b9fa:steps+=1;
r0=LD(u32,4,(52u+r4),4372986u);
L42b9fe:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4372990u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4372995u);r4=p;}
{u32 t=4374256u,p=r4-4;ST(u32,4,p,4373001u,4372996u);r4=p;pc=t;goto out;}
L42ba09:steps+=11;
r1=LD(u32,4,(0u+r0),4373001u);
{u32 x=LD(u32,4,r4,4373003u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r1,4373004u);
r2=LD(u32,4,(4u+r0),4373007u);
{u32 x=LD(u32,4,r4,4373010u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r2,4373011u);
r0=r5;
{u32 x=LD(u32,4,r4,4373016u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4373017u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4373021u);r4+=20;goto out;}
L42ba33:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4373043u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L42ba3d;
L42ba38:steps+=2;
r1=LD(u32,4,(8u+r1),4373048u);
goto L42ba41;
L42ba3d:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4373055u);
L42ba41:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4373057u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4373043u;goto out_flags;}goto L42ba33;}
L42ba47:steps+=1;
{u32 x=LD(u32,4,r4,4373063u);r4+=4;r7=x;}
L42ba48:steps+=3;
ST(u32,4,(4u+r0),r2,4373064u);
ST(u32,4,(0u+r0),r6,4373067u);
{pc=LD(u32,4,r4,4373069u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42ba50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4373072u:goto L42ba50;
case 4373103u:goto L42ba6f;
case 4373112u:goto L42ba78;
case 4373162u:goto L42baaa;
default:goto out_flags;}
L42ba50:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4373072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4373081u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4373084u);
r1=LD(u32,4,(0u+r0),4373087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4373089u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4373090u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4373091u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4373092u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4373097u);r4=p;}
{u32 t=4374480u,p=r4-4;ST(u32,4,p,4373103u,4373098u);r4=p;pc=t;goto out;}
L42ba6f:steps+=3;
r1=LD(u32,4,(4u+r7),4373103u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4373106u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4373112u,4373107u);r4=p;pc=t;goto out;}
L42ba78:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4373117u);
ST(u32,4,(8u+r7),r0,4373120u);
{u32 x=LD(u32,4,r4,4373123u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4373126u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4373127u);r4+=4;goto out;}
L42baaa:steps+=4;
r0=LD(u32,4,(12u+r0),4373162u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4373170u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42bac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4373184u:goto L42bac0;
case 4373199u:goto L42bacf;
case 4373204u:goto L42bad4;
default:goto out_flags;}
L42bac0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4373184u);r4=p;}
r3=LD(u32,4,(4u+r7),4373185u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4373188u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4373191u);
if((cf|zf))goto L42bad4;
L42bacf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4373204u,4373199u);r4=p;pc=t;goto out;}
L42bad4:steps+=5;
ST(u32,4,(4u+r6),r3,4373204u);
ST(u32,4,(0u+r6),r7,4373207u);
r0=r6;
{u32 x=LD(u32,4,r4,4373211u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4373212u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42bae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4373216u:goto L42bae0;
case 4373231u:goto L42baef;
case 4373236u:goto L42baf4;
default:goto out_flags;}
L42bae0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4373216u);r4=p;}
r3=LD(u32,4,(8u+r7),4373217u);
{u32 x=LD(u32,4,(4u+r7),4373220u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4373223u);
if((cf|zf))goto L42baf4;
L42baef:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4373236u,4373231u);r4=p;pc=t;goto out;}
L42baf4:steps+=5;
ST(u32,4,(4u+r6),r3,4373236u);
ST(u32,4,(0u+r6),r7,4373239u);
r0=r6;
{u32 x=LD(u32,4,r4,4373243u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4373244u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42bb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4373248u:goto L42bb00;
case 4373266u:goto L42bb12;
case 4373278u:goto L42bb1e;
case 4373282u:goto L42bb22;
case 4373286u:goto L42bb26;
case 4373291u:goto L42bb2b;
case 4373295u:goto L42bb2f;
case 4373299u:goto L42bb33;
case 4373304u:goto L42bb38;
case 4373313u:goto L42bb41;
case 4373329u:goto L42bb51;
case 4373337u:goto L42bb59;
case 4373342u:goto L42bb5e;
case 4373354u:goto L42bb6a;
case 4373359u:goto L42bb6f;
case 4373364u:goto L42bb74;
default:goto out_flags;}
L42bb00:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4373248u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4373249u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4373250u);r4=p;}
r5=LD(u32,4,(24u+r4),4373251u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4373255u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4373258u);r4=p;}
r7=LD(u32,4,(4u+r6),4373259u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42bb1e;
L42bb12:steps+=5;
r0=LD(u32,4,(8u+r6),4373266u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L42bb22;
L42bb1e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L42bb41;
L42bb22:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42bb2b;
L42bb26:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4373291u,4373286u);r4=p;pc=t;goto out;}
L42bb2b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42bb33;
L42bb2f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42bb38;
L42bb33:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4373304u,4373299u);r4=p;pc=t;goto out;}
L42bb38:steps+=3;
r3=LD(u32,4,(36u+r4),4373304u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L42bb41:steps+=6;
r2=LD(u32,4,(36u+r4),4373313u);
r0=LD(u32,4,(28u+r4),4373317u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4373321u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4373322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4373323u);r4=p;}
{u32 t=4375360u,p=r4-4;ST(u32,4,p,4373329u,4373324u);r4=p;pc=t;goto out;}
L42bb51:steps+=3;
r7=LD(u32,4,(4u+r6),4373329u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4373332u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42bb5e;
L42bb59:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4373342u,4373337u);r4=p;pc=t;goto out;}
L42bb5e:steps+=4;
ST(u32,4,(36u+r4),r7,4373342u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4373349u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L42bb6f;
L42bb6a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4373354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42bb74;
L42bb6f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4373364u,4373359u);r4=p;pc=t;goto out;}
L42bb74:steps+=9;
r0=LD(u32,4,(24u+r4),4373364u);
ST(u32,4,(4u+r0),r7,4373368u);
{u32 x=LD(u32,4,r4,4373371u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4373372u);
{u32 x=LD(u32,4,r4,4373374u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4373375u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4373376u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4373377u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4373378u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42bb90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4373392u:goto L42bb90;
case 4373407u:goto L42bb9f;
case 4373413u:goto L42bba5;
case 4373418u:goto L42bbaa;
case 4373430u:goto L42bbb6;
case 4373452u:goto L42bbcc;
case 4373461u:goto L42bbd5;
case 4373464u:goto L42bbd8;
case 4373471u:goto L42bbdf;
case 4373501u:goto L42bbfd;
case 4373505u:goto L42bc01;
case 4373512u:goto L42bc08;
case 4373530u:goto L42bc1a;
case 4373537u:goto L42bc21;
case 4373568u:goto L42bc40;
default:goto out_flags;}
L42bb90:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4373392u);r4=p;}
r5=LD(u32,4,(8u+r4),4373393u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4373397u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4373398u);r4=p;}
r7=LD(u32,4,(20u+r4),4373399u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42bba5;
L42bb9f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),4373407u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42bbaa;
L42bba5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4373418u,4373413u);r4=p;pc=t;goto out;}
L42bbaa:steps+=4;
r6=LD(u32,4,(24u+r4),4373418u);
r2=LD(u32,4,(32u+r4),4373422u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42bbdf;
L42bbb6:steps+=7;
r0=LD(u32,4,(8u+r3),4373430u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
r7=(0u+r1+(r6<<0));
if(((sf^of)|zf))goto L42bbd8;
L42bbcc:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4373452u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4373453u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4373454u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4373455u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4373461u,4373456u);r4=p;pc=t;goto out;}
L42bbd5:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42bbd8:steps+=2;
ST(u32,4,(8u+r3),r7,4373464u);
r7=LD(u32,4,(20u+r4),4373467u);
L42bbdf:steps+=7;
ST(u32,4,(0u+r5),r7,4373471u);
{u32 x=LD(u32,4,r4,4373474u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,4373475u);
{u32 x=LD(u32,4,r4,4373478u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4373481u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4373482u);r4+=24;goto out;}
L42bbfd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L42bc1a;
L42bc01:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4373505u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4373512u,4373507u);r4=p;pc=t;goto out;}
L42bc08:steps+=7;
ST(u32,4,(4u+r7),r0,4373512u);
ST(u32,4,(8u+r7),r0,4373515u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4373521u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4373529u);r4+=4;goto out;}
L42bc1a:steps+=2;
r1=r6;
{u32 t=4381056u,p=r4-4;ST(u32,4,p,4373537u,4373532u);r4=p;pc=t;goto out;}
L42bc21:steps+=6;
ST(u32,4,(4u+r7),r0,4373537u);
ST(u32,4,(8u+r7),r0,4373540u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4373546u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4373551u);r4+=4;goto out;}
L42bc40:steps+=4;
ST(u32,4,(4u+r6),0u,4373568u);
ST(u32,4,(8u+r6),0u,4373575u);
ST(u32,4,(12u+r6),0u,4373582u);
{pc=LD(u32,4,r4,4373589u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42bc60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4373600u:goto L42bc60;
case 4373608u:goto L42bc68;
case 4373616u:goto L42bc70;
case 4373630u:goto L42bc7e;
case 4373631u:goto L42bc7f;
default:goto out_flags;}
L42bc60:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L42bc7f;
L42bc68:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4373608u);r4=p;}
r4=(0u+r4);
L42bc70:steps+=6;
r3=LD(u32,4,(0u+r2),4373616u);
ST(u32,4,(0u+r1),r3,4373618u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4373616u;goto out_flags;}goto L42bc70;}
L42bc7e:steps+=1;
{u32 x=LD(u32,4,r4,4373630u);r4+=4;r3=x;}
L42bc7f:steps+=2;
r0=(0u+r7+(r6<<2));
{pc=LD(u32,4,r4,4373634u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42bcb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4373680u:goto L42bcb0;
case 4373760u:goto L42bd00;
case 4373769u:goto L42bd09;
case 4373786u:goto L42bd1a;
case 4373824u:goto L42bd40;
case 4373834u:goto L42bd4a;
case 4373838u:goto L42bd4e;
case 4373843u:goto L42bd53;
case 4373875u:goto L42bd73;
case 4373885u:goto L42bd7d;
case 4373888u:goto L42bd80;
case 4373893u:goto L42bd85;
case 4373920u:goto L42bda0;
case 4373929u:goto L42bda9;
case 4373942u:goto L42bdb6;
case 4373965u:goto L42bdcd;
case 4373971u:goto L42bdd3;
case 4373981u:goto L42bddd;
case 4373984u:goto L42bde0;
case 4374034u:goto L42be12;
case 4374058u:goto L42be2a;
case 4374068u:goto L42be34;
case 4374073u:goto L42be39;
default:goto out_flags;}
L42bcb0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4373680u);r4=p;}
{u32 x=7893216u,p=r4-4;ST(u32,4,p,x,4373682u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4373687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4373693u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4373697u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4373698u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4373699u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4373700u);r4=p;}
r0=LD(u32,4,(8474856u),4373701u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4373708u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4373713u);
r0=LD(u32,4,(108u+r4),4373719u);
ST(u32,4,(0u+r0),8045620u,4373723u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8045620u;
ST(u32,4,(56u+r4),15u,4373736u);
ST(u32,4,(52u+r4),r3,4373744u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4373748u);
r1=(1u+r0);
goto L42bd00;
L42bd00:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4373760u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4373760u;goto out_flags;}goto L42bd00;}
L42bd09:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4373771u);r4=p;}
{u32 x=8045620u,p=r4-4;ST(u32,4,p,x,4373772u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4373786u,4373781u);r4=p;pc=t;goto out;}
L42bd1a:steps+=9;
ST(u32,4,(100u+r4),r3,4373786u);
r6=LD(u32,4,(8547524u),4373790u);
r5=LD(u32,4,(472u+r6),4373796u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4373812u);r4=p;}
r0=(36u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,4373824u,4373819u);r4=p;pc=t;goto out;}
L42bd40:steps+=5;
r7=r0;
r0=LD(u32,4,(0u+r7),4373826u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42bd4e;
L42bd4a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42bd53;
L42bd4e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4373843u,4373838u);r4=p;pc=t;goto out;}
L42bd53:steps+=8;
{u32 x=LD(u32,4,(4u+r7),4373843u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),4373846u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,4373858u);
{u32 x=LD(u32,4,(56u+r4),4373866u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),4373870u);
if(cf)goto L42bd80;
L42bd73:steps+=3;
r0=LD(u32,4,(36u+r4),4373875u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4373879u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4373885u,4373880u);r4=p;pc=t;goto out;}
L42bd7d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42bd80:steps+=2;
{u32 x=LD(u8,1,(4u+r6),4373888u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42bde0;
L42bd85:steps+=7;
r1=LD(u32,4,(0u+r6),4373893u);
r0=r1;
ST(u32,4,(84u+r4),15u,4373897u);
ST(u32,4,(80u+r4),r3,4373905u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4373909u);
r7=(1u+r0);
r4=(0u+r4);
L42bda0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4373920u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4373920u;goto out_flags;}goto L42bda0;}
L42bda9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4373931u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4373932u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4373942u,4373937u);r4=p;pc=t;goto out;}
L42bdb6:steps+=5;
{u32 x=4376080u,p=r4-4;ST(u32,4,p,x,4373942u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4373951u);r4=p;}
ST(u32,4,(108u+r4),1u,4373952u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,4373965u,4373960u);r4=p;pc=t;goto out;}
L42bdcd:steps+=2;
{u32 x=LD(u32,4,(84u+r4),4373965u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42bde0;
L42bdd3:steps+=3;
r2=LD(u32,4,(64u+r4),4373971u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4373975u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4373981u,4373976u);r4=p;pc=t;goto out;}
L42bddd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42bde0:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),4373986u);
ST(u32,4,(0u+X->fs),r1,4373990u);
{u32 x=LD(u32,4,r4,4373997u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4373998u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4373999u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4374000u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4374001u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4374005u);r4+=8;goto out;}
L42be12:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4374036u);
{pc=LD(u32,4,r4,4374038u);r4+=4;goto out;}
L42be2a:steps+=4;
r0=LD(u32,4,(0u+r6),4374058u);
r1=LD(u32,4,(4u+r6),4374060u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4374063u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42be39;
L42be34:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4374073u,4374068u);r4=p;pc=t;goto out;}
L42be39:steps+=3;
r0=LD(u32,4,(4u+r6),4374073u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4374079u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42be40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4374080u:goto L42be40;
case 4374086u:goto L42be46;
case 4374090u:goto L42be4a;
case 4374095u:goto L42be4f;
default:goto out_flags;}
L42be40:steps+=3;
r0=LD(u32,4,(0u+r7),4374080u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42be4a;
L42be46:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),4374086u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42be4f;
L42be4a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4374095u,4374090u);r4=p;pc=t;goto out;}
L42be4f:steps+=6;
r0=LD(u32,4,(4u+r7),4374095u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4374100u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4374108u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42be60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4374112u:goto L42be60;
default:goto out_flags;}
L42be60:steps+=2;
r0=LD(u32,4,(4u+r0),4374112u);
{pc=LD(u32,4,r4,4374115u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42be70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4374128u:goto L42be70;
default:goto out_flags;}
L42be70:steps+=6;
r2=LD(u32,4,(0u+r1),4374128u);
r1=LD(u32,4,(4u+r4),4374130u);
ST(u32,4,(0u+r0),r2,4374134u);
r2=LD(u32,4,(0u+r1),4374136u);
ST(u32,4,(4u+r0),r2,4374138u);
{pc=LD(u32,4,r4,4374141u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42be80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4374144u:goto L42be80;
default:goto out_flags;}
L42be80:steps+=2;
{u32 x=r0,y=(21u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4374147u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42bea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4374176u:goto L42bea0;
default:goto out_flags;}
L42bea0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4374179u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42beb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4374192u:goto L42beb0;
default:goto out_flags;}
L42beb0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4374195u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42bec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4374208u:goto L42bec0;
default:goto out_flags;}
L42bec0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4374211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42bed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4374224u:goto L42bed0;
default:goto out_flags;}
L42bed0:steps+=5;
r2=LD(u32,4,(4u+r1),4374224u);
r2=LD(u32,4,(0u+r2),4374227u);
ST(u32,4,(4u+r0),r2,4374229u);
ST(u32,4,(0u+r0),r1,4374232u);
{pc=LD(u32,4,r4,4374234u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42bee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4374240u:goto L42bee0;
default:goto out_flags;}
L42bee0:steps+=2;
r0=LD(u32,4,(8u+r0),4374240u);
{pc=LD(u32,4,r4,4374243u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42bef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4374256u:goto L42bef0;
case 4374288u:goto L42bf10;
case 4374290u:goto L42bf12;
case 4374306u:goto L42bf22;
case 4374310u:goto L42bf26;
case 4374313u:goto L42bf29;
case 4374319u:goto L42bf2f;
case 4374333u:goto L42bf3d;
case 4374340u:goto L42bf44;
case 4374356u:goto L42bf54;
case 4374382u:goto L42bf6e;
case 4374391u:goto L42bf77;
case 4374399u:goto L42bf7f;
case 4374406u:goto L42bf86;
case 4374425u:goto L42bf99;
case 4374451u:goto L42bfb3;
default:goto out_flags;}
L42bef0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4374259u);r4=p;}
r5=LD(u32,4,(24u+r4),4374260u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4374264u);r4=p;}
r6=LD(u32,4,(32u+r4),4374265u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4374269u);r4=p;}
r7=LD(u32,4,(4u+r3),4374270u);
r0=LD(u32,4,(4u+r7),4374273u);
{u32 x=LD(u8,1,(21u+r0),4374276u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),4374282u);
if(!zf)goto L42bf2f;
L42bf10:steps+=1;
r2=LD(u32,4,(0u+r6),4374288u);
L42bf12:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),4374290u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),4374300u);
if(zf)goto L42bf26;
L42bf22:steps+=2;
r0=LD(u32,4,(0u+r0),4374306u);
goto L42bf29;
L42bf26:steps+=1;
r0=LD(u32,4,(8u+r0),4374310u);
L42bf29:steps+=2;
{u32 x=LD(u8,1,(21u+r0),4374313u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4374290u;goto out_flags;}goto L42bf12;}
L42bf2f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,4374323u);
ST(u32,4,(16u+r4),r3,4374327u);
if(zf)goto L42bf7f;
L42bf3d:steps+=3;
r0=LD(u32,4,(4u+r3),4374333u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),4374336u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42bf6e;
L42bf44:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4374340u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4374341u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4374342u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4374348u);r4=p;}
r7=r3;
{u32 t=4374736u,p=r4-4;ST(u32,4,p,4374356u,4374351u);r4=p;pc=t;goto out;}
L42bf54:steps+=11;
r2=LD(u32,4,(0u+r0),4374356u);
r0=LD(u32,4,(4u+r0),4374358u);
ST(u32,4,(4u+r5),r0,4374361u);
ST(u32,4,(0u+r5),r2,4374364u);
ST(u8,1,(8u+r5),1u,4374367u);
r0=r5;
{u32 x=LD(u32,4,r4,4374373u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4374374u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4374375u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4374379u);r4+=12;goto out;}
L42bf6e:steps+=2;
r6=(16u+r4);
{u32 t=4378112u,p=r4-4;ST(u32,4,p,4374391u,4374386u);r4=p;pc=t;goto out;}
L42bf77:steps+=2;
r0=LD(u32,4,(20u+r4),4374391u);
r6=LD(u32,4,(36u+r4),4374395u);
L42bf7f:steps+=3;
r1=LD(u32,4,(12u+r0),4374399u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),4374402u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L42bfb3;
L42bf86:steps+=8;
r2=LD(u32,4,(32u+r4),4374406u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4374410u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4374411u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4374412u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4374417u);r4=p;}
r7=r3;
{u32 t=4374736u,p=r4-4;ST(u32,4,p,4374425u,4374420u);r4=p;pc=t;goto out;}
L42bf99:steps+=11;
r1=LD(u32,4,(0u+r0),4374425u);
r2=LD(u32,4,(4u+r0),4374427u);
ST(u32,4,(0u+r5),r1,4374430u);
ST(u32,4,(4u+r5),r2,4374433u);
ST(u8,1,(8u+r5),1u,4374436u);
r0=r5;
{u32 x=LD(u32,4,r4,4374442u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4374443u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4374444u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4374448u);r4+=12;goto out;}
L42bfb3:steps+=10;
r1=LD(u32,4,(16u+r4),4374451u);
{u32 x=LD(u32,4,r4,4374455u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,4374456u);
{u32 x=LD(u32,4,r4,4374459u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,4374460u);
ST(u8,1,(8u+r5),0u,4374463u);
r0=r5;
{u32 x=LD(u32,4,r4,4374469u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4374473u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42bfd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4374480u:goto L42bfd0;
case 4374499u:goto L42bfe3;
case 4374503u:goto L42bfe7;
case 4374508u:goto L42bfec;
case 4374516u:goto L42bff4;
case 4374527u:goto L42bfff;
case 4374531u:goto L42c003;
case 4374536u:goto L42c008;
case 4374542u:goto L42c00e;
case 4374556u:goto L42c01c;
case 4374608u:goto L42c050;
case 4374612u:goto L42c054;
case 4374618u:goto L42c05a;
case 4374623u:goto L42c05f;
case 4374629u:goto L42c065;
case 4374638u:goto L42c06e;
case 4374651u:goto L42c07b;
case 4374661u:goto L42c085;
default:goto out_flags;}
L42bfd0:steps+=9;
r0=LD(u32,4,(4u+r7),4374480u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4374486u);r4=p;}
r3=LD(u32,4,(24u+r4),4374487u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4374493u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4374494u);r4=p;}
r6=LD(u32,4,(0u+r0),4374495u);
if(zf)goto L42bfe7;
L42bfe3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42bfec;
L42bfe7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4374508u,4374503u);r4=p;pc=t;goto out;}
L42bfec:steps+=3;
r5=LD(u32,4,(36u+r4),4374508u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c050;
L42bff4:steps+=4;
r0=LD(u32,4,(40u+r4),4374516u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4374522u);
if(zf)goto L42c003;
L42bfff:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42c008;
L42c003:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4374536u,4374531u);r4=p;pc=t;goto out;}
L42c008:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4374536u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c050;
L42c00e:steps+=5;
r1=LD(u32,4,(4u+r7),4374542u);
r2=LD(u32,4,(4u+r1),4374545u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4374548u);r4=p;}
r1=r7;
{u32 t=4377904u,p=r4-4;ST(u32,4,p,4374556u,4374551u);r4=p;pc=t;goto out;}
L42c01c:steps+=17;
r0=LD(u32,4,(4u+r7),4374556u);
ST(u32,4,(4u+r0),r0,4374559u);
r0=LD(u32,4,(4u+r7),4374562u);
ST(u32,4,(8u+r7),0u,4374565u);
ST(u32,4,(0u+r0),r0,4374572u);
r0=LD(u32,4,(4u+r7),4374574u);
ST(u32,4,(8u+r0),r0,4374577u);
r0=LD(u32,4,(4u+r7),4374580u);
r1=LD(u32,4,(0u+r0),4374583u);
r0=LD(u32,4,(28u+r4),4374585u);
ST(u32,4,(4u+r0),r1,4374589u);
ST(u32,4,(0u+r0),r7,4374592u);
{u32 x=LD(u32,4,r4,4374594u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4374595u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4374596u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4374600u);r4+=24;goto out;}
L42c050:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42c05a;
L42c054:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4374612u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42c05f;
L42c05a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4374623u,4374618u);r4=p;pc=t;goto out;}
L42c05f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4374623u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42c085;
L42c065:steps+=2;
r6=(32u+r4);
{u32 t=4378240u,p=r4-4;ST(u32,4,p,4374638u,4374633u);r4=p;pc=t;goto out;}
L42c06e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4374638u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4374639u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4374644u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4374645u);r4=p;}
{u32 t=4376496u,p=r4-4;ST(u32,4,p,4374651u,4374646u);r4=p;pc=t;goto out;}
L42c07b:steps+=3;
r5=LD(u32,4,(36u+r4),4374651u);
r3=LD(u32,4,(32u+r4),4374655u);
{if(steps>=X->end){pc=4374608u;goto out_flags;}goto L42c050;}
L42c085:steps+=8;
r0=LD(u32,4,(28u+r4),4374661u);
{u32 x=LD(u32,4,r4,4374665u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4374666u);
{u32 x=LD(u32,4,r4,4374669u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4374670u);
{u32 x=LD(u32,4,r4,4374672u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4374676u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42c0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4374736u:goto L42c0d0;
case 4374787u:goto L42c103;
case 4374822u:goto L42c126;
case 4374840u:goto L42c138;
case 4374863u:goto L42c14f;
case 4374878u:goto L42c15e;
case 4374899u:goto L42c173;
case 4374912u:goto L42c180;
case 4374919u:goto L42c187;
case 4374929u:goto L42c191;
case 4374933u:goto L42c195;
case 4374944u:goto L42c1a0;
case 4374947u:goto L42c1a3;
case 4374963u:goto L42c1b3;
case 4374972u:goto L42c1bc;
case 4374981u:goto L42c1c5;
case 4375003u:goto L42c1db;
case 4375008u:goto L42c1e0;
case 4375016u:goto L42c1e8;
case 4375044u:goto L42c204;
case 4375046u:goto L42c206;
case 4375054u:goto L42c20e;
case 4375076u:goto L42c224;
case 4375080u:goto L42c228;
case 4375088u:goto L42c230;
case 4375116u:goto L42c24c;
case 4375132u:goto L42c25c;
case 4375136u:goto L42c260;
case 4375200u:goto L42c2a0;
case 4375205u:goto L42c2a5;
case 4375210u:goto L42c2aa;
case 4375214u:goto L42c2ae;
case 4375220u:goto L42c2b4;
default:goto out_flags;}
L42c0d0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4374736u);r4=p;}
{u32 x=7838456u,p=r4-4;ST(u32,4,p,x,4374738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4374743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4374749u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4374753u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4374754u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4374755u);r4=p;}
r0=LD(u32,4,(8474856u),4374756u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4374763u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4374768u);
r5=LD(u32,4,(112u+r4),4374774u);
{u32 x=LD(u32,4,(8u+r7),4374778u),y=(536870910u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42c14f;
L42c103:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4374787u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,4374791u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4374800u);
ST(u32,4,(48u+r4),r6,4374808u);
ST(u8,1,(32u+r4),0u,4374812u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4374822u,4374817u);r4=p;pc=t;goto out;}
L42c126:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4374826u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4374831u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4374840u,4374835u);r4=p;pc=t;goto out;}
L42c138:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4374840u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4374849u);r4=p;}
ST(u32,4,(56u+r4),7964372u,4374850u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4374863u,4374858u);r4=p;pc=t;goto out;}
L42c14f:steps+=6;
r0=LD(u32,4,(4u+r7),4374863u);
r6=LD(u32,4,(116u+r4),4374866u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4374870u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4374871u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4374872u);r4=p;}
{u32 t=4377504u,p=r4-4;ST(u32,4,p,4374878u,4374873u);r4=p;pc=t;goto out;}
L42c15e:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),4374880u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4374888u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4374888u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,4374893u);
if(!zf)goto L42c180;
L42c173:steps+=5;
ST(u32,4,(4u+r0),r6,4374899u);
r2=LD(u32,4,(4u+r7),4374902u);
ST(u32,4,(0u+r2),r6,4374905u);
r0=LD(u32,4,(4u+r7),4374907u);
goto L42c1a0;
L42c180:steps+=2;
{u32 x=LD(u8,1,(108u+r4),4374912u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42c195;
L42c187:steps+=4;
ST(u32,4,(0u+r5),r6,4374919u);
r0=LD(u32,4,(4u+r7),4374922u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),4374925u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c1a3;
L42c191:steps+=2;
ST(u32,4,(0u+r0),r6,4374929u);
goto L42c1a3;
L42c195:steps+=4;
ST(u32,4,(8u+r5),r6,4374933u);
r0=LD(u32,4,(4u+r7),4374936u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),4374939u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c1a3;
L42c1a0:steps+=1;
ST(u32,4,(8u+r0),r6,4374944u);
L42c1a3:steps+=4;
r1=LD(u32,4,(4u+r6),4374947u);
{u32 x=LD(u8,1,(20u+r1),4374950u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L42c260;
L42c1b3:steps+=4;
r1=LD(u32,4,(0u+r0),4374963u);
r2=LD(u32,4,(4u+r1),4374965u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4374968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c206;
L42c1bc:steps+=3;
r2=LD(u32,4,(8u+r2),4374972u);
{u32 x=LD(u8,1,(20u+r2),4374975u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c1db;
L42c1c5:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),4374981u);
ST(u8,1,(20u+r2),((r3>>0)&255u),4374984u);
r2=LD(u32,4,(0u+r0),4374987u);
r1=LD(u32,4,(4u+r2),4374989u);
ST(u8,1,(20u+r1),0u,4374992u);
r2=LD(u32,4,(0u+r0),4374996u);
r6=LD(u32,4,(4u+r2),4374998u);
goto L42c24c;
L42c1db:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4375003u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c1e8;
L42c1e0:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4375008u);r4=p;}
r6=r1;
{u32 t=4377264u,p=r4-4;ST(u32,4,p,4375016u,4375011u);r4=p;pc=t;goto out;}
L42c1e8:steps+=9;
r0=LD(u32,4,(4u+r6),4375016u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4375019u);
r1=LD(u32,4,(4u+r6),4375022u);
r2=LD(u32,4,(4u+r1),4375025u);
ST(u8,1,(20u+r2),0u,4375028u);
r0=LD(u32,4,(4u+r6),4375032u);
r1=LD(u32,4,(4u+r0),4375035u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4375038u);r4=p;}
{u32 t=4377360u,p=r4-4;ST(u32,4,p,4375044u,4375039u);r4=p;pc=t;goto out;}
L42c204:steps+=1;
goto L42c24c;
L42c206:steps+=3;
r2=LD(u32,4,(0u+r2),4375046u);
{u32 x=LD(u8,1,(20u+r2),4375048u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c224;
L42c20e:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),4375054u);
ST(u8,1,(20u+r2),((r3>>0)&255u),4375057u);
r2=LD(u32,4,(0u+r0),4375060u);
r1=LD(u32,4,(4u+r2),4375062u);
ST(u8,1,(20u+r1),0u,4375065u);
r2=LD(u32,4,(0u+r0),4375069u);
r6=LD(u32,4,(4u+r2),4375071u);
goto L42c24c;
L42c224:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4375076u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c230;
L42c228:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4375080u);r4=p;}
r6=r1;
{u32 t=4377360u,p=r4-4;ST(u32,4,p,4375088u,4375083u);r4=p;pc=t;goto out;}
L42c230:steps+=9;
r0=LD(u32,4,(4u+r6),4375088u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4375091u);
r1=LD(u32,4,(4u+r6),4375094u);
r2=LD(u32,4,(4u+r1),4375097u);
ST(u8,1,(20u+r2),0u,4375100u);
r0=LD(u32,4,(4u+r6),4375104u);
r1=LD(u32,4,(4u+r0),4375107u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4375110u);r4=p;}
{u32 t=4377264u,p=r4-4;ST(u32,4,p,4375116u,4375111u);r4=p;pc=t;goto out;}
L42c24c:steps+=4;
r1=LD(u32,4,(4u+r6),4375116u);
{u32 x=LD(u8,1,(20u+r1),4375119u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4374963u;goto out_flags;}goto L42c1b3;}
L42c25c:steps+=1;
r6=LD(u32,4,(112u+r4),4375132u);
L42c260:steps+=14;
r2=LD(u32,4,(4u+r7),4375136u);
r0=LD(u32,4,(4u+r2),4375139u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4375142u);
r0=LD(u32,4,(104u+r4),4375145u);
ST(u32,4,(4u+r0),r6,4375149u);
ST(u32,4,(0u+r0),r7,4375152u);
r1=LD(u32,4,(88u+r4),4375154u);
ST(u32,4,(0u+X->fs),r1,4375158u);
{u32 x=LD(u32,4,r4,4375165u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4375166u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4375167u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4375168u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4375172u);r4+=20;goto out;}
L42c2a0:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4375200u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L42c2aa;
L42c2a5:steps+=2;
r1=LD(u32,4,(8u+r1),4375205u);
goto L42c2ae;
L42c2aa:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),4375212u);
L42c2ae:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4375214u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4375200u;goto out_flags;}goto L42c2a0;}
L42c2b4:steps+=1;
{pc=LD(u32,4,r4,4375220u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42c2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4375232u:goto L42c2c0;
default:goto out_flags;}
L42c2c0:steps+=3;
r0=LD(u32,4,(4u+r0),4375232u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4375238u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42c320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4375328u:goto L42c320;
default:goto out_flags;}
L42c320:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4375333u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42c340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4375360u:goto L42c340;
case 4375384u:goto L42c358;
case 4375388u:goto L42c35c;
case 4375398u:goto L42c366;
case 4375402u:goto L42c36a;
case 4375406u:goto L42c36e;
case 4375414u:goto L42c376;
case 4375426u:goto L42c382;
case 4375431u:goto L42c387;
case 4375435u:goto L42c38b;
case 4375439u:goto L42c38f;
case 4375447u:goto L42c397;
case 4375458u:goto L42c3a2;
case 4375473u:goto L42c3b1;
case 4375487u:goto L42c3bf;
case 4375493u:goto L42c3c5;
case 4375497u:goto L42c3c9;
case 4375501u:goto L42c3cd;
case 4375509u:goto L42c3d5;
case 4375516u:goto L42c3dc;
case 4375520u:goto L42c3e0;
case 4375524u:goto L42c3e4;
case 4375532u:goto L42c3ec;
case 4375541u:goto L42c3f5;
case 4375545u:goto L42c3f9;
case 4375552u:goto L42c400;
case 4375563u:goto L42c40b;
case 4375570u:goto L42c412;
case 4375576u:goto L42c418;
case 4375602u:goto L42c432;
case 4375611u:goto L42c43b;
case 4375614u:goto L42c43e;
case 4375628u:goto L42c44c;
case 4375638u:goto L42c456;
case 4375651u:goto L42c463;
case 4375654u:goto L42c466;
case 4375661u:goto L42c46d;
case 4375665u:goto L42c471;
case 4375673u:goto L42c479;
case 4375677u:goto L42c47d;
case 4375683u:goto L42c483;
case 4375686u:goto L42c486;
case 4375720u:goto L42c4a8;
case 4375741u:goto L42c4bd;
case 4375751u:goto L42c4c7;
case 4375777u:goto L42c4e1;
case 4375793u:goto L42c4f1;
case 4375806u:goto L42c4fe;
case 4375816u:goto L42c508;
case 4375828u:goto L42c514;
case 4375842u:goto L42c522;
case 4375849u:goto L42c529;
case 4375856u:goto L42c530;
case 4375869u:goto L42c53d;
default:goto out_flags;}
L42c340:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(0u+r0),4375363u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4375365u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4375366u);r4=p;}
r5=LD(u32,4,(20u+r4),4375367u);
r0=LD(u32,4,(4u+r5),4375371u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4375376u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4375377u);r4=p;}
ST(u32,4,(16u+r4),r1,4375378u);
if(!zf)goto L42c35c;
L42c358:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L42c366;
L42c35c:steps+=4;
r1=LD(u32,4,(12u+r5),4375388u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L42c366:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c36e;
L42c36a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L42c376;
L42c36e:steps+=3;
r1=LD(u32,4,(8u+r5),4375406u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L42c376:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42c387;
L42c382:steps+=1;
{u32 t=4375888u,p=r4-4;ST(u32,4,p,4375431u,4375426u);r4=p;pc=t;goto out;}
L42c387:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c38f;
L42c38b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L42c397;
L42c38f:steps+=3;
r1=LD(u32,4,(8u+r5),4375439u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L42c397:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42c4a8;
L42c3a2:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42c3bf;
L42c3b1:steps+=3;
ST(u32,4,(28u+r4),0u,4375473u);
r2=LD(u32,4,(28u+r4),4375481u);
goto L42c3c5;
L42c3bf:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,4375489u);
L42c3c5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c3cd;
L42c3c9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L42c3d5;
L42c3cd:steps+=3;
r1=LD(u32,4,(8u+r5),4375501u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L42c3d5:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42c3f5;
L42c3dc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c3e4;
L42c3e0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L42c3ec;
L42c3e4:steps+=3;
r1=LD(u32,4,(8u+r5),4375524u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L42c3ec:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,4375535u);
r2=r1;
L42c3f5:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L42c40b;
L42c3f9:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4375545u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4375552u,4375547u);r4=p;pc=t;goto out;}
L42c400:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r2,4375557u);
goto L42c418;
L42c40b:steps+=2;
r1=r2;
{u32 t=4381056u,p=r4-4;ST(u32,4,p,4375570u,4375565u);r4=p;pc=t;goto out;}
L42c412:steps+=2;
ST(u32,4,(20u+r4),r0,4375570u);
r2=r0;
L42c418:steps+=8;
r3=LD(u32,4,(36u+r4),4375576u);
r1=LD(u32,4,(4u+r5),4375580u);
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L42c43e;
L42c432:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4375602u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4375603u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4375604u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4375605u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4375611u,4375606u);r4=p;pc=t;goto out;}
L42c43b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42c43e:steps+=3;
r2=(16u+r4);
r6=1u;
{u32 t=4373600u,p=r4-4;ST(u32,4,p,4375628u,4375623u);r4=p;pc=t;goto out;}
L42c44c:steps+=4;
r1=LD(u32,4,(8u+r5),4375628u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L42c466;
L42c456:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4375642u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4375643u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4375644u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4375645u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4375651u,4375646u);r4=p;pc=t;goto out;}
L42c463:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42c466:steps+=3;
r0=LD(u32,4,(4u+r5),4375654u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c471;
L42c46d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L42c479;
L42c471:steps+=3;
r6=LD(u32,4,(8u+r5),4375665u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L42c479:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42c486;
L42c47d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4375677u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4375683u,4375678u);r4=p;pc=t;goto out;}
L42c483:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42c486:steps+=13;
r0=LD(u32,4,(20u+r4),4375686u);
r2=LD(u32,4,(28u+r4),4375690u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r5),r1,4375701u);
ST(u32,4,(8u+r5),r2,4375704u);
ST(u32,4,(4u+r5),r0,4375707u);
{u32 x=LD(u32,4,r4,4375710u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4375711u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4375712u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4375713u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4375717u);r4+=16;goto out;}
L42c4a8:steps+=8;
r7=LD(u32,4,(8u+r5),4375720u);
r3=LD(u32,4,(36u+r4),4375723u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!cf)goto L42c508;
L42c4bd:steps+=3;
r1=(4u+r3);
r2=r3;
{u32 t=4380944u,p=r4-4;ST(u32,4,p,4375751u,4375746u);r4=p;pc=t;goto out;}
L42c4c7:steps+=8;
r7=LD(u32,4,(8u+r5),4375751u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=4373600u,p=r4-4;ST(u32,4,p,4375777u,4375772u);r4=p;pc=t;goto out;}
L42c4e1:steps+=6;
{u32 x=LD(u32,4,(8u+r5),4375777u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,4375777u);}
r5=LD(u32,4,(8u+r5),4375781u);
r1=(4294967292u+r5);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L42c53d;
L42c4f1:steps+=5;
r2=LD(u32,4,(16u+r4),4375793u);
ST(u32,4,(0u+r0),r2,4375797u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4375793u;goto out_flags;}goto L42c4f1;}
L42c4fe:steps+=6;
{u32 x=LD(u32,4,r4,4375806u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4375807u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4375808u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4375809u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4375813u);r4+=16;goto out;}
L42c508:steps+=4;
r6=(4294967292u+r7);
r1=r7;
r2=r6;
{u32 t=4380944u,p=r4-4;ST(u32,4,p,4375828u,4375823u);r4=p;pc=t;goto out;}
L42c514:steps+=5;
ST(u32,4,(8u+r5),r0,4375828u);
r1=r7;
r0=r6;
r7=r3;
{u32 t=4381008u,p=r4-4;ST(u32,4,p,4375842u,4375837u);r4=p;pc=t;goto out;}
L42c522:steps+=3;
r0=(4u+r3);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42c53d;
L42c529:steps+=1;
r4=(0u+r4);
L42c530:steps+=5;
r1=LD(u32,4,(16u+r4),4375856u);
ST(u32,4,(0u+r3),r1,4375860u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4375856u;goto out_flags;}goto L42c530;}
L42c53d:steps+=6;
{u32 x=LD(u32,4,r4,4375869u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4375870u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4375871u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4375872u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4375876u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
