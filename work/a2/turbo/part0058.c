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
u32 a2_f4ffe40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5242432u:goto L4ffe40;
case 5242437u:goto L4ffe45;
case 5242442u:goto L4ffe4a;
case 5242451u:goto L4ffe53;
case 5242456u:goto L4ffe58;
case 5242465u:goto L4ffe61;
case 5242473u:goto L4ffe69;
case 5242480u:goto L4ffe70;
case 5242490u:goto L4ffe7a;
case 5242494u:goto L4ffe7e;
case 5242503u:goto L4ffe87;
case 5242511u:goto L4ffe8f;
case 5242525u:goto L4ffe9d;
default:goto out_flags;}
L4ffe40:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5242432u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ffe4a;
L4ffe45:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5242442u,5242437u);r4=p;pc=t;goto out;}
L4ffe4a:steps+=3;
r0=LD(u32,4,(4u+r6),5242442u);
{u32 x=LD(u8,1,(61u+r0),5242445u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ffe58;
L4ffe53:steps+=1;
{pc=6897735u;goto out_flags;}
L4ffe58:steps+=3;
r1=LD(u32,4,(8u+r0),5242456u);
{u32 x=LD(u8,1,(61u+r1),5242459u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ffe7e;
L4ffe61:steps+=3;
r0=LD(u32,4,(0u+r1),5242465u);
{u32 x=LD(u8,1,(61u+r0),5242467u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ffe7a;
L4ffe69:steps+=1;
r4=(0u+r4);
L4ffe70:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5242482u);
{u32 x=LD(u8,1,(61u+r0),5242484u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5242480u;goto out_flags;}goto L4ffe70;}
L4ffe7a:steps+=2;
ST(u32,4,(4u+r6),r1,5242490u);
{pc=LD(u32,4,r4,5242493u);r4+=4;goto out;}
L4ffe7e:steps+=3;
r0=LD(u32,4,(4u+r0),5242494u);
{u32 x=LD(u8,1,(61u+r0),5242497u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ffe9d;
L4ffe87:steps+=3;
r1=LD(u32,4,(4u+r6),5242503u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5242506u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ffe9d;
L4ffe8f:steps+=5;
ST(u32,4,(4u+r6),r0,5242511u);
r2=r0;
r0=LD(u32,4,(4u+r2),5242516u);
{u32 x=LD(u8,1,(61u+r0),5242519u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5242503u;goto out_flags;}goto L4ffe87;}
L4ffe9d:steps+=2;
ST(u32,4,(4u+r6),r0,5242525u);
{pc=LD(u32,4,r4,5242528u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ffeb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5242544u:goto L4ffeb0;
case 5242616u:goto L4ffef8;
case 5242638u:goto L4fff0e;
case 5242661u:goto L4fff25;
default:goto out_flags;}
L4ffeb0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5242544u);r4=p;}
{u32 x=7096408u,p=r4-4;ST(u32,4,p,x,5242546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5242551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5242557u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5242561u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5242568u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5242573u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5242579u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,5242581u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5242590u);
ST(u32,4,(32u+r4),0u,5242598u);
ST(u8,1,(16u+r4),0u,5242606u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5242616u,5242611u);r4=p;pc=t;goto out;}
L4ffef8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5242620u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5242625u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5242638u,5242633u);r4=p;pc=t;goto out;}
L4fff0e:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5242638u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5242647u);r4=p;}
ST(u32,4,(40u+r4),7231132u,5242648u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5242661u,5242656u);r4=p;pc=t;goto out;}
L4fff25:steps+=1;
X->fpc=5242661u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fff30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5242672u:goto L4fff30;
case 5242677u:goto L4fff35;
case 5242682u:goto L4fff3a;
case 5242691u:goto L4fff43;
case 5242696u:goto L4fff48;
case 5242705u:goto L4fff51;
case 5242713u:goto L4fff59;
case 5242720u:goto L4fff60;
case 5242730u:goto L4fff6a;
case 5242734u:goto L4fff6e;
case 5242743u:goto L4fff77;
case 5242751u:goto L4fff7f;
case 5242765u:goto L4fff8d;
default:goto out_flags;}
L4fff30:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5242672u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fff3a;
L4fff35:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5242682u,5242677u);r4=p;pc=t;goto out;}
L4fff3a:steps+=3;
r0=LD(u32,4,(4u+r6),5242682u);
{u32 x=LD(u8,1,(15u+r0),5242685u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fff48;
L4fff43:steps+=1;
{pc=6897735u;goto out_flags;}
L4fff48:steps+=3;
r1=LD(u32,4,(8u+r0),5242696u);
{u32 x=LD(u8,1,(15u+r1),5242699u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fff6e;
L4fff51:steps+=3;
r0=LD(u32,4,(0u+r1),5242705u);
{u32 x=LD(u8,1,(15u+r0),5242707u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fff6a;
L4fff59:steps+=1;
r4=(0u+r4);
L4fff60:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5242722u);
{u32 x=LD(u8,1,(15u+r0),5242724u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5242720u;goto out_flags;}goto L4fff60;}
L4fff6a:steps+=2;
ST(u32,4,(4u+r6),r1,5242730u);
{pc=LD(u32,4,r4,5242733u);r4+=4;goto out;}
L4fff6e:steps+=3;
r0=LD(u32,4,(4u+r0),5242734u);
{u32 x=LD(u8,1,(15u+r0),5242737u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fff8d;
L4fff77:steps+=3;
r1=LD(u32,4,(4u+r6),5242743u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5242746u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4fff8d;
L4fff7f:steps+=5;
ST(u32,4,(4u+r6),r0,5242751u);
r2=r0;
r0=LD(u32,4,(4u+r2),5242756u);
{u32 x=LD(u8,1,(15u+r0),5242759u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5242743u;goto out_flags;}goto L4fff77;}
L4fff8d:steps+=2;
ST(u32,4,(4u+r6),r0,5242765u);
{pc=LD(u32,4,r4,5242768u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4fffa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5242784u:goto L4fffa0;
case 5242794u:goto L4fffaa;
case 5242798u:goto L4fffae;
case 5242804u:goto L4fffb4;
case 5242811u:goto L4fffbb;
case 5242817u:goto L4fffc1;
case 5242824u:goto L4fffc8;
case 5242846u:goto L4fffde;
default:goto out_flags;}
L4fffa0:steps+=2;
r1=1u;
{u32 t=5649856u,p=r4-4;ST(u32,4,p,5242794u,5242789u);r4=p;pc=t;goto out;}
L4fffaa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fffb4;
L4fffae:steps+=2;
r1=LD(u32,4,(4u+r4),5242798u);
ST(u32,4,(0u+r0),r1,5242802u);
L4fffb4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fffc1;
L4fffbb:steps+=2;
r2=LD(u32,4,(8u+r4),5242811u);
ST(u32,4,(0u+r1),r2,5242815u);
L4fffc1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4fffde;
L4fffc8:steps+=8;
r2=LD(u32,4,(0u+r6),5242824u);
ST(u32,4,(0u+r1),r2,5242826u);
r2=LD(u32,4,(4u+r6),5242828u);
ST(u32,4,(4u+r1),r2,5242831u);
r2=LD(u32,4,(8u+r6),5242834u);
ST(u32,4,(8u+r1),r2,5242837u);
r2=LD(u32,4,(12u+r6),5242840u);
ST(u32,4,(12u+r1),r2,5242843u);
L4fffde:steps+=1;
{pc=LD(u32,4,r4,5242846u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ffff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5242864u:goto L4ffff0;
case 5242914u:goto L500022;
case 5242951u:goto L500047;
case 5242973u:goto L50005d;
case 5242996u:goto L500074;
default:goto out_flags;}
L4ffff0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5242864u);r4=p;}
{u32 x=7096360u,p=r4-4;ST(u32,4,p,x,5242866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5242871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5242877u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5242881u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5242888u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5242893u);
r0=LD(u32,4,(8u+r1),5242899u);
r2=268435455u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L500074;
L500022:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5242914u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,5242916u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,5242925u);
ST(u32,4,(32u+r4),0u,5242933u);
ST(u8,1,(16u+r4),0u,5242941u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5242951u,5242946u);r4=p;pc=t;goto out;}
L500047:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5242955u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,5242960u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5242973u,5242968u);r4=p;pc=t;goto out;}
L50005d:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5242973u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5242982u);r4=p;}
ST(u32,4,(40u+r4),7231132u,5242983u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5242996u,5242991u);r4=p;pc=t;goto out;}
L500074:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5242999u);
r1=LD(u32,4,(72u+r4),5243002u);
ST(u32,4,(0u+X->fs),r1,5243006u);
{u32 x=LD(u32,4,r4,5243013u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5243017u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f500090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5243024u:goto L500090;
case 5243043u:goto L5000a3;
case 5243048u:goto L5000a8;
case 5243061u:goto L5000b5;
case 5243063u:goto L5000b7;
case 5243067u:goto L5000bb;
case 5243079u:goto L5000c7;
case 5243089u:goto L5000d1;
case 5243098u:goto L5000da;
case 5243106u:goto L5000e2;
case 5243111u:goto L5000e7;
case 5243118u:goto L5000ee;
case 5243130u:goto L5000fa;
case 5243132u:goto L5000fc;
case 5243134u:goto L5000fe;
case 5243140u:goto L500104;
case 5243145u:goto L500109;
case 5243149u:goto L50010d;
case 5243157u:goto L500115;
case 5243172u:goto L500124;
case 5243189u:goto L500135;
case 5243192u:goto L500138;
case 5243201u:goto L500141;
case 5243206u:goto L500146;
case 5243208u:goto L500148;
case 5243233u:goto L500161;
case 5243245u:goto L50016d;
case 5243248u:goto L500170;
case 5243254u:goto L500176;
default:goto out_flags;}
L500090:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5243024u);r4=p;}
r3=LD(u32,4,(12u+r4),5243025u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5243029u);r4=p;}
r5=LD(u32,4,(12u+r4),5243030u);
{u32 x=LD(u32,4,(20u+r5),5243034u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5243037u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5243038u);r4=p;}
r6=r1;
if(!cf)goto L5000a8;
L5000a3:steps+=1;
{u32 t=6826613u,p=r4-4;ST(u32,4,p,5243048u,5243043u);r4=p;pc=t;goto out;}
L5000a8:steps+=5;
r7=LD(u32,4,(20u+r5),5243048u);
r0=LD(u32,4,(28u+r4),5243051u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5000b7;
L5000b5:steps+=1;
r7=r0;
L5000b7:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5000da;
L5000bb:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5243067u);r4=p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5243071u);r4=p;}
r1=r6;
{u32 t=5223824u,p=r4-4;ST(u32,4,p,5243079u,5243074u);r4=p;pc=t;goto out;}
L5000c7:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5243079u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5243080u);r4=p;}
r1=r6;
{u32 t=5223824u,p=r4-4;ST(u32,4,p,5243089u,5243084u);r4=p;pc=t;goto out;}
L5000d1:steps+=6;
{u32 x=LD(u32,4,r4,5243089u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5243092u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5243093u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5243094u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5243095u);r4+=16;goto out;}
L5000da:steps+=2;
{u32 x=r7,y=(2147483646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5000e7;
L5000e2:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,5243111u,5243106u);r4=p;pc=t;goto out;}
L5000e7:steps+=3;
r0=LD(u32,4,(24u+r6),5243111u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L500109;
L5000ee:steps+=5;
r0=LD(u32,4,(20u+r6),5243118u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5243121u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5243122u);r4=p;}
r1=r6;
{u32 t=5247904u,p=r4-4;ST(u32,4,p,5243130u,5243125u);r4=p;pc=t;goto out;}
L5000fa:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L5000fc:steps+=1;
if((cf|zf))goto L500176;
L5000fe:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5243134u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L500135;
L500104:steps+=2;
r1=LD(u32,4,(4u+r5),5243140u);
goto L500138;
L500109:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5243132u;goto out_flags;}goto L5000fc;}
L50010d:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5243152u);
if(cf)goto L500124;
L500115:steps+=8;
r0=LD(u32,4,(4u+r6),5243157u);
ST(u16,2,(0u+r0),((r7>>0)&65535u),5243160u);
{u32 x=LD(u32,4,r4,5243163u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5243166u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5243167u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5243168u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5243169u);r4+=16;goto out;}
L500124:steps+=8;
r0=(4u+r6);
{u32 x=LD(u32,4,r4,5243175u);r4+=4;r7=x;}
ST(u16,2,(0u+r0),0u,5243176u);
r0=r6;
{u32 x=LD(u32,4,r4,5243183u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5243184u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5243185u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5243186u);r4+=16;goto out;}
L500135:steps+=1;
r1=(4u+r5);
L500138:steps+=3;
{u32 x=LD(u32,4,(24u+r6),5243192u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(4u+r6);
if(cf)goto L500146;
L500141:steps+=2;
r0=LD(u32,4,(0u+r5),5243201u);
goto L500148;
L500146:steps+=1;
r0=r5;
L500148:steps+=10;
r2=LD(u32,4,(24u+r4),5243208u);
r1=(0u+r1+(r2<<1));
r3=(0u+r7+(r7<<0));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5243218u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5243219u);r4=p;}
r1=LD(u32,4,(24u+r6),5243220u);
r2=(0u+r1+(r1<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5243226u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5243227u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,5243233u,5243228u);r4=p;pc=t;goto out;}
L500161:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),5243236u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5243240u);
if(cf)goto L500170;
L50016d:steps+=1;
r5=LD(u32,4,(0u+r5),5243245u);
L500170:steps+=1;
ST(u16,2,(0u+r3+(r5<<0)),0u,5243248u);
L500176:steps+=6;
{u32 x=LD(u32,4,r4,5243254u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5243257u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5243258u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5243259u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5243260u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f500180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5243264u:goto L500180;
case 5243280u:goto L500190;
case 5243285u:goto L500195;
case 5243292u:goto L50019c;
case 5243304u:goto L5001a8;
case 5243317u:goto L5001b5;
case 5243324u:goto L5001bc;
case 5243329u:goto L5001c1;
case 5243337u:goto L5001c9;
case 5243339u:goto L5001cb;
case 5243344u:goto L5001d0;
case 5243354u:goto L5001da;
case 5243367u:goto L5001e7;
case 5243370u:goto L5001ea;
case 5243376u:goto L5001f0;
case 5243380u:goto L5001f4;
case 5243411u:goto L500213;
case 5243415u:goto L500217;
case 5243423u:goto L50021f;
case 5243442u:goto L500232;
case 5243450u:goto L50023a;
default:goto out_flags;}
L500180:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5243264u);r4=p;}
r3=LD(u32,4,(8u+r4),5243265u);
{u32 x=r3,y=(2147483646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5243275u);r4=p;}
r6=r1;
if((cf|zf))goto L500195;
L500190:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,5243285u,5243280u);r4=p;pc=t;goto out;}
L500195:steps+=3;
r0=LD(u32,4,(24u+r6),5243285u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5001b5;
L50019c:steps+=5;
r0=LD(u32,4,(20u+r6),5243292u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5243295u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5243296u);r4=p;}
r1=r6;
{u32 t=5247904u,p=r4-4;ST(u32,4,p,5243304u,5243299u);r4=p;pc=t;goto out;}
L5001a8:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5243310u);r4+=4;r6=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5243313u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5243314u);r4+=12;goto out;}
L5001b5:steps+=2;
{u32 x=LD(u8,1,(16u+r4),5243317u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L500213;
L5001bc:steps+=2;
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L500213;
L5001c1:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5243329u);r4=p;}
r7=LD(u32,4,(20u+r6),5243330u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5001cb;
L5001c9:steps+=1;
r7=r3;
L5001cb:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5001f4;
L5001d0:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5243349u);r4=p;}
r5=LD(u32,4,(0u+r0),5243350u);
if((cf|zf))goto L5001ea;
L5001da:steps+=6;
r1=(0u+r7+(r7<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5243357u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5243358u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5243359u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5243361u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,5243367u,5243362u);r4=p;pc=t;goto out;}
L5001e7:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5001ea:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5243370u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5243376u,5243371u);r4=p;pc=t;goto out;}
L5001f0:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5243379u);r4+=4;r5=x;}
L5001f4:steps+=11;
ST(u32,4,(20u+r6),r7,5243380u);
ST(u32,4,(24u+r6),7u,5243383u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(4u+r6+(r7<<1)),0u,5243392u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5243401u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5243404u);r4+=4;r6=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5243407u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5243408u);r4+=12;goto out;}
L500213:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50023a;
L500217:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r3,5243418u);
if(cf)goto L500232;
L50021f:steps+=9;
r6=LD(u32,4,(4u+r6),5243423u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(0u+r6),((r3>>0)&65535u),5243430u);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5243435u);r4+=4;r6=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5243438u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5243439u);r4+=12;goto out;}
L500232:steps+=2;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r6),0u,5243445u);
L50023a:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5243456u);r4+=4;r6=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5243459u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5243460u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f500250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5243472u:goto L500250;
case 5243550u:goto L50029e;
case 5243572u:goto L5002b4;
case 5243595u:goto L5002cb;
default:goto out_flags;}
L500250:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5243472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5243478u);r4=p;}
{u32 x=7096312u,p=r4-4;ST(u32,4,p,x,5243480u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5243485u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5243491u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5243495u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5243502u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5243507u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5243513u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,5243515u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,5243524u);
ST(u32,4,(36u+r4),0u,5243532u);
ST(u8,1,(20u+r4),0u,5243540u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5243550u,5243545u);r4=p;pc=t;goto out;}
L50029e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5243554u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,5243559u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5243572u,5243567u);r4=p;pc=t;goto out;}
L5002b4:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,5243572u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5243581u);r4=p;}
ST(u32,4,(44u+r4),7231132u,5243582u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5243595u,5243590u);r4=p;pc=t;goto out;}
L5002cb:steps+=1;
X->fpc=5243595u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5002d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5243600u:goto L5002d0;
case 5243653u:goto L500305;
case 5243688u:goto L500328;
case 5243706u:goto L50033a;
case 5243729u:goto L500351;
case 5243744u:goto L500360;
case 5243752u:goto L500368;
case 5243757u:goto L50036d;
case 5243766u:goto L500376;
case 5243770u:goto L50037a;
case 5243781u:goto L500385;
case 5243790u:goto L50038e;
case 5243793u:goto L500391;
case 5243801u:goto L500399;
case 5243806u:goto L50039e;
case 5243810u:goto L5003a2;
case 5243814u:goto L5003a6;
case 5243817u:goto L5003a9;
case 5243828u:goto L5003b4;
case 5243834u:goto L5003ba;
case 5243838u:goto L5003be;
case 5243845u:goto L5003c5;
case 5243847u:goto L5003c7;
case 5243859u:goto L5003d3;
case 5243865u:goto L5003d9;
case 5243872u:goto L5003e0;
case 5243879u:goto L5003e7;
case 5243884u:goto L5003ec;
case 5243896u:goto L5003f8;
case 5243900u:goto L5003fc;
case 5243909u:goto L500405;
case 5243912u:goto L500408;
case 5243926u:goto L500416;
case 5243934u:goto L50041e;
case 5243939u:goto L500423;
case 5243946u:goto L50042a;
case 5243950u:goto L50042e;
case 5243953u:goto L500431;
case 5243971u:goto L500443;
case 5243986u:goto L500452;
case 5243998u:goto L50045e;
case 5244000u:goto L500460;
case 5244009u:goto L500469;
case 5244015u:goto L50046f;
case 5244024u:goto L500478;
case 5244039u:goto L500487;
case 5244042u:goto L50048a;
case 5244048u:goto L500490;
case 5244055u:goto L500497;
case 5244063u:goto L50049f;
case 5244071u:goto L5004a7;
case 5244086u:goto L5004b6;
case 5244089u:goto L5004b9;
case 5244112u:goto L5004d0;
case 5244114u:goto L5004d2;
case 5244120u:goto L5004d8;
case 5244135u:goto L5004e7;
case 5244137u:goto L5004e9;
case 5244143u:goto L5004ef;
case 5244151u:goto L5004f7;
case 5244158u:goto L5004fe;
case 5244162u:goto L500502;
case 5244179u:goto L500513;
case 5244181u:goto L500515;
case 5244188u:goto L50051c;
case 5244204u:goto L50052c;
case 5244206u:goto L50052e;
case 5244228u:goto L500544;
case 5244231u:goto L500547;
case 5244241u:goto L500551;
case 5244251u:goto L50055b;
case 5244257u:goto L500561;
default:goto out_flags;}
L5002d0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5243600u);r4=p;}
{u32 x=7096264u,p=r4-4;ST(u32,4,p,x,5243602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5243607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5243613u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5243617u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5243618u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5243619u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5243620u);r4=p;}
r0=LD(u32,4,(7721152u),5243621u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5243628u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5243633u);
r5=LD(u32,4,(104u+r4),5243639u);
r0=LD(u32,4,(116u+r4),5243643u);
{u32 x=LD(u8,1,(21u+r0),5243647u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L500351;
L500305:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5243653u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5243657u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5243666u);
ST(u32,4,(48u+r4),r6,5243674u);
ST(u8,1,(32u+r4),0u,5243678u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5243688u,5243683u);r4=p;pc=t;goto out;}
L500328:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5243692u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5243697u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5243706u,5243701u);r4=p;pc=t;goto out;}
L50033a:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5243706u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5243715u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5243716u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5243729u,5243724u);r4=p;pc=t;goto out;}
L500351:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5243735u);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,5243744u,5243739u);r4=p;pc=t;goto out;}
L500360:steps+=3;
r0=LD(u32,4,(0u+r3),5243744u);
{u32 x=LD(u8,1,(21u+r0),5243746u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50036d;
L500368:steps+=2;
r7=LD(u32,4,(8u+r3),5243752u);
goto L500385;
L50036d:steps+=3;
r2=LD(u32,4,(8u+r3),5243757u);
{u32 x=LD(u8,1,(21u+r2),5243760u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50037a;
L500376:steps+=2;
r7=r0;
goto L500385;
L50037a:steps+=4;
r1=LD(u32,4,(116u+r4),5243770u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5243776u);
if(!zf)goto L5003ec;
L500385:steps+=3;
{u32 x=LD(u8,1,(21u+r7),5243781u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5243785u);
if(!zf)goto L500391;
L50038e:steps+=1;
ST(u32,4,(4u+r7),r6,5243790u);
L500391:steps+=3;
r0=LD(u32,4,(4u+r5),5243793u);
{u32 x=LD(u32,4,(4u+r0),5243796u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50039e;
L500399:steps+=2;
ST(u32,4,(4u+r0),r7,5243801u);
goto L5003a9;
L50039e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5243806u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5003a6;
L5003a2:steps+=2;
ST(u32,4,(0u+r6),r7,5243810u);
goto L5003a9;
L5003a6:steps+=1;
ST(u32,4,(8u+r6),r7,5243814u);
L5003a9:steps+=4;
r3=LD(u32,4,(4u+r5),5243817u);
r0=LD(u32,4,(0u+r3),5243820u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5243822u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5003c7;
L5003b4:steps+=2;
{u32 x=LD(u8,1,(21u+r7),5243828u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5003be;
L5003ba:steps+=2;
r0=r6;
goto L5003c5;
L5003be:steps+=2;
r0=r7;
{u32 t=5244480u,p=r4-4;ST(u32,4,p,5243845u,5243840u);r4=p;pc=t;goto out;}
L5003c5:steps+=1;
ST(u32,4,(0u+r3),r0,5243845u);
L5003c7:steps+=4;
r3=LD(u32,4,(4u+r5),5243847u);
r1=LD(u32,4,(104u+r4),5243850u);
{u32 x=LD(u32,4,(8u+r3),5243854u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500443;
L5003d3:steps+=2;
{u32 x=LD(u8,1,(21u+r7),5243859u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5003e0;
L5003d9:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5243867u);
goto L500443;
L5003e0:steps+=2;
r0=r7;
{u32 t=4315968u,p=r4-4;ST(u32,4,p,5243879u,5243874u);r4=p;pc=t;goto out;}
L5003e7:steps+=2;
ST(u32,4,(8u+r3),r0,5243879u);
goto L500443;
L5003ec:steps+=5;
ST(u32,4,(4u+r0),r1,5243884u);
r2=LD(u32,4,(0u+r3),5243887u);
ST(u32,4,(0u+r1),r2,5243889u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5243891u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5003fc;
L5003f8:steps+=2;
r6=r1;
goto L500416;
L5003fc:steps+=3;
{u32 x=LD(u8,1,(21u+r7),5243900u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5243904u);
if(!zf)goto L500408;
L500405:steps+=1;
ST(u32,4,(4u+r7),r6,5243909u);
L500408:steps+=5;
ST(u32,4,(0u+r6),r7,5243912u);
r0=LD(u32,4,(8u+r3),5243914u);
ST(u32,4,(8u+r1),r0,5243917u);
r2=LD(u32,4,(8u+r3),5243920u);
ST(u32,4,(4u+r2),r1,5243923u);
L500416:steps+=3;
r0=LD(u32,4,(4u+r5),5243926u);
{u32 x=LD(u32,4,(4u+r0),5243929u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500423;
L50041e:steps+=2;
ST(u32,4,(4u+r0),r1,5243934u);
goto L500431;
L500423:steps+=3;
r0=LD(u32,4,(4u+r3),5243939u);
{u32 x=LD(u32,4,(0u+r0),5243942u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50042e;
L50042a:steps+=2;
ST(u32,4,(0u+r0),r1,5243946u);
goto L500431;
L50042e:steps+=1;
ST(u32,4,(8u+r0),r1,5243950u);
L500431:steps+=6;
r0=LD(u32,4,(4u+r3),5243953u);
ST(u32,4,(4u+r1),r0,5243956u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r3),5243959u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r1),5243962u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5243965u);
ST(u8,1,(20u+r3),((r0>>0)&255u),5243968u);
L500443:steps+=4;
r0=LD(u32,4,(104u+r4),5243971u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(20u+r0),5243977u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500547;
L500452:steps+=3;
r1=LD(u32,4,(4u+r5),5243986u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5243989u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L500544;
L50045e:steps+=1;
r7=r7;
L500460:steps+=2;
{u32 x=LD(u8,1,(20u+r7),5244000u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500544;
L500469:steps+=3;
r1=LD(u32,4,(0u+r6),5244009u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5004d2;
L50046f:steps+=3;
r1=LD(u32,4,(8u+r6),5244015u);
{u32 x=LD(u8,1,(20u+r1),5244018u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50048a;
L500478:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),5244024u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5244027u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,5244030u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,5244039u,5244034u);r4=p;pc=t;goto out;}
L500487:steps+=1;
r1=LD(u32,4,(8u+r6),5244039u);
L50048a:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5244042u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500502;
L500490:steps+=3;
r2=LD(u32,4,(0u+r1),5244048u);
{u32 x=LD(u8,1,(20u+r2),5244050u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50049f;
L500497:steps+=3;
r0=LD(u32,4,(8u+r1),5244055u);
{u32 x=LD(u8,1,(20u+r0),5244058u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5004fe;
L50049f:steps+=3;
r2=LD(u32,4,(8u+r1),5244063u);
{u32 x=LD(u8,1,(20u+r2),5244066u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5004b9;
L5004a7:steps+=5;
r0=LD(u32,4,(0u+r1),5244071u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5244073u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5244076u);r4=p;}
ST(u8,1,(20u+r1),0u,5244077u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5244086u,5244081u);r4=p;pc=t;goto out;}
L5004b6:steps+=1;
r1=LD(u32,4,(8u+r6),5244086u);
L5004b9:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),5244089u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5244092u);
ST(u8,1,(20u+r6),((r3>>0)&255u),5244095u);
r0=LD(u32,4,(8u+r1),5244098u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5244101u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),5244104u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,5244112u,5244107u);r4=p;pc=t;goto out;}
L5004d0:steps+=1;
goto L500544;
L5004d2:steps+=2;
{u32 x=LD(u8,1,(20u+r1),5244114u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5004e9;
L5004d8:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),5244120u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5244123u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,5244126u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5244135u,5244130u);r4=p;pc=t;goto out;}
L5004e7:steps+=1;
r1=LD(u32,4,(0u+r6),5244135u);
L5004e9:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5244137u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500502;
L5004ef:steps+=3;
r2=LD(u32,4,(8u+r1),5244143u);
{u32 x=LD(u8,1,(20u+r2),5244146u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500515;
L5004f7:steps+=3;
r0=LD(u32,4,(0u+r1),5244151u);
{u32 x=LD(u8,1,(20u+r0),5244153u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500515;
L5004fe:steps+=1;
ST(u8,1,(20u+r1),0u,5244158u);
L500502:steps+=5;
r1=LD(u32,4,(4u+r5),5244162u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5244167u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5244170u);
if(!zf){if(steps>=X->end){pc=5244000u;goto out_flags;}goto L500460;}
L500513:steps+=1;
goto L500544;
L500515:steps+=3;
r2=LD(u32,4,(0u+r1),5244181u);
{u32 x=LD(u8,1,(20u+r2),5244183u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50052e;
L50051c:steps+=5;
r0=LD(u32,4,(8u+r1),5244188u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5244191u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5244194u);r4=p;}
ST(u8,1,(20u+r1),0u,5244195u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,5244204u,5244199u);r4=p;pc=t;goto out;}
L50052c:steps+=1;
r1=LD(u32,4,(0u+r6),5244204u);
L50052e:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),5244206u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5244209u);
ST(u8,1,(20u+r6),((r3>>0)&255u),5244212u);
r0=LD(u32,4,(0u+r1),5244215u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5244217u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),5244220u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5244228u,5244223u);r4=p;pc=t;goto out;}
L500544:steps+=1;
ST(u8,1,(20u+r7),((r3>>0)&255u),5244228u);
L500547:steps+=3;
r1=LD(u32,4,(104u+r4),5244231u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5244235u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5244241u,5244236u);r4=p;pc=t;goto out;}
L500551:steps+=4;
r0=LD(u32,4,(8u+r5),5244241u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L500561;
L50055b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5244254u);
L500561:steps+=14;
r0=LD(u32,4,(108u+r4),5244257u);
r2=LD(u32,4,(112u+r4),5244261u);
r1=LD(u32,4,(116u+r4),5244265u);
ST(u32,4,(0u+r0),r2,5244269u);
ST(u32,4,(4u+r0),r1,5244271u);
r1=LD(u32,4,(88u+r4),5244274u);
ST(u32,4,(0u+X->fs),r1,5244278u);
{u32 x=LD(u32,4,r4,5244285u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5244286u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5244287u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5244288u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5244289u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5244293u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f500590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5244304u:goto L500590;
case 5244367u:goto L5005cf;
case 5244386u:goto L5005e2;
case 5244397u:goto L5005ed;
case 5244400u:goto L5005f0;
case 5244418u:goto L500602;
case 5244432u:goto L500610;
case 5244435u:goto L500613;
case 5244458u:goto L50062a;
case 5244470u:goto L500636;
case 5244479u:goto L50063f;
default:goto out_flags;}
L500590:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5244304u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5244307u);r4=p;}
{u32 x=7062880u,p=r4-4;ST(u32,4,p,x,5244309u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5244314u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5244320u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5244324u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5244325u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5244326u);r4=p;}
r0=LD(u32,4,(7721152u),5244327u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5244334u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5244338u);
ST(u32,4,(4294967280u+r5),r4,5244344u);
r3=r1;
ST(u32,4,(4294967272u+r5),r3,5244349u);
r7=LD(u32,4,(8u+r5),5244352u);
{u32 x=LD(u8,1,(21u+r7),5244355u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),5244359u);
ST(u32,4,(4294967276u+r5),r0,5244362u);
if(!zf)goto L500613;
L5005cf:steps+=8;
r1=LD(u8,1,(20u+r7),5244367u);
r2=LD(u32,4,(12u+r5),5244371u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5244374u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5244375u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5244376u);r4=p;}
r6=(12u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5244380u);r4=p;}
{u32 t=5239184u,p=r4-4;ST(u32,4,p,5244386u,5244381u);r4=p;pc=t;goto out;}
L5005e2:steps+=4;
r6=r0;
r0=LD(u32,4,(4294967276u+r5),5244388u);
{u32 x=LD(u8,1,(21u+r0),5244391u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5005f0;
L5005ed:steps+=1;
ST(u32,4,(4294967276u+r5),r6,5244397u);
L5005f0:steps+=6;
ST(u32,4,(4294967292u+r5),0u,5244400u);
r1=LD(u32,4,(0u+r7),5244407u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5244409u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5244410u);r4=p;}
r1=r3;
{u32 t=5244304u,p=r4-4;ST(u32,4,p,5244418u,5244413u);r4=p;pc=t;goto out;}
L500602:steps+=6;
ST(u32,4,(0u+r6),r0,5244418u);
r2=LD(u32,4,(8u+r7),5244420u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5244423u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5244424u);r4=p;}
r1=r3;
{u32 t=5244304u,p=r4-4;ST(u32,4,p,5244432u,5244427u);r4=p;pc=t;goto out;}
L500610:steps+=1;
ST(u32,4,(8u+r6),r0,5244432u);
L500613:steps+=10;
r0=LD(u32,4,(4294967276u+r5),5244435u);
r1=LD(u32,4,(4294967284u+r5),5244438u);
ST(u32,4,(0u+X->fs),r1,5244441u);
{u32 x=LD(u32,4,r4,5244448u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5244449u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5244450u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5244451u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5244454u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5244455u);r4+=12;goto out;}
L50062a:steps+=4;
r0=LD(u32,4,(4294967276u+r5),5244458u);
r1=LD(u32,4,(4294967272u+r5),5244461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5244464u);r4=p;}
{u32 t=5248384u,p=r4-4;ST(u32,4,p,5244470u,5244465u);r4=p;pc=t;goto out;}
L500636:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5244470u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5244472u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5244479u,5244474u);r4=p;pc=t;goto out;}
L50063f:steps+=1;
X->fpc=5244479u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f500640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5244480u:goto L500640;
case 5244488u:goto L500648;
case 5244498u:goto L500652;
default:goto out_flags;}
L500640:steps+=3;
r1=LD(u32,4,(0u+r0),5244480u);
{u32 x=LD(u8,1,(21u+r1),5244482u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500652;
L500648:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5244490u);
{u32 x=LD(u8,1,(21u+r1),5244492u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5244488u;goto out_flags;}goto L500648;}
L500652:steps+=1;
{pc=LD(u32,4,r4,5244498u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f500660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5244512u:goto L500660;
case 5244561u:goto L500691;
case 5244596u:goto L5006b4;
case 5244614u:goto L5006c6;
case 5244637u:goto L5006dd;
case 5244648u:goto L5006e8;
case 5244657u:goto L5006f1;
case 5244662u:goto L5006f6;
case 5244671u:goto L5006ff;
case 5244675u:goto L500703;
case 5244686u:goto L50070e;
case 5244695u:goto L500717;
case 5244698u:goto L50071a;
case 5244710u:goto L500726;
case 5244715u:goto L50072b;
case 5244719u:goto L50072f;
case 5244723u:goto L500733;
case 5244726u:goto L500736;
case 5244733u:goto L50073d;
case 5244739u:goto L500743;
case 5244743u:goto L500747;
case 5244750u:goto L50074e;
case 5244754u:goto L500752;
case 5244756u:goto L500754;
case 5244764u:goto L50075c;
case 5244770u:goto L500762;
case 5244777u:goto L500769;
case 5244784u:goto L500770;
case 5244793u:goto L500779;
case 5244806u:goto L500786;
case 5244810u:goto L50078a;
case 5244819u:goto L500793;
case 5244822u:goto L500796;
case 5244836u:goto L5007a4;
case 5244848u:goto L5007b0;
case 5244853u:goto L5007b5;
case 5244860u:goto L5007bc;
case 5244864u:goto L5007c0;
case 5244867u:goto L5007c3;
case 5244889u:goto L5007d9;
case 5244900u:goto L5007e4;
case 5244912u:goto L5007f0;
case 5244921u:goto L5007f9;
case 5244927u:goto L5007ff;
case 5244936u:goto L500808;
case 5244951u:goto L500817;
case 5244958u:goto L50081e;
case 5244964u:goto L500824;
case 5244971u:goto L50082b;
case 5244979u:goto L500833;
case 5244987u:goto L50083b;
case 5245002u:goto L50084a;
case 5245009u:goto L500851;
case 5245032u:goto L500868;
case 5245034u:goto L50086a;
case 5245040u:goto L500870;
case 5245055u:goto L50087f;
case 5245061u:goto L500885;
case 5245067u:goto L50088b;
case 5245075u:goto L500893;
case 5245082u:goto L50089a;
case 5245086u:goto L50089e;
case 5245103u:goto L5008af;
case 5245105u:goto L5008b1;
case 5245112u:goto L5008b8;
case 5245128u:goto L5008c8;
case 5245134u:goto L5008ce;
case 5245156u:goto L5008e4;
case 5245159u:goto L5008e7;
case 5245167u:goto L5008ef;
case 5245173u:goto L5008f5;
case 5245187u:goto L500903;
case 5245193u:goto L500909;
default:goto out_flags;}
L500660:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5244512u);r4=p;}
{u32 x=7134120u,p=r4-4;ST(u32,4,p,x,5244514u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5244519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5244525u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5244529u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5244530u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5244531u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5244532u);r4=p;}
r0=LD(u32,4,(7721152u),5244533u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5244540u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5244545u);
r0=LD(u32,4,(116u+r4),5244551u);
{u32 x=LD(u8,1,(61u+r0),5244555u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5006dd;
L500691:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5244561u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5244565u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5244574u);
ST(u32,4,(48u+r4),r6,5244582u);
ST(u8,1,(32u+r4),0u,5244586u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5244596u,5244591u);r4=p;pc=t;goto out;}
L5006b4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5244600u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5244605u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5244614u,5244609u);r4=p;pc=t;goto out;}
L5006c6:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5244614u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5244623u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5244624u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5244637u,5244632u);r4=p;pc=t;goto out;}
L5006dd:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5242432u,p=r4-4;ST(u32,4,p,5244648u,5244643u);r4=p;pc=t;goto out;}
L5006e8:steps+=3;
r0=LD(u32,4,(0u+r5),5244648u);
{u32 x=LD(u8,1,(61u+r0),5244651u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5006f6;
L5006f1:steps+=2;
r7=LD(u32,4,(8u+r5),5244657u);
goto L50070e;
L5006f6:steps+=3;
r2=LD(u32,4,(8u+r5),5244662u);
{u32 x=LD(u8,1,(61u+r2),5244665u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L500703;
L5006ff:steps+=2;
r7=r0;
goto L50070e;
L500703:steps+=4;
r1=LD(u32,4,(116u+r4),5244675u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5244681u);
if(!zf)goto L500779;
L50070e:steps+=3;
{u32 x=LD(u8,1,(61u+r7),5244686u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5244690u);
if(!zf)goto L50071a;
L500717:steps+=1;
ST(u32,4,(4u+r7),r6,5244695u);
L50071a:steps+=4;
r2=LD(u32,4,(104u+r4),5244698u);
r0=LD(u32,4,(4u+r2),5244702u);
{u32 x=LD(u32,4,(4u+r0),5244705u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50072b;
L500726:steps+=2;
ST(u32,4,(4u+r0),r7,5244710u);
goto L500736;
L50072b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5244715u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500733;
L50072f:steps+=2;
ST(u32,4,(0u+r6),r7,5244719u);
goto L500736;
L500733:steps+=1;
ST(u32,4,(8u+r6),r7,5244723u);
L500736:steps+=3;
r3=LD(u32,4,(4u+r2),5244726u);
{u32 x=LD(u32,4,(0u+r3),5244729u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500754;
L50073d:steps+=2;
{u32 x=LD(u8,1,(61u+r7),5244733u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L500747;
L500743:steps+=2;
r0=r6;
goto L500752;
L500747:steps+=2;
r0=r7;
{u32 t=5239952u,p=r4-4;ST(u32,4,p,5244750u,5244745u);r4=p;pc=t;goto out;}
L50074e:steps+=1;
r2=LD(u32,4,(104u+r4),5244750u);
L500752:steps+=1;
ST(u32,4,(0u+r3),r0,5244754u);
L500754:steps+=3;
r3=LD(u32,4,(4u+r2),5244756u);
{u32 x=LD(u32,4,(8u+r3),5244759u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5007d9;
L50075c:steps+=2;
{u32 x=LD(u8,1,(61u+r7),5244764u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L500769;
L500762:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5244772u);
goto L5007d9;
L500769:steps+=2;
r0=r7;
{u32 t=5239920u,p=r4-4;ST(u32,4,p,5244784u,5244779u);r4=p;pc=t;goto out;}
L500770:steps+=3;
r2=LD(u32,4,(104u+r4),5244784u);
ST(u32,4,(8u+r3),r0,5244788u);
goto L5007d9;
L500779:steps+=5;
ST(u32,4,(4u+r0),r1,5244793u);
r0=LD(u32,4,(0u+r5),5244796u);
ST(u32,4,(0u+r1),r0,5244799u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5244801u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50078a;
L500786:steps+=2;
r6=r1;
goto L5007a4;
L50078a:steps+=3;
{u32 x=LD(u8,1,(61u+r7),5244810u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5244814u);
if(!zf)goto L500796;
L500793:steps+=1;
ST(u32,4,(4u+r7),r6,5244819u);
L500796:steps+=5;
ST(u32,4,(0u+r6),r7,5244822u);
r2=LD(u32,4,(8u+r5),5244824u);
ST(u32,4,(8u+r1),r2,5244827u);
r0=LD(u32,4,(8u+r5),5244830u);
ST(u32,4,(4u+r0),r1,5244833u);
L5007a4:steps+=4;
r2=LD(u32,4,(104u+r4),5244836u);
r0=LD(u32,4,(4u+r2),5244840u);
{u32 x=LD(u32,4,(4u+r0),5244843u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5007b5;
L5007b0:steps+=2;
ST(u32,4,(4u+r0),r1,5244848u);
goto L5007c3;
L5007b5:steps+=3;
r0=LD(u32,4,(4u+r5),5244853u);
{u32 x=LD(u32,4,(0u+r0),5244856u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5007c0;
L5007bc:steps+=2;
ST(u32,4,(0u+r0),r1,5244860u);
goto L5007c3;
L5007c0:steps+=1;
ST(u32,4,(8u+r0),r1,5244864u);
L5007c3:steps+=7;
r0=LD(u32,4,(4u+r5),5244867u);
ST(u32,4,(4u+r1),r0,5244870u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(60u+r5),5244873u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(60u+r1),5244876u)))<<0)&255u);
ST(u8,1,(60u+r1),((r2>>0)&255u),5244879u);
r2=LD(u32,4,(104u+r4),5244882u);
ST(u8,1,(60u+r5),((r0>>0)&255u),5244886u);
L5007d9:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(60u+r5),5244891u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5008e7;
L5007e4:steps+=3;
r0=LD(u32,4,(4u+r2),5244900u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),5244903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5008e4;
L5007f0:steps+=2;
{u32 x=LD(u8,1,(60u+r7),5244912u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5008e4;
L5007f9:steps+=3;
r1=LD(u32,4,(0u+r6),5244921u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50086a;
L5007ff:steps+=3;
r1=LD(u32,4,(8u+r6),5244927u);
{u32 x=LD(u8,1,(60u+r1),5244930u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50081e;
L500808:steps+=5;
ST(u8,1,(60u+r1),((r3>>0)&255u),5244936u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5244939u);r4=p;}
r1=r6;
ST(u8,1,(60u+r6),0u,5244942u);
{u32 t=5239840u,p=r4-4;ST(u32,4,p,5244951u,5244946u);r4=p;pc=t;goto out;}
L500817:steps+=2;
r1=LD(u32,4,(8u+r6),5244951u);
r2=LD(u32,4,(104u+r4),5244954u);
L50081e:steps+=2;
{u32 x=LD(u8,1,(61u+r1),5244958u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50089e;
L500824:steps+=3;
r0=LD(u32,4,(0u+r1),5244964u);
{u32 x=LD(u8,1,(60u+r0),5244966u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500833;
L50082b:steps+=3;
r0=LD(u32,4,(8u+r1),5244971u);
{u32 x=LD(u8,1,(60u+r0),5244974u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50089a;
L500833:steps+=3;
r0=LD(u32,4,(8u+r1),5244979u);
{u32 x=LD(u8,1,(60u+r0),5244982u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500851;
L50083b:steps+=5;
r0=LD(u32,4,(0u+r1),5244987u);
ST(u8,1,(60u+r0),((r3>>0)&255u),5244989u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5244992u);r4=p;}
ST(u8,1,(60u+r1),0u,5244993u);
{u32 t=5239984u,p=r4-4;ST(u32,4,p,5245002u,5244997u);r4=p;pc=t;goto out;}
L50084a:steps+=2;
r1=LD(u32,4,(8u+r6),5245002u);
r2=LD(u32,4,(104u+r4),5245005u);
L500851:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(60u+r6),5245009u)))<<0)&255u);
ST(u8,1,(60u+r1),((r0>>0)&255u),5245012u);
ST(u8,1,(60u+r6),((r3>>0)&255u),5245015u);
r1=LD(u32,4,(8u+r1),5245018u);
ST(u8,1,(60u+r1),((r3>>0)&255u),5245021u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5245024u);r4=p;}
r1=r6;
{u32 t=5239840u,p=r4-4;ST(u32,4,p,5245032u,5245027u);r4=p;pc=t;goto out;}
L500868:steps+=1;
goto L5008e4;
L50086a:steps+=2;
{u32 x=LD(u8,1,(60u+r1),5245034u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500885;
L500870:steps+=5;
ST(u8,1,(60u+r1),((r3>>0)&255u),5245040u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5245043u);r4=p;}
r1=r6;
ST(u8,1,(60u+r6),0u,5245046u);
{u32 t=5239984u,p=r4-4;ST(u32,4,p,5245055u,5245050u);r4=p;pc=t;goto out;}
L50087f:steps+=2;
r1=LD(u32,4,(0u+r6),5245055u);
r2=LD(u32,4,(104u+r4),5245057u);
L500885:steps+=2;
{u32 x=LD(u8,1,(61u+r1),5245061u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50089e;
L50088b:steps+=3;
r0=LD(u32,4,(8u+r1),5245067u);
{u32 x=LD(u8,1,(60u+r0),5245070u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5008b1;
L500893:steps+=3;
r0=LD(u32,4,(0u+r1),5245075u);
{u32 x=LD(u8,1,(60u+r0),5245077u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5008b1;
L50089a:steps+=1;
ST(u8,1,(60u+r1),0u,5245082u);
L50089e:steps+=5;
r1=LD(u32,4,(4u+r2),5245086u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5245091u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5245094u);
if(!zf){if(steps>=X->end){pc=5244912u;goto out_flags;}goto L5007f0;}
L5008af:steps+=1;
goto L5008e4;
L5008b1:steps+=3;
r0=LD(u32,4,(0u+r1),5245105u);
{u32 x=LD(u8,1,(60u+r0),5245107u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5008ce;
L5008b8:steps+=5;
r0=LD(u32,4,(8u+r1),5245112u);
ST(u8,1,(60u+r0),((r3>>0)&255u),5245115u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5245118u);r4=p;}
ST(u8,1,(60u+r1),0u,5245119u);
{u32 t=5239840u,p=r4-4;ST(u32,4,p,5245128u,5245123u);r4=p;pc=t;goto out;}
L5008c8:steps+=2;
r1=LD(u32,4,(0u+r6),5245128u);
r2=LD(u32,4,(104u+r4),5245130u);
L5008ce:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(60u+r6),5245134u)))<<0)&255u);
ST(u8,1,(60u+r1),((r0>>0)&255u),5245137u);
ST(u8,1,(60u+r6),((r3>>0)&255u),5245140u);
r1=LD(u32,4,(0u+r1),5245143u);
ST(u8,1,(60u+r1),((r3>>0)&255u),5245145u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5245148u);r4=p;}
r1=r6;
{u32 t=5239984u,p=r4-4;ST(u32,4,p,5245156u,5245151u);r4=p;pc=t;goto out;}
L5008e4:steps+=1;
ST(u8,1,(60u+r7),((r3>>0)&255u),5245156u);
L5008e7:steps+=2;
r0=(40u+r5);
{u32 t=5232560u,p=r4-4;ST(u32,4,p,5245167u,5245162u);r4=p;pc=t;goto out;}
L5008ef:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5245167u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5245173u,5245168u);r4=p;pc=t;goto out;}
L5008f5:steps+=5;
r1=LD(u32,4,(108u+r4),5245173u);
r0=LD(u32,4,(8u+r1),5245177u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L500909;
L500903:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5245190u);
L500909:steps+=14;
r0=LD(u32,4,(108u+r4),5245193u);
r2=LD(u32,4,(112u+r4),5245197u);
r1=LD(u32,4,(116u+r4),5245201u);
ST(u32,4,(0u+r0),r2,5245205u);
ST(u32,4,(4u+r0),r1,5245207u);
r1=LD(u32,4,(88u+r4),5245210u);
ST(u32,4,(0u+X->fs),r1,5245214u);
{u32 x=LD(u32,4,r4,5245221u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5245222u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5245223u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5245224u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5245225u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5245229u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f500930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5245232u:goto L500930;
case 5245250u:goto L500942;
case 5245261u:goto L50094d;
case 5245271u:goto L500957;
case 5245277u:goto L50095d;
case 5245288u:goto L500968;
default:goto out_flags;}
L500930:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5245232u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5245233u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5245234u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5245235u);r4=p;}
r7=LD(u32,4,(20u+r4),5245236u);
{u32 x=LD(u8,1,(61u+r7),5245240u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L500968;
L500942:steps+=4;
r0=LD(u32,4,(8u+r6),5245250u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5245253u);r4=p;}
r1=r3;
{u32 t=5245232u,p=r4-4;ST(u32,4,p,5245261u,5245256u);r4=p;pc=t;goto out;}
L50094d:steps+=3;
r6=LD(u32,4,(0u+r6),5245261u);
r0=(40u+r7);
{u32 t=5232560u,p=r4-4;ST(u32,4,p,5245271u,5245266u);r4=p;pc=t;goto out;}
L500957:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5245271u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5245277u,5245272u);r4=p;pc=t;goto out;}
L50095d:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(61u+r6),5245280u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5245250u;goto out_flags;}goto L500942;}
L500968:steps+=5;
{u32 x=LD(u32,4,r4,5245288u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5245289u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5245290u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5245291u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5245292u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f500970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5245296u:goto L500970;
case 5245349u:goto L5009a5;
case 5245384u:goto L5009c8;
case 5245402u:goto L5009da;
case 5245425u:goto L5009f1;
case 5245440u:goto L500a00;
case 5245448u:goto L500a08;
case 5245453u:goto L500a0d;
case 5245462u:goto L500a16;
case 5245466u:goto L500a1a;
case 5245477u:goto L500a25;
case 5245486u:goto L500a2e;
case 5245489u:goto L500a31;
case 5245497u:goto L500a39;
case 5245502u:goto L500a3e;
case 5245506u:goto L500a42;
case 5245510u:goto L500a46;
case 5245513u:goto L500a49;
case 5245520u:goto L500a50;
case 5245526u:goto L500a56;
case 5245530u:goto L500a5a;
case 5245540u:goto L500a64;
case 5245550u:goto L500a6e;
case 5245552u:goto L500a70;
case 5245564u:goto L500a7c;
case 5245570u:goto L500a82;
case 5245577u:goto L500a89;
case 5245584u:goto L500a90;
case 5245589u:goto L500a95;
case 5245601u:goto L500aa1;
case 5245605u:goto L500aa5;
case 5245614u:goto L500aae;
case 5245617u:goto L500ab1;
case 5245631u:goto L500abf;
case 5245639u:goto L500ac7;
case 5245644u:goto L500acc;
case 5245651u:goto L500ad3;
case 5245655u:goto L500ad7;
case 5245658u:goto L500ada;
case 5245676u:goto L500aec;
case 5245691u:goto L500afb;
case 5245703u:goto L500b07;
case 5245712u:goto L500b10;
case 5245718u:goto L500b16;
case 5245727u:goto L500b1f;
case 5245742u:goto L500b2e;
case 5245745u:goto L500b31;
case 5245751u:goto L500b37;
case 5245758u:goto L500b3e;
case 5245766u:goto L500b46;
case 5245774u:goto L500b4e;
case 5245789u:goto L500b5d;
case 5245792u:goto L500b60;
case 5245815u:goto L500b77;
case 5245817u:goto L500b79;
case 5245823u:goto L500b7f;
case 5245838u:goto L500b8e;
case 5245840u:goto L500b90;
case 5245846u:goto L500b96;
case 5245854u:goto L500b9e;
case 5245861u:goto L500ba5;
case 5245865u:goto L500ba9;
case 5245882u:goto L500bba;
case 5245884u:goto L500bbc;
case 5245891u:goto L500bc3;
case 5245907u:goto L500bd3;
case 5245909u:goto L500bd5;
case 5245931u:goto L500beb;
case 5245934u:goto L500bee;
case 5245944u:goto L500bf8;
case 5245954u:goto L500c02;
case 5245960u:goto L500c08;
default:goto out_flags;}
L500970:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5245296u);r4=p;}
{u32 x=7096216u,p=r4-4;ST(u32,4,p,x,5245298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5245303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5245309u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5245313u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5245314u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5245315u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5245316u);r4=p;}
r0=LD(u32,4,(7721152u),5245317u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5245324u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5245329u);
r5=LD(u32,4,(104u+r4),5245335u);
r0=LD(u32,4,(116u+r4),5245339u);
{u32 x=LD(u8,1,(15u+r0),5245343u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5009f1;
L5009a5:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5245349u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5245353u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5245362u);
ST(u32,4,(48u+r4),r6,5245370u);
ST(u8,1,(32u+r4),0u,5245374u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5245384u,5245379u);r4=p;pc=t;goto out;}
L5009c8:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5245388u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5245393u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5245402u,5245397u);r4=p;pc=t;goto out;}
L5009da:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5245402u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5245411u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5245412u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5245425u,5245420u);r4=p;pc=t;goto out;}
L5009f1:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5245431u);
{u32 t=5242672u,p=r4-4;ST(u32,4,p,5245440u,5245435u);r4=p;pc=t;goto out;}
L500a00:steps+=3;
r0=LD(u32,4,(0u+r3),5245440u);
{u32 x=LD(u8,1,(15u+r0),5245442u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L500a0d;
L500a08:steps+=2;
r7=LD(u32,4,(8u+r3),5245448u);
goto L500a25;
L500a0d:steps+=3;
r2=LD(u32,4,(8u+r3),5245453u);
{u32 x=LD(u8,1,(15u+r2),5245456u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L500a1a;
L500a16:steps+=2;
r7=r0;
goto L500a25;
L500a1a:steps+=4;
r1=LD(u32,4,(116u+r4),5245466u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5245472u);
if(!zf)goto L500a95;
L500a25:steps+=3;
{u32 x=LD(u8,1,(15u+r7),5245477u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5245481u);
if(!zf)goto L500a31;
L500a2e:steps+=1;
ST(u32,4,(4u+r7),r6,5245486u);
L500a31:steps+=3;
r0=LD(u32,4,(4u+r5),5245489u);
{u32 x=LD(u32,4,(4u+r0),5245492u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500a3e;
L500a39:steps+=2;
ST(u32,4,(4u+r0),r7,5245497u);
goto L500a49;
L500a3e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5245502u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500a46;
L500a42:steps+=2;
ST(u32,4,(0u+r6),r7,5245506u);
goto L500a49;
L500a46:steps+=1;
ST(u32,4,(8u+r6),r7,5245510u);
L500a49:steps+=3;
r2=LD(u32,4,(4u+r5),5245513u);
{u32 x=LD(u32,4,(0u+r2),5245516u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500a70;
L500a50:steps+=2;
{u32 x=LD(u8,1,(15u+r7),5245520u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L500a5a;
L500a56:steps+=2;
r1=r6;
goto L500a6e;
L500a5a:steps+=4;
r0=LD(u32,4,(0u+r7),5245530u);
{u32 x=LD(u8,1,(15u+r0),5245532u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L500a6e;
L500a64:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5245542u);
{u32 x=LD(u8,1,(15u+r0),5245544u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5245540u;goto out_flags;}goto L500a64;}
L500a6e:steps+=1;
ST(u32,4,(0u+r2),r1,5245550u);
L500a70:steps+=4;
r3=LD(u32,4,(4u+r5),5245552u);
r0=LD(u32,4,(104u+r4),5245555u);
{u32 x=LD(u32,4,(8u+r3),5245559u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500aec;
L500a7c:steps+=2;
{u32 x=LD(u8,1,(15u+r7),5245564u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L500a89;
L500a82:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5245572u);
goto L500aec;
L500a89:steps+=2;
r0=r7;
{u32 t=5248512u,p=r4-4;ST(u32,4,p,5245584u,5245579u);r4=p;pc=t;goto out;}
L500a90:steps+=2;
ST(u32,4,(8u+r3),r0,5245584u);
goto L500aec;
L500a95:steps+=5;
ST(u32,4,(4u+r0),r1,5245589u);
r2=LD(u32,4,(0u+r3),5245592u);
ST(u32,4,(0u+r1),r2,5245594u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5245596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500aa5;
L500aa1:steps+=2;
r6=r1;
goto L500abf;
L500aa5:steps+=3;
{u32 x=LD(u8,1,(15u+r7),5245605u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5245609u);
if(!zf)goto L500ab1;
L500aae:steps+=1;
ST(u32,4,(4u+r7),r6,5245614u);
L500ab1:steps+=5;
ST(u32,4,(0u+r6),r7,5245617u);
r0=LD(u32,4,(8u+r3),5245619u);
ST(u32,4,(8u+r1),r0,5245622u);
r2=LD(u32,4,(8u+r3),5245625u);
ST(u32,4,(4u+r2),r1,5245628u);
L500abf:steps+=3;
r0=LD(u32,4,(4u+r5),5245631u);
{u32 x=LD(u32,4,(4u+r0),5245634u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500acc;
L500ac7:steps+=2;
ST(u32,4,(4u+r0),r1,5245639u);
goto L500ada;
L500acc:steps+=3;
r0=LD(u32,4,(4u+r3),5245644u);
{u32 x=LD(u32,4,(0u+r0),5245647u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500ad7;
L500ad3:steps+=2;
ST(u32,4,(0u+r0),r1,5245651u);
goto L500ada;
L500ad7:steps+=1;
ST(u32,4,(8u+r0),r1,5245655u);
L500ada:steps+=6;
r0=LD(u32,4,(4u+r3),5245658u);
ST(u32,4,(4u+r1),r0,5245661u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(14u+r3),5245664u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(14u+r1),5245667u)))<<0)&255u);
ST(u8,1,(14u+r1),((r2>>0)&255u),5245670u);
ST(u8,1,(14u+r3),((r0>>0)&255u),5245673u);
L500aec:steps+=4;
r0=LD(u32,4,(104u+r4),5245676u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(14u+r0),5245682u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500bee;
L500afb:steps+=3;
r1=LD(u32,4,(4u+r5),5245691u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5245694u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L500beb;
L500b07:steps+=2;
{u32 x=LD(u8,1,(14u+r7),5245703u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500beb;
L500b10:steps+=3;
r1=LD(u32,4,(0u+r6),5245712u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500b79;
L500b16:steps+=3;
r1=LD(u32,4,(8u+r6),5245718u);
{u32 x=LD(u8,1,(14u+r1),5245721u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500b31;
L500b1f:steps+=5;
ST(u8,1,(14u+r1),((r3>>0)&255u),5245727u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5245730u);r4=p;}
r1=r6;
ST(u8,1,(14u+r6),0u,5245733u);
{u32 t=5240496u,p=r4-4;ST(u32,4,p,5245742u,5245737u);r4=p;pc=t;goto out;}
L500b2e:steps+=1;
r1=LD(u32,4,(8u+r6),5245742u);
L500b31:steps+=2;
{u32 x=LD(u8,1,(15u+r1),5245745u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500ba9;
L500b37:steps+=3;
r2=LD(u32,4,(0u+r1),5245751u);
{u32 x=LD(u8,1,(14u+r2),5245753u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500b46;
L500b3e:steps+=3;
r0=LD(u32,4,(8u+r1),5245758u);
{u32 x=LD(u8,1,(14u+r0),5245761u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L500ba5;
L500b46:steps+=3;
r2=LD(u32,4,(8u+r1),5245766u);
{u32 x=LD(u8,1,(14u+r2),5245769u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500b60;
L500b4e:steps+=5;
r0=LD(u32,4,(0u+r1),5245774u);
ST(u8,1,(14u+r0),((r3>>0)&255u),5245776u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5245779u);r4=p;}
ST(u8,1,(14u+r1),0u,5245780u);
{u32 t=5240576u,p=r4-4;ST(u32,4,p,5245789u,5245784u);r4=p;pc=t;goto out;}
L500b5d:steps+=1;
r1=LD(u32,4,(8u+r6),5245789u);
L500b60:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(14u+r6),5245792u)))<<0)&255u);
ST(u8,1,(14u+r1),((r2>>0)&255u),5245795u);
ST(u8,1,(14u+r6),((r3>>0)&255u),5245798u);
r0=LD(u32,4,(8u+r1),5245801u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5245804u);r4=p;}
r1=r6;
ST(u8,1,(14u+r0),((r3>>0)&255u),5245807u);
{u32 t=5240496u,p=r4-4;ST(u32,4,p,5245815u,5245810u);r4=p;pc=t;goto out;}
L500b77:steps+=1;
goto L500beb;
L500b79:steps+=2;
{u32 x=LD(u8,1,(14u+r1),5245817u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500b90;
L500b7f:steps+=5;
ST(u8,1,(14u+r1),((r3>>0)&255u),5245823u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5245826u);r4=p;}
r1=r6;
ST(u8,1,(14u+r6),0u,5245829u);
{u32 t=5240576u,p=r4-4;ST(u32,4,p,5245838u,5245833u);r4=p;pc=t;goto out;}
L500b8e:steps+=1;
r1=LD(u32,4,(0u+r6),5245838u);
L500b90:steps+=2;
{u32 x=LD(u8,1,(15u+r1),5245840u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500ba9;
L500b96:steps+=3;
r2=LD(u32,4,(8u+r1),5245846u);
{u32 x=LD(u8,1,(14u+r2),5245849u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500bbc;
L500b9e:steps+=3;
r0=LD(u32,4,(0u+r1),5245854u);
{u32 x=LD(u8,1,(14u+r0),5245856u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500bbc;
L500ba5:steps+=1;
ST(u8,1,(14u+r1),0u,5245861u);
L500ba9:steps+=5;
r1=LD(u32,4,(4u+r5),5245865u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5245870u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5245873u);
if(!zf){if(steps>=X->end){pc=5245703u;goto out_flags;}goto L500b07;}
L500bba:steps+=1;
goto L500beb;
L500bbc:steps+=3;
r2=LD(u32,4,(0u+r1),5245884u);
{u32 x=LD(u8,1,(14u+r2),5245886u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500bd5;
L500bc3:steps+=5;
r0=LD(u32,4,(8u+r1),5245891u);
ST(u8,1,(14u+r0),((r3>>0)&255u),5245894u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5245897u);r4=p;}
ST(u8,1,(14u+r1),0u,5245898u);
{u32 t=5240496u,p=r4-4;ST(u32,4,p,5245907u,5245902u);r4=p;pc=t;goto out;}
L500bd3:steps+=1;
r1=LD(u32,4,(0u+r6),5245907u);
L500bd5:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(14u+r6),5245909u)))<<0)&255u);
ST(u8,1,(14u+r1),((r2>>0)&255u),5245912u);
ST(u8,1,(14u+r6),((r3>>0)&255u),5245915u);
r0=LD(u32,4,(0u+r1),5245918u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5245920u);r4=p;}
r1=r6;
ST(u8,1,(14u+r0),((r3>>0)&255u),5245923u);
{u32 t=5240576u,p=r4-4;ST(u32,4,p,5245931u,5245926u);r4=p;pc=t;goto out;}
L500beb:steps+=1;
ST(u8,1,(14u+r7),((r3>>0)&255u),5245931u);
L500bee:steps+=3;
r1=LD(u32,4,(104u+r4),5245934u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5245938u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5245944u,5245939u);r4=p;pc=t;goto out;}
L500bf8:steps+=4;
r0=LD(u32,4,(8u+r5),5245944u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L500c08;
L500c02:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5245957u);
L500c08:steps+=14;
r0=LD(u32,4,(108u+r4),5245960u);
r2=LD(u32,4,(112u+r4),5245964u);
r1=LD(u32,4,(116u+r4),5245968u);
ST(u32,4,(0u+r0),r2,5245972u);
ST(u32,4,(4u+r0),r1,5245974u);
r1=LD(u32,4,(88u+r4),5245977u);
ST(u32,4,(0u+X->fs),r1,5245981u);
{u32 x=LD(u32,4,r4,5245988u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5245989u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5245990u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5245991u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5245992u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5245996u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f500c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5246000u:goto L500c30;
case 5246010u:goto L500c3a;
case 5246014u:goto L500c3e;
case 5246020u:goto L500c44;
case 5246027u:goto L500c4b;
case 5246033u:goto L500c51;
case 5246040u:goto L500c58;
case 5246046u:goto L500c5e;
default:goto out_flags;}
L500c30:steps+=2;
r1=1u;
{u32 t=4970352u,p=r4-4;ST(u32,4,p,5246010u,5246005u);r4=p;pc=t;goto out;}
L500c3a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L500c44;
L500c3e:steps+=1;
ST(u32,4,(0u+r0),0u,5246014u);
L500c44:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L500c51;
L500c4b:steps+=1;
ST(u32,4,(0u+r1),0u,5246027u);
L500c51:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L500c5e;
L500c58:steps+=1;
ST(u32,4,(0u+r1),0u,5246040u);
L500c5e:steps+=3;
ST(u8,1,(14u+r0),1u,5246046u);
ST(u8,1,(15u+r0),0u,5246050u);
{pc=LD(u32,4,r4,5246054u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f500c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5246064u:goto L500c70;
case 5246113u:goto L500ca1;
case 5246148u:goto L500cc4;
case 5246166u:goto L500cd6;
case 5246189u:goto L500ced;
case 5246200u:goto L500cf8;
case 5246209u:goto L500d01;
case 5246214u:goto L500d06;
case 5246223u:goto L500d0f;
case 5246227u:goto L500d13;
case 5246238u:goto L500d1e;
case 5246247u:goto L500d27;
case 5246250u:goto L500d2a;
case 5246262u:goto L500d36;
case 5246267u:goto L500d3b;
case 5246271u:goto L500d3f;
case 5246275u:goto L500d43;
case 5246278u:goto L500d46;
case 5246285u:goto L500d4d;
case 5246291u:goto L500d53;
case 5246295u:goto L500d57;
case 5246305u:goto L500d61;
case 5246315u:goto L500d6b;
case 5246317u:goto L500d6d;
case 5246329u:goto L500d79;
case 5246335u:goto L500d7f;
case 5246342u:goto L500d86;
case 5246349u:goto L500d8d;
case 5246354u:goto L500d92;
case 5246367u:goto L500d9f;
case 5246371u:goto L500da3;
case 5246380u:goto L500dac;
case 5246383u:goto L500daf;
case 5246397u:goto L500dbd;
case 5246409u:goto L500dc9;
case 5246414u:goto L500dce;
case 5246421u:goto L500dd5;
case 5246425u:goto L500dd9;
case 5246428u:goto L500ddc;
case 5246446u:goto L500dee;
case 5246457u:goto L500df9;
case 5246473u:goto L500e09;
case 5246480u:goto L500e10;
case 5246489u:goto L500e19;
case 5246495u:goto L500e1f;
case 5246504u:goto L500e28;
case 5246523u:goto L500e3b;
case 5246526u:goto L500e3e;
case 5246536u:goto L500e48;
case 5246543u:goto L500e4f;
case 5246551u:goto L500e57;
case 5246559u:goto L500e5f;
case 5246578u:goto L500e72;
case 5246581u:goto L500e75;
case 5246608u:goto L500e90;
case 5246613u:goto L500e95;
case 5246619u:goto L500e9b;
case 5246638u:goto L500eae;
case 5246640u:goto L500eb0;
case 5246646u:goto L500eb6;
case 5246654u:goto L500ebe;
case 5246661u:goto L500ec5;
case 5246665u:goto L500ec9;
case 5246686u:goto L500ede;
case 5246688u:goto L500ee0;
case 5246695u:goto L500ee7;
case 5246715u:goto L500efb;
case 5246717u:goto L500efd;
case 5246743u:goto L500f17;
case 5246746u:goto L500f1a;
case 5246752u:goto L500f20;
case 5246761u:goto L500f29;
case 5246764u:goto L500f2c;
case 5246788u:goto L500f44;
case 5246802u:goto L500f52;
case 5246808u:goto L500f58;
default:goto out_flags;}
L500c70:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5246064u);r4=p;}
{u32 x=7096168u,p=r4-4;ST(u32,4,p,x,5246066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5246071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5246077u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5246081u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5246082u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5246083u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5246084u);r4=p;}
r0=LD(u32,4,(7721152u),5246085u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5246092u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5246097u);
r0=LD(u32,4,(116u+r4),5246103u);
{u32 x=LD(u8,1,(45u+r0),5246107u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L500ced;
L500ca1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5246113u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5246117u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5246126u);
ST(u32,4,(48u+r4),r6,5246134u);
ST(u8,1,(32u+r4),0u,5246138u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5246148u,5246143u);r4=p;pc=t;goto out;}
L500cc4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5246152u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5246157u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5246166u,5246161u);r4=p;pc=t;goto out;}
L500cd6:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5246166u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5246175u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5246176u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5246189u,5246184u);r4=p;pc=t;goto out;}
L500ced:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5648416u,p=r4-4;ST(u32,4,p,5246200u,5246195u);r4=p;pc=t;goto out;}
L500cf8:steps+=3;
r0=LD(u32,4,(0u+r5),5246200u);
{u32 x=LD(u8,1,(45u+r0),5246203u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L500d06;
L500d01:steps+=2;
r7=LD(u32,4,(8u+r5),5246209u);
goto L500d1e;
L500d06:steps+=3;
r2=LD(u32,4,(8u+r5),5246214u);
{u32 x=LD(u8,1,(45u+r2),5246217u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L500d13;
L500d0f:steps+=2;
r7=r0;
goto L500d1e;
L500d13:steps+=4;
r1=LD(u32,4,(116u+r4),5246227u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5246233u);
if(!zf)goto L500d92;
L500d1e:steps+=3;
{u32 x=LD(u8,1,(45u+r7),5246238u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5246242u);
if(!zf)goto L500d2a;
L500d27:steps+=1;
ST(u32,4,(4u+r7),r6,5246247u);
L500d2a:steps+=4;
r1=LD(u32,4,(104u+r4),5246250u);
r0=LD(u32,4,(4u+r1),5246254u);
{u32 x=LD(u32,4,(4u+r0),5246257u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500d3b;
L500d36:steps+=2;
ST(u32,4,(4u+r0),r7,5246262u);
goto L500d46;
L500d3b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5246267u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500d43;
L500d3f:steps+=2;
ST(u32,4,(0u+r6),r7,5246271u);
goto L500d46;
L500d43:steps+=1;
ST(u32,4,(8u+r6),r7,5246275u);
L500d46:steps+=3;
r2=LD(u32,4,(4u+r1),5246278u);
{u32 x=LD(u32,4,(0u+r2),5246281u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500d6d;
L500d4d:steps+=2;
{u32 x=LD(u8,1,(45u+r7),5246285u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L500d57;
L500d53:steps+=2;
r1=r6;
goto L500d6b;
L500d57:steps+=4;
r0=LD(u32,4,(0u+r7),5246295u);
{u32 x=LD(u8,1,(45u+r0),5246297u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L500d6b;
L500d61:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5246307u);
{u32 x=LD(u8,1,(45u+r0),5246309u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5246305u;goto out_flags;}goto L500d61;}
L500d6b:steps+=1;
ST(u32,4,(0u+r2),r1,5246315u);
L500d6d:steps+=4;
r0=LD(u32,4,(104u+r4),5246317u);
r3=LD(u32,4,(4u+r0),5246321u);
{u32 x=LD(u32,4,(8u+r3),5246324u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500dee;
L500d79:steps+=2;
{u32 x=LD(u8,1,(45u+r7),5246329u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L500d86;
L500d7f:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5246337u);
goto L500dee;
L500d86:steps+=2;
r0=r7;
{u32 t=6386528u,p=r4-4;ST(u32,4,p,5246349u,5246344u);r4=p;pc=t;goto out;}
L500d8d:steps+=2;
ST(u32,4,(8u+r3),r0,5246349u);
goto L500dee;
L500d92:steps+=5;
ST(u32,4,(4u+r0),r1,5246354u);
r2=LD(u32,4,(0u+r5),5246357u);
ST(u32,4,(0u+r1),r2,5246360u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5246362u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500da3;
L500d9f:steps+=2;
r6=r1;
goto L500dbd;
L500da3:steps+=3;
{u32 x=LD(u8,1,(45u+r7),5246371u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5246375u);
if(!zf)goto L500daf;
L500dac:steps+=1;
ST(u32,4,(4u+r7),r6,5246380u);
L500daf:steps+=5;
ST(u32,4,(0u+r6),r7,5246383u);
r0=LD(u32,4,(8u+r5),5246385u);
ST(u32,4,(8u+r1),r0,5246388u);
r2=LD(u32,4,(8u+r5),5246391u);
ST(u32,4,(4u+r2),r1,5246394u);
L500dbd:steps+=4;
r0=LD(u32,4,(104u+r4),5246397u);
r0=LD(u32,4,(4u+r0),5246401u);
{u32 x=LD(u32,4,(4u+r0),5246404u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500dce;
L500dc9:steps+=2;
ST(u32,4,(4u+r0),r1,5246409u);
goto L500ddc;
L500dce:steps+=3;
r0=LD(u32,4,(4u+r5),5246414u);
{u32 x=LD(u32,4,(0u+r0),5246417u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500dd9;
L500dd5:steps+=2;
ST(u32,4,(0u+r0),r1,5246421u);
goto L500ddc;
L500dd9:steps+=1;
ST(u32,4,(8u+r0),r1,5246425u);
L500ddc:steps+=6;
r2=LD(u32,4,(4u+r5),5246428u);
ST(u32,4,(4u+r1),r2,5246431u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r5),5246434u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),5246437u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),5246440u);
ST(u8,1,(44u+r5),((r0>>0)&255u),5246443u);
L500dee:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r5),5246448u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500f1a;
L500df9:steps+=4;
r0=LD(u32,4,(104u+r4),5246457u);
r1=LD(u32,4,(4u+r0),5246461u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5246464u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L500f17;
L500e09:steps+=1;
r4=(0u+r4);
L500e10:steps+=2;
{u32 x=LD(u8,1,(44u+r7),5246480u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500f17;
L500e19:steps+=3;
r1=LD(u32,4,(0u+r6),5246489u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500e95;
L500e1f:steps+=3;
r1=LD(u32,4,(8u+r6),5246495u);
{u32 x=LD(u8,1,(44u+r1),5246498u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500e3e;
L500e28:steps+=6;
r2=LD(u32,4,(104u+r4),5246504u);
ST(u8,1,(44u+r1),((r3>>0)&255u),5246508u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5246511u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,5246514u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,5246523u,5246518u);r4=p;pc=t;goto out;}
L500e3b:steps+=1;
r1=LD(u32,4,(8u+r6),5246523u);
L500e3e:steps+=2;
{u32 x=LD(u8,1,(45u+r1),5246526u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500ec9;
L500e48:steps+=3;
r0=LD(u32,4,(0u+r1),5246536u);
{u32 x=LD(u8,1,(44u+r0),5246538u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500e57;
L500e4f:steps+=3;
r2=LD(u32,4,(8u+r1),5246543u);
{u32 x=LD(u8,1,(44u+r2),5246546u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L500ec5;
L500e57:steps+=3;
r0=LD(u32,4,(8u+r1),5246551u);
{u32 x=LD(u8,1,(44u+r0),5246554u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500e75;
L500e5f:steps+=6;
r2=LD(u32,4,(0u+r1),5246559u);
r0=LD(u32,4,(104u+r4),5246561u);
ST(u8,1,(44u+r2),((r3>>0)&255u),5246565u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5246568u);r4=p;}
ST(u8,1,(44u+r1),0u,5246569u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,5246578u,5246573u);r4=p;pc=t;goto out;}
L500e72:steps+=1;
r1=LD(u32,4,(8u+r6),5246578u);
L500e75:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r6),5246581u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),5246584u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5246587u);
r0=LD(u32,4,(8u+r1),5246590u);
r1=LD(u32,4,(104u+r4),5246593u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5246597u);r4=p;}
r1=r6;
ST(u8,1,(44u+r0),((r3>>0)&255u),5246600u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,5246608u,5246603u);r4=p;pc=t;goto out;}
L500e90:steps+=1;
goto L500f17;
L500e95:steps+=2;
{u32 x=LD(u8,1,(44u+r1),5246613u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500eb0;
L500e9b:steps+=6;
r0=LD(u32,4,(104u+r4),5246619u);
ST(u8,1,(44u+r1),((r3>>0)&255u),5246623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5246626u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,5246629u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,5246638u,5246633u);r4=p;pc=t;goto out;}
L500eae:steps+=1;
r1=LD(u32,4,(0u+r6),5246638u);
L500eb0:steps+=2;
{u32 x=LD(u8,1,(45u+r1),5246640u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500ec9;
L500eb6:steps+=3;
r2=LD(u32,4,(8u+r1),5246646u);
{u32 x=LD(u8,1,(44u+r2),5246649u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500ee0;
L500ebe:steps+=3;
r0=LD(u32,4,(0u+r1),5246654u);
{u32 x=LD(u8,1,(44u+r0),5246656u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500ee0;
L500ec5:steps+=1;
ST(u8,1,(44u+r1),0u,5246661u);
L500ec9:steps+=6;
r1=LD(u32,4,(104u+r4),5246665u);
r2=LD(u32,4,(4u+r1),5246669u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r2),5246674u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5246677u);
if(!zf){if(steps>=X->end){pc=5246480u;goto out_flags;}goto L500e10;}
L500ede:steps+=1;
goto L500f17;
L500ee0:steps+=3;
r2=LD(u32,4,(0u+r1),5246688u);
{u32 x=LD(u8,1,(44u+r2),5246690u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L500efd;
L500ee7:steps+=6;
r0=LD(u32,4,(8u+r1),5246695u);
r2=LD(u32,4,(104u+r4),5246698u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5246702u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5246705u);r4=p;}
ST(u8,1,(44u+r1),0u,5246706u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,5246715u,5246710u);r4=p;pc=t;goto out;}
L500efb:steps+=1;
r1=LD(u32,4,(0u+r6),5246715u);
L500efd:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),5246717u)))<<0)&255u);
r2=LD(u32,4,(104u+r4),5246720u);
ST(u8,1,(44u+r1),((r0>>0)&255u),5246724u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5246727u);
r1=LD(u32,4,(0u+r1),5246730u);
ST(u8,1,(44u+r1),((r3>>0)&255u),5246732u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5246735u);r4=p;}
r1=r6;
{u32 t=4218000u,p=r4-4;ST(u32,4,p,5246743u,5246738u);r4=p;pc=t;goto out;}
L500f17:steps+=1;
ST(u8,1,(44u+r7),((r3>>0)&255u),5246743u);
L500f1a:steps+=2;
{u32 x=LD(u32,4,(36u+r5),5246746u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L500f2c;
L500f20:steps+=3;
r0=LD(u32,4,(16u+r5),5246752u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5246755u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5246761u,5246756u);r4=p;pc=t;goto out;}
L500f29:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L500f2c:steps+=5;
ST(u32,4,(36u+r5),15u,5246764u);
ST(u32,4,(32u+r5),0u,5246771u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5246778u);r4=p;}
ST(u8,1,(16u+r5),0u,5246779u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5246788u,5246783u);r4=p;pc=t;goto out;}
L500f44:steps+=5;
r1=LD(u32,4,(108u+r4),5246788u);
r0=LD(u32,4,(8u+r1),5246792u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L500f58;
L500f52:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5246805u);
L500f58:steps+=14;
r0=LD(u32,4,(108u+r4),5246808u);
r1=LD(u32,4,(112u+r4),5246812u);
r2=LD(u32,4,(116u+r4),5246816u);
ST(u32,4,(0u+r0),r1,5246820u);
ST(u32,4,(4u+r0),r2,5246822u);
r1=LD(u32,4,(88u+r4),5246825u);
ST(u32,4,(0u+X->fs),r1,5246829u);
{u32 x=LD(u32,4,r4,5246836u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5246837u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5246838u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5246839u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5246840u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5246844u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f500f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5246848u:goto L500f80;
case 5246901u:goto L500fb5;
case 5246936u:goto L500fd8;
case 5246954u:goto L500fea;
case 5246977u:goto L501001;
case 5246992u:goto L501010;
case 5247000u:goto L501018;
case 5247005u:goto L50101d;
case 5247014u:goto L501026;
case 5247018u:goto L50102a;
case 5247029u:goto L501035;
case 5247038u:goto L50103e;
case 5247041u:goto L501041;
case 5247049u:goto L501049;
case 5247054u:goto L50104e;
case 5247058u:goto L501052;
case 5247062u:goto L501056;
case 5247065u:goto L501059;
case 5247076u:goto L501064;
case 5247082u:goto L50106a;
case 5247086u:goto L50106e;
case 5247093u:goto L501075;
case 5247095u:goto L501077;
case 5247107u:goto L501083;
case 5247113u:goto L501089;
case 5247120u:goto L501090;
case 5247127u:goto L501097;
case 5247132u:goto L50109c;
case 5247144u:goto L5010a8;
case 5247148u:goto L5010ac;
case 5247157u:goto L5010b5;
case 5247160u:goto L5010b8;
case 5247174u:goto L5010c6;
case 5247182u:goto L5010ce;
case 5247187u:goto L5010d3;
case 5247194u:goto L5010da;
case 5247198u:goto L5010de;
case 5247201u:goto L5010e1;
case 5247219u:goto L5010f3;
case 5247234u:goto L501102;
case 5247246u:goto L50110e;
case 5247248u:goto L501110;
case 5247257u:goto L501119;
case 5247263u:goto L50111f;
case 5247272u:goto L501128;
case 5247287u:goto L501137;
case 5247290u:goto L50113a;
case 5247296u:goto L501140;
case 5247303u:goto L501147;
case 5247311u:goto L50114f;
case 5247319u:goto L501157;
case 5247334u:goto L501166;
case 5247337u:goto L501169;
case 5247360u:goto L501180;
case 5247362u:goto L501182;
case 5247368u:goto L501188;
case 5247383u:goto L501197;
case 5247385u:goto L501199;
case 5247391u:goto L50119f;
case 5247399u:goto L5011a7;
case 5247406u:goto L5011ae;
case 5247410u:goto L5011b2;
case 5247427u:goto L5011c3;
case 5247429u:goto L5011c5;
case 5247436u:goto L5011cc;
case 5247452u:goto L5011dc;
case 5247454u:goto L5011de;
case 5247476u:goto L5011f4;
case 5247479u:goto L5011f7;
case 5247489u:goto L501201;
case 5247499u:goto L50120b;
case 5247505u:goto L501211;
default:goto out_flags;}
L500f80:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5246848u);r4=p;}
{u32 x=7096120u,p=r4-4;ST(u32,4,p,x,5246850u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5246855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5246861u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5246865u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5246866u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5246867u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5246868u);r4=p;}
r0=LD(u32,4,(7721152u),5246869u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5246876u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5246881u);
r5=LD(u32,4,(104u+r4),5246887u);
r0=LD(u32,4,(116u+r4),5246891u);
{u32 x=LD(u8,1,(33u+r0),5246895u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L501001;
L500fb5:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5246901u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5246905u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5246914u);
ST(u32,4,(48u+r4),r6,5246922u);
ST(u8,1,(32u+r4),0u,5246926u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5246936u,5246931u);r4=p;pc=t;goto out;}
L500fd8:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5246940u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5246945u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5246954u,5246949u);r4=p;pc=t;goto out;}
L500fea:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5246954u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5246963u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5246964u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5246977u,5246972u);r4=p;pc=t;goto out;}
L501001:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5246983u);
{u32 t=5648192u,p=r4-4;ST(u32,4,p,5246992u,5246987u);r4=p;pc=t;goto out;}
L501010:steps+=3;
r0=LD(u32,4,(0u+r3),5246992u);
{u32 x=LD(u8,1,(33u+r0),5246994u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50101d;
L501018:steps+=2;
r7=LD(u32,4,(8u+r3),5247000u);
goto L501035;
L50101d:steps+=3;
r2=LD(u32,4,(8u+r3),5247005u);
{u32 x=LD(u8,1,(33u+r2),5247008u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50102a;
L501026:steps+=2;
r7=r0;
goto L501035;
L50102a:steps+=4;
r1=LD(u32,4,(116u+r4),5247018u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5247024u);
if(!zf)goto L50109c;
L501035:steps+=3;
{u32 x=LD(u8,1,(33u+r7),5247029u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5247033u);
if(!zf)goto L501041;
L50103e:steps+=1;
ST(u32,4,(4u+r7),r6,5247038u);
L501041:steps+=3;
r0=LD(u32,4,(4u+r5),5247041u);
{u32 x=LD(u32,4,(4u+r0),5247044u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50104e;
L501049:steps+=2;
ST(u32,4,(4u+r0),r7,5247049u);
goto L501059;
L50104e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5247054u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L501056;
L501052:steps+=2;
ST(u32,4,(0u+r6),r7,5247058u);
goto L501059;
L501056:steps+=1;
ST(u32,4,(8u+r6),r7,5247062u);
L501059:steps+=4;
r3=LD(u32,4,(4u+r5),5247065u);
r0=LD(u32,4,(0u+r3),5247068u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5247070u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L501077;
L501064:steps+=2;
{u32 x=LD(u8,1,(33u+r7),5247076u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50106e;
L50106a:steps+=2;
r0=r6;
goto L501075;
L50106e:steps+=2;
r0=r7;
{u32 t=5242000u,p=r4-4;ST(u32,4,p,5247093u,5247088u);r4=p;pc=t;goto out;}
L501075:steps+=1;
ST(u32,4,(0u+r3),r0,5247093u);
L501077:steps+=4;
r3=LD(u32,4,(4u+r5),5247095u);
r1=LD(u32,4,(104u+r4),5247098u);
{u32 x=LD(u32,4,(8u+r3),5247102u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5010f3;
L501083:steps+=2;
{u32 x=LD(u8,1,(33u+r7),5247107u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L501090;
L501089:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5247115u);
goto L5010f3;
L501090:steps+=2;
r0=r7;
{u32 t=5241968u,p=r4-4;ST(u32,4,p,5247127u,5247122u);r4=p;pc=t;goto out;}
L501097:steps+=2;
ST(u32,4,(8u+r3),r0,5247127u);
goto L5010f3;
L50109c:steps+=5;
ST(u32,4,(4u+r0),r1,5247132u);
r2=LD(u32,4,(0u+r3),5247135u);
ST(u32,4,(0u+r1),r2,5247137u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5247139u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5010ac;
L5010a8:steps+=2;
r6=r1;
goto L5010c6;
L5010ac:steps+=3;
{u32 x=LD(u8,1,(33u+r7),5247148u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5247152u);
if(!zf)goto L5010b8;
L5010b5:steps+=1;
ST(u32,4,(4u+r7),r6,5247157u);
L5010b8:steps+=5;
ST(u32,4,(0u+r6),r7,5247160u);
r0=LD(u32,4,(8u+r3),5247162u);
ST(u32,4,(8u+r1),r0,5247165u);
r2=LD(u32,4,(8u+r3),5247168u);
ST(u32,4,(4u+r2),r1,5247171u);
L5010c6:steps+=3;
r0=LD(u32,4,(4u+r5),5247174u);
{u32 x=LD(u32,4,(4u+r0),5247177u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5010d3;
L5010ce:steps+=2;
ST(u32,4,(4u+r0),r1,5247182u);
goto L5010e1;
L5010d3:steps+=3;
r0=LD(u32,4,(4u+r3),5247187u);
{u32 x=LD(u32,4,(0u+r0),5247190u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5010de;
L5010da:steps+=2;
ST(u32,4,(0u+r0),r1,5247194u);
goto L5010e1;
L5010de:steps+=1;
ST(u32,4,(8u+r0),r1,5247198u);
L5010e1:steps+=6;
r0=LD(u32,4,(4u+r3),5247201u);
ST(u32,4,(4u+r1),r0,5247204u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(32u+r3),5247207u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(32u+r1),5247210u)))<<0)&255u);
ST(u8,1,(32u+r1),((r2>>0)&255u),5247213u);
ST(u8,1,(32u+r3),((r0>>0)&255u),5247216u);
L5010f3:steps+=4;
r0=LD(u32,4,(104u+r4),5247219u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(32u+r0),5247225u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5011f7;
L501102:steps+=3;
r1=LD(u32,4,(4u+r5),5247234u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5247237u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5011f4;
L50110e:steps+=1;
r7=r7;
L501110:steps+=2;
{u32 x=LD(u8,1,(32u+r7),5247248u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5011f4;
L501119:steps+=3;
r1=LD(u32,4,(0u+r6),5247257u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L501182;
L50111f:steps+=3;
r1=LD(u32,4,(8u+r6),5247263u);
{u32 x=LD(u8,1,(32u+r1),5247266u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50113a;
L501128:steps+=5;
ST(u8,1,(32u+r1),((r3>>0)&255u),5247272u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5247275u);r4=p;}
r1=r6;
ST(u8,1,(32u+r6),0u,5247278u);
{u32 t=5241888u,p=r4-4;ST(u32,4,p,5247287u,5247282u);r4=p;pc=t;goto out;}
L501137:steps+=1;
r1=LD(u32,4,(8u+r6),5247287u);
L50113a:steps+=2;
{u32 x=LD(u8,1,(33u+r1),5247290u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5011b2;
L501140:steps+=3;
r2=LD(u32,4,(0u+r1),5247296u);
{u32 x=LD(u8,1,(32u+r2),5247298u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50114f;
L501147:steps+=3;
r0=LD(u32,4,(8u+r1),5247303u);
{u32 x=LD(u8,1,(32u+r0),5247306u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5011ae;
L50114f:steps+=3;
r2=LD(u32,4,(8u+r1),5247311u);
{u32 x=LD(u8,1,(32u+r2),5247314u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L501169;
L501157:steps+=5;
r0=LD(u32,4,(0u+r1),5247319u);
ST(u8,1,(32u+r0),((r3>>0)&255u),5247321u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5247324u);r4=p;}
ST(u8,1,(32u+r1),0u,5247325u);
{u32 t=4220064u,p=r4-4;ST(u32,4,p,5247334u,5247329u);r4=p;pc=t;goto out;}
L501166:steps+=1;
r1=LD(u32,4,(8u+r6),5247334u);
L501169:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(32u+r6),5247337u)))<<0)&255u);
ST(u8,1,(32u+r1),((r2>>0)&255u),5247340u);
ST(u8,1,(32u+r6),((r3>>0)&255u),5247343u);
r0=LD(u32,4,(8u+r1),5247346u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5247349u);r4=p;}
r1=r6;
ST(u8,1,(32u+r0),((r3>>0)&255u),5247352u);
{u32 t=5241888u,p=r4-4;ST(u32,4,p,5247360u,5247355u);r4=p;pc=t;goto out;}
L501180:steps+=1;
goto L5011f4;
L501182:steps+=2;
{u32 x=LD(u8,1,(32u+r1),5247362u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L501199;
L501188:steps+=5;
ST(u8,1,(32u+r1),((r3>>0)&255u),5247368u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5247371u);r4=p;}
r1=r6;
ST(u8,1,(32u+r6),0u,5247374u);
{u32 t=4220064u,p=r4-4;ST(u32,4,p,5247383u,5247378u);r4=p;pc=t;goto out;}
L501197:steps+=1;
r1=LD(u32,4,(0u+r6),5247383u);
L501199:steps+=2;
{u32 x=LD(u8,1,(33u+r1),5247385u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5011b2;
L50119f:steps+=3;
r2=LD(u32,4,(8u+r1),5247391u);
{u32 x=LD(u8,1,(32u+r2),5247394u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5011c5;
L5011a7:steps+=3;
r0=LD(u32,4,(0u+r1),5247399u);
{u32 x=LD(u8,1,(32u+r0),5247401u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5011c5;
L5011ae:steps+=1;
ST(u8,1,(32u+r1),0u,5247406u);
L5011b2:steps+=5;
r1=LD(u32,4,(4u+r5),5247410u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5247415u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5247418u);
if(!zf){if(steps>=X->end){pc=5247248u;goto out_flags;}goto L501110;}
L5011c3:steps+=1;
goto L5011f4;
L5011c5:steps+=3;
r2=LD(u32,4,(0u+r1),5247429u);
{u32 x=LD(u8,1,(32u+r2),5247431u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5011de;
L5011cc:steps+=5;
r0=LD(u32,4,(8u+r1),5247436u);
ST(u8,1,(32u+r0),((r3>>0)&255u),5247439u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5247442u);r4=p;}
ST(u8,1,(32u+r1),0u,5247443u);
{u32 t=5241888u,p=r4-4;ST(u32,4,p,5247452u,5247447u);r4=p;pc=t;goto out;}
L5011dc:steps+=1;
r1=LD(u32,4,(0u+r6),5247452u);
L5011de:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(32u+r6),5247454u)))<<0)&255u);
ST(u8,1,(32u+r1),((r2>>0)&255u),5247457u);
ST(u8,1,(32u+r6),((r3>>0)&255u),5247460u);
r0=LD(u32,4,(0u+r1),5247463u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5247465u);r4=p;}
r1=r6;
ST(u8,1,(32u+r0),((r3>>0)&255u),5247468u);
{u32 t=4220064u,p=r4-4;ST(u32,4,p,5247476u,5247471u);r4=p;pc=t;goto out;}
L5011f4:steps+=1;
ST(u8,1,(32u+r7),((r3>>0)&255u),5247476u);
L5011f7:steps+=3;
r1=LD(u32,4,(104u+r4),5247479u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5247483u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5247489u,5247484u);r4=p;pc=t;goto out;}
L501201:steps+=4;
r0=LD(u32,4,(8u+r5),5247489u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L501211;
L50120b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5247502u);
L501211:steps+=14;
r0=LD(u32,4,(108u+r4),5247505u);
r2=LD(u32,4,(112u+r4),5247509u);
r1=LD(u32,4,(116u+r4),5247513u);
ST(u32,4,(0u+r0),r2,5247517u);
ST(u32,4,(4u+r0),r1,5247519u);
r1=LD(u32,4,(88u+r4),5247522u);
ST(u32,4,(0u+X->fs),r1,5247526u);
{u32 x=LD(u32,4,r4,5247533u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5247534u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5247535u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5247536u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5247537u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5247541u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f501240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5247552u:goto L501240;
case 5247557u:goto L501245;
case 5247562u:goto L50124a;
case 5247571u:goto L501253;
case 5247583u:goto L50125f;
case 5247588u:goto L501264;
case 5247596u:goto L50126c;
case 5247605u:goto L501275;
case 5247616u:goto L501280;
case 5247620u:goto L501284;
case 5247629u:goto L50128d;
case 5247632u:goto L501290;
case 5247639u:goto L501297;
case 5247653u:goto L5012a5;
case 5247662u:goto L5012ae;
case 5247667u:goto L5012b3;
case 5247670u:goto L5012b6;
default:goto out_flags;}
L501240:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5247552u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50124a;
L501245:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5247562u,5247557u);r4=p;pc=t;goto out;}
L50124a:steps+=3;
r0=LD(u32,4,(4u+r6),5247562u);
{u32 x=LD(u8,1,(61u+r0),5247565u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L501264;
L501253:steps+=4;
r0=LD(u32,4,(8u+r0),5247571u);
ST(u32,4,(4u+r6),r0,5247574u);
{u32 x=LD(u8,1,(61u+r0),5247577u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5012b6;
L50125f:steps+=1;
{pc=6897735u;goto out_flags;}
L501264:steps+=3;
r1=LD(u32,4,(0u+r0),5247588u);
{u32 x=LD(u8,1,(61u+r1),5247590u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L501284;
L50126c:steps+=3;
r0=LD(u32,4,(8u+r1),5247596u);
{u32 x=LD(u8,1,(61u+r0),5247599u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L501280;
L501275:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5247607u);
{u32 x=LD(u8,1,(61u+r0),5247610u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5247605u;goto out_flags;}goto L501275;}
L501280:steps+=2;
ST(u32,4,(4u+r6),r1,5247616u);
{pc=LD(u32,4,r4,5247619u);r4+=4;goto out;}
L501284:steps+=3;
r0=LD(u32,4,(4u+r0),5247620u);
{u32 x=LD(u8,1,(61u+r0),5247623u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5012a5;
L50128d:steps+=1;
r1=(0u+r1);
L501290:steps+=3;
r1=LD(u32,4,(4u+r6),5247632u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5247635u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5012a5;
L501297:steps+=5;
ST(u32,4,(4u+r6),r0,5247639u);
r2=r0;
r0=LD(u32,4,(4u+r2),5247644u);
{u32 x=LD(u8,1,(61u+r0),5247647u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5247632u;goto out_flags;}goto L501290;}
L5012a5:steps+=3;
r1=LD(u32,4,(4u+r6),5247653u);
{u32 x=LD(u8,1,(61u+r1),5247656u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5012b3;
L5012ae:steps+=1;
{pc=6897735u;goto out_flags;}
L5012b3:steps+=1;
ST(u32,4,(4u+r6),r0,5247667u);
L5012b6:steps+=1;
{pc=LD(u32,4,r4,5247670u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5012c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5247680u:goto L5012c0;
case 5247685u:goto L5012c5;
case 5247690u:goto L5012ca;
case 5247699u:goto L5012d3;
case 5247711u:goto L5012df;
case 5247716u:goto L5012e4;
case 5247724u:goto L5012ec;
case 5247733u:goto L5012f5;
case 5247744u:goto L501300;
case 5247748u:goto L501304;
case 5247757u:goto L50130d;
case 5247760u:goto L501310;
case 5247767u:goto L501317;
case 5247781u:goto L501325;
case 5247790u:goto L50132e;
case 5247795u:goto L501333;
case 5247798u:goto L501336;
default:goto out_flags;}
L5012c0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5247680u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5012ca;
L5012c5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5247690u,5247685u);r4=p;pc=t;goto out;}
L5012ca:steps+=3;
r0=LD(u32,4,(4u+r6),5247690u);
{u32 x=LD(u8,1,(15u+r0),5247693u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5012e4;
L5012d3:steps+=4;
r0=LD(u32,4,(8u+r0),5247699u);
ST(u32,4,(4u+r6),r0,5247702u);
{u32 x=LD(u8,1,(15u+r0),5247705u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L501336;
L5012df:steps+=1;
{pc=6897735u;goto out_flags;}
L5012e4:steps+=3;
r1=LD(u32,4,(0u+r0),5247716u);
{u32 x=LD(u8,1,(15u+r1),5247718u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L501304;
L5012ec:steps+=3;
r0=LD(u32,4,(8u+r1),5247724u);
{u32 x=LD(u8,1,(15u+r0),5247727u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L501300;
L5012f5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5247735u);
{u32 x=LD(u8,1,(15u+r0),5247738u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5247733u;goto out_flags;}goto L5012f5;}
L501300:steps+=2;
ST(u32,4,(4u+r6),r1,5247744u);
{pc=LD(u32,4,r4,5247747u);r4+=4;goto out;}
L501304:steps+=3;
r0=LD(u32,4,(4u+r0),5247748u);
{u32 x=LD(u8,1,(15u+r0),5247751u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L501325;
L50130d:steps+=1;
r1=(0u+r1);
L501310:steps+=3;
r1=LD(u32,4,(4u+r6),5247760u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5247763u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L501325;
L501317:steps+=5;
ST(u32,4,(4u+r6),r0,5247767u);
r2=r0;
r0=LD(u32,4,(4u+r2),5247772u);
{u32 x=LD(u8,1,(15u+r0),5247775u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5247760u;goto out_flags;}goto L501310;}
L501325:steps+=3;
r1=LD(u32,4,(4u+r6),5247781u);
{u32 x=LD(u8,1,(15u+r1),5247784u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L501333;
L50132e:steps+=1;
{pc=6897735u;goto out_flags;}
L501333:steps+=1;
ST(u32,4,(4u+r6),r0,5247795u);
L501336:steps+=1;
{pc=LD(u32,4,r4,5247798u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f501340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5247808u:goto L501340;
case 5247875u:goto L501383;
default:goto out_flags;}
L501340:steps+=24;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5247808u);r4=p;}
r2=LD(u32,4,(8u+r4),5247809u);
ST(u32,4,(4u+r6),r1,5247813u);
ST(u32,4,(8u+r6),r2,5247816u);
ST(u32,4,(0u+r6),r0,5247819u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),5247821u)))<<0)&255u);
ST(u8,1,(12u+r6),((r0>>0)&255u),5247823u);
r1=LD(u32,4,(4u+r7),5247826u);
ST(u32,4,(16u+r6),r1,5247829u);
r2=LD(u32,4,(8u+r7),5247832u);
ST(u32,4,(20u+r6),r2,5247835u);
r0=LD(u32,4,(12u+r7),5247838u);
ST(u32,4,(24u+r6),r0,5247841u);
r1=LD(u32,4,(16u+r7),5247844u);
ST(u32,4,(28u+r6),r1,5247847u);
r2=LD(u32,4,(20u+r7),5247850u);
ST(u32,4,(32u+r6),r2,5247853u);
r0=LD(u32,4,(24u+r7),5247856u);
r1=(28u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5247862u);r4=p;}
r2=(40u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5247866u);r4=p;}
ST(u32,4,(36u+r6),r0,5247867u);
{u32 t=5231920u,p=r4-4;ST(u32,4,p,5247875u,5247870u);r4=p;pc=t;goto out;}
L501383:steps+=10;
r0=LD(u32,4,(40u+r7),5247875u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(12u+r4),5247878u)))<<0)&255u);
ST(u32,4,(52u+r6),r0,5247882u);
r1=LD(u32,4,(44u+r7),5247885u);
ST(u32,4,(56u+r6),r1,5247888u);
ST(u8,1,(60u+r6),((r2>>0)&255u),5247891u);
ST(u8,1,(61u+r6),0u,5247894u);
r0=r6;
{u32 x=LD(u32,4,r4,5247900u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5247901u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5013a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5247904u:goto L5013a0;
case 5247968u:goto L5013e0;
case 5247972u:goto L5013e4;
case 5247992u:goto L5013f8;
case 5248003u:goto L501403;
case 5248006u:goto L501406;
case 5248024u:goto L501418;
case 5248032u:goto L501420;
case 5248056u:goto L501438;
case 5248068u:goto L501444;
case 5248074u:goto L50144a;
case 5248081u:goto L501451;
case 5248087u:goto L501457;
case 5248092u:goto L50145c;
case 5248095u:goto L50145f;
case 5248114u:goto L501472;
case 5248117u:goto L501475;
case 5248123u:goto L50147b;
case 5248132u:goto L501484;
case 5248135u:goto L501487;
case 5248159u:goto L50149f;
case 5248161u:goto L5014a1;
case 5248187u:goto L5014bb;
case 5248196u:goto L5014c4;
case 5248205u:goto L5014cd;
case 5248208u:goto L5014d0;
case 5248231u:goto L5014e7;
default:goto out_flags;}
L5013a0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5247904u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5247907u);r4=p;}
{u32 x=7062848u,p=r4-4;ST(u32,4,p,x,5247909u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5247914u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5247920u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5247924u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5247925u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5247926u);r4=p;}
r0=LD(u32,4,(7721152u),5247927u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5247934u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5247938u);
ST(u32,4,(4294967280u+r5),r4,5247944u);
r7=r1;
ST(u32,4,(4294967276u+r5),r7,5247949u);
r0=LD(u32,4,(8u+r5),5247952u);
r6=r0;
{u32 x=r6,y=(7u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(2147483646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5013e4;
L5013e0:steps+=2;
r6=r0;
goto L501406;
L5013e4:steps+=8;
r3=LD(u32,4,(24u+r7),5247972u);
r0=2863311531u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5247980u;if(X->exec(X->cpu,0,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5247980u;}LOAD_REGS;LOAD_FLAGS;
r1=r3;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L501406;
L5013f8:steps+=4;
r0=2147483646u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L501406;
L501403:steps+=1;
r6=(0u+r1+(r3<<0));
L501406:steps+=5;
r1=(1u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5248009u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5248011u);r4=p;}
ST(u32,4,(4294967292u+r5),0u,5248012u);
{u32 t=5250000u,p=r4-4;ST(u32,4,p,5248024u,5248019u);r4=p;pc=t;goto out;}
L501418:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r5),r0,5248027u);
goto L50144a;
L501420:steps+=8;
r0=LD(u32,4,(8u+r5),5248032u);
ST(u32,4,(4294967280u+r5),r4,5248035u);
ST(u32,4,(4294967272u+r5),r0,5248038u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5248044u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5248046u);r4=p;}
ST(u8,1,(4294967292u+r5),2u,5248047u);
{u32 t=5250000u,p=r4-4;ST(u32,4,p,5248056u,5248051u);r4=p;pc=t;goto out;}
L501438:steps+=4;
ST(u32,4,(8u+r5),r0,5248056u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=5248068u;
{pc=LD(u32,4,r4,5248067u);r4+=4;goto out;}
L501444:steps+=2;
r7=LD(u32,4,(4294967276u+r5),5248068u);
r6=LD(u32,4,(4294967272u+r5),5248071u);
L50144a:steps+=3;
r3=LD(u32,4,(12u+r5),5248074u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L501475;
L501451:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5248081u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L50145c;
L501457:steps+=2;
r0=LD(u32,4,(4u+r7),5248087u);
goto L50145f;
L50145c:steps+=1;
r0=(4u+r7);
L50145f:steps+=8;
r1=LD(u32,4,(8u+r5),5248095u);
r2=(0u+r3+(r3<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5248101u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5248102u);r4=p;}
r0=(2u+r6+(r6<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5248107u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5248108u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,5248114u,5248109u);r4=p;pc=t;goto out;}
L501472:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L501475:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5248117u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L501487;
L50147b:steps+=3;
r2=LD(u32,4,(4u+r7),5248123u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5248126u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5248132u,5248127u);r4=p;pc=t;goto out;}
L501484:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L501487:steps+=8;
{u32 x=r6,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8u+r5),5248138u);
r0=(4u+r7);
ST(u16,2,(0u+r0),0u,5248144u);
ST(u32,4,(0u+r0),r1,5248149u);
ST(u32,4,(24u+r7),r6,5248151u);
ST(u32,4,(20u+r7),r3,5248154u);
if(cf)goto L5014a1;
L50149f:steps+=1;
r0=r1;
L5014a1:steps+=10;
ST(u16,2,(0u+r0+(r3<<1)),0u,5248161u);
r1=LD(u32,4,(4294967284u+r5),5248167u);
ST(u32,4,(0u+X->fs),r1,5248170u);
{u32 x=LD(u32,4,r4,5248177u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5248178u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5248179u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5248180u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5248183u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5248184u);r4+=12;goto out;}
L5014bb:steps+=3;
r6=LD(u32,4,(4294967276u+r5),5248187u);
{u32 x=LD(u32,4,(24u+r6),5248190u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5014d0;
L5014c4:steps+=3;
r0=LD(u32,4,(4u+r6),5248196u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5248199u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5248205u,5248200u);r4=p;pc=t;goto out;}
L5014cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5014d0:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5248210u);r4=p;}
ST(u32,4,(24u+r6),7u,5248211u);
ST(u32,4,(20u+r6),r0,5248218u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5248221u);r4=p;}
ST(u16,2,(4u+r6),((r0>>0)&65535u),5248222u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5248231u,5248226u);r4=p;pc=t;goto out;}
L5014e7:steps+=1;
X->fpc=5248231u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5014f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5248240u:goto L5014f0;
case 5248255u:goto L5014ff;
case 5248261u:goto L501505;
case 5248271u:goto L50150f;
case 5248284u:goto L50151c;
case 5248287u:goto L50151f;
case 5248293u:goto L501525;
case 5248297u:goto L501529;
default:goto out_flags;}
L5014f0:steps+=6;
{u32 x=LD(u8,1,(4u+r4),5248240u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5248245u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5248246u);r4=p;}
r7=LD(u32,4,(16u+r4),5248247u);
r6=r1;
if(zf)goto L501529;
L5014ff:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5248255u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L501529;
L501505:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5248266u);r4=p;}
r3=LD(u32,4,(0u+r0),5248267u);
if((cf|zf))goto L50151f;
L50150f:steps+=6;
r1=(0u+r7+(r7<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5248274u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5248275u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5248276u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5248278u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,5248284u,5248279u);r4=p;pc=t;goto out;}
L50151c:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L50151f:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5248287u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5248293u,5248288u);r4=p;pc=t;goto out;}
L501525:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5248296u);r4+=4;r3=x;}
L501529:steps+=6;
ST(u32,4,(20u+r6),r7,5248297u);
ST(u32,4,(24u+r6),7u,5248300u);
ST(u16,2,(4u+r6+(r7<<1)),0u,5248307u);
{u32 x=LD(u32,4,r4,5248314u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5248315u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5248316u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f501540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5248320u:goto L501540;
case 5248337u:goto L501551;
case 5248348u:goto L50155c;
case 5248356u:goto L501564;
case 5248367u:goto L50156f;
default:goto out_flags;}
L501540:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5248320u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5248321u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5248322u);r4=p;}
r7=LD(u32,4,(16u+r4),5248323u);
{u32 x=LD(u8,1,(17u+r7),5248327u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L50156f;
L501551:steps+=4;
r0=LD(u32,4,(8u+r6),5248337u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5248340u);r4=p;}
r1=r3;
{u32 t=5248320u,p=r4-4;ST(u32,4,p,5248348u,5248343u);r4=p;pc=t;goto out;}
L50155c:steps+=3;
r6=LD(u32,4,(0u+r6),5248348u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5248350u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5248356u,5248351u);r4=p;pc=t;goto out;}
L501564:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(17u+r6),5248359u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5248337u;goto out_flags;}goto L501551;}
L50156f:steps+=4;
{u32 x=LD(u32,4,r4,5248367u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5248368u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5248369u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5248370u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f501580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5248384u:goto L501580;
case 5248401u:goto L501591;
case 5248412u:goto L50159c;
case 5248420u:goto L5015a4;
case 5248431u:goto L5015af;
default:goto out_flags;}
L501580:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5248384u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5248385u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5248386u);r4=p;}
r7=LD(u32,4,(16u+r4),5248387u);
{u32 x=LD(u8,1,(21u+r7),5248391u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L5015af;
L501591:steps+=4;
r0=LD(u32,4,(8u+r6),5248401u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5248404u);r4=p;}
r1=r3;
{u32 t=5248384u,p=r4-4;ST(u32,4,p,5248412u,5248407u);r4=p;pc=t;goto out;}
L50159c:steps+=3;
r6=LD(u32,4,(0u+r6),5248412u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5248414u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5248420u,5248415u);r4=p;pc=t;goto out;}
L5015a4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r6),5248423u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5248401u;goto out_flags;}goto L501591;}
L5015af:steps+=4;
{u32 x=LD(u32,4,r4,5248431u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5248432u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5248433u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5248434u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5015c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5248448u:goto L5015c0;
case 5248465u:goto L5015d1;
case 5248476u:goto L5015dc;
case 5248484u:goto L5015e4;
case 5248495u:goto L5015ef;
default:goto out_flags;}
L5015c0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5248448u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5248449u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5248450u);r4=p;}
r7=LD(u32,4,(16u+r4),5248451u);
{u32 x=LD(u8,1,(15u+r7),5248455u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L5015ef;
L5015d1:steps+=4;
r0=LD(u32,4,(8u+r6),5248465u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5248468u);r4=p;}
r1=r3;
{u32 t=5248448u,p=r4-4;ST(u32,4,p,5248476u,5248471u);r4=p;pc=t;goto out;}
L5015dc:steps+=3;
r6=LD(u32,4,(0u+r6),5248476u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5248478u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5248484u,5248479u);r4=p;pc=t;goto out;}
L5015e4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(15u+r6),5248487u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5248465u;goto out_flags;}goto L5015d1;}
L5015ef:steps+=4;
{u32 x=LD(u32,4,r4,5248495u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5248496u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5248497u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5248498u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f501600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5248512u:goto L501600;
case 5248521u:goto L501609;
case 5248528u:goto L501610;
case 5248539u:goto L50161b;
default:goto out_flags;}
L501600:steps+=3;
r1=LD(u32,4,(8u+r0),5248512u);
{u32 x=LD(u8,1,(15u+r1),5248515u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50161b;
L501609:steps+=1;
r4=(0u+r4);
L501610:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5248530u);
{u32 x=LD(u8,1,(15u+r1),5248533u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5248528u;goto out_flags;}goto L501610;}
L50161b:steps+=1;
{pc=LD(u32,4,r4,5248539u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f501620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5248544u:goto L501620;
case 5248563u:goto L501633;
case 5248596u:goto L501654;
case 5248611u:goto L501663;
case 5248624u:goto L501670;
case 5248656u:goto L501690;
case 5248675u:goto L5016a3;
default:goto out_flags;}
L501620:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5248544u);r4=p;}
r0=LD(u32,4,(3204u+r6),5248545u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5248554u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5248555u);r4=p;}
r5=LD(u32,4,(24u+r4),5248556u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5248560u);r4=p;}
if((sf^of))goto L5016a3;
L501633:steps+=10;
r1=LD(u32,4,(3200u+r6),5248563u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5248569u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5248569u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5248573u);r4=p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(4294967264u+r0+(r1<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5248581u);r4=p;}
r1=LD(u32,4,(28u+r4),5248582u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5248586u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5248586u;}LOAD_REGS;LOAD_FLAGS;
r0=r5;
{u32 t=5250240u,p=r4-4;ST(u32,4,p,5248596u,5248591u);r4=p;pc=t;goto out;}
L501654:steps+=5;
r0=LD(u32,4,(3204u+r6),5248596u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5016a3;
L501663:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L501670;
L501670:steps+=10;
r1=LD(u32,4,(3200u+r6),5248624u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5248630u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5248630u;}LOAD_REGS;LOAD_FLAGS;
r2=(0u+r3+(r1<<0));
r0=(32u+r2);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5248640u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5248641u);r4=p;}
r1=LD(u32,4,(28u+r4),5248642u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5248646u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5248646u;}LOAD_REGS;LOAD_FLAGS;
r0=r5;
{u32 t=5250240u,p=r4-4;ST(u32,4,p,5248656u,5248651u);r4=p;pc=t;goto out;}
L501690:steps+=6;
r1=LD(u32,4,(3204u+r6),5248656u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5248624u;goto out_flags;}goto L501670;}
L5016a3:steps+=5;
{u32 x=LD(u32,4,r4,5248675u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5248676u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5248677u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5248678u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5248679u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5016b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5248688u:goto L5016b0;
case 5248707u:goto L5016c3;
case 5248740u:goto L5016e4;
case 5248755u:goto L5016f3;
case 5248768u:goto L501700;
case 5248800u:goto L501720;
case 5248819u:goto L501733;
default:goto out_flags;}
L5016b0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5248688u);r4=p;}
r0=LD(u32,4,(3204u+r6),5248689u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5248698u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5248699u);r4=p;}
r5=LD(u32,4,(24u+r4),5248700u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5248704u);r4=p;}
if((sf^of))goto L501733;
L5016c3:steps+=10;
r1=LD(u32,4,(3200u+r6),5248707u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5248713u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5248713u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5248717u);r4=p;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(4294967264u+r0+(r1<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5248725u);r4=p;}
r1=LD(u32,4,(28u+r4),5248726u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5248730u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5248730u;}LOAD_REGS;LOAD_FLAGS;
r0=r5;
{u32 t=5250784u,p=r4-4;ST(u32,4,p,5248740u,5248735u);r4=p;pc=t;goto out;}
L5016e4:steps+=5;
r0=LD(u32,4,(3204u+r6),5248740u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L501733;
L5016f3:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L501700;
L501700:steps+=10;
r1=LD(u32,4,(3200u+r6),5248768u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5248774u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5248774u;}LOAD_REGS;LOAD_FLAGS;
r2=(0u+r3+(r1<<0));
r0=(32u+r2);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5248784u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5248785u);r4=p;}
r1=LD(u32,4,(28u+r4),5248786u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5248790u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5248790u;}LOAD_REGS;LOAD_FLAGS;
r0=r5;
{u32 t=5250784u,p=r4-4;ST(u32,4,p,5248800u,5248795u);r4=p;pc=t;goto out;}
L501720:steps+=6;
r1=LD(u32,4,(3204u+r6),5248800u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5248768u;goto out_flags;}goto L501700;}
L501733:steps+=5;
{u32 x=LD(u32,4,r4,5248819u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5248820u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5248821u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5248822u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5248823u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f501740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5248832u:goto L501740;
case 5248869u:goto L501765;
case 5248883u:goto L501773;
case 5248901u:goto L501785;
case 5248948u:goto L5017b4;
case 5248960u:goto L5017c0;
case 5248976u:goto L5017d0;
case 5249003u:goto L5017eb;
case 5249007u:goto L5017ef;
case 5249011u:goto L5017f3;
case 5249019u:goto L5017fb;
case 5249023u:goto L5017ff;
case 5249027u:goto L501803;
case 5249035u:goto L50180b;
case 5249039u:goto L50180f;
case 5249043u:goto L501813;
case 5249078u:goto L501836;
case 5249086u:goto L50183e;
case 5249127u:goto L501867;
default:goto out_flags;}
L501740:steps+=13;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5248835u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5248836u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5248837u);r4=p;}
r6=LD(u32,4,(56u+r4),5248838u);
r2=LD(u32,4,(88u+r6),5248842u);
r5=LD(u32,4,(96u+r6),5248845u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5248848u);r4=p;}
r7=LD(u32,4,(92u+r6),5248849u);
ST(u32,4,(32u+r4),r2,5248852u);
ST(u32,4,(36u+r4),r7,5248856u);
ST(u32,4,(40u+r4),r5,5248860u);
{u32 t=5017312u,p=r4-4;ST(u32,4,p,5248869u,5248864u);r4=p;pc=t;goto out;}
L501765:steps+=4;
r3=23u;
r2=r7;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5017312u,p=r4-4;ST(u32,4,p,5248883u,5248878u);r4=p;pc=t;goto out;}
L501773:steps+=5;
r1=15u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r5;
ST(u32,4,(44u+r4),r1,5248892u);
{u32 t=5017312u,p=r4-4;ST(u32,4,p,5248901u,5248896u);r4=p;pc=t;goto out;}
L501785:steps+=11;
r7=LD(u32,4,(36u+r6),5248901u);
r1=7u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r1,5248911u);
r1=LD(u32,4,(56u+r4),5248915u);
{u32 x=LD(u32,4,(12u+r1),5248919u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r1),5248923u);
ST(u32,4,(24u+r4),r7,5248926u);
ST(u32,4,(16u+r4),r0,5248930u);
ST(u32,4,(28u+r4),0u,5248934u);
if(((sf^of)|zf))goto L501867;
L5017b4:steps+=2;
r0=LD(u32,4,(8u+r1),5248948u);
goto L5017c0;
L5017c0:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(16u+r4),5248962u);
ST(u32,4,(20u+r4),0u,5248966u);
if(((sf^of)|zf))goto L50183e;
L5017d0:steps+=10;
r0=LD(u32,4,(0u+r7),5248976u);
r6=r0;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5248980u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r0;
{u32 x=r2,y=(LD(u32,4,(36u+r4),5248986u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r4),5248990u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(((sf^of)|zf))goto L5017ef;
L5017eb:steps+=2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
goto L5017f3;
L5017ef:steps+=2;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L5017f3:steps+=3;
r1=LD(u32,4,(44u+r4),5249011u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5017ff;
L5017fb:steps+=2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
goto L501803;
L5017ff:steps+=2;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L501803:steps+=3;
r1=LD(u32,4,(48u+r4),5249027u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50180f;
L50180b:steps+=2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
goto L501813;
L50180f:steps+=2;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L501813:steps+=11;
r1=LD(u32,4,(56u+r4),5249043u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r5),r0,5249056u);
r0=LD(u32,4,(20u+r4),5249059u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5249069u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5249072u);
if((sf^of)){if(steps>=X->end){pc=5248976u;goto out_flags;}goto L5017d0;}
L501836:steps+=2;
r6=LD(u32,4,(60u+r4),5249078u);
r7=LD(u32,4,(24u+r4),5249082u);
L50183e:steps+=11;
r2=LD(u32,4,(16u+r4),5249086u);
r0=LD(u32,4,(8u+r1),5249090u);
{u32 x=r7,y=(LD(u32,4,(16u+r6),5249093u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(0u+r2+(r0<<2));
ST(u32,4,(16u+r4),r2,5249099u);
r2=LD(u32,4,(28u+r4),5249103u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(12u+r1),5249110u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,5249113u);
ST(u32,4,(28u+r4),r2,5249117u);
if((sf^of)){if(steps>=X->end){pc=5248960u;goto out_flags;}goto L5017c0;}
L501867:steps+=6;
{u32 x=LD(u32,4,r4,5249127u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5249128u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5249129u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5249130u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5249134u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f501870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5249136u:goto L501870;
case 5249173u:goto L501895;
case 5249187u:goto L5018a3;
case 5249205u:goto L5018b5;
case 5249252u:goto L5018e4;
case 5249264u:goto L5018f0;
case 5249280u:goto L501900;
case 5249311u:goto L50191f;
case 5249315u:goto L501923;
case 5249319u:goto L501927;
case 5249327u:goto L50192f;
case 5249331u:goto L501933;
case 5249335u:goto L501937;
case 5249343u:goto L50193f;
case 5249347u:goto L501943;
case 5249351u:goto L501947;
case 5249386u:goto L50196a;
case 5249394u:goto L501972;
case 5249435u:goto L50199b;
default:goto out_flags;}
L501870:steps+=13;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5249139u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5249140u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5249141u);r4=p;}
r6=LD(u32,4,(56u+r4),5249142u);
r2=LD(u32,4,(88u+r6),5249146u);
r5=LD(u32,4,(96u+r6),5249149u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5249152u);r4=p;}
r7=LD(u32,4,(92u+r6),5249153u);
ST(u32,4,(32u+r4),r2,5249156u);
ST(u32,4,(36u+r4),r7,5249160u);
ST(u32,4,(40u+r4),r5,5249164u);
{u32 t=5017312u,p=r4-4;ST(u32,4,p,5249173u,5249168u);r4=p;pc=t;goto out;}
L501895:steps+=4;
r3=23u;
r2=r7;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5017312u,p=r4-4;ST(u32,4,p,5249187u,5249182u);r4=p;pc=t;goto out;}
L5018a3:steps+=5;
r1=15u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r5;
ST(u32,4,(44u+r4),r1,5249196u);
{u32 t=5017312u,p=r4-4;ST(u32,4,p,5249205u,5249200u);r4=p;pc=t;goto out;}
L5018b5:steps+=11;
r7=LD(u32,4,(36u+r6),5249205u);
r1=7u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r1,5249215u);
r1=LD(u32,4,(56u+r4),5249219u);
{u32 x=LD(u32,4,(12u+r1),5249223u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r1),5249227u);
ST(u32,4,(24u+r4),r7,5249230u);
ST(u32,4,(16u+r4),r0,5249234u);
ST(u32,4,(28u+r4),0u,5249238u);
if(((sf^of)|zf))goto L50199b;
L5018e4:steps+=2;
r0=LD(u32,4,(8u+r1),5249252u);
goto L5018f0;
L5018f0:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(16u+r4),5249266u);
ST(u32,4,(20u+r4),0u,5249270u);
if(((sf^of)|zf))goto L501972;
L501900:steps+=11;
r0=LD(u16,2,(0u+r7),5249280u);
r0=((r0>>0)&65535u);
r6=r0;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5249288u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r0;
{u32 x=r2,y=(LD(u32,4,(36u+r4),5249294u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r4),5249298u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(((sf^of)|zf))goto L501923;
L50191f:steps+=2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
goto L501927;
L501923:steps+=2;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L501927:steps+=3;
r1=LD(u32,4,(44u+r4),5249319u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L501933;
L50192f:steps+=2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
goto L501937;
L501933:steps+=2;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L501937:steps+=3;
r1=LD(u32,4,(48u+r4),5249335u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L501943;
L50193f:steps+=2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
goto L501947;
L501943:steps+=2;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L501947:steps+=11;
r1=LD(u32,4,(56u+r4),5249351u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r5),r0,5249364u);
r0=LD(u32,4,(20u+r4),5249367u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5249377u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5249380u);
if((sf^of)){if(steps>=X->end){pc=5249280u;goto out_flags;}goto L501900;}
L50196a:steps+=2;
r6=LD(u32,4,(60u+r4),5249386u);
r7=LD(u32,4,(24u+r4),5249390u);
L501972:steps+=11;
r2=LD(u32,4,(16u+r4),5249394u);
r0=LD(u32,4,(8u+r1),5249398u);
{u32 x=r7,y=(LD(u32,4,(16u+r6),5249401u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(0u+r2+(r0<<2));
ST(u32,4,(16u+r4),r2,5249407u);
r2=LD(u32,4,(28u+r4),5249411u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(12u+r1),5249418u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,5249421u);
ST(u32,4,(28u+r4),r2,5249425u);
if((sf^of)){if(steps>=X->end){pc=5249264u;goto out_flags;}goto L5018f0;}
L50199b:steps+=6;
{u32 x=LD(u32,4,r4,5249435u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5249436u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5249437u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5249438u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5249442u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5019b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5249456u:goto L5019b0;
case 5249489u:goto L5019d1;
case 5249493u:goto L5019d5;
case 5249519u:goto L5019ef;
default:goto out_flags;}
L5019b0:steps+=14;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5249456u);r4=p;}
r7=r0;
r2=r6;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5249468u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5249468u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r0<<1));
r0=(0u+r7+(r0<<2));
if(zf)goto L5019ef;
L5019d1:steps+=2;
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5019d5:steps+=9;
r7=LD(u32,4,(0u+r1),5249493u);
ST(u32,4,(0u+r2+(r1<<0)),r7,5249495u);
r7=LD(u32,4,(4u+r1),5249498u);
ST(u32,4,(4u+r2+(r1<<0)),r7,5249501u);
r7=LD(u32,4,(8u+r1),5249505u);
ST(u32,4,(8u+r2+(r1<<0)),r7,5249508u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5249493u;goto out_flags;}goto L5019d5;}
L5019ef:steps+=2;
{u32 x=LD(u32,4,r4,5249519u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5249520u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f501a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5249536u:goto L501a00;
case 5249540u:goto L501a04;
case 5249541u:goto L501a05;
case 5249564u:goto L501a1c;
case 5249565u:goto L501a1d;
default:goto out_flags;}
L501a00:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L501a1d;
L501a04:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5249540u);r4=p;}
L501a05:steps+=9;
r6=LD(u32,4,(0u+r1),5249541u);
ST(u32,4,(0u+r0),r6,5249543u);
r6=LD(u32,4,(4u+r1),5249545u);
ST(u32,4,(4u+r0),r6,5249548u);
r6=LD(u32,4,(8u+r1),5249551u);
ST(u32,4,(8u+r0),r6,5249554u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5249541u;goto out_flags;}goto L501a05;}
L501a1c:steps+=1;
{u32 x=LD(u32,4,r4,5249564u);r4+=4;r6=x;}
L501a1d:steps+=1;
{pc=LD(u32,4,r4,5249565u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f501a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5249568u:goto L501a20;
case 5249583u:goto L501a2f;
case 5249604u:goto L501a44;
case 5249627u:goto L501a5b;
case 5249640u:goto L501a68;
default:goto out_flags;}
L501a20:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5249573u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5249573u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L501a5b;
L501a2f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5249586u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5249591u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,5249604u,5249599u);r4=p;pc=t;goto out;}
L501a44:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,5249604u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5249613u);r4=p;}
ST(u32,4,(12u+r4),7231108u,5249614u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5249627u,5249622u);r4=p;pc=t;goto out;}
L501a5b:steps+=5;
r2=(0u+r1+(r1<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5249634u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5249640u,5249635u);r4=p;pc=t;goto out;}
L501a68:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5249646u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f501a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5249648u:goto L501a70;
case 5249663u:goto L501a7f;
case 5249684u:goto L501a94;
case 5249707u:goto L501aab;
case 5249716u:goto L501ab4;
default:goto out_flags;}
L501a70:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5249653u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5249653u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L501aab;
L501a7f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5249666u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5249671u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,5249684u,5249679u);r4=p;pc=t;goto out;}
L501a94:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,5249684u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5249693u);r4=p;}
ST(u32,4,(12u+r4),7231108u,5249694u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5249707u,5249702u);r4=p;pc=t;goto out;}
L501aab:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5249710u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5249716u,5249711u);r4=p;pc=t;goto out;}
L501ab4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5249722u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f501ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5249728u:goto L501ac0;
case 5249745u:goto L501ad1;
case 5249766u:goto L501ae6;
case 5249789u:goto L501afd;
case 5249801u:goto L501b09;
default:goto out_flags;}
L501ac0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5249733u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5249733u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(224u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L501afd;
L501ad1:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5249748u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5249753u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,5249766u,5249761u);r4=p;pc=t;goto out;}
L501ae6:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,5249766u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5249775u);r4=p;}
ST(u32,4,(12u+r4),7231108u,5249776u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5249789u,5249784u);r4=p;pc=t;goto out;}
L501afd:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(224u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5249795u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5249801u,5249796u);r4=p;pc=t;goto out;}
L501b09:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5249807u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f501b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5249808u:goto L501b10;
case 5249867u:goto L501b4b;
case 5249873u:goto L501b51;
default:goto out_flags;}
L501b10:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5249808u);r4=p;}
{u32 x=7149121u,p=r4-4;ST(u32,4,p,x,5249810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5249815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5249821u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5249825u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5249832u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5249837u);
r0=LD(u32,4,(28u+r4),5249843u);
ST(u32,4,(28u+r4),r0,5249847u);
ST(u32,4,(8u+r4),r0,5249851u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5249857u);
if(zf)goto L501b51;
L501b4b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5249867u);r4=p;}
{u32 t=5151584u,p=r4-4;ST(u32,4,p,5249873u,5249868u);r4=p;pc=t;goto out;}
L501b51:steps+=5;
r1=LD(u32,4,(12u+r4),5249873u);
ST(u32,4,(0u+X->fs),r1,5249877u);
{u32 x=LD(u32,4,r4,5249884u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5249888u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f501b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5249904u:goto L501b70;
case 5249963u:goto L501bab;
case 5249970u:goto L501bb2;
default:goto out_flags;}
L501b70:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5249904u);r4=p;}
{u32 x=7156705u,p=r4-4;ST(u32,4,p,x,5249906u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5249911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5249917u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5249921u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5249928u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5249933u);
r0=LD(u32,4,(28u+r4),5249939u);
ST(u32,4,(28u+r4),r0,5249943u);
ST(u32,4,(8u+r4),r0,5249947u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5249953u);
if(zf)goto L501bb2;
L501bab:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5249963u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5249964u);r4=p;}
{u32 t=5167472u,p=r4-4;ST(u32,4,p,5249970u,5249965u);r4=p;pc=t;goto out;}
L501bb2:steps+=5;
r1=LD(u32,4,(12u+r4),5249970u);
ST(u32,4,(0u+X->fs),r1,5249974u);
{u32 x=LD(u32,4,r4,5249981u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5249985u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f501bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5250000u:goto L501bd0;
case 5250011u:goto L501bdb;
case 5250013u:goto L501bdd;
case 5250022u:goto L501be6;
case 5250029u:goto L501bed;
case 5250041u:goto L501bf9;
case 5250063u:goto L501c0f;
case 5250086u:goto L501c26;
default:goto out_flags;}
L501bd0:steps+=4;
r1=LD(u32,4,(4u+r4),5250000u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L501bed;
L501bdb:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L501bdd:steps+=3;
r2=(0u+r1+(r1<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5250016u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5250022u,5250017u);r4=p;pc=t;goto out;}
L501be6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5250028u);r4+=4;goto out;}
L501bed:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5250034u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250034u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=5250013u;goto out_flags;}goto L501bdd;}
L501bf9:steps+=5;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5250045u);r4=p;}
r1=(4u+r4);
ST(u32,4,(20u+r4),0u,5250050u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,5250063u,5250058u);r4=p;pc=t;goto out;}
L501c0f:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,5250063u);r4=p;}
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5250072u);r4=p;}
ST(u32,4,(8u+r4),7231108u,5250073u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5250086u,5250081u);r4=p;pc=t;goto out;}
L501c26:steps+=1;
X->fpc=5250086u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f501c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5250096u:goto L501c30;
default:goto out_flags;}
L501c30:steps+=45;
r2=LD(u32,4,(0u+r1),5250096u);
ST(u32,4,(0u+r0),r2,5250098u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5250100u;if(X->exec(X->cpu,3,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250100u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250103u;if(X->exec(X->cpu,5,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250103u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250106u;if(X->exec(X->cpu,3,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250106u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250109u;if(X->exec(X->cpu,5,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250109u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250112u;if(X->exec(X->cpu,3,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250112u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250115u;if(X->exec(X->cpu,5,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250115u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250118u;if(X->exec(X->cpu,3,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250118u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250121u;if(X->exec(X->cpu,5,66048007077904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250121u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250124u;if(X->exec(X->cpu,3,66322884984852ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250124u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250127u;if(X->exec(X->cpu,5,66048007077908ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250127u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250130u;if(X->exec(X->cpu,3,66322884984856ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250130u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250133u;if(X->exec(X->cpu,5,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250133u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r1),5250136u);
ST(u32,4,(28u+r0),r2,5250139u);
r2=LD(u32,4,(32u+r1),5250142u);
ST(u32,4,(32u+r0),r2,5250145u);
r2=LD(u32,4,(36u+r1),5250148u);
ST(u32,4,(36u+r0),r2,5250151u);
r2=LD(u32,4,(40u+r1),5250154u);
ST(u32,4,(40u+r0),r2,5250157u);
r2=LD(u32,4,(44u+r1),5250160u);
ST(u32,4,(44u+r0),r2,5250163u);
r2=LD(u32,4,(48u+r1),5250166u);
ST(u32,4,(48u+r0),r2,5250169u);
r2=LD(u32,4,(52u+r1),5250172u);
ST(u32,4,(52u+r0),r2,5250175u);
r2=LD(u32,4,(56u+r1),5250178u);
ST(u32,4,(56u+r0),r2,5250181u);
r2=LD(u32,4,(60u+r1),5250184u);
ST(u32,4,(60u+r0),r2,5250187u);
r2=LD(u32,4,(64u+r1),5250190u);
ST(u32,4,(64u+r0),r2,5250193u);
r2=LD(u8,1,(68u+r1),5250196u);
ST(u8,1,(68u+r0),((r2>>0)&255u),5250200u);
r2=LD(u8,1,(69u+r1),5250203u);
ST(u8,1,(69u+r0),((r2>>0)&255u),5250207u);
r2=LD(u8,1,(70u+r1),5250210u);
ST(u8,1,(70u+r0),((r2>>0)&255u),5250214u);
r2=LD(u8,1,(71u+r1),5250217u);
ST(u8,1,(71u+r0),((r2>>0)&255u),5250221u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(72u+r1),5250224u)))<<0)&255u);
ST(u8,1,(72u+r0),((r1>>0)&255u),5250227u);
{pc=LD(u32,4,r4,5250230u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f501cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5250240u:goto L501cc0;
case 5250262u:goto L501cd6;
case 5250269u:goto L501cdd;
case 5250277u:goto L501ce5;
case 5250286u:goto L501cee;
case 5250295u:goto L501cf7;
case 5250304u:goto L501d00;
case 5250313u:goto L501d09;
case 5250317u:goto L501d0d;
case 5250340u:goto L501d24;
case 5250345u:goto L501d29;
case 5250352u:goto L501d30;
case 5250359u:goto L501d37;
case 5250366u:goto L501d3e;
case 5250373u:goto L501d45;
case 5250380u:goto L501d4c;
case 5250387u:goto L501d53;
case 5250389u:goto L501d55;
case 5250406u:goto L501d66;
case 5250414u:goto L501d6e;
case 5250424u:goto L501d78;
case 5250435u:goto L501d83;
case 5250450u:goto L501d92;
case 5250461u:goto L501d9d;
case 5250495u:goto L501dbf;
case 5250521u:goto L501dd9;
case 5250531u:goto L501de3;
case 5250536u:goto L501de8;
case 5250543u:goto L501def;
case 5250550u:goto L501df6;
case 5250557u:goto L501dfd;
case 5250564u:goto L501e04;
case 5250571u:goto L501e0b;
case 5250578u:goto L501e12;
case 5250580u:goto L501e14;
case 5250597u:goto L501e25;
case 5250608u:goto L501e30;
case 5250623u:goto L501e3f;
case 5250634u:goto L501e4a;
case 5250666u:goto L501e6a;
case 5250692u:goto L501e84;
case 5250698u:goto L501e8a;
case 5250708u:goto L501e94;
default:goto out_flags;}
L501cc0:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250240u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250240u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5250248u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5250249u);r4=p;}
r5=LD(u32,4,(92u+r4),5250250u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5250254u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5250255u);r4=p;}
r3=r0;
r6=r2;
if(!(cf|zf))goto L501d09;
L501cd6:steps+=1;
{pc=LD(u32,4,(5250720u+(r1<<2)),5250262u);if(steps>=X->end)goto out_flags;goto dispatch;}
L501cdd:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250269u;if(X->exec(X->cpu,3,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250269u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250271u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250271u;}LOAD_REGS;LOAD_FLAGS;
goto L501d0d;
L501ce5:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250277u;if(X->exec(X->cpu,3,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250277u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250280u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250280u;}LOAD_REGS;LOAD_FLAGS;
goto L501d0d;
L501cee:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250286u;if(X->exec(X->cpu,3,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250286u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250289u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250289u;}LOAD_REGS;LOAD_FLAGS;
goto L501d0d;
L501cf7:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250295u;if(X->exec(X->cpu,3,67697274519576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250295u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250298u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250298u;}LOAD_REGS;LOAD_FLAGS;
goto L501d0d;
L501d00:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250304u;if(X->exec(X->cpu,3,67697274519580ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250304u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250307u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250307u;}LOAD_REGS;LOAD_FLAGS;
goto L501d0d;
L501d09:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250313u;if(X->exec(X->cpu,20,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250313u;}LOAD_REGS;LOAD_FLAGS;
L501d0d:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250317u;if(X->exec(X->cpu,3,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250317u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250321u;if(X->exec(X->cpu,3,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250321u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250325u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250325u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250327u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250327u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250329u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250329u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L501de3;
L501d24:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L501d53;
L501d29:steps+=1;
{pc=LD(u32,4,(5250740u+(r1<<2)),5250345u);if(steps>=X->end)goto out_flags;goto dispatch;}
L501d30:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250352u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250352u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250354u;if(X->exec(X->cpu,3,67422396612608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250354u;}LOAD_REGS;LOAD_FLAGS;
goto L501d55;
L501d37:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250359u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250359u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250361u;if(X->exec(X->cpu,3,67422396612612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250361u;}LOAD_REGS;LOAD_FLAGS;
goto L501d55;
L501d3e:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250366u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250366u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250368u;if(X->exec(X->cpu,3,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250368u;}LOAD_REGS;LOAD_FLAGS;
goto L501d55;
L501d45:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250373u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250373u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250375u;if(X->exec(X->cpu,3,67422396612632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250375u;}LOAD_REGS;LOAD_FLAGS;
goto L501d55;
L501d4c:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250380u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250380u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250382u;if(X->exec(X->cpu,3,67422396612636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250382u;}LOAD_REGS;LOAD_FLAGS;
goto L501d55;
L501d53:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250387u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5250387u;}LOAD_REGS;LOAD_FLAGS;
L501d55:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250389u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250389u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250393u;if(X->exec(X->cpu,3,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250393u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250397u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250397u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250399u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250399u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L501d78;
L501d66:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5250406u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5250407u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250407u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5004512u,p=r4-4;ST(u32,4,p,5250414u,5250409u);r4=p;pc=t;goto out;}
L501d6e:steps+=6;
{u32 x=LD(u32,4,r4,5250414u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5250415u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5250416u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5250417u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5250421u);r4+=12;goto out;}
L501d78:steps+=3;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250426u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250426u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5004640u,p=r4-4;ST(u32,4,p,5250435u,5250430u);r4=p;pc=t;goto out;}
L501d83:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250435u;if(X->exec(X->cpu,40,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250435u;}LOAD_REGS;LOAD_FLAGS;
r0=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250441u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250441u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5004640u,p=r4-4;ST(u32,4,p,5250450u,5250445u);r4=p;pc=t;goto out;}
L501d92:steps+=3;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250452u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250452u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5004640u,p=r4-4;ST(u32,4,p,5250461u,5250456u);r4=p;pc=t;goto out;}
L501d9d:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250461u;if(X->exec(X->cpu,40,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250461u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5250465u);r4=p;}
r0=(60u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5250470u;if(X->exec(X->cpu,9,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250470u;}LOAD_REGS;LOAD_FLAGS;
r2=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250476u;if(X->exec(X->cpu,5,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250476u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250480u;if(X->exec(X->cpu,3,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250480u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250484u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250484u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5250487u);r4=p;}
r0=r6;
{u32 t=5004704u,p=r4-4;ST(u32,4,p,5250495u,5250490u);r4=p;pc=t;goto out;}
L501dbf:steps+=8;
r6=r0;
r1=8u;
r7=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5250506u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5250506u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5250515u);r4=p;}
{u32 t=5004512u,p=r4-4;ST(u32,4,p,5250521u,5250516u);r4=p;pc=t;goto out;}
L501dd9:steps+=6;
{u32 x=LD(u32,4,r4,5250521u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5250522u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5250523u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5250524u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5250528u);r4+=12;goto out;}
L501de3:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L501e12;
L501de8:steps+=1;
{pc=LD(u32,4,(5250760u+(r1<<2)),5250536u);if(steps>=X->end)goto out_flags;goto dispatch;}
L501def:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250543u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250543u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250545u;if(X->exec(X->cpu,3,67422396612608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250545u;}LOAD_REGS;LOAD_FLAGS;
goto L501e14;
L501df6:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250550u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250550u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250552u;if(X->exec(X->cpu,3,67422396612612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250552u;}LOAD_REGS;LOAD_FLAGS;
goto L501e14;
L501dfd:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250557u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250557u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250559u;if(X->exec(X->cpu,3,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250559u;}LOAD_REGS;LOAD_FLAGS;
goto L501e14;
L501e04:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250564u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250564u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250566u;if(X->exec(X->cpu,3,67422396612632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250566u;}LOAD_REGS;LOAD_FLAGS;
goto L501e14;
L501e0b:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250571u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250571u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250573u;if(X->exec(X->cpu,3,67422396612636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250573u;}LOAD_REGS;LOAD_FLAGS;
goto L501e14;
L501e12:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250578u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5250578u;}LOAD_REGS;LOAD_FLAGS;
L501e14:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250580u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250580u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250584u;if(X->exec(X->cpu,3,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250584u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250588u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250588u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250590u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250590u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L501e94;
L501e25:steps+=3;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250599u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250599u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5004640u,p=r4-4;ST(u32,4,p,5250608u,5250603u);r4=p;pc=t;goto out;}
L501e30:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250608u;if(X->exec(X->cpu,40,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250608u;}LOAD_REGS;LOAD_FLAGS;
r0=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250614u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250614u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5004640u,p=r4-4;ST(u32,4,p,5250623u,5250618u);r4=p;pc=t;goto out;}
L501e3f:steps+=3;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250625u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250625u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5004640u,p=r4-4;ST(u32,4,p,5250634u,5250629u);r4=p;pc=t;goto out;}
L501e4a:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250634u;if(X->exec(X->cpu,40,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250634u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5250638u);r4=p;}
r2=(60u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5250643u;if(X->exec(X->cpu,9,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250643u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250647u;if(X->exec(X->cpu,5,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250647u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250651u;if(X->exec(X->cpu,3,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250651u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250655u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250655u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5250658u);r4=p;}
r2=r5;
{u32 t=5004704u,p=r4-4;ST(u32,4,p,5250666u,5250661u);r4=p;pc=t;goto out;}
L501e6a:steps+=8;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(24u+r4);
r1=8u;
r7=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5250684u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5250685u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5250685u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5004512u,p=r4-4;ST(u32,4,p,5250692u,5250687u);r4=p;pc=t;goto out;}
L501e84:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5250692u);r4=p;}
{u32 t=5004512u,p=r4-4;ST(u32,4,p,5250698u,5250693u);r4=p;pc=t;goto out;}
L501e8a:steps+=6;
{u32 x=LD(u32,4,r4,5250698u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5250699u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5250700u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5250701u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5250705u);r4+=12;goto out;}
L501e94:steps+=7;
{u32 x=LD(u32,4,r4,5250708u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5250709u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250709u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5250711u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5250712u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5250713u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5250717u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f501ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5250784u:goto L501ee0;
case 5250806u:goto L501ef6;
case 5250813u:goto L501efd;
case 5250821u:goto L501f05;
case 5250830u:goto L501f0e;
case 5250839u:goto L501f17;
case 5250848u:goto L501f20;
case 5250857u:goto L501f29;
case 5250861u:goto L501f2d;
case 5250884u:goto L501f44;
case 5250889u:goto L501f49;
case 5250896u:goto L501f50;
case 5250903u:goto L501f57;
case 5250910u:goto L501f5e;
case 5250917u:goto L501f65;
case 5250924u:goto L501f6c;
case 5250931u:goto L501f73;
case 5250933u:goto L501f75;
case 5250950u:goto L501f86;
case 5250958u:goto L501f8e;
case 5250968u:goto L501f98;
case 5250979u:goto L501fa3;
case 5250994u:goto L501fb2;
case 5251005u:goto L501fbd;
case 5251039u:goto L501fdf;
case 5251065u:goto L501ff9;
case 5251075u:goto L502003;
case 5251080u:goto L502008;
case 5251087u:goto L50200f;
case 5251094u:goto L502016;
case 5251101u:goto L50201d;
case 5251108u:goto L502024;
case 5251115u:goto L50202b;
case 5251122u:goto L502032;
case 5251124u:goto L502034;
case 5251141u:goto L502045;
case 5251152u:goto L502050;
case 5251167u:goto L50205f;
case 5251178u:goto L50206a;
case 5251210u:goto L50208a;
case 5251236u:goto L5020a4;
case 5251242u:goto L5020aa;
case 5251252u:goto L5020b4;
default:goto out_flags;}
L501ee0:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250784u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250784u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5250792u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5250793u);r4=p;}
r5=LD(u32,4,(92u+r4),5250794u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5250798u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5250799u);r4=p;}
r3=r0;
r6=r2;
if(!(cf|zf))goto L501f29;
L501ef6:steps+=1;
{pc=LD(u32,4,(5251264u+(r1<<2)),5250806u);if(steps>=X->end)goto out_flags;goto dispatch;}
L501efd:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250813u;if(X->exec(X->cpu,3,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250813u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250815u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250815u;}LOAD_REGS;LOAD_FLAGS;
goto L501f2d;
L501f05:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250821u;if(X->exec(X->cpu,3,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250821u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250824u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250824u;}LOAD_REGS;LOAD_FLAGS;
goto L501f2d;
L501f0e:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250830u;if(X->exec(X->cpu,3,67697274519560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250830u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250833u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250833u;}LOAD_REGS;LOAD_FLAGS;
goto L501f2d;
L501f17:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250839u;if(X->exec(X->cpu,3,67697274519576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250839u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250842u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250842u;}LOAD_REGS;LOAD_FLAGS;
goto L501f2d;
L501f20:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250848u;if(X->exec(X->cpu,3,67697274519580ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250848u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250851u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250851u;}LOAD_REGS;LOAD_FLAGS;
goto L501f2d;
L501f29:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250857u;if(X->exec(X->cpu,20,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250857u;}LOAD_REGS;LOAD_FLAGS;
L501f2d:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250861u;if(X->exec(X->cpu,3,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250861u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250865u;if(X->exec(X->cpu,3,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250865u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250869u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250869u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250871u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250871u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250873u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250873u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L502003;
L501f44:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L501f73;
L501f49:steps+=1;
{pc=LD(u32,4,(5251284u+(r1<<2)),5250889u);if(steps>=X->end)goto out_flags;goto dispatch;}
L501f50:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250896u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250896u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250898u;if(X->exec(X->cpu,3,67422396612608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250898u;}LOAD_REGS;LOAD_FLAGS;
goto L501f75;
L501f57:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250903u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250903u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250905u;if(X->exec(X->cpu,3,67422396612612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250905u;}LOAD_REGS;LOAD_FLAGS;
goto L501f75;
L501f5e:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250910u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250910u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250912u;if(X->exec(X->cpu,3,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250912u;}LOAD_REGS;LOAD_FLAGS;
goto L501f75;
L501f65:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250917u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250917u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250919u;if(X->exec(X->cpu,3,67422396612632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250919u;}LOAD_REGS;LOAD_FLAGS;
goto L501f75;
L501f6c:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250924u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250924u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250926u;if(X->exec(X->cpu,3,67422396612636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250926u;}LOAD_REGS;LOAD_FLAGS;
goto L501f75;
L501f73:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250931u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5250931u;}LOAD_REGS;LOAD_FLAGS;
L501f75:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250933u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250933u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250937u;if(X->exec(X->cpu,3,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250937u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250941u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250941u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250943u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250943u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L501f98;
L501f86:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5250950u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5250951u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250951u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5004512u,p=r4-4;ST(u32,4,p,5250958u,5250953u);r4=p;pc=t;goto out;}
L501f8e:steps+=6;
{u32 x=LD(u32,4,r4,5250958u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5250959u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5250960u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5250961u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5250965u);r4+=12;goto out;}
L501f98:steps+=3;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250970u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250970u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5004640u,p=r4-4;ST(u32,4,p,5250979u,5250974u);r4=p;pc=t;goto out;}
L501fa3:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250979u;if(X->exec(X->cpu,40,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250979u;}LOAD_REGS;LOAD_FLAGS;
r0=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250985u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250985u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5004640u,p=r4-4;ST(u32,4,p,5250994u,5250989u);r4=p;pc=t;goto out;}
L501fb2:steps+=3;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5250996u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5250996u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5004640u,p=r4-4;ST(u32,4,p,5251005u,5251000u);r4=p;pc=t;goto out;}
L501fbd:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251005u;if(X->exec(X->cpu,40,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251005u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5251009u);r4=p;}
r0=(60u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5251014u;if(X->exec(X->cpu,9,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251014u;}LOAD_REGS;LOAD_FLAGS;
r2=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251020u;if(X->exec(X->cpu,5,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251020u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251024u;if(X->exec(X->cpu,3,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251024u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251028u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251028u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5251031u);r4=p;}
r0=r6;
{u32 t=5004704u,p=r4-4;ST(u32,4,p,5251039u,5251034u);r4=p;pc=t;goto out;}
L501fdf:steps+=8;
r6=r0;
r1=8u;
r7=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5251050u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5251050u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5251059u);r4=p;}
{u32 t=5004512u,p=r4-4;ST(u32,4,p,5251065u,5251060u);r4=p;pc=t;goto out;}
L501ff9:steps+=6;
{u32 x=LD(u32,4,r4,5251065u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5251066u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5251067u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5251068u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5251072u);r4+=12;goto out;}
L502003:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L502032;
L502008:steps+=1;
{pc=LD(u32,4,(5251304u+(r1<<2)),5251080u);if(steps>=X->end)goto out_flags;goto dispatch;}
L50200f:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251087u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251087u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251089u;if(X->exec(X->cpu,3,67422396612608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251089u;}LOAD_REGS;LOAD_FLAGS;
goto L502034;
L502016:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251094u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251094u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251096u;if(X->exec(X->cpu,3,67422396612612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251096u;}LOAD_REGS;LOAD_FLAGS;
goto L502034;
L50201d:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251101u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251101u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251103u;if(X->exec(X->cpu,3,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251103u;}LOAD_REGS;LOAD_FLAGS;
goto L502034;
L502024:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251108u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251108u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251110u;if(X->exec(X->cpu,3,67422396612632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251110u;}LOAD_REGS;LOAD_FLAGS;
goto L502034;
L50202b:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251115u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251115u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251117u;if(X->exec(X->cpu,3,67422396612636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251117u;}LOAD_REGS;LOAD_FLAGS;
goto L502034;
L502032:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251122u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5251122u;}LOAD_REGS;LOAD_FLAGS;
L502034:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251124u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251124u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251128u;if(X->exec(X->cpu,3,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251128u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251132u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251132u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251134u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251134u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5020b4;
L502045:steps+=3;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251143u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251143u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5004640u,p=r4-4;ST(u32,4,p,5251152u,5251147u);r4=p;pc=t;goto out;}
L502050:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251152u;if(X->exec(X->cpu,40,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251152u;}LOAD_REGS;LOAD_FLAGS;
r0=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251158u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251158u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5004640u,p=r4-4;ST(u32,4,p,5251167u,5251162u);r4=p;pc=t;goto out;}
L50205f:steps+=3;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251169u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251169u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5004640u,p=r4-4;ST(u32,4,p,5251178u,5251173u);r4=p;pc=t;goto out;}
L50206a:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251178u;if(X->exec(X->cpu,40,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251178u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5251182u);r4=p;}
r2=(60u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5251187u;if(X->exec(X->cpu,9,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251187u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251191u;if(X->exec(X->cpu,5,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251191u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251195u;if(X->exec(X->cpu,3,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251195u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251199u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251199u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5251202u);r4=p;}
r2=r5;
{u32 t=5004704u,p=r4-4;ST(u32,4,p,5251210u,5251205u);r4=p;pc=t;goto out;}
L50208a:steps+=8;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(24u+r4);
r1=8u;
r7=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5251228u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5251229u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5251229u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5004512u,p=r4-4;ST(u32,4,p,5251236u,5251231u);r4=p;pc=t;goto out;}
L5020a4:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5251236u);r4=p;}
{u32 t=5004512u,p=r4-4;ST(u32,4,p,5251242u,5251237u);r4=p;pc=t;goto out;}
L5020aa:steps+=6;
{u32 x=LD(u32,4,r4,5251242u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5251243u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5251244u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5251245u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5251249u);r4+=12;goto out;}
L5020b4:steps+=7;
{u32 x=LD(u32,4,r4,5251252u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5251253u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251253u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5251255u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5251256u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5251257u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5251261u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f502100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5251328u:goto L502100;
case 5251335u:goto L502107;
case 5251344u:goto L502110;
case 5251349u:goto L502115;
case 5251352u:goto L502118;
case 5251367u:goto L502127;
case 5251371u:goto L50212b;
case 5251378u:goto L502132;
case 5251380u:goto L502134;
default:goto out_flags;}
L502100:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5251328u);r4=p;}
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502134;
L502107:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5251335u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5251339u);
if(cf)goto L502115;
L502110:steps+=2;
r0=LD(u32,4,(4u+r7),5251344u);
goto L502118;
L502115:steps+=1;
r0=(4u+r7);
L502118:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5251352u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5251353u);r4=p;}
r0=LD(u32,4,(20u+r6),5251354u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5251357u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5251358u);r4=p;}
r1=r6;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5251367u,5251362u);r4=p;pc=t;goto out;}
L502127:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502132;
L50212b:steps+=3;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5251335u;goto out_flags;}goto L502107;}
L502132:steps+=1;
r0=r6;
L502134:steps+=2;
{u32 x=LD(u32,4,r4,5251380u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5251381u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f502140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5251392u:goto L502140;
case 5251408u:goto L502150;
case 5251416u:goto L502158;
case 5251420u:goto L50215c;
case 5251425u:goto L502161;
case 5251431u:goto L502167;
case 5251443u:goto L502173;
case 5251445u:goto L502175;
default:goto out_flags;}
L502140:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5251392u);r4=p;}
r3=LD(u32,4,(16u+r4),5251393u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5251397u);r4=p;}
r5=LD(u32,4,(24u+r4),5251398u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5251402u);r4=p;}
goto L502150;
L502150:steps+=3;
r0=LD(u32,4,(16u+r4),5251408u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50215c;
L502158:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502161;
L50215c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5251425u,5251420u);r4=p;pc=t;goto out;}
L502161:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5251425u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502175;
L502167:steps+=3;
{u32 x=LD(u32,4,(0u+r7),5251431u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,5251431u);}
r6=(16u+r4);
{u32 t=5648640u,p=r4-4;ST(u32,4,p,5251443u,5251438u);r4=p;pc=t;goto out;}
L502173:steps+=1;
{if(steps>=X->end){pc=5251408u;goto out_flags;}goto L502150;}
L502175:steps+=4;
{u32 x=LD(u32,4,r4,5251445u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5251446u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5251447u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5251448u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f502180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5251456u:goto L502180;
case 5251496u:goto L5021a8;
case 5251504u:goto L5021b0;
case 5251531u:goto L5021cb;
default:goto out_flags;}
L502180:steps+=18;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5251456u);r4=p;}
r7=r0;
r2=r1;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5251468u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5251468u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<1));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r0=r7;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5021cb;
L5021a8:steps+=3;
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r4=(0u+r4);
L5021b0:steps+=9;
r7=LD(u32,4,(4294967284u+r1),5251504u);
{u32 x=r1,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r1<<0)),r7,5251512u);
r7=LD(u32,4,(4u+r1),5251515u);
ST(u32,4,(4u+r2+(r1<<0)),r7,5251518u);
r7=LD(u32,4,(8u+r1),5251522u);
ST(u32,4,(8u+r2+(r1<<0)),r7,5251525u);
if(!zf){if(steps>=X->end){pc=5251504u;goto out_flags;}goto L5021b0;}
L5021cb:steps+=2;
{u32 x=LD(u32,4,r4,5251531u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5251532u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5021d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5251536u:goto L5021d0;
case 5251600u:goto L502210;
case 5251604u:goto L502214;
case 5251609u:goto L502219;
case 5251614u:goto L50221e;
case 5251623u:goto L502227;
case 5251627u:goto L50222b;
case 5251632u:goto L502230;
case 5251637u:goto L502235;
case 5251642u:goto L50223a;
case 5251659u:goto L50224b;
case 5251669u:goto L502255;
case 5251685u:goto L502265;
case 5251690u:goto L50226a;
case 5251697u:goto L502271;
case 5251708u:goto L50227c;
case 5251712u:goto L502280;
case 5251715u:goto L502283;
case 5251735u:goto L502297;
case 5251751u:goto L5022a7;
case 5251759u:goto L5022af;
case 5251770u:goto L5022ba;
case 5251774u:goto L5022be;
case 5251783u:goto L5022c7;
default:goto out_flags;}
L5021d0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5251536u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5251539u);r4=p;}
{u32 x=7162912u,p=r4-4;ST(u32,4,p,x,5251541u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5251546u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5251552u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5251556u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5251557u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5251558u);r4=p;}
r0=LD(u32,4,(7721152u),5251559u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5251566u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5251570u);
ST(u32,4,(4294967280u+r5),r4,5251576u);
r3=LD(u32,4,(24u+r5),5251579u);
r7=LD(u32,4,(28u+r5),5251582u);
ST(u32,4,(4294967272u+r5),r3,5251585u);
ST(u32,4,(4294967276u+r5),r7,5251588u);
ST(u32,4,(4294967292u+r5),0u,5251591u);
r7=r7;
L502210:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502219;
L502214:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r5),5251604u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50221e;
L502219:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5251614u,5251609u);r4=p;pc=t;goto out;}
L50221e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r5),5251614u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5022c7;
L502227:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502230;
L50222b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5251632u,5251627u);r4=p;pc=t;goto out;}
L502230:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5251632u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50223a;
L502235:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5251642u,5251637u);r4=p;pc=t;goto out;}
L50223a:steps+=7;
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5251645u);r4=p;}
r0=LD(u32,4,(20u+r5),5251646u);
r1=LD(u32,4,(4u+r0),5251649u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5251652u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5251653u);r4=p;}
{u32 t=5242112u,p=r4-4;ST(u32,4,p,5251659u,5251654u);r4=p;pc=t;goto out;}
L50224b:steps+=3;
r1=LD(u32,4,(8u+r5),5251659u);
r6=r0;
{u32 t=5242272u,p=r4-4;ST(u32,4,p,5251669u,5251664u);r4=p;pc=t;goto out;}
L502255:steps+=6;
r2=LD(u32,4,(20u+r5),5251669u);
ST(u32,4,(4u+r2),r6,5251672u);
r0=LD(u32,4,(4u+r6),5251675u);
ST(u32,4,(0u+r0),r6,5251678u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),5251680u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50226a;
L502265:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5251690u,5251685u);r4=p;pc=t;goto out;}
L50226a:steps+=3;
r7=LD(u32,4,(0u+r7),5251690u);
ST(u32,4,(28u+r5),r7,5251692u);
{if(steps>=X->end){pc=5251600u;goto out_flags;}goto L502210;}
L502271:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,5251708u,5251703u);r4=p;pc=t;goto out;}
L50227c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5022be;
L502280:steps+=1;
r3=LD(u32,4,(8u+r5),5251712u);
L502283:steps+=6;
r1=LD(u32,4,(16u+r5),5251715u);
r2=LD(u32,4,(20u+r5),5251718u);
r6=(32u+r5);
ST(u32,4,(32u+r5),r1,5251724u);
ST(u32,4,(36u+r5),r2,5251727u);
{u32 t=6630400u,p=r4-4;ST(u32,4,p,5251735u,5251730u);r4=p;pc=t;goto out;}
L502297:steps+=7;
r1=LD(u32,4,(4u+r0),5251735u);
r2=LD(u32,4,(0u+r0),5251738u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5251740u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5251741u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5251745u);r4=p;}
{u32 t=5251808u,p=r4-4;ST(u32,4,p,5251751u,5251746u);r4=p;pc=t;goto out;}
L5022a7:steps+=2;
r6=(4294967272u+r5);
{u32 t=4952992u,p=r4-4;ST(u32,4,p,5251759u,5251754u);r4=p;pc=t;goto out;}
L5022af:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,5251770u,5251765u);r4=p;pc=t;goto out;}
L5022ba:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5251715u;goto out_flags;}goto L502283;}
L5022be:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5251774u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5251776u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5251783u,5251778u);r4=p;pc=t;goto out;}
L5022c7:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5251783u);
ST(u32,4,(0u+X->fs),r1,5251786u);
{u32 x=LD(u32,4,r4,5251793u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5251794u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5251795u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5251796u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5251799u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5251800u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5022e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5251808u:goto L5022e0;
case 5251830u:goto L5022f6;
case 5251835u:goto L5022fb;
case 5251840u:goto L502300;
case 5251845u:goto L502305;
case 5251852u:goto L50230c;
case 5251875u:goto L502323;
case 5251881u:goto L502329;
case 5251888u:goto L502330;
default:goto out_flags;}
L5022e0:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5251811u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5251812u);r4=p;}
r6=LD(u32,4,(32u+r4),5251813u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5251817u);r4=p;}
r7=LD(u32,4,(32u+r4),5251818u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,5251824u);
if(!zf)goto L5022fb;
L5022f6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5251835u,5251830u);r4=p;pc=t;goto out;}
L5022fb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5251835u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502305;
L502300:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5251845u,5251840u);r4=p;pc=t;goto out;}
L502305:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5251845u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r6),5251848u);
if(zf)goto L502330;
L50230c:steps+=8;
r0=LD(u32,4,(4u+r6),5251852u);
r1=r5;
ST(u32,4,(0u+r0),r1,5251857u);
r2=LD(u32,4,(0u+r6),5251859u);
r0=LD(u32,4,(4u+r6),5251861u);
r1=(8u+r6);
ST(u32,4,(4u+r2),r0,5251867u);
{u32 t=5167616u,p=r4-4;ST(u32,4,p,5251875u,5251870u);r4=p;pc=t;goto out;}
L502323:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5251875u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5251881u,5251876u);r4=p;pc=t;goto out;}
L502329:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),5251884u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5251884u);}
L502330:steps+=8;
r0=LD(u32,4,(28u+r4),5251888u);
ST(u32,4,(0u+r0),r7,5251892u);
{u32 x=LD(u32,4,r4,5251894u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5251895u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5251896u);
{u32 x=LD(u32,4,r4,5251899u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5251903u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f502350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5251920u:goto L502350;
case 5251924u:goto L502354;
case 5251925u:goto L502355;
case 5251929u:goto L502359;
case 5251945u:goto L502369;
case 5251955u:goto L502373;
case 5251956u:goto L502374;
default:goto out_flags;}
L502350:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502374;
L502354:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5251924u);r4=p;}
L502355:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502369;
L502359:steps+=6;
r6=LD(u32,4,(0u+r1),5251929u);
ST(u32,4,(0u+r0),r6,5251931u);
r6=LD(u32,4,(4u+r1),5251933u);
ST(u32,4,(4u+r0),r6,5251936u);
r6=LD(u32,4,(8u+r1),5251939u);
ST(u32,4,(8u+r0),r6,5251942u);
L502369:steps+=4;
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5251925u;goto out_flags;}goto L502355;}
L502373:steps+=1;
{u32 x=LD(u32,4,r4,5251955u);r4+=4;r6=x;}
L502374:steps+=1;
{pc=LD(u32,4,r4,5251956u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f502380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5251968u:goto L502380;
case 5251975u:goto L502387;
case 5251981u:goto L50238d;
case 5251995u:goto L50239b;
case 5251999u:goto L50239f;
case 5252009u:goto L5023a9;
case 5252022u:goto L5023b6;
case 5252032u:goto L5023c0;
case 5252045u:goto L5023cd;
case 5252055u:goto L5023d7;
case 5252068u:goto L5023e4;
case 5252078u:goto L5023ee;
case 5252087u:goto L5023f7;
case 5252102u:goto L502406;
case 5252104u:goto L502408;
default:goto out_flags;}
L502380:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5251968u);r4=p;}
r2=16u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5251974u);r4=p;}
L502387:steps+=3;
r6=LD(u32,4,(0u+r1),5251975u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5251977u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50239f;
L50238d:steps+=5;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=5251975u;goto out_flags;}goto L502387;}
L50239b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502406;
L50239f:steps+=4;
r6=LD(u8,1,(0u+r1),5251999u);
r7=LD(u8,1,(0u+r0),5252002u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L5023ee;
L5023a9:steps+=5;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502406;
L5023b6:steps+=4;
r6=LD(u8,1,(0u+r1),5252022u);
r7=LD(u8,1,(0u+r0),5252025u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L5023ee;
L5023c0:steps+=5;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502406;
L5023cd:steps+=4;
r6=LD(u8,1,(0u+r1),5252045u);
r7=LD(u8,1,(0u+r0),5252048u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L5023ee;
L5023d7:steps+=5;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502406;
L5023e4:steps+=4;
r6=LD(u8,1,(0u+r1),5252068u);
r0=LD(u8,1,(0u+r0),5252071u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L502406;
L5023ee:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L502408;
L5023f7:steps+=8;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5252097u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5252098u);r4+=4;r6=x;}
r0=r1;
{pc=LD(u32,4,r4,5252101u);r4+=4;goto out;}
L502406:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L502408:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5252111u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5252112u);r4+=4;r6=x;}
r0=r1;
{pc=LD(u32,4,r4,5252115u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f502420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5252128u:goto L502420;
default:goto out_flags;}
L502420:steps+=7;
r1=LD(u32,4,(0u+r0),5252128u);
r2=LD(u32,4,(4u+r0),5252130u);
ST(u32,4,(0u+r1),r2,5252133u);
r1=LD(u32,4,(0u+r0),5252135u);
r2=LD(u32,4,(8u+r0),5252137u);
ST(u32,4,(4u+r1),r2,5252140u);
{pc=LD(u32,4,r4,5252143u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f502430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5252144u:goto L502430;
case 5252159u:goto L50243f;
default:goto out_flags;}
L502430:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5252144u);r4=p;}
ST(u32,4,(0u+r6),7363580u,5252145u);
r7=(4u+r6);
{u32 t=5335536u,p=r4-4;ST(u32,4,p,5252159u,5252154u);r4=p;pc=t;goto out;}
L50243f:steps+=27;
ST(u32,4,(4u+r7),r0,5252159u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,5252164u);
ST(u32,4,(28u+r6),r0,5252167u);
ST(u32,4,(32u+r6),r0,5252170u);
ST(u32,4,(68u+r6),r0,5252173u);
ST(u32,4,(72u+r6),r0,5252176u);
ST(u32,4,(48u+r6),r0,5252179u);
ST(u32,4,(52u+r6),r0,5252182u);
ST(u32,4,(56u+r6),r0,5252185u);
ST(u32,4,(60u+r6),r0,5252188u);
ST(u32,4,(20u+r6),r0,5252191u);
ST(u32,4,(16u+r6),r0,5252194u);
ST(u8,1,(24u+r6),((r0>>0)&255u),5252197u);
r1=LD(u32,4,(4u+r7),5252200u);
ST(u32,4,(28u+r6),r7,5252203u);
ST(u32,4,(36u+r6),r0,5252206u);
ST(u32,4,(40u+r6),r0,5252209u);
ST(u8,1,(44u+r6),((r0>>0)&255u),5252212u);
ST(u8,1,(64u+r6),((r0>>0)&255u),5252215u);
ST(u32,4,(76u+r6),r0,5252218u);
ST(u32,4,(80u+r6),r0,5252221u);
ST(u32,4,(32u+r6),r1,5252224u);
ST(u8,1,(65u+r6),1u,5252227u);
r0=r6;
{u32 x=LD(u32,4,r4,5252233u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5252234u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f502490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5252240u:goto L502490;
case 5252248u:goto L502498;
case 5252255u:goto L50249f;
case 5252261u:goto L5024a5;
case 5252264u:goto L5024a8;
default:goto out_flags;}
L502490:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5252240u);r4=p;}
r6=r1;
{u32 t=5252272u,p=r4-4;ST(u32,4,p,5252248u,5252243u);r4=p;pc=t;goto out;}
L502498:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5252248u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5024a8;
L50249f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5252255u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5252261u,5252256u);r4=p;pc=t;goto out;}
L5024a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5024a8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5252266u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5252267u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5024b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5252272u:goto L5024b0;
case 5252287u:goto L5024bf;
case 5252296u:goto L5024c8;
default:goto out_flags;}
L5024b0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5252272u);r4=p;}
r6=(4u+r1);
ST(u32,4,(0u+r1),7363580u,5252276u);
{u32 t=5339776u,p=r4-4;ST(u32,4,p,5252287u,5252282u);r4=p;pc=t;goto out;}
L5024bf:steps+=3;
r0=LD(u32,4,(4u+r6),5252287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5252290u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5252296u,5252291u);r4=p;pc=t;goto out;}
L5024c8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,5252299u);
{u32 x=LD(u32,4,r4,5252306u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5252307u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5024e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5252320u:goto L5024e0;
case 5252331u:goto L5024eb;
case 5252336u:goto L5024f0;
case 5252345u:goto L5024f9;
case 5252350u:goto L5024fe;
case 5252363u:goto L50250b;
case 5252367u:goto L50250f;
case 5252382u:goto L50251e;
case 5252389u:goto L502525;
case 5252393u:goto L502529;
case 5252403u:goto L502533;
case 5252409u:goto L502539;
default:goto out_flags;}
L5024e0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5252320u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5252321u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5252322u);r4=p;}
r7=r1;
{u32 x=LD(u32,4,(12u+r7),5252325u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502539;
L5024eb:steps+=2;
r3=LD(u32,4,(20u+r4),5252331u);

L5024f0:steps+=4;
r0=LD(u32,4,(8u+r7),5252336u);
r6=LD(u32,4,(0u+r0),5252339u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5024fe;
L5024f9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5252350u,5252345u);r4=p;pc=t;goto out;}
L5024fe:steps+=6;
r6=LD(u32,4,(8u+r6),5252350u);
r2=LD(u32,4,(0u+r7),5252353u);
r0=LD(u32,4,(16u+r2),5252355u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5252358u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5252363u,5252361u);r4=p;pc=t;goto out;}
L50250b:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50251e;
L50250f:steps+=7;
r2=LD(u32,4,(0u+r6),5252367u);
r0=LD(u32,4,(16u+r4),5252369u);
r2=LD(u32,4,(28u+r2),5252373u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5252376u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5252377u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5252382u,5252380u);r4=p;pc=t;goto out;}
L50251e:steps+=2;
{u32 x=LD(u8,1,(16u+r4),5252382u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502533;
L502525:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502533;
L502529:steps+=5;
r0=LD(u32,4,(0u+r6),5252393u);
r2=LD(u32,4,(0u+r0),5252395u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5252397u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5252403u,5252401u);r4=p;pc=t;goto out;}
L502533:steps+=2;
{u32 x=LD(u32,4,(12u+r7),5252403u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5252336u;goto out_flags;}goto L5024f0;}
L502539:steps+=4;
{u32 x=LD(u32,4,r4,5252409u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5252410u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5252411u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5252412u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f502540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5252416u:goto L502540;
case 5252440u:goto L502558;
case 5252456u:goto L502568;
case 5252469u:goto L502575;
case 5252484u:goto L502584;
case 5252493u:goto L50258d;
case 5252502u:goto L502596;
case 5252516u:goto L5025a4;
default:goto out_flags;}
L502540:steps+=11;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5252419u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5252420u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5252421u);r4=p;}
r7=r1;
r1=LD(u32,4,(48u+r4),5252424u);
r0=LD(u32,4,(0u+r1),5252428u);
r0=LD(u32,4,(4u+r0),5252430u);
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5252437u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5252440u,5252438u);r4=p;pc=t;goto out;}
L502558:steps+=7;
r2=LD(u32,4,(0u+r7),5252440u);
r2=LD(u32,4,(4u+r2),5252442u);
r6=r0;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5252451u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5252456u,5252454u);r4=p;pc=t;goto out;}
L502568:steps+=6;
r1=LD(u32,4,(0u+r6),5252456u);
r7=LD(u32,4,(8u+r6),5252458u);
r2=LD(u32,4,(0u+r0),5252461u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5025a4;
L502575:steps+=6;
r7=LD(u32,4,(4u+r6),5252469u);
r6=LD(u32,4,(12u+r6),5252472u);
r3=LD(u32,4,(4u+r0),5252475u);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5025a4;
L502584:steps+=4;
r6=LD(u32,4,(8u+r0),5252484u);
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5025a4;
L50258d:steps+=4;
r0=LD(u32,4,(12u+r0),5252493u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5025a4;
L502596:steps+=6;
{u32 x=LD(u32,4,r4,5252502u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5252503u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,5252509u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5252513u);r4+=8;goto out;}
L5025a4:steps+=6;
{u32 x=LD(u32,4,r4,5252516u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5252517u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5252520u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5252524u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5025b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5252528u:goto L5025b0;
case 5252576u:goto L5025e0;
case 5252580u:goto L5025e4;
case 5252585u:goto L5025e9;
case 5252593u:goto L5025f1;
case 5252597u:goto L5025f5;
case 5252602u:goto L5025fa;
case 5252606u:goto L5025fe;
case 5252612u:goto L502604;
case 5252616u:goto L502608;
case 5252621u:goto L50260d;
case 5252625u:goto L502611;
case 5252631u:goto L502617;
case 5252654u:goto L50262e;
case 5252670u:goto L50263e;
case 5252680u:goto L502648;
case 5252689u:goto L502651;
case 5252697u:goto L502659;
case 5252706u:goto L502662;
default:goto out_flags;}
L5025b0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5252528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5252537u);r4=p;}
r3=LD(u32,4,(8u+r5),5252538u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5252541u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5252542u);r4=p;}
r7=r1;
r0=LD(u32,4,(8u+r7),5252545u);
r6=(4u+r7);
r2=r0;
ST(u32,4,(28u+r4),r0,5252553u);
r1=r0;
r0=LD(u32,4,(0u+r2),5252559u);
ST(u32,4,(20u+r4),r0,5252561u);
ST(u32,4,(20u+r4),r0,5252565u);
r4=(0u+r4);
L5025e0:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5025f1;
L5025e4:steps+=2;
{u32 x=LD(u32,4,(8u+r0),5252580u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5025f1;
L5025e9:steps+=3;
r0=LD(u32,4,(0u+r0),5252585u);
ST(u32,4,(20u+r4),r0,5252587u);
{if(steps>=X->end){pc=5252576u;goto out_flags;}goto L5025e0;}
L5025f1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5025fe;
L5025f5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5252602u,5252597u);r4=p;pc=t;goto out;}
L5025fa:steps+=1;
r0=LD(u32,4,(20u+r4),5252602u);
L5025fe:steps+=3;
r1=r6;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502608;
L502604:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502611;
L502608:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5252621u,5252616u);r4=p;pc=t;goto out;}
L50260d:steps+=1;
r0=LD(u32,4,(20u+r4),5252621u);
L502611:steps+=2;
{u32 x=r0,y=(LD(u32,4,(28u+r4),5252625u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502662;
L502617:steps+=7;
r1=LD(u32,4,(4u+r6),5252631u);
ST(u32,4,(20u+r4),r1,5252634u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5252638u);r4=p;}
r0=(20u+r4);
r1=r7;
ST(u32,4,(20u+r4),r6,5252645u);
{u32 t=5253776u,p=r4-4;ST(u32,4,p,5252654u,5252649u);r4=p;pc=t;goto out;}
L50262e:steps+=6;
r2=LD(u32,4,(16u+r7),5252654u);
ST(u32,4,(16u+r3),r2,5252657u);
ST(u32,4,(20u+r3),r7,5252660u);
r0=LD(u32,4,(16u+r7),5252663u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502659;
L50263e:steps+=5;
r2=LD(u32,4,(0u+r3),5252670u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5252672u);r4=p;}
r0=LD(u32,4,(80u+r2),5252673u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5252680u,5252678u);r4=p;pc=t;goto out;}
L502648:steps+=4;
r2=LD(u32,4,(0u+r3),5252680u);
r0=LD(u32,4,(76u+r2),5252682u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5252689u,5252687u);r4=p;pc=t;goto out;}
L502651:steps+=2;
r0=LD(u32,4,(16u+r7),5252689u);
{u32 t=5261280u,p=r4-4;ST(u32,4,p,5252697u,5252692u);r4=p;pc=t;goto out;}
L502659:steps+=4;
r2=LD(u32,4,(0u+r7),5252697u);
r0=LD(u32,4,(68u+r2),5252699u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5252706u,5252704u);r4=p;pc=t;goto out;}
L502662:steps+=6;
{u32 x=LD(u32,4,r4,5252706u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5252707u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5252708u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5252711u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5252712u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f502670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5252720u:goto L502670;
case 5252758u:goto L502696;
case 5252762u:goto L50269a;
case 5252767u:goto L50269f;
case 5252771u:goto L5026a3;
case 5252775u:goto L5026a7;
case 5252780u:goto L5026ac;
case 5252784u:goto L5026b0;
case 5252788u:goto L5026b4;
case 5252793u:goto L5026b9;
default:goto out_flags;}
L502670:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5252720u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),5252729u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5252732u);r4=p;}
r6=(4u+r1);
r2=r0;
ST(u32,4,(8u+r4),r0,5252738u);
r1=r0;
r0=LD(u32,4,(0u+r2),5252744u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5252746u);r4=p;}
ST(u32,4,(20u+r4),r0,5252747u);
r7=r0;
r0=LD(u32,4,(8u+r5),5252753u);
r2=r6;
L502696:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5026a3;
L50269a:steps+=2;
{u32 x=LD(u32,4,(8u+r7),5252762u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5026a3;
L50269f:steps+=2;
r7=LD(u32,4,(0u+r7),5252767u);
{if(steps>=X->end){pc=5252758u;goto out_flags;}goto L502696;}
L5026a3:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5026ac;
L5026a7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5252780u,5252775u);r4=p;pc=t;goto out;}
L5026ac:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5026b4;
L5026b0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5026b9;
L5026b4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5252793u,5252788u);r4=p;pc=t;goto out;}
L5026b9:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(LD(u32,4,(12u+r4),5252795u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5252799u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5252803u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5252806u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5252807u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5026d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5252816u:goto L5026d0;
case 5252851u:goto L5026f3;
case 5252855u:goto L5026f7;
case 5252860u:goto L5026fc;
case 5252864u:goto L502700;
case 5252868u:goto L502704;
case 5252873u:goto L502709;
case 5252892u:goto L50271c;
case 5252896u:goto L502720;
case 5252901u:goto L502725;
case 5252907u:goto L50272b;
case 5252915u:goto L502733;
case 5252929u:goto L502741;
case 5252938u:goto L50274a;
case 5252943u:goto L50274f;
case 5252959u:goto L50275f;
case 5252964u:goto L502764;
case 5252969u:goto L502769;
case 5252974u:goto L50276e;
case 5252988u:goto L50277c;
case 5252995u:goto L502783;
case 5253013u:goto L502795;
default:goto out_flags;}
L5026d0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5252816u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),5252825u);
r2=LD(u32,4,(8u+r5),5252828u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5252831u);r4=p;}
r3=(4u+r1);
ST(u32,4,(12u+r4),r1,5252835u);
r1=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5252841u);r4=p;}
r6=LD(u32,4,(0u+r1),5252842u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5252844u);r4=p;}
ST(u32,4,(36u+r4),r6,5252845u);
r1=r3;
L5026f3:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502700;
L5026f7:steps+=2;
{u32 x=LD(u32,4,(8u+r6),5252855u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502700;
L5026fc:steps+=2;
r6=LD(u32,4,(0u+r6),5252860u);
{if(steps>=X->end){pc=5252851u;goto out_flags;}goto L5026f3;}
L502700:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502709;
L502704:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5252873u,5252868u);r4=p;pc=t;goto out;}
L502709:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),5252875u);
ST(u32,4,(24u+r4),r3,5252878u);
ST(u32,4,(28u+r4),r6,5252882u);
ST(u32,4,(36u+r4),r2,5252886u);
if(zf)goto L502720;
L50271c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502725;
L502720:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5252901u,5252896u);r4=p;pc=t;goto out;}
L502725:steps+=2;
{u32 x=r6,y=(LD(u32,4,(36u+r4),5252901u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502795;
L50272b:steps+=2;
r1=LD(u32,4,(8u+r5),5252907u);
{u32 t=5262672u,p=r4-4;ST(u32,4,p,5252915u,5252910u);r4=p;pc=t;goto out;}
L502733:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r5),5252917u);
ST(u32,4,(20u+r0),0u,5252920u);
if(zf)goto L50274a;
L502741:steps+=3;
r1=LD(u32,4,(20u+r4),5252929u);
{u32 x=r3,y=(LD(u32,4,(28u+r1),5252933u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50274f;
L50274a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5252943u,5252938u);r4=p;pc=t;goto out;}
L50274f:steps+=5;
r2=LD(u32,4,(20u+r4),5252943u);
{u32 x=r6,y=(LD(u32,4,(32u+r2),5252947u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),zf,5252950u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502764;
L50275f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5252964u,5252959u);r4=p;pc=t;goto out;}
L502764:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5252964u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50276e;
L502769:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5252974u,5252969u);r4=p;pc=t;goto out;}
L50276e:steps+=6;
r7=LD(u32,4,(0u+r6),5252974u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5252976u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5252977u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5252982u);r4=p;}
{u32 t=5536304u,p=r4-4;ST(u32,4,p,5252988u,5252983u);r4=p;pc=t;goto out;}
L50277c:steps+=2;
{u32 x=LD(u8,1,(19u+r4),5252988u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502795;
L502783:steps+=5;
r0=LD(u32,4,(20u+r4),5252995u);
r1=LD(u32,4,(24u+r4),5252999u);
ST(u32,4,(28u+r0),r1,5253003u);
ST(u32,4,(32u+r0),r7,5253006u);
ST(u8,1,(24u+r0),1u,5253009u);
L502795:steps+=6;
{u32 x=LD(u32,4,r4,5253013u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5253014u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5253015u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5253018u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5253019u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5027a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5253024u:goto L5027a0;
case 5253076u:goto L5027d4;
case 5253080u:goto L5027d8;
case 5253092u:goto L5027e4;
case 5253096u:goto L5027e8;
case 5253101u:goto L5027ed;
case 5253111u:goto L5027f7;
case 5253123u:goto L502803;
case 5253128u:goto L502808;
case 5253136u:goto L502810;
case 5253141u:goto L502815;
case 5253146u:goto L50281a;
case 5253151u:goto L50281f;
case 5253174u:goto L502836;
case 5253202u:goto L502852;
case 5253210u:goto L50285a;
case 5253220u:goto L502864;
case 5253256u:goto L502888;
case 5253264u:goto L502890;
case 5253274u:goto L50289a;
case 5253279u:goto L50289f;
case 5253296u:goto L5028b0;
case 5253302u:goto L5028b6;
case 5253311u:goto L5028bf;
case 5253318u:goto L5028c6;
case 5253327u:goto L5028cf;
case 5253357u:goto L5028ed;
case 5253361u:goto L5028f1;
case 5253388u:goto L50290c;
case 5253393u:goto L502911;
case 5253413u:goto L502925;
case 5253418u:goto L50292a;
case 5253423u:goto L50292f;
case 5253430u:goto L502936;
case 5253435u:goto L50293b;
case 5253442u:goto L502942;
case 5253447u:goto L502947;
case 5253458u:goto L502952;
case 5253473u:goto L502961;
default:goto out_flags;}
L5027a0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5253024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(68u+r1),5253033u);
r0=LD(u32,4,(72u+r1),5253036u);
{u32 x=r2,y=(LD(u32,4,(16u+r5),5253039u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5253042u);r4=p;}
r3=LD(u32,4,(8u+r5),5253043u);
r0=~(r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5253048u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5253051u);r4=p;}
r7=(4u+r1);
ST(u32,4,(16u+r5),r0,5253055u);
r0=LD(u32,4,(4u+r7),5253058u);
ST(u32,4,(16u+r4),r1,5253061u);
ST(u8,1,(14u+r4),0u,5253065u);
ST(u32,4,(36u+r4),r0,5253070u);
goto L5027d8;
L5027d4:steps+=1;
r1=LD(u32,4,(16u+r4),5253076u);
L5027d8:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r1);
r1=LD(u32,4,(4u+r0),5253085u);
r6=LD(u32,4,(0u+r1),5253088u);
if(zf)goto L5027e8;
L5027e4:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5027ed;
L5027e8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5253101u,5253096u);r4=p;pc=t;goto out;}
L5027ed:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5253101u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502961;
L5027f7:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(36u+r4),5253113u);
ST(u32,4,(24u+r4),r6,5253117u);
if(!zf)goto L502808;
L502803:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5253128u,5253123u);r4=p;pc=t;goto out;}
L502808:steps+=3;
r6=LD(u32,4,(4u+r6),5253128u);
{u32 x=r6,y=(LD(u32,4,(4u+r7),5253131u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50281f;
L502810:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5253141u,5253136u);r4=p;pc=t;goto out;}
L502815:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5253141u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50281f;
L50281a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5253151u,5253146u);r4=p;pc=t;goto out;}
L50281f:steps+=8;
r6=LD(u32,4,(8u+r6),5253151u);
r0=LD(u32,4,(68u+r6),5253154u);
{u32 x=r0,y=(LD(u32,4,(16u+r5),5253157u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(72u+r6),5253160u);
r2=~(r2);
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(14u+r4),5253167u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502852;
L502836:steps+=8;
r1=LD(u32,4,(16u+r4),5253174u);
r1=LD(u32,4,(16u+r1),5253178u);
r2=LD(u32,4,(160u+r1),5253181u);
{u32 x=r1,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4u+r1),5253195u);
r0=~(r0);
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L502852:steps+=2;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5028f1;
L50285a:steps+=2;
{u32 x=LD(u8,1,(84u+r6),5253210u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5028f1;
L502864:steps+=16;
r1=LD(u32,4,(28u+r5),5253220u);
r2=LD(u32,4,(24u+r5),5253223u);
r7=LD(u32,4,(12u+r5),5253226u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5253229u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5253230u);r4=p;}
r1=(23u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5253235u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5253236u);r4=p;}
r2=r7;
{u32 x=r2,y=(LD(u32,4,(52u+r6),5253239u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(48u+r6),5253244u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5253247u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5253248u);r4=p;}
r1=r6;
{u32 t=5253024u,p=r4-4;ST(u32,4,p,5253256u,5253251u);r4=p;pc=t;goto out;}
L502888:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502952;
L502890:steps+=2;
{u32 x=LD(u8,1,(15u+r4),5253264u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502952;
L50289a:steps+=2;
{u32 x=LD(u8,1,(85u+r6),5253274u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5028f1;
L50289f:steps+=6;
r2=LD(u32,4,(0u+r6),5253279u);
r2=LD(u32,4,(276u+r2),5253281u);
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5253291u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5253296u,5253294u);r4=p;pc=t;goto out;}
L5028b0:steps+=3;
r1=LD(u32,4,(0u+r0),5253296u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5028f1;
L5028b6:steps+=4;
r2=LD(u32,4,(8u+r0),5253302u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5028f1;
L5028bf:steps+=3;
r1=LD(u32,4,(4u+r0),5253311u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5028f1;
L5028c6:steps+=4;
r0=LD(u32,4,(12u+r0),5253318u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5028f1;
L5028cf:steps+=12;
r1=LD(u32,4,(20u+r5),5253327u);
r2=LD(u32,4,(0u+r6),5253330u);
r2=LD(u32,4,(240u+r2),5253332u);
ST(u8,1,(0u+r1),1u,5253338u);
r0=r7;
{u32 x=r0,y=(LD(u32,4,(52u+r6),5253343u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 x=r1,y=(LD(u32,4,(48u+r6),5253348u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5253351u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5253352u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5253357u,5253355u);r4=p;pc=t;goto out;}
L5028ed:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50292f;
L5028f1:steps+=8;
r7=LD(u32,4,(16u+r4),5253361u);
r0=LD(u32,4,(16u+r7),5253365u);
{u32 x=r6,y=(LD(u32,4,(148u+r0),5253368u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u8,1,(14u+r4),5253377u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(14u+r4),z,5253377u);}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502911;
L50290c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5253393u,5253388u);r4=p;pc=t;goto out;}
L502911:steps+=5;
r2=LD(u32,4,(36u+r4),5253393u);
r0=LD(u32,4,(4u+r2),5253397u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),5253400u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5253403u);
if(!zf){if(steps>=X->end){pc=5253076u;goto out_flags;}goto L5027d4;}
L502925:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5253418u,5253413u);r4=p;pc=t;goto out;}
L50292a:steps+=1;
{if(steps>=X->end){pc=5253076u;goto out_flags;}goto L5027d4;}
L50292f:steps+=3;
r0=LD(u32,4,(24u+r5),5253423u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50293b;
L502936:steps+=2;
{u32 x=r3,y=(LD(u32,4,(48u+r6),5253430u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,5253433u);
L50293b:steps+=3;
r0=LD(u32,4,(28u+r5),5253435u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502947;
L502942:steps+=2;
{u32 x=r7,y=(LD(u32,4,(52u+r6),5253442u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,5253445u);
L502947:steps+=7;
r0=r6;
{u32 x=LD(u32,4,r4,5253449u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5253450u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5253451u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5253454u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5253455u);r4+=28;goto out;}
L502952:steps+=8;
r1=LD(u32,4,(20u+r5),5253458u);
ST(u8,1,(0u+r1),1u,5253461u);
{u32 x=LD(u32,4,r4,5253464u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5253465u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5253466u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5253469u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5253470u);r4+=28;goto out;}
L502961:steps+=9;
r2=LD(u32,4,(20u+r5),5253473u);
{u32 x=LD(u32,4,r4,5253476u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5253477u);r4+=4;r6=x;}
ST(u8,1,(0u+r2),0u,5253478u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5253483u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5253486u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5253487u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f502980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5253504u:goto L502980;
case 5253527u:goto L502997;
case 5253538u:goto L5029a2;
case 5253543u:goto L5029a7;
case 5253549u:goto L5029ad;
case 5253554u:goto L5029b2;
case 5253559u:goto L5029b7;
case 5253569u:goto L5029c1;
case 5253576u:goto L5029c8;
case 5253584u:goto L5029d0;
case 5253589u:goto L5029d5;
case 5253594u:goto L5029da;
case 5253599u:goto L5029df;
case 5253603u:goto L5029e3;
case 5253617u:goto L5029f1;
case 5253620u:goto L5029f4;
case 5253622u:goto L5029f6;
default:goto out_flags;}
L502980:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5253504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),5253510u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5253516u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5253517u);r4=p;}
r6=LD(u32,4,(0u+r0),5253518u);
r3=(4u+r1);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5253523u);r4=p;}
r7=LD(u32,4,(16u+r5),5253524u);
L502997:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5253529u);
ST(u32,4,(20u+r4),r1,5253532u);
if(zf)goto L5029a7;
L5029a2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5253543u,5253538u);r4=p;pc=t;goto out;}
L5029a7:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),5253543u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5029f4;
L5029ad:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5253549u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5029b7;
L5029b2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5253559u,5253554u);r4=p;pc=t;goto out;}
L5029b7:steps+=4;
r1=LD(u32,4,(8u+r6),5253559u);
r2=LD(u32,4,(8u+r5),5253562u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5029e3;
L5029c1:steps+=3;
r0=LD(u32,4,(12u+r5),5253569u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5029f1;
L5029c8:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5253576u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5253577u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5253578u);r4=p;}
{u32 t=5253504u,p=r4-4;ST(u32,4,p,5253584u,5253579u);r4=p;pc=t;goto out;}
L5029d0:steps+=2;
{u32 x=LD(u8,1,(0u+r7),5253584u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5029f6;
L5029d5:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5253589u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5029df;
L5029da:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5253599u,5253594u);r4=p;pc=t;goto out;}
L5029df:steps+=2;
r6=LD(u32,4,(0u+r6),5253599u);
{if(steps>=X->end){pc=5253527u;goto out_flags;}goto L502997;}
L5029e3:steps+=8;
ST(u8,1,(0u+r7),1u,5253603u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5253608u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5253609u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5253610u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5253613u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5253614u);r4+=16;goto out;}
L5029f1:steps+=1;
ST(u8,1,(0u+r7),1u,5253617u);
L5029f4:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L5029f6:steps+=6;
{u32 x=LD(u32,4,r4,5253622u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5253623u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5253624u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5253627u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5253628u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f502a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5253632u:goto L502a00;
case 5253658u:goto L502a1a;
default:goto out_flags;}
L502a00:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5253632u);r4=p;}
r2=LD(u32,4,(12u+r4),5253633u);
r0=(3u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5253641u);r4=p;}
r0=LD(u32,4,(12u+r4),5253642u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5253646u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5253647u);r4=p;}
ST(u8,1,(15u+r4),0u,5253648u);
{u32 t=5253504u,p=r4-4;ST(u32,4,p,5253658u,5253653u);r4=p;pc=t;goto out;}
L502a1a:steps+=2;
{u32 x=LD(u32,4,r4,5253658u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5253659u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f502a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5253664u:goto L502a20;
case 5253683u:goto L502a33;
case 5253696u:goto L502a40;
case 5253703u:goto L502a47;
case 5253708u:goto L502a4c;
case 5253712u:goto L502a50;
case 5253717u:goto L502a55;
case 5253722u:goto L502a5a;
case 5253734u:goto L502a66;
case 5253739u:goto L502a6b;
case 5253749u:goto L502a75;
case 5253754u:goto L502a7a;
case 5253759u:goto L502a7f;
case 5253763u:goto L502a83;
default:goto out_flags;}
L502a20:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5253664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5253670u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5253671u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5253672u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5253675u);
r2=LD(u32,4,(68u+r0),5253677u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5253680u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5253683u,5253681u);r4=p;pc=t;goto out;}
L502a33:steps+=4;
r0=LD(u32,4,(8u+r6),5253683u);
r7=(4u+r6);
r6=LD(u32,4,(0u+r0),5253689u);
goto L502a40;
L502a40:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r7),5253698u);
if(zf)goto L502a4c;
L502a47:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5253708u,5253703u);r4=p;pc=t;goto out;}
L502a4c:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502a83;
L502a50:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5253712u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502a5a;
L502a55:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5253722u,5253717u);r4=p;pc=t;goto out;}
L502a5a:steps+=4;
r1=LD(u32,4,(8u+r6),5253722u);
ST(u8,1,(44u+r1),1u,5253725u);
{u32 x=r6,y=(LD(u32,4,(4u+r7),5253729u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502a6b;
L502a66:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5253739u,5253734u);r4=p;pc=t;goto out;}
L502a6b:steps+=4;
r1=LD(u32,4,(8u+r6),5253739u);
r2=LD(u32,4,(0u+r1),5253742u);
r0=LD(u32,4,(40u+r2),5253744u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5253749u,5253747u);r4=p;pc=t;goto out;}
L502a75:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5253749u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502a7f;
L502a7a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5253759u,5253754u);r4=p;pc=t;goto out;}
L502a7f:steps+=2;
r6=LD(u32,4,(0u+r6),5253759u);
{if(steps>=X->end){pc=5253696u;goto out_flags;}goto L502a40;}
L502a83:steps+=6;
{u32 x=LD(u32,4,r4,5253763u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5253764u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5253765u);r4+=4;r5=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5253768u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5253769u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f502a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5253776u:goto L502a90;
case 5253793u:goto L502aa1;
case 5253800u:goto L502aa8;
case 5253804u:goto L502aac;
case 5253809u:goto L502ab1;
case 5253813u:goto L502ab5;
case 5253817u:goto L502ab9;
case 5253822u:goto L502abe;
case 5253827u:goto L502ac3;
case 5253832u:goto L502ac8;
case 5253847u:goto L502ad7;
case 5253852u:goto L502adc;
case 5253857u:goto L502ae1;
case 5253861u:goto L502ae5;
case 5253870u:goto L502aee;
case 5253875u:goto L502af3;
case 5253879u:goto L502af7;
case 5253891u:goto L502b03;
case 5253896u:goto L502b08;
case 5253901u:goto L502b0d;
case 5253906u:goto L502b12;
case 5253921u:goto L502b21;
case 5253930u:goto L502b2a;
case 5253934u:goto L502b2e;
case 5253939u:goto L502b33;
case 5253943u:goto L502b37;
case 5253947u:goto L502b3b;
case 5253952u:goto L502b40;
case 5253960u:goto L502b48;
case 5253965u:goto L502b4d;
case 5253970u:goto L502b52;
case 5253975u:goto L502b57;
case 5253990u:goto L502b66;
case 5253995u:goto L502b6b;
case 5254000u:goto L502b70;
case 5254002u:goto L502b72;
case 5254018u:goto L502b82;
case 5254028u:goto L502b8c;
case 5254048u:goto L502ba0;
case 5254057u:goto L502ba9;
default:goto out_flags;}
L502a90:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5253779u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5253780u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5253781u);r4=p;}
r6=LD(u32,4,(0u+r0),5253782u);
r3=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5253786u);r4=p;}
r7=LD(u32,4,(4u+r0),5253787u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L502aa1:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r3),5253795u);
if(zf)goto L502aac;
L502aa8:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502ab1;
L502aac:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5253809u,5253804u);r4=p;pc=t;goto out;}
L502ab1:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502b21;
L502ab5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502abe;
L502ab9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5253822u,5253817u);r4=p;pc=t;goto out;}
L502abe:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5253822u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502ac8;
L502ac3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5253832u,5253827u);r4=p;pc=t;goto out;}
L502ac8:steps+=5;
r0=LD(u32,4,(8u+r7),5253832u);
r1=LD(u32,4,(80u+r0),5253835u);
r2=LD(u32,4,(28u+r4),5253838u);
{u32 x=r1,y=(LD(u32,4,(80u+r2),5253842u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L502ae5;
L502ad7:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5253847u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502ae1;
L502adc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5253857u,5253852u);r4=p;pc=t;goto out;}
L502ae1:steps+=2;
r7=LD(u32,4,(0u+r7),5253857u);
{if(steps>=X->end){pc=5253793u;goto out_flags;}goto L502aa1;}
L502ae5:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),5253863u);
r5=LD(u32,4,(0u+r0),5253866u);
if(zf)goto L502af3;
L502aee:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5253875u,5253870u);r4=p;pc=t;goto out;}
L502af3:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502b72;
L502af7:steps+=4;
r0=LD(u32,4,(4u+r7),5253879u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5253882u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,5253885u);
if(!zf)goto L502b08;
L502b03:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5253896u,5253891u);r4=p;pc=t;goto out;}
L502b08:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5253896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502b12;
L502b0d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5253906u,5253901u);r4=p;pc=t;goto out;}
L502b12:steps+=5;
r1=LD(u32,4,(8u+r7),5253906u);
r2=LD(u32,4,(80u+r1),5253909u);
r0=LD(u32,4,(28u+r4),5253912u);
{u32 x=r2,y=(LD(u32,4,(80u+r0),5253916u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L502b72;
L502b21:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5253923u);
r5=LD(u32,4,(0u+r1),5253926u);
if(zf)goto L502b2e;
L502b2a:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502b33;
L502b2e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5253939u,5253934u);r4=p;pc=t;goto out;}
L502b33:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502b8c;
L502b37:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502b40;
L502b3b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5253952u,5253947u);r4=p;pc=t;goto out;}
L502b40:steps+=3;
r7=LD(u32,4,(4u+r7),5253952u);
{u32 x=r7,y=(LD(u32,4,(4u+r6),5253955u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502b57;
L502b48:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5253965u,5253960u);r4=p;pc=t;goto out;}
L502b4d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5253965u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502b57;
L502b52:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5253975u,5253970u);r4=p;pc=t;goto out;}
L502b57:steps+=5;
r2=LD(u32,4,(8u+r7),5253975u);
r0=LD(u32,4,(80u+r2),5253978u);
r1=LD(u32,4,(28u+r4),5253981u);
{u32 x=r0,y=(LD(u32,4,(80u+r1),5253985u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5253921u;goto out_flags;}goto L502b21;}
L502b66:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5253990u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502b70;
L502b6b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5254000u,5253995u);r4=p;pc=t;goto out;}
L502b70:steps+=1;
r7=LD(u32,4,(0u+r7),5254000u);
L502b72:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5254002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5254003u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5254004u);r4=p;}
r0=(40u+r4);
r3=(28u+r4);
{u32 t=5332496u,p=r4-4;ST(u32,4,p,5254018u,5254013u);r4=p;pc=t;goto out;}
L502b82:steps+=6;
{u32 x=LD(u32,4,r4,5254018u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5254019u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5254020u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5254021u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5254025u);r4+=8;goto out;}
L502b8c:steps+=8;
r2=LD(u32,4,(4u+r3),5254028u);
r6=LD(u32,4,(0u+r2),5254031u);
r1=LD(u32,4,(4u+r6),5254033u);
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5254040u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5254041u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5254042u);r4=p;}
{u32 t=5630848u,p=r4-4;ST(u32,4,p,5254048u,5254043u);r4=p;pc=t;goto out;}
L502ba0:steps+=3;
r1=r3;
r7=r0;
{u32 t=5339840u,p=r4-4;ST(u32,4,p,5254057u,5254052u);r4=p;pc=t;goto out;}
L502ba9:steps+=9;
ST(u32,4,(4u+r6),r7,5254057u);
r2=LD(u32,4,(4u+r7),5254060u);
ST(u32,4,(0u+r2),r7,5254063u);
{u32 x=LD(u32,4,r4,5254065u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5254066u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5254067u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5254068u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5254072u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f502bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5254080u:goto L502bc0;
case 5254112u:goto L502be0;
case 5254116u:goto L502be4;
case 5254124u:goto L502bec;
case 5254128u:goto L502bf0;
case 5254132u:goto L502bf4;
case 5254137u:goto L502bf9;
case 5254150u:goto L502c06;
case 5254154u:goto L502c0a;
case 5254159u:goto L502c0f;
case 5254165u:goto L502c15;
case 5254171u:goto L502c1b;
case 5254176u:goto L502c20;
case 5254181u:goto L502c25;
case 5254186u:goto L502c2a;
case 5254192u:goto L502c30;
case 5254197u:goto L502c35;
case 5254208u:goto L502c40;
case 5254213u:goto L502c45;
case 5254225u:goto L502c51;
case 5254239u:goto L502c5f;
case 5254265u:goto L502c79;
case 5254274u:goto L502c82;
default:goto out_flags;}
L502bc0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5254080u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5254089u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5254090u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5254091u);r4=p;}
r7=r1;
r1=LD(u32,4,(8u+r7),5254094u);
r3=(4u+r7);
r0=r1;
r0=LD(u32,4,(0u+r0),5254102u);
ST(u32,4,(20u+r4),r0,5254104u);
r6=r0;
r7=r7;
L502be0:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502bf0;
L502be4:steps+=3;
r2=LD(u32,4,(8u+r5),5254116u);
{u32 x=LD(u32,4,(8u+r6),5254119u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502bf0;
L502bec:steps+=2;
r6=LD(u32,4,(0u+r6),5254124u);
{if(steps>=X->end){pc=5254112u;goto out_flags;}goto L502be0;}
L502bf0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502bf9;
L502bf4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5254137u,5254132u);r4=p;pc=t;goto out;}
L502bf9:steps+=5;
r0=LD(u32,4,(4u+r3),5254137u);
ST(u32,4,(20u+r4),r0,5254140u);
r0=r3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502c0a;
L502c06:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502c0f;
L502c0a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5254159u,5254154u);r4=p;pc=t;goto out;}
L502c0f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),5254159u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502c82;
L502c15:steps+=3;
r0=r3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502c20;
L502c1b:steps+=2;
{u32 x=r0,y=(LD(u32,4,(28u+r7),5254171u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502c25;
L502c20:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5254181u,5254176u);r4=p;pc=t;goto out;}
L502c25:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r7),5254181u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502c51;
L502c2a:steps+=2;
{u32 x=LD(u32,4,(28u+r7),5254186u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502c35;
L502c30:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5254197u,5254192u);r4=p;pc=t;goto out;}
L502c35:steps+=4;
r1=LD(u32,4,(28u+r7),5254197u);
r2=LD(u32,4,(32u+r7),5254200u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),5254203u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502c45;
L502c40:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5254213u,5254208u);r4=p;pc=t;goto out;}
L502c45:steps+=4;
r0=LD(u32,4,(32u+r7),5254213u);
r1=LD(u32,4,(0u+r0),5254216u);
ST(u32,4,(32u+r7),r1,5254218u);
ST(u8,1,(24u+r7),1u,5254221u);
L502c51:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5254225u);r4=p;}
r0=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5254228u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5254233u);r4=p;}
{u32 t=5536304u,p=r4-4;ST(u32,4,p,5254239u,5254234u);r4=p;pc=t;goto out;}
L502c5f:steps+=8;
r0=LD(u32,4,(4u+r3),5254239u);
r6=LD(u32,4,(8u+r5),5254242u);
ST(u32,4,(20u+r4),r0,5254245u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5254249u);r4=p;}
r0=(20u+r4);
r1=r7;
ST(u32,4,(20u+r4),r3,5254256u);
{u32 t=5253776u,p=r4-4;ST(u32,4,p,5254265u,5254260u);r4=p;pc=t;goto out;}
L502c79:steps+=4;
r2=LD(u32,4,(0u+r6),5254265u);
r0=LD(u32,4,(120u+r2),5254267u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5254274u,5254272u);r4=p;pc=t;goto out;}
L502c82:steps+=6;
{u32 x=LD(u32,4,r4,5254274u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5254275u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5254276u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5254279u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5254280u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f502c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5254288u:goto L502c90;
case 5254320u:goto L502cb0;
case 5254324u:goto L502cb4;
case 5254332u:goto L502cbc;
case 5254336u:goto L502cc0;
case 5254340u:goto L502cc4;
case 5254345u:goto L502cc9;
case 5254358u:goto L502cd6;
case 5254362u:goto L502cda;
case 5254367u:goto L502cdf;
case 5254373u:goto L502ce5;
case 5254379u:goto L502ceb;
case 5254384u:goto L502cf0;
case 5254389u:goto L502cf5;
case 5254394u:goto L502cfa;
case 5254400u:goto L502d00;
case 5254405u:goto L502d05;
case 5254416u:goto L502d10;
case 5254421u:goto L502d15;
case 5254433u:goto L502d21;
case 5254447u:goto L502d2f;
case 5254475u:goto L502d4b;
case 5254484u:goto L502d54;
default:goto out_flags;}
L502c90:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5254288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5254297u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5254298u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5254299u);r4=p;}
r7=r1;
r1=LD(u32,4,(8u+r7),5254302u);
r3=(4u+r7);
r0=r1;
r0=LD(u32,4,(0u+r0),5254310u);
ST(u32,4,(20u+r4),r0,5254312u);
r6=r0;
r7=r7;
L502cb0:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502cc0;
L502cb4:steps+=3;
r2=LD(u32,4,(8u+r5),5254324u);
{u32 x=LD(u32,4,(8u+r6),5254327u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502cc0;
L502cbc:steps+=2;
r6=LD(u32,4,(0u+r6),5254332u);
{if(steps>=X->end){pc=5254320u;goto out_flags;}goto L502cb0;}
L502cc0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502cc9;
L502cc4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5254345u,5254340u);r4=p;pc=t;goto out;}
L502cc9:steps+=5;
r0=LD(u32,4,(4u+r3),5254345u);
ST(u32,4,(20u+r4),r0,5254348u);
r0=r3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502cda;
L502cd6:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502cdf;
L502cda:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5254367u,5254362u);r4=p;pc=t;goto out;}
L502cdf:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),5254367u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502d54;
L502ce5:steps+=3;
r0=r3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502cf0;
L502ceb:steps+=2;
{u32 x=r0,y=(LD(u32,4,(28u+r7),5254379u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502cf5;
L502cf0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5254389u,5254384u);r4=p;pc=t;goto out;}
L502cf5:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r7),5254389u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502d21;
L502cfa:steps+=2;
{u32 x=LD(u32,4,(28u+r7),5254394u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502d05;
L502d00:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5254405u,5254400u);r4=p;pc=t;goto out;}
L502d05:steps+=4;
r1=LD(u32,4,(28u+r7),5254405u);
r2=LD(u32,4,(32u+r7),5254408u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),5254411u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502d15;
L502d10:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5254421u,5254416u);r4=p;pc=t;goto out;}
L502d15:steps+=4;
r0=LD(u32,4,(32u+r7),5254421u);
r1=LD(u32,4,(0u+r0),5254424u);
ST(u32,4,(32u+r7),r1,5254426u);
ST(u8,1,(24u+r7),1u,5254429u);
L502d21:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5254433u);r4=p;}
r0=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5254436u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5254441u);r4=p;}
{u32 t=5536304u,p=r4-4;ST(u32,4,p,5254447u,5254442u);r4=p;pc=t;goto out;}
L502d2f:steps+=9;
r0=LD(u32,4,(4u+r3),5254447u);
r1=LD(u32,4,(0u+r0),5254450u);
r6=LD(u32,4,(8u+r5),5254452u);
ST(u32,4,(20u+r4),r1,5254455u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5254459u);r4=p;}
r0=(20u+r4);
r1=r7;
ST(u32,4,(20u+r4),r3,5254466u);
{u32 t=5253776u,p=r4-4;ST(u32,4,p,5254475u,5254470u);r4=p;pc=t;goto out;}
L502d4b:steps+=4;
r2=LD(u32,4,(0u+r6),5254475u);
r0=LD(u32,4,(120u+r2),5254477u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5254484u,5254482u);r4=p;pc=t;goto out;}
L502d54:steps+=6;
{u32 x=LD(u32,4,r4,5254484u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5254485u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5254486u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5254489u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5254490u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f502d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5254496u:goto L502d60;
case 5254530u:goto L502d82;
case 5254534u:goto L502d86;
case 5254542u:goto L502d8e;
case 5254546u:goto L502d92;
case 5254550u:goto L502d96;
case 5254555u:goto L502d9b;
case 5254566u:goto L502da6;
case 5254570u:goto L502daa;
case 5254575u:goto L502daf;
case 5254579u:goto L502db3;
case 5254589u:goto L502dbd;
case 5254593u:goto L502dc1;
case 5254598u:goto L502dc6;
case 5254603u:goto L502dcb;
case 5254607u:goto L502dcf;
case 5254612u:goto L502dd4;
case 5254618u:goto L502dda;
case 5254623u:goto L502ddf;
case 5254627u:goto L502de3;
case 5254638u:goto L502dee;
case 5254643u:goto L502df3;
case 5254647u:goto L502df7;
case 5254659u:goto L502e03;
case 5254671u:goto L502e0f;
case 5254688u:goto L502e20;
case 5254692u:goto L502e24;
case 5254697u:goto L502e29;
case 5254701u:goto L502e2d;
case 5254707u:goto L502e33;
case 5254712u:goto L502e38;
case 5254735u:goto L502e4f;
case 5254744u:goto L502e58;
default:goto out_flags;}
L502d60:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5254496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5254505u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5254506u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5254507u);r4=p;}
r7=r1;
r0=LD(u32,4,(8u+r7),5254510u);
r3=(4u+r7);
r1=r0;
r6=LD(u32,4,(0u+r1),5254518u);
ST(u32,4,(16u+r4),r7,5254520u);
ST(u32,4,(28u+r4),r6,5254524u);
r1=r3;
L502d82:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502d92;
L502d86:steps+=3;
r2=LD(u32,4,(8u+r5),5254534u);
{u32 x=LD(u32,4,(8u+r6),5254537u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502d92;
L502d8e:steps+=2;
r6=LD(u32,4,(0u+r6),5254542u);
{if(steps>=X->end){pc=5254530u;goto out_flags;}goto L502d82;}
L502d92:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502d9b;
L502d96:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5254555u,5254550u);r4=p;pc=t;goto out;}
L502d9b:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),5254557u);
ST(u32,4,(28u+r4),r0,5254560u);
if(zf)goto L502daa;
L502da6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502db3;
L502daa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5254575u,5254570u);r4=p;pc=t;goto out;}
L502daf:steps+=1;
r7=LD(u32,4,(16u+r4),5254575u);
L502db3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r4),5254579u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502e58;
L502dbd:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502dc6;
L502dc1:steps+=2;
{u32 x=r3,y=(LD(u32,4,(28u+r7),5254593u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502dcf;
L502dc6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5254603u,5254598u);r4=p;pc=t;goto out;}
L502dcb:steps+=1;
r7=LD(u32,4,(16u+r4),5254603u);
L502dcf:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r7),5254607u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502e03;
L502dd4:steps+=2;
{u32 x=LD(u32,4,(28u+r7),5254612u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502de3;
L502dda:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5254623u,5254618u);r4=p;pc=t;goto out;}
L502ddf:steps+=1;
r7=LD(u32,4,(16u+r4),5254623u);
L502de3:steps+=4;
r1=LD(u32,4,(28u+r7),5254627u);
r2=LD(u32,4,(32u+r7),5254630u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),5254633u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502df7;
L502dee:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5254643u,5254638u);r4=p;pc=t;goto out;}
L502df3:steps+=1;
r7=LD(u32,4,(16u+r4),5254643u);
L502df7:steps+=4;
r0=LD(u32,4,(32u+r7),5254647u);
r1=LD(u32,4,(0u+r0),5254650u);
ST(u32,4,(32u+r7),r1,5254652u);
ST(u8,1,(24u+r7),1u,5254655u);
L502e03:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5254659u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5254660u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5254665u);r4=p;}
{u32 t=5536304u,p=r4-4;ST(u32,4,p,5254671u,5254666u);r4=p;pc=t;goto out;}
L502e0f:steps+=7;
r1=LD(u32,4,(4u+r3),5254671u);
r0=r1;
r0=LD(u32,4,(0u+r0),5254676u);
ST(u32,4,(28u+r4),r0,5254678u);
r6=r0;
r0=LD(u32,4,(12u+r5),5254684u);

L502e20:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502e2d;
L502e24:steps+=2;
{u32 x=LD(u32,4,(8u+r6),5254692u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502e2d;
L502e29:steps+=2;
r6=LD(u32,4,(0u+r6),5254697u);
{if(steps>=X->end){pc=5254688u;goto out_flags;}goto L502e20;}
L502e2d:steps+=3;
r0=r3;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502e38;
L502e33:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5254712u,5254707u);r4=p;pc=t;goto out;}
L502e38:steps+=7;
ST(u32,4,(20u+r4),r6,5254712u);
r6=LD(u32,4,(8u+r5),5254716u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5254719u);r4=p;}
r0=(20u+r4);
r1=r7;
ST(u32,4,(20u+r4),r3,5254726u);
{u32 t=5253776u,p=r4-4;ST(u32,4,p,5254735u,5254730u);r4=p;pc=t;goto out;}
L502e4f:steps+=4;
r2=LD(u32,4,(0u+r6),5254735u);
r0=LD(u32,4,(120u+r2),5254737u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5254744u,5254742u);r4=p;pc=t;goto out;}
L502e58:steps+=6;
{u32 x=LD(u32,4,r4,5254744u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5254745u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5254746u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5254749u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5254750u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f502e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5254768u:goto L502e70;
case 5254800u:goto L502e90;
case 5254804u:goto L502e94;
case 5254812u:goto L502e9c;
case 5254816u:goto L502ea0;
case 5254820u:goto L502ea4;
case 5254825u:goto L502ea9;
case 5254829u:goto L502ead;
case 5254840u:goto L502eb8;
case 5254844u:goto L502ebc;
case 5254849u:goto L502ec1;
case 5254853u:goto L502ec5;
case 5254863u:goto L502ecf;
case 5254867u:goto L502ed3;
case 5254872u:goto L502ed8;
case 5254877u:goto L502edd;
case 5254881u:goto L502ee1;
case 5254886u:goto L502ee6;
case 5254892u:goto L502eec;
case 5254897u:goto L502ef1;
case 5254901u:goto L502ef5;
case 5254912u:goto L502f00;
case 5254917u:goto L502f05;
case 5254921u:goto L502f09;
case 5254933u:goto L502f15;
case 5254945u:goto L502f21;
case 5254961u:goto L502f31;
case 5254965u:goto L502f35;
case 5254970u:goto L502f3a;
case 5254974u:goto L502f3e;
case 5254978u:goto L502f42;
case 5254983u:goto L502f47;
case 5254998u:goto L502f56;
case 5255002u:goto L502f5a;
case 5255007u:goto L502f5f;
case 5255011u:goto L502f63;
case 5255015u:goto L502f67;
case 5255020u:goto L502f6c;
case 5255025u:goto L502f71;
case 5255030u:goto L502f76;
case 5255036u:goto L502f7c;
case 5255053u:goto L502f8d;
case 5255062u:goto L502f96;
default:goto out_flags;}
L502e70:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5254768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),5254777u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5254780u);r4=p;}
r3=(4u+r1);
r2=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5254786u);r4=p;}
r6=LD(u32,4,(0u+r2),5254787u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5254789u);r4=p;}
ST(u32,4,(12u+r4),r1,5254790u);
ST(u32,4,(20u+r4),r6,5254794u);
r2=r3;
L502e90:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502ea0;
L502e94:steps+=3;
r7=LD(u32,4,(8u+r5),5254804u);
{u32 x=LD(u32,4,(8u+r6),5254807u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502ea0;
L502e9c:steps+=2;
r6=LD(u32,4,(0u+r6),5254812u);
{if(steps>=X->end){pc=5254800u;goto out_flags;}goto L502e90;}
L502ea0:steps+=2;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502ead;
L502ea4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5254825u,5254820u);r4=p;pc=t;goto out;}
L502ea9:steps+=1;
r1=LD(u32,4,(12u+r4),5254825u);
L502ead:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),5254831u);
ST(u32,4,(20u+r4),r0,5254834u);
if(zf)goto L502ebc;
L502eb8:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502ec5;
L502ebc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5254849u,5254844u);r4=p;pc=t;goto out;}
L502ec1:steps+=1;
r1=LD(u32,4,(12u+r4),5254849u);
L502ec5:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),5254853u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502f96;
L502ecf:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502ed8;
L502ed3:steps+=2;
{u32 x=r3,y=(LD(u32,4,(28u+r1),5254867u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502ee1;
L502ed8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5254877u,5254872u);r4=p;pc=t;goto out;}
L502edd:steps+=1;
r1=LD(u32,4,(12u+r4),5254877u);
L502ee1:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r1),5254881u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502f15;
L502ee6:steps+=2;
{u32 x=LD(u32,4,(28u+r1),5254886u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502ef5;
L502eec:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5254897u,5254892u);r4=p;pc=t;goto out;}
L502ef1:steps+=1;
r1=LD(u32,4,(12u+r4),5254897u);
L502ef5:steps+=4;
r2=LD(u32,4,(28u+r1),5254901u);
r0=LD(u32,4,(32u+r1),5254904u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5254907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502f09;
L502f00:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5254917u,5254912u);r4=p;pc=t;goto out;}
L502f05:steps+=1;
r1=LD(u32,4,(12u+r4),5254917u);
L502f09:steps+=4;
r2=LD(u32,4,(32u+r1),5254921u);
r0=LD(u32,4,(0u+r2),5254924u);
ST(u32,4,(32u+r1),r0,5254926u);
ST(u8,1,(24u+r1),1u,5254929u);
L502f15:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5254933u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5254934u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5254939u);r4=p;}
{u32 t=5536304u,p=r4-4;ST(u32,4,p,5254945u,5254940u);r4=p;pc=t;goto out;}
L502f21:steps+=6;
r0=LD(u32,4,(4u+r3),5254945u);
r2=r0;
r6=LD(u32,4,(0u+r2),5254950u);
r2=LD(u32,4,(12u+r5),5254952u);
ST(u32,4,(20u+r4),r6,5254955u);
r1=r3;
L502f31:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502f3e;
L502f35:steps+=2;
{u32 x=LD(u32,4,(8u+r6),5254965u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502f3e;
L502f3a:steps+=2;
r6=LD(u32,4,(0u+r6),5254970u);
{if(steps>=X->end){pc=5254961u;goto out_flags;}goto L502f31;}
L502f3e:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502f47;
L502f42:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5254983u,5254978u);r4=p;pc=t;goto out;}
L502f47:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),5254985u);
ST(u32,4,(16u+r4),r3,5254988u);
ST(u32,4,(20u+r4),r6,5254992u);
if(zf)goto L502f5a;
L502f56:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502f5f;
L502f5a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5255007u,5255002u);r4=p;pc=t;goto out;}
L502f5f:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L502f7c;
L502f63:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502f6c;
L502f67:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5255020u,5255015u);r4=p;pc=t;goto out;}
L502f6c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5255020u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502f76;
L502f71:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5255030u,5255025u);r4=p;pc=t;goto out;}
L502f76:steps+=2;
r0=LD(u32,4,(0u+r6),5255030u);
ST(u32,4,(20u+r4),r0,5255032u);
L502f7c:steps+=5;
r6=LD(u32,4,(8u+r5),5255036u);
r1=LD(u32,4,(12u+r4),5255039u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5255043u);r4=p;}
r0=(20u+r4);
{u32 t=5253776u,p=r4-4;ST(u32,4,p,5255053u,5255048u);r4=p;pc=t;goto out;}
L502f8d:steps+=4;
r2=LD(u32,4,(0u+r6),5255053u);
r0=LD(u32,4,(120u+r2),5255055u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5255062u,5255060u);r4=p;pc=t;goto out;}
L502f96:steps+=6;
{u32 x=LD(u32,4,r4,5255062u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5255063u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5255064u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5255067u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5255068u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f502fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5255072u:goto L502fa0;
case 5255081u:goto L502fa9;
case 5255102u:goto L502fbe;
case 5255125u:goto L502fd5;
default:goto out_flags;}
L502fa0:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r1),5255075u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L502fbe;
L502fa9:steps+=7;
r2=LD(u32,4,(48u+r1),5255081u);
r0=LD(u32,4,(12u+r4),5255084u);
r1=LD(u32,4,(52u+r1),5255088u);
ST(u32,4,(0u+r0),r2,5255091u);
ST(u32,4,(4u+r0),r1,5255093u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5255099u);r4+=8;goto out;}
L502fbe:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5255102u);r4=p;}
r6=LD(u32,4,(48u+r1),5255103u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5255106u);r4=p;}
r7=LD(u32,4,(52u+r1),5255107u);
r1=LD(u32,4,(20u+r1),5255110u);
r2=LD(u32,4,(0u+r1),5255113u);
r2=LD(u32,4,(60u+r2),5255115u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5255122u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5255125u,5255123u);r4=p;pc=t;goto out;}
L502fd5:steps+=12;
r2=LD(u32,4,(0u+r0),5255125u);
r0=LD(u32,4,(4u+r0),5255127u);
r1=LD(u32,4,(20u+r4),5255130u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5255138u);r4+=4;r7=x;}
ST(u32,4,(4u+r1),r0,5255139u);
ST(u32,4,(0u+r1),r2,5255142u);
r0=r1;
{u32 x=LD(u32,4,r4,5255146u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5255150u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f503000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5255168u:goto L503000;
case 5255190u:goto L503016;
case 5255197u:goto L50301d;
case 5255202u:goto L503022;
case 5255206u:goto L503026;
case 5255211u:goto L50302b;
case 5255216u:goto L503030;
case 5255233u:goto L503041;
case 5255238u:goto L503046;
case 5255243u:goto L50304b;
case 5255256u:goto L503058;
case 5255258u:goto L50305a;
default:goto out_flags;}
L503000:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5255168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5255174u);r4=p;}
r0=LD(u32,4,(8u+r1),5255175u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5255178u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5255179u);r4=p;}
r6=LD(u32,4,(0u+r0),5255180u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5255182u);r4=p;}
r7=(4u+r1);
ST(u32,4,(12u+r4),r1,5255186u);
L503016:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),5255192u);
if(zf)goto L503022;
L50301d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5255202u,5255197u);r4=p;pc=t;goto out;}
L503022:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50305a;
L503026:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5255206u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L503030;
L50302b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5255216u,5255211u);r4=p;pc=t;goto out;}
L503030:steps+=7;
r1=LD(u32,4,(8u+r6),5255216u);
r0=LD(u32,4,(8u+r5),5255219u);
r2=LD(u32,4,(0u+r1),5255222u);
ST(u32,4,(16u+r1),r0,5255224u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5255227u);r4=p;}
r0=LD(u32,4,(80u+r2),5255228u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5255233u,5255231u);r4=p;pc=t;goto out;}
L503041:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5255233u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50304b;
L503046:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5255243u,5255238u);r4=p;pc=t;goto out;}
L50304b:steps+=5;
r1=LD(u32,4,(12u+r4),5255243u);
r2=LD(u32,4,(0u+r1),5255247u);
r0=LD(u32,4,(68u+r2),5255249u);
r6=LD(u32,4,(0u+r6),5255252u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5255256u,5255254u);r4=p;pc=t;goto out;}
L503058:steps+=1;
{if(steps>=X->end){pc=5255190u;goto out_flags;}goto L503016;}
L50305a:steps+=6;
{u32 x=LD(u32,4,r4,5255258u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5255259u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5255260u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5255263u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5255264u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f503070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5255280u:goto L503070;
case 5255302u:goto L503086;
case 5255309u:goto L50308d;
case 5255314u:goto L503092;
case 5255318u:goto L503096;
case 5255323u:goto L50309b;
case 5255328u:goto L5030a0;
case 5255342u:goto L5030ae;
case 5255355u:goto L5030bb;
case 5255367u:goto L5030c7;
case 5255372u:goto L5030cc;
case 5255376u:goto L5030d0;
case 5255388u:goto L5030dc;
case 5255395u:goto L5030e3;
default:goto out_flags;}
L503070:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5255280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5255286u);r4=p;}
r0=LD(u32,4,(8u+r1),5255287u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5255290u);r4=p;}
r3=(4u+r1);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5255294u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5255295u);r4=p;}
r7=LD(u32,4,(0u+r0),5255296u);
ST(u32,4,(12u+r4),r1,5255298u);
L503086:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5255304u);
if(zf)goto L503092;
L50308d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5255314u,5255309u);r4=p;pc=t;goto out;}
L503092:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5030d0;
L503096:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5255318u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5030a0;
L50309b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5255328u,5255323u);r4=p;pc=t;goto out;}
L5030a0:steps+=6;
r1=LD(u32,4,(8u+r5),5255328u);
r6=LD(u32,4,(8u+r7),5255331u);
r2=LD(u32,4,(0u+r1),5255334u);
r0=LD(u32,4,(24u+r2),5255336u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5255339u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5255342u,5255340u);r4=p;pc=t;goto out;}
L5030ae:steps+=6;
r2=LD(u32,4,(0u+r6),5255342u);
r0=LD(u32,4,(8u+r5),5255344u);
r2=LD(u32,4,(84u+r2),5255347u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5255350u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5255355u,5255353u);r4=p;pc=t;goto out;}
L5030bb:steps+=3;
ST(u32,4,(16u+r6),0u,5255355u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),5255362u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5030cc;
L5030c7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5255372u,5255367u);r4=p;pc=t;goto out;}
L5030cc:steps+=2;
r7=LD(u32,4,(0u+r7),5255372u);
{if(steps>=X->end){pc=5255302u;goto out_flags;}goto L503086;}
L5030d0:steps+=4;
r0=LD(u32,4,(8u+r5),5255376u);
r1=LD(u32,4,(12u+r4),5255379u);
{u32 x=LD(u32,4,(108u+r0),5255383u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5030e3;
L5030dc:steps+=1;
ST(u32,4,(108u+r0),0u,5255388u);
L5030e3:steps+=6;
{u32 x=LD(u32,4,r4,5255395u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5255396u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5255397u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5255400u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5255401u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5030f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5255408u:goto L5030f0;
case 5255415u:goto L5030f7;
case 5255425u:goto L503101;
case 5255426u:goto L503102;
default:goto out_flags;}
L5030f0:steps+=3;
r0=LD(u32,4,(20u+r1),5255408u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503102;
L5030f7:steps+=5;
r2=LD(u32,4,(0u+r0),5255415u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5255417u);r4=p;}
r1=r0;
r0=LD(u32,4,(64u+r2),5255420u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5255425u,5255423u);r4=p;pc=t;goto out;}
L503101:steps+=1;
{pc=LD(u32,4,r4,5255425u);r4+=4;goto out;}
L503102:steps+=2;
ST(u8,1,(44u+r1),1u,5255426u);
{pc=LD(u32,4,r4,5255430u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f503110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5255440u:goto L503110;
case 5255447u:goto L503117;
case 5255457u:goto L503121;
case 5255458u:goto L503122;
default:goto out_flags;}
L503110:steps+=3;
r0=LD(u32,4,(20u+r1),5255440u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503122;
L503117:steps+=5;
r2=LD(u32,4,(0u+r0),5255447u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5255449u);r4=p;}
r1=r0;
r0=LD(u32,4,(72u+r2),5255452u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5255457u,5255455u);r4=p;pc=t;goto out;}
L503121:steps+=1;
{pc=LD(u32,4,r4,5255457u);r4+=4;goto out;}
L503122:steps+=2;
ST(u8,1,(44u+r1),1u,5255458u);
{pc=LD(u32,4,r4,5255462u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f503130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5255472u:goto L503130;
case 5255497u:goto L503149;
case 5255514u:goto L50315a;
case 5255536u:goto L503170;
case 5255540u:goto L503174;
case 5255545u:goto L503179;
case 5255555u:goto L503183;
case 5255562u:goto L50318a;
case 5255567u:goto L50318f;
case 5255578u:goto L50319a;
case 5255582u:goto L50319e;
case 5255587u:goto L5031a3;
case 5255591u:goto L5031a7;
case 5255601u:goto L5031b1;
case 5255622u:goto L5031c6;
case 5255626u:goto L5031ca;
case 5255631u:goto L5031cf;
case 5255641u:goto L5031d9;
case 5255645u:goto L5031dd;
case 5255650u:goto L5031e2;
case 5255666u:goto L5031f2;
case 5255671u:goto L5031f7;
case 5255680u:goto L503200;
case 5255684u:goto L503204;
case 5255693u:goto L50320d;
case 5255698u:goto L503212;
case 5255711u:goto L50321f;
case 5255721u:goto L503229;
case 5255731u:goto L503233;
case 5255803u:goto L50327b;
case 5255825u:goto L503291;
case 5255829u:goto L503295;
case 5255859u:goto L5032b3;
case 5255863u:goto L5032b7;
case 5255871u:goto L5032bf;
case 5255884u:goto L5032cc;
case 5255888u:goto L5032d0;
case 5255898u:goto L5032da;
case 5255912u:goto L5032e8;
case 5255917u:goto L5032ed;
case 5255921u:goto L5032f1;
case 5255941u:goto L503305;
case 5255946u:goto L50330a;
case 5255951u:goto L50330f;
case 5255960u:goto L503318;
case 5255964u:goto L50331c;
case 5255971u:goto L503323;
case 5255985u:goto L503331;
case 5255989u:goto L503335;
case 5255994u:goto L50333a;
case 5256000u:goto L503340;
case 5256004u:goto L503344;
case 5256009u:goto L503349;
case 5256018u:goto L503352;
case 5256023u:goto L503357;
case 5256036u:goto L503364;
case 5256049u:goto L503371;
case 5256053u:goto L503375;
case 5256063u:goto L50337f;
case 5256072u:goto L503388;
case 5256077u:goto L50338d;
case 5256081u:goto L503391;
default:goto out_flags;}
L503130:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5255472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5255481u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5255482u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5255483u);r4=p;}
r7=r1;
r0=LD(u32,4,(0u+r7),5255486u);
r2=LD(u32,4,(76u+r0),5255488u);
ST(u32,4,(12u+r4),r7,5255491u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5255497u,5255495u);r4=p;pc=t;goto out;}
L503149:steps+=4;
r6=LD(u32,4,(8u+r5),5255497u);
ST(u8,1,(44u+r6),1u,5255500u);
{u32 x=LD(u32,4,(20u+r7),5255504u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L503391;
L50315a:steps+=8;
r2=LD(u32,4,(8u+r7),5255514u);
r0=(4u+r7);
r1=r2;
r1=LD(u32,4,(0u+r1),5255522u);
r3=r1;
ST(u32,4,(36u+r4),r1,5255526u);
ST(u32,4,(28u+r4),r3,5255530u);
r7=r7;
L503170:steps+=2;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503183;
L503174:steps+=2;
{u32 x=LD(u32,4,(8u+r3),5255540u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503183;
L503179:steps+=4;
r1=LD(u32,4,(0u+r3),5255545u);
ST(u32,4,(28u+r4),r1,5255547u);
r3=r1;
{if(steps>=X->end){pc=5255536u;goto out_flags;}goto L503170;}
L503183:steps+=3;
r6=(4u+r7);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50318f;
L50318a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5255567u,5255562u);r4=p;pc=t;goto out;}
L50318f:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r6),5255569u);
ST(u32,4,(20u+r4),r2,5255572u);
if(zf)goto L50319e;
L50319a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5031a7;
L50319e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5255587u,5255582u);r4=p;pc=t;goto out;}
L5031a3:steps+=1;
r3=LD(u32,4,(28u+r4),5255587u);
L5031a7:steps+=2;
{u32 x=r3,y=(LD(u32,4,(20u+r4),5255591u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503391;
L5031b1:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5255603u);
r1=LD(u32,4,(0u+r0),5255606u);
ST(u32,4,(16u+r4),r6,5255608u);
ST(u32,4,(20u+r4),r3,5255612u);
ST(u32,4,(36u+r4),r1,5255616u);
if(zf)goto L5031ca;
L5031c6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5031cf;
L5031ca:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5255631u,5255626u);r4=p;pc=t;goto out;}
L5031cf:steps+=2;
{u32 x=r3,y=(LD(u32,4,(36u+r4),5255631u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50331c;
L5031d9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5031e2;
L5031dd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5255650u,5255645u);r4=p;pc=t;goto out;}
L5031e2:steps+=5;
r3=LD(u32,4,(4u+r3),5255650u);
r2=LD(u32,4,(16u+r4),5255653u);
{u32 x=r3,y=(LD(u32,4,(4u+r2),5255657u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5255660u);
if(!zf)goto L503204;
L5031f2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5255671u,5255666u);r4=p;pc=t;goto out;}
L5031f7:steps+=1;
goto L503204;
L503200:steps+=1;
r3=LD(u32,4,(20u+r4),5255680u);
L503204:steps+=3;
r0=LD(u32,4,(16u+r4),5255684u);
{u32 x=r3,y=(LD(u32,4,(4u+r0),5255688u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L503212;
L50320d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5255698u,5255693u);r4=p;pc=t;goto out;}
L503212:steps+=3;
r6=LD(u32,4,(8u+r3),5255698u);
{u32 x=LD(u8,1,(84u+r6),5255701u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5032da;
L50321f:steps+=2;
{u32 x=LD(u8,1,(90u+r6),5255711u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5032bf;
L503229:steps+=2;
{u32 x=LD(u8,1,(64u+r6),5255721u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5032bf;
L503233:steps+=20;
r1=LD(u32,4,(56u+r7),5255731u);
r2=LD(u32,4,(60u+r7),5255734u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5255739u);
ST(u32,4,(36u+r4),r0,5255743u);
r0=LD(u32,4,(8u+r5),5255747u);
ST(u32,4,(40u+r4),r1,5255750u);
r1=LD(u32,4,(48u+r0),5255754u);
ST(u32,4,(44u+r4),r2,5255757u);
r2=LD(u32,4,(52u+r0),5255761u);
ST(u32,4,(48u+r4),r1,5255764u);
r1=LD(u32,4,(56u+r0),5255768u);
ST(u32,4,(52u+r4),r2,5255771u);
r2=LD(u32,4,(60u+r0),5255775u);
ST(u32,4,(56u+r4),r1,5255778u);
r1=(32u+r4);
r0=(64u+r4);
r7=(48u+r4);
ST(u32,4,(60u+r4),r2,5255794u);
{u32 t=4974464u,p=r4-4;ST(u32,4,p,5255803u,5255798u);r4=p;pc=t;goto out;}
L50327b:steps+=8;
r7=LD(u32,4,(68u+r4),5255803u);
r0=LD(u32,4,(0u+r6),5255807u);
r3=LD(u32,4,(64u+r4),5255809u);
r2=LD(u32,4,(272u+r0),5255813u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5255819u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5255820u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5255825u,5255823u);r4=p;pc=t;goto out;}
L503291:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5032b7;
L503295:steps+=10;
r1=LD(u32,4,(76u+r4),5255829u);
r0=LD(u32,4,(0u+r6),5255833u);
r0=LD(u32,4,(272u+r0),5255835u);
r2=(4294967295u+r1+(r7<<0));
r1=LD(u32,4,(72u+r4),5255845u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5255849u);r4=p;}
r2=(4294967295u+r1+(r3<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5255854u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5255859u,5255857u);r4=p;pc=t;goto out;}
L5032b3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50330f;
L5032b7:steps+=2;
r7=LD(u32,4,(12u+r4),5255863u);
r3=LD(u32,4,(20u+r4),5255867u);
L5032bf:steps+=6;
r2=LD(u32,4,(0u+r6),5255871u);
r0=LD(u32,4,(8u+r5),5255873u);
r2=LD(u32,4,(8u+r2),5255876u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5255879u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5255884u,5255882u);r4=p;pc=t;goto out;}
L5032cc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5032da;
L5032d0:steps+=5;
r0=LD(u32,4,(0u+r7),5255888u);
r2=LD(u32,4,(64u+r0),5255890u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5255893u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5255898u,5255896u);r4=p;pc=t;goto out;}
L5032da:steps+=5;
r1=LD(u32,4,(8u+r7),5255898u);
r6=LD(u32,4,(0u+r1),5255901u);
r0=(4u+r7);
{u32 x=LD(u32,4,(16u+r4),5255906u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5032ed;
L5032e8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5255917u,5255912u);r4=p;pc=t;goto out;}
L5032ed:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50331c;
L5032f1:steps+=5;
r3=LD(u32,4,(4u+r3),5255921u);
r2=LD(u32,4,(16u+r4),5255924u);
{u32 x=r3,y=(LD(u32,4,(4u+r2),5255928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5255931u);
if(!zf){if(steps>=X->end){pc=5255680u;goto out_flags;}goto L503200;}
L503305:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5255946u,5255941u);r4=p;pc=t;goto out;}
L50330a:steps+=1;
{if(steps>=X->end){pc=5255680u;goto out_flags;}goto L503200;}
L50330f:steps+=4;
r0=LD(u32,4,(0u+r6),5255951u);
r2=LD(u32,4,(68u+r0),5255953u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5255960u,5255958u);r4=p;pc=t;goto out;}
L503318:steps+=1;
r7=LD(u32,4,(12u+r4),5255960u);
L50331c:steps+=2;
r0=LD(u32,4,(28u+r4),5255964u);
r3=(4u+r7);
L503323:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8u+r7),5255973u);
ST(u32,4,(20u+r4),r0,5255976u);
r0=(4u+r7);
if(zf)goto L503335;
L503331:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50333a;
L503335:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5255994u,5255989u);r4=p;pc=t;goto out;}
L50333a:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5255994u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503391;
L503340:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L503349;
L503344:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5256009u,5256004u);r4=p;pc=t;goto out;}
L503349:steps+=3;
r1=LD(u32,4,(20u+r4),5256009u);
{u32 x=r1,y=(LD(u32,4,(4u+r3),5256013u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L503357;
L503352:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5256023u,5256018u);r4=p;pc=t;goto out;}
L503357:steps+=4;
r2=LD(u32,4,(20u+r4),5256023u);
r6=LD(u32,4,(8u+r2),5256027u);
{u32 x=LD(u8,1,(84u+r6),5256030u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50337f;
L503364:steps+=6;
r1=LD(u32,4,(8u+r5),5256036u);
r0=LD(u32,4,(0u+r6),5256039u);
r2=LD(u32,4,(8u+r0),5256041u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5256044u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5256049u,5256047u);r4=p;pc=t;goto out;}
L503371:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50337f;
L503375:steps+=5;
r0=LD(u32,4,(0u+r7),5256053u);
r2=LD(u32,4,(64u+r0),5256055u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5256058u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5256063u,5256061u);r4=p;pc=t;goto out;}
L50337f:steps+=3;
r6=LD(u32,4,(20u+r4),5256063u);
{u32 x=r6,y=(LD(u32,4,(4u+r3),5256067u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50338d;
L503388:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5256077u,5256072u);r4=p;pc=t;goto out;}
L50338d:steps+=2;
r0=LD(u32,4,(0u+r6),5256077u);
{if(steps>=X->end){pc=5255971u;goto out_flags;}goto L503323;}
L503391:steps+=6;
{u32 x=LD(u32,4,r4,5256081u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5256082u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5256083u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5256086u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5256087u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5033a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5256096u:goto L5033a0;
case 5256123u:goto L5033bb;
case 5256130u:goto L5033c2;
case 5256140u:goto L5033cc;
case 5256146u:goto L5033d2;
case 5256156u:goto L5033dc;
case 5256165u:goto L5033e5;
case 5256178u:goto L5033f2;
case 5256185u:goto L5033f9;
case 5256190u:goto L5033fe;
case 5256194u:goto L503402;
case 5256199u:goto L503407;
case 5256204u:goto L50340c;
case 5256214u:goto L503416;
case 5256221u:goto L50341d;
case 5256228u:goto L503424;
case 5256234u:goto L50342a;
case 5256244u:goto L503434;
case 5256248u:goto L503438;
case 5256260u:goto L503444;
case 5256265u:goto L503449;
case 5256270u:goto L50344e;
default:goto out_flags;}
L5033a0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5256096u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5256105u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5256106u);r4=p;}
r6=LD(u32,4,(8u+r5),5256107u);
{u32 x=LD(u8,1,(44u+r6),5256110u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5256116u);r4=p;}
ST(u32,4,(20u+r4),r3,5256117u);
if(!zf)goto L5033dc;
L5033bb:steps+=3;
r0=LD(u32,4,(0u+r3),5256123u);
r2=LD(u32,4,(68u+r0),5256125u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5256130u,5256128u);r4=p;pc=t;goto out;}
L5033c2:steps+=3;
ST(u8,1,(44u+r6),1u,5256130u);
{u32 x=LD(u32,4,(20u+r3),5256134u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5033dc;
L5033cc:steps+=2;
{u32 x=LD(u8,1,(64u+r6),5256140u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5033e5;
L5033d2:steps+=5;
r0=LD(u32,4,(0u+r3),5256146u);
r2=LD(u32,4,(72u+r0),5256148u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5256151u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5256156u,5256154u);r4=p;pc=t;goto out;}
L5033dc:steps+=6;
{u32 x=LD(u32,4,r4,5256156u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5256157u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5256158u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5256161u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5256162u);r4+=8;goto out;}
L5033e5:steps+=4;
r0=LD(u32,4,(8u+r3),5256165u);
r7=LD(u32,4,(0u+r0),5256168u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(19u+r4),0u,5256173u);
L5033f2:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5256180u);
if(zf)goto L5033fe;
L5033f9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5256190u,5256185u);r4=p;pc=t;goto out;}
L5033fe:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5256156u;goto out_flags;}goto L5033dc;}
L503402:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5256194u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50340c;
L503407:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5256204u,5256199u);r4=p;pc=t;goto out;}
L50340c:steps+=4;
r6=LD(u32,4,(8u+r7),5256204u);
r0=LD(u32,4,(8u+r5),5256207u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50341d;
L503416:steps+=2;
ST(u8,1,(19u+r4),1u,5256214u);
goto L503444;
L50341d:steps+=2;
{u32 x=LD(u8,1,(19u+r4),5256221u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503444;
L503424:steps+=2;
{u32 x=LD(u8,1,(84u+r6),5256228u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503444;
L50342a:steps+=5;
r2=LD(u32,4,(0u+r6),5256234u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5256236u);r4=p;}
r0=LD(u32,4,(8u+r2),5256237u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5256244u,5256242u);r4=p;pc=t;goto out;}
L503434:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503444;
L503438:steps+=5;
r1=LD(u32,4,(20u+r4),5256248u);
r2=LD(u32,4,(0u+r1),5256252u);
r0=LD(u32,4,(64u+r2),5256254u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5256257u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5256260u,5256258u);r4=p;pc=t;goto out;}
L503444:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5256260u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50344e;
L503449:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5256270u,5256265u);r4=p;pc=t;goto out;}
L50344e:steps+=2;
r7=LD(u32,4,(0u+r7),5256270u);
{if(steps>=X->end){pc=5256178u;goto out_flags;}goto L5033f2;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f503460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5256288u:goto L503460;
default:goto out_flags;}
L503460:steps+=2;
{u32 x=LD(u32,4,(40u+r1),5256288u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r1),z,5256288u);}
{pc=LD(u32,4,r4,5256292u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f503470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5256304u:goto L503470;
case 5256413u:goto L5034dd;
case 5256417u:goto L5034e1;
case 5256419u:goto L5034e3;
case 5256423u:goto L5034e7;
case 5256432u:goto L5034f0;
case 5256443u:goto L5034fb;
case 5256473u:goto L503519;
case 5256479u:goto L50351f;
case 5256483u:goto L503523;
case 5256486u:goto L503526;
case 5256490u:goto L50352a;
case 5256498u:goto L503532;
case 5256510u:goto L50353e;
case 5256528u:goto L503550;
case 5256541u:goto L50355d;
case 5256545u:goto L503561;
case 5256550u:goto L503566;
case 5256555u:goto L50356b;
case 5256565u:goto L503575;
case 5256570u:goto L50357a;
case 5256581u:goto L503585;
case 5256586u:goto L50358a;
case 5256604u:goto L50359c;
case 5256608u:goto L5035a0;
case 5256616u:goto L5035a8;
case 5256622u:goto L5035ae;
case 5256628u:goto L5035b4;
case 5256633u:goto L5035b9;
case 5256644u:goto L5035c4;
case 5256649u:goto L5035c9;
case 5256662u:goto L5035d6;
default:goto out_flags;}
L503470:steps+=38;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5256304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5256310u);r4=p;}
{u32 x=7064456u,p=r4-4;ST(u32,4,p,x,5256312u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5256317u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5256323u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5256327u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5256328u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5256329u);r4=p;}
r0=LD(u32,4,(7721152u),5256330u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5256337u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5256342u);
r6=r1;
r7=LD(u32,4,(8u+r5),5256350u);
r0=LD(u32,4,(0u+r7),5256353u);
r2=LD(u32,4,(68u+r6),5256355u);
r1=LD(u32,4,(4u+r7),5256358u);
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r0;
r0=LD(u32,4,(72u+r6),5256365u);
r0=~(r0);
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,5256372u);
r2=LD(u32,4,(72u+r6),5256374u);
ST(u32,4,(32u+r4),r1,5256377u);
{u32 x=r1,y=(LD(u32,4,(68u+r6),5256381u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=~(r2);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r7,5256388u);
ST(u32,4,(28u+r4),r3,5256392u);
ST(u32,4,(4u+r7),r1,5256396u);
ST(u32,4,(48u+r4),0u,5256399u);
{u32 x=LD(u8,1,(8u+r7),5256407u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5034e1;
L5034dd:steps+=2;
r0=LD(u32,4,(0u+r7),5256413u);
goto L5034e3;
L5034e1:steps+=1;
r0=r1;
L5034e3:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5034f0;
L5034e7:steps+=4;
r0=LD(u32,4,(0u+r6),5256423u);
r2=LD(u32,4,(68u+r0),5256425u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5256432u,5256430u);r4=p;pc=t;goto out;}
L5034f0:steps+=4;
r1=LD(u32,4,(16u+r6),5256432u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5256437u);
if(!zf)goto L503519;
L5034fb:steps+=12;
r0=LD(u32,4,(32u+r4),5256443u);
ST(u32,4,(0u+r7),r3,5256447u);
ST(u32,4,(4u+r7),r0,5256449u);
r1=LD(u32,4,(40u+r4),5256452u);
ST(u32,4,(0u+X->fs),r1,5256456u);
{u32 x=LD(u32,4,r4,5256463u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5256464u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5256465u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5256466u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5256469u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5256470u);r4+=8;goto out;}
L503519:steps+=2;
{u32 x=LD(u8,1,(8u+r7),5256473u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503523;
L50351f:steps+=2;
r0=LD(u32,4,(0u+r7),5256479u);
goto L503526;
L503523:steps+=1;
r0=LD(u32,4,(4u+r7),5256483u);
L503526:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50353e;
L50352a:steps+=3;
r0=LD(u32,4,(40u+r1),5256490u);
{u32 x=LD(u32,4,(36u+r6),5256493u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50353e;
L503532:steps+=5;
r2=LD(u32,4,(0u+r6),5256498u);
ST(u32,4,(36u+r6),r0,5256500u);
r0=LD(u32,4,(88u+r2),5256503u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5256510u,5256508u);r4=p;pc=t;goto out;}
L50353e:steps+=6;
r1=LD(u32,4,(8u+r6),5256510u);
r1=LD(u32,4,(0u+r1),5256513u);
r0=(4u+r6);
ST(u32,4,(28u+r6),r0,5256518u);
ST(u32,4,(32u+r6),r1,5256521u);
r4=(0u+r4);
L503550:steps+=5;
r0=LD(u32,4,(28u+r6),5256528u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8u+r6),5256533u);
r1=(4u+r6);
if(zf)goto L503561;
L50355d:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503566;
L503561:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5256550u,5256545u);r4=p;pc=t;goto out;}
L503566:steps+=2;
{u32 x=LD(u32,4,(32u+r6),5256550u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5035d6;
L50356b:steps+=3;
ST(u8,1,(24u+r6),0u,5256555u);
{u32 x=LD(u32,4,(28u+r6),5256559u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50357a;
L503575:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5256570u,5256565u);r4=p;pc=t;goto out;}
L50357a:steps+=4;
r2=LD(u32,4,(28u+r6),5256570u);
r0=LD(u32,4,(32u+r6),5256573u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5256576u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50358a;
L503585:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5256586u,5256581u);r4=p;pc=t;goto out;}
L50358a:steps+=5;
r1=LD(u32,4,(32u+r6),5256586u);
r1=LD(u32,4,(8u+r1),5256589u);
r2=LD(u32,4,(20u+r4),5256592u);
{u32 x=r1,y=(LD(u32,4,(148u+r2),5256596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5035a0;
L50359c:steps+=1;
ST(u8,1,(8u+r7),1u,5256604u);
L5035a0:steps+=4;
r0=LD(u32,4,(0u+r1),5256608u);
r2=LD(u32,4,(92u+r0),5256610u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5256613u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5256616u,5256614u);r4=p;pc=t;goto out;}
L5035a8:steps+=2;
{u32 x=LD(u8,1,(24u+r6),5256616u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5256528u;goto out_flags;}goto L503550;}
L5035ae:steps+=2;
{u32 x=LD(u32,4,(28u+r6),5256622u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5035b9;
L5035b4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5256633u,5256628u);r4=p;pc=t;goto out;}
L5035b9:steps+=4;
r0=LD(u32,4,(28u+r6),5256633u);
r1=LD(u32,4,(32u+r6),5256636u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5256639u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5035c9;
L5035c4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5256649u,5256644u);r4=p;pc=t;goto out;}
L5035c9:steps+=4;
r2=LD(u32,4,(32u+r6),5256649u);
r0=LD(u32,4,(0u+r2),5256652u);
ST(u32,4,(32u+r6),r0,5256654u);
{if(steps>=X->end){pc=5256528u;goto out_flags;}goto L503550;}
L5035d6:steps+=14;
r1=LD(u32,4,(28u+r4),5256662u);
r2=LD(u32,4,(32u+r4),5256666u);
ST(u8,1,(24u+r6),1u,5256670u);
ST(u32,4,(0u+r7),r1,5256674u);
ST(u32,4,(4u+r7),r2,5256676u);
r1=LD(u32,4,(40u+r4),5256679u);
ST(u32,4,(0u+X->fs),r1,5256683u);
{u32 x=LD(u32,4,r4,5256690u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5256691u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5256692u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5256693u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5256696u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5256697u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f503600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5256704u:goto L503600;
case 5256811u:goto L50366b;
case 5256815u:goto L50366f;
case 5256817u:goto L503671;
case 5256821u:goto L503675;
case 5256837u:goto L503685;
case 5256851u:goto L503693;
case 5256864u:goto L5036a0;
case 5256868u:goto L5036a4;
case 5256873u:goto L5036a9;
case 5256878u:goto L5036ae;
case 5256888u:goto L5036b8;
case 5256893u:goto L5036bd;
case 5256904u:goto L5036c8;
case 5256909u:goto L5036cd;
case 5256926u:goto L5036de;
case 5256930u:goto L5036e2;
case 5256945u:goto L5036f1;
case 5256951u:goto L5036f7;
case 5256957u:goto L5036fd;
case 5256962u:goto L503702;
case 5256973u:goto L50370d;
case 5256978u:goto L503712;
case 5256991u:goto L50371f;
default:goto out_flags;}
L503600:steps+=37;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5256704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5256710u);r4=p;}
{u32 x=7064408u,p=r4-4;ST(u32,4,p,x,5256712u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5256717u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5256723u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5256727u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5256728u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5256729u);r4=p;}
r0=LD(u32,4,(7721152u),5256730u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5256737u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,5256742u);
r6=r1;
r7=LD(u32,4,(8u+r5),5256750u);
r0=LD(u32,4,(0u+r7),5256753u);
r2=LD(u32,4,(68u+r6),5256755u);
r1=LD(u32,4,(4u+r7),5256758u);
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r0,5256763u);
r0=LD(u32,4,(72u+r6),5256767u);
r0=~(r0);
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r7),r2,5256774u);
r2=LD(u32,4,(72u+r6),5256776u);
ST(u32,4,(24u+r4),r1,5256779u);
{u32 x=r1,y=(LD(u32,4,(68u+r6),5256783u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=~(r2);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r7,5256790u);
ST(u32,4,(4u+r7),r1,5256794u);
ST(u32,4,(40u+r4),0u,5256797u);
{u32 x=LD(u8,1,(8u+r7),5256805u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50366f;
L50366b:steps+=2;
r0=LD(u32,4,(0u+r7),5256811u);
goto L503671;
L50366f:steps+=1;
r0=r1;
L503671:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503685;
L503675:steps+=7;
r0=LD(u32,4,(0u+r6),5256821u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5256823u;if(X->exec(X->cpu,3,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5256823u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(96u+r0),5256826u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5256829u);r4=p;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5256832u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5256832u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5256837u,5256835u);r4=p;pc=t;goto out;}
L503685:steps+=5;
r1=LD(u32,4,(8u+r6),5256837u);
r1=LD(u32,4,(0u+r1),5256840u);
r0=(4u+r6);
ST(u32,4,(28u+r6),r0,5256845u);
ST(u32,4,(32u+r6),r1,5256848u);
L503693:steps+=5;
r0=LD(u32,4,(28u+r6),5256851u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8u+r6),5256856u);
r1=(4u+r6);
if(zf)goto L5036a4;
L5036a0:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5036a9;
L5036a4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5256873u,5256868u);r4=p;pc=t;goto out;}
L5036a9:steps+=2;
{u32 x=LD(u32,4,(32u+r6),5256873u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50371f;
L5036ae:steps+=3;
ST(u8,1,(24u+r6),0u,5256878u);
{u32 x=LD(u32,4,(28u+r6),5256882u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5036bd;
L5036b8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5256893u,5256888u);r4=p;pc=t;goto out;}
L5036bd:steps+=4;
r2=LD(u32,4,(28u+r6),5256893u);
r0=LD(u32,4,(32u+r6),5256896u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5256899u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5036cd;
L5036c8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5256909u,5256904u);r4=p;pc=t;goto out;}
L5036cd:steps+=5;
r1=LD(u32,4,(32u+r6),5256909u);
r1=LD(u32,4,(8u+r1),5256912u);
r2=LD(u32,4,(16u+r6),5256915u);
{u32 x=r1,y=(LD(u32,4,(148u+r2),5256918u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5036e2;
L5036de:steps+=1;
ST(u8,1,(8u+r7),1u,5256926u);
L5036e2:steps+=7;
r0=LD(u32,4,(0u+r1),5256930u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5256932u;if(X->exec(X->cpu,3,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5256932u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(100u+r0),5256935u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5256938u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5256939u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5256939u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5256942u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5256945u,5256943u);r4=p;pc=t;goto out;}
L5036f1:steps+=2;
{u32 x=LD(u8,1,(24u+r6),5256945u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5256851u;goto out_flags;}goto L503693;}
L5036f7:steps+=2;
{u32 x=LD(u32,4,(28u+r6),5256951u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L503702;
L5036fd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5256962u,5256957u);r4=p;pc=t;goto out;}
L503702:steps+=4;
r0=LD(u32,4,(28u+r6),5256962u);
r1=LD(u32,4,(32u+r6),5256965u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5256968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L503712;
L50370d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5256978u,5256973u);r4=p;pc=t;goto out;}
L503712:steps+=4;
r2=LD(u32,4,(32u+r6),5256978u);
r0=LD(u32,4,(0u+r2),5256981u);
ST(u32,4,(32u+r6),r0,5256983u);
{if(steps>=X->end){pc=5256851u;goto out_flags;}goto L503693;}
L50371f:steps+=14;
r1=LD(u32,4,(20u+r4),5256991u);
r2=LD(u32,4,(24u+r4),5256995u);
ST(u8,1,(24u+r6),1u,5256999u);
ST(u32,4,(0u+r7),r1,5257003u);
ST(u32,4,(4u+r7),r2,5257005u);
r1=LD(u32,4,(32u+r4),5257008u);
ST(u32,4,(0u+X->fs),r1,5257012u);
{u32 x=LD(u32,4,r4,5257019u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5257020u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5257021u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5257022u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5257025u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5257026u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f503750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5257040u:goto L503750;
case 5257110u:goto L503796;
case 5257117u:goto L50379d;
case 5257184u:goto L5037e0;
case 5257190u:goto L5037e6;
case 5257194u:goto L5037ea;
case 5257196u:goto L5037ec;
case 5257200u:goto L5037f0;
case 5257220u:goto L503804;
case 5257226u:goto L50380a;
case 5257232u:goto L503810;
case 5257236u:goto L503814;
case 5257239u:goto L503817;
case 5257243u:goto L50381b;
case 5257256u:goto L503828;
case 5257293u:goto L50384d;
case 5257299u:goto L503853;
case 5257303u:goto L503857;
case 5257306u:goto L50385a;
case 5257310u:goto L50385e;
case 5257320u:goto L503868;
case 5257330u:goto L503872;
case 5257337u:goto L503879;
case 5257349u:goto L503885;
case 5257360u:goto L503890;
case 5257365u:goto L503895;
case 5257375u:goto L50389f;
case 5257380u:goto L5038a4;
case 5257385u:goto L5038a9;
case 5257398u:goto L5038b6;
case 5257409u:goto L5038c1;
case 5257413u:goto L5038c5;
case 5257426u:goto L5038d2;
case 5257449u:goto L5038e9;
case 5257462u:goto L5038f6;
case 5257481u:goto L503909;
case 5257485u:goto L50390d;
case 5257497u:goto L503919;
case 5257502u:goto L50391e;
default:goto out_flags;}
L503750:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5257040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5257046u);r4=p;}
{u32 x=7114947u,p=r4-4;ST(u32,4,p,x,5257048u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5257053u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5257059u);r4=p;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5257066u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5257067u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5257068u);r4=p;}
r0=LD(u32,4,(7721152u),5257069u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5257076u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,5257084u);
r7=r1;
ST(u32,4,(40u+r4),r7,5257092u);
r0=LD(u32,4,(16u+r7),5257096u);
r1=LD(u32,4,(76u+r7),5257099u);
{u32 x=r1,y=(LD(u32,4,(128u+r0),5257102u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L50379d;
L503796:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5257110u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5257111u);r4=p;}
{u32 t=5258496u,p=r4-4;ST(u32,4,p,5257117u,5257112u);r4=p;pc=t;goto out;}
L50379d:steps+=21;
r3=LD(u32,4,(8u+r5),5257117u);
r0=LD(u32,4,(0u+r3),5257120u);
r2=LD(u32,4,(68u+r7),5257122u);
r1=LD(u32,4,(4u+r3),5257125u);
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r0,5257130u);
r0=LD(u32,4,(72u+r7),5257134u);
r0=~(r0);
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r3),r2,5257141u);
r2=LD(u32,4,(72u+r7),5257143u);
ST(u32,4,(36u+r4),r1,5257146u);
r1=LD(u32,4,(68u+r7),5257150u);
{u32 x=r1,y=(LD(u32,4,(4u+r3),5257153u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=~(r2);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r3,5257160u);
ST(u32,4,(4u+r3),r1,5257164u);
ST(u32,4,(168u+r4),0u,5257167u);
{u32 x=LD(u8,1,(65u+r7),5257178u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503804;
L5037e0:steps+=2;
{u32 x=LD(u8,1,(8u+r3),5257184u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5037ea;
L5037e6:steps+=2;
r0=LD(u32,4,(0u+r3),5257190u);
goto L5037ec;
L5037ea:steps+=1;
r0=r1;
L5037ec:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503804;
L5037f0:steps+=8;
r0=LD(u32,4,(60u+r7),5257200u);
r1=LD(u32,4,(56u+r7),5257203u);
r6=LD(u32,4,(12u+r5),5257206u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5257209u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5257210u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5257211u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5257213u);r4=p;}
{u32 t=5144720u,p=r4-4;ST(u32,4,p,5257220u,5257215u);r4=p;pc=t;goto out;}
L503804:steps+=2;
{u32 x=LD(u32,4,(12u+r7),5257220u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L50384d;
L50380a:steps+=2;
{u32 x=LD(u8,1,(8u+r3),5257226u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503814;
L503810:steps+=2;
r0=LD(u32,4,(0u+r3),5257232u);
goto L503817;
L503814:steps+=1;
r0=LD(u32,4,(4u+r3),5257236u);
L503817:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503828;
L50381b:steps+=6;
r2=LD(u32,4,(0u+r7),5257243u);
r0=LD(u32,4,(12u+r5),5257245u);
r2=LD(u32,4,(104u+r2),5257248u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5257251u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5257256u,5257254u);r4=p;pc=t;goto out;}
L503828:steps+=13;
r1=LD(u32,4,(36u+r4),5257256u);
r0=LD(u32,4,(32u+r4),5257260u);
ST(u32,4,(4u+r3),r1,5257264u);
ST(u32,4,(0u+r3),r0,5257267u);
r1=LD(u32,4,(160u+r4),5257269u);
ST(u32,4,(0u+X->fs),r1,5257276u);
{u32 x=LD(u32,4,r4,5257283u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5257284u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5257285u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5257286u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5257289u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5257290u);r4+=12;goto out;}
L50384d:steps+=2;
{u32 x=LD(u8,1,(8u+r3),5257293u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503857;
L503853:steps+=2;
r0=LD(u32,4,(0u+r3),5257299u);
goto L50385a;
L503857:steps+=1;
r0=LD(u32,4,(4u+r3),5257303u);
L50385a:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L503879;
L50385e:steps+=3;
r6=LD(u32,4,(12u+r5),5257310u);
r1=r6;
{u32 t=5137504u,p=r4-4;ST(u32,4,p,5257320u,5257315u);r4=p;pc=t;goto out;}
L503868:steps+=5;
r2=LD(u32,4,(0u+r7),5257320u);
r0=LD(u32,4,(104u+r2),5257322u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5257325u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5257330u,5257328u);r4=p;pc=t;goto out;}
L503872:steps+=2;
r1=r6;
{u32 t=5137648u,p=r4-4;ST(u32,4,p,5257337u,5257332u);r4=p;pc=t;goto out;}
L503879:steps+=4;
r0=LD(u32,4,(8u+r7),5257337u);
r1=LD(u32,4,(0u+r0),5257340u);
r6=(4u+r7);
ST(u32,4,(24u+r4),r1,5257345u);
L503885:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r6),5257351u);
ST(u32,4,(48u+r4),r2,5257354u);
if(zf)goto L503895;
L503890:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5257365u,5257360u);r4=p;pc=t;goto out;}
L503895:steps+=3;
r0=LD(u32,4,(24u+r4),5257365u);
{u32 x=r0,y=(LD(u32,4,(48u+r4),5257369u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5257256u;goto out_flags;}goto L503828;}
L50389f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),5257375u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5038a9;
L5038a4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5257385u,5257380u);r4=p;pc=t;goto out;}
L5038a9:steps+=4;
r0=LD(u32,4,(24u+r4),5257385u);
r6=LD(u32,4,(8u+r0),5257389u);
{u32 x=LD(u8,1,(84u+r6),5257392u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L50390d;
L5038b6:steps+=3;
r1=LD(u32,4,(16u+r7),5257398u);
{u32 x=r6,y=(LD(u32,4,(148u+r1),5257401u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5038c5;
L5038c1:steps+=1;
ST(u8,1,(8u+r3),1u,5257409u);
L5038c5:steps+=4;
r2=LD(u32,4,(12u+r5),5257413u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5257416u);r4=p;}
r7=(56u+r4);
{u32 t=5137104u,p=r4-4;ST(u32,4,p,5257426u,5257421u);r4=p;pc=t;goto out;}
L5038d2:steps+=7;
ST(u8,1,(168u+r4),1u,5257426u);
r0=LD(u32,4,(52u+r6),5257434u);
r1=LD(u32,4,(48u+r6),5257437u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5257440u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5257441u);r4=p;}
r1=r7;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,5257449u,5257444u);r4=p;pc=t;goto out;}
L5038e9:steps+=7;
r2=LD(u32,4,(0u+r6),5257449u);
r2=LD(u32,4,(108u+r2),5257451u);
r0=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5257456u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5257457u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5257462u,5257460u);r4=p;pc=t;goto out;}
L5038f6:steps+=4;
r1=r7;
ST(u8,1,(44u+r6),0u,5257464u);
ST(u8,1,(168u+r4),0u,5257468u);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5257481u,5257476u);r4=p;pc=t;goto out;}
L503909:steps+=1;
r7=LD(u32,4,(40u+r4),5257481u);
L50390d:steps+=4;
r0=LD(u32,4,(24u+r4),5257485u);
{u32 x=r0,y=(LD(u32,4,(8u+r7),5257489u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4u+r7);
if(!zf)goto L50391e;
L503919:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5257502u,5257497u);r4=p;pc=t;goto out;}
L50391e:steps+=4;
r1=LD(u32,4,(24u+r4),5257502u);
r2=LD(u32,4,(0u+r1),5257506u);
ST(u32,4,(24u+r4),r2,5257508u);
{if(steps>=X->end){pc=5257349u;goto out_flags;}goto L503885;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
