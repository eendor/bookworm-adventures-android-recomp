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
u32 a2_f61a300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6398720u:goto L61a300;
case 6398748u:goto L61a31c;
case 6398752u:goto L61a320;
case 6398757u:goto L61a325;
case 6398766u:goto L61a32e;
case 6398770u:goto L61a332;
case 6398781u:goto L61a33d;
case 6398789u:goto L61a345;
case 6398793u:goto L61a349;
case 6398798u:goto L61a34e;
case 6398807u:goto L61a357;
case 6398811u:goto L61a35b;
case 6398826u:goto L61a36a;
case 6398836u:goto L61a374;
case 6398856u:goto L61a388;
case 6398860u:goto L61a38c;
case 6398865u:goto L61a391;
case 6398874u:goto L61a39a;
case 6398878u:goto L61a39e;
case 6398885u:goto L61a3a5;
case 6398896u:goto L61a3b0;
case 6398900u:goto L61a3b4;
case 6398905u:goto L61a3b9;
case 6398914u:goto L61a3c2;
case 6398918u:goto L61a3c6;
case 6398932u:goto L61a3d4;
case 6398936u:goto L61a3d8;
case 6398953u:goto L61a3e9;
default:goto out_flags;}
L61a300:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6398720u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6398726u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6398734u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6398735u);r4=p;}
r6=LD(u32,4,(120u+r0),6398736u);
r0=LD(u32,4,(12u+r6),6398739u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6398742u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6398745u);r4=p;}
if(!cf)goto L61a36a;
L61a31c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a36a;
L61a320:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6398752u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a332;
L61a325:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6398766u,6398761u);r4=p;pc=t;goto out;}
L61a32e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a36a;
L61a332:steps+=4;
r0=LD(u32,4,(8u+r0),6398770u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6398775u);
if(!zf)goto L61a374;
L61a33d:steps+=3;
r0=LD(u32,4,(12u+r6),6398781u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6398784u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61a35b;
L61a345:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a35b;
L61a349:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6398793u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a374;
L61a34e:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6398807u,6398802u);r4=p;pc=t;goto out;}
L61a357:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61a374;
L61a35b:steps+=5;
r1=LD(u32,4,(7244576u),6398811u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6398817u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6398818u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6398820u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6398826u,6398821u);r4=p;pc=t;goto out;}
L61a36a:steps+=2;
ST(u32,4,(12u+r4),0u,6398826u);
{if(steps>=X->end){pc=6398781u;goto out_flags;}goto L61a33d;}
L61a374:steps+=6;
r2=LD(u32,4,(7893980u),6398836u);
r6=LD(u32,4,(120u+r2),6398842u);
r0=LD(u32,4,(12u+r6),6398845u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6398851u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61a3d4;
L61a388:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a3d4;
L61a38c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6398860u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a39e;
L61a391:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6398874u,6398869u);r4=p;pc=t;goto out;}
L61a39a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a3d4;
L61a39e:steps+=3;
r3=LD(u32,4,(8u+r0),6398878u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61a3d8;
L61a3a5:steps+=4;
r0=LD(u32,4,(12u+r6),6398885u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6398891u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61a3c6;
L61a3b0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a3c6;
L61a3b4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6398900u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a3d8;
L61a3b9:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6398914u,6398909u);r4=p;pc=t;goto out;}
L61a3c2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61a3d8;
L61a3c6:steps+=5;
r0=LD(u32,4,(7244576u),6398918u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6398923u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6398924u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6398926u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6398932u,6398927u);r4=p;pc=t;goto out;}
L61a3d4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6398885u;goto out_flags;}goto L61a3a5;}
L61a3d8:steps+=7;
r1=LD(u32,4,(12u+r4),6398936u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6398940u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6398941u);r4=p;}
r1=LD(u32,4,(8u+r5),6398942u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6398949u);r4=p;}
{u32 t=LD(u32,4,(12u+r5),6398950u),p=r4-4;ST(u32,4,p,6398953u,6398950u);r4=p;pc=t;goto out;}
L61a3e9:steps+=7;
r0=LD(u32,4,(0u+r0),6398953u);
{u32 x=LD(u32,4,r4,6398955u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6398956u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6398957u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6398960u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6398961u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61a400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6398976u:goto L61a400;
case 6399004u:goto L61a41c;
case 6399008u:goto L61a420;
case 6399013u:goto L61a425;
case 6399022u:goto L61a42e;
case 6399026u:goto L61a432;
case 6399037u:goto L61a43d;
case 6399045u:goto L61a445;
case 6399049u:goto L61a449;
case 6399054u:goto L61a44e;
case 6399063u:goto L61a457;
case 6399067u:goto L61a45b;
case 6399082u:goto L61a46a;
case 6399092u:goto L61a474;
case 6399112u:goto L61a488;
case 6399116u:goto L61a48c;
case 6399121u:goto L61a491;
case 6399130u:goto L61a49a;
case 6399134u:goto L61a49e;
case 6399141u:goto L61a4a5;
case 6399152u:goto L61a4b0;
case 6399156u:goto L61a4b4;
case 6399161u:goto L61a4b9;
case 6399170u:goto L61a4c2;
case 6399174u:goto L61a4c6;
case 6399188u:goto L61a4d4;
case 6399192u:goto L61a4d8;
case 6399204u:goto L61a4e4;
default:goto out_flags;}
L61a400:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6398976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6398982u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6398990u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6398991u);r4=p;}
r6=LD(u32,4,(120u+r0),6398992u);
r0=LD(u32,4,(12u+r6),6398995u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6398998u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6399001u);r4=p;}
if(!cf)goto L61a46a;
L61a41c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a46a;
L61a420:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6399008u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a432;
L61a425:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6399022u,6399017u);r4=p;pc=t;goto out;}
L61a42e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a46a;
L61a432:steps+=4;
r0=LD(u32,4,(8u+r0),6399026u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6399031u);
if(!zf)goto L61a474;
L61a43d:steps+=3;
r0=LD(u32,4,(12u+r6),6399037u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6399040u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61a45b;
L61a445:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a45b;
L61a449:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6399049u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a474;
L61a44e:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6399063u,6399058u);r4=p;pc=t;goto out;}
L61a457:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61a474;
L61a45b:steps+=5;
r1=LD(u32,4,(7244576u),6399067u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6399073u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6399074u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6399076u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6399082u,6399077u);r4=p;pc=t;goto out;}
L61a46a:steps+=2;
ST(u32,4,(12u+r4),0u,6399082u);
{if(steps>=X->end){pc=6399037u;goto out_flags;}goto L61a43d;}
L61a474:steps+=6;
r2=LD(u32,4,(7893980u),6399092u);
r6=LD(u32,4,(120u+r2),6399098u);
r0=LD(u32,4,(12u+r6),6399101u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6399107u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61a4d4;
L61a488:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a4d4;
L61a48c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6399116u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a49e;
L61a491:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6399130u,6399125u);r4=p;pc=t;goto out;}
L61a49a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a4d4;
L61a49e:steps+=3;
r3=LD(u32,4,(8u+r0),6399134u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61a4d8;
L61a4a5:steps+=4;
r0=LD(u32,4,(12u+r6),6399141u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6399147u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61a4c6;
L61a4b0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a4c6;
L61a4b4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6399156u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a4d8;
L61a4b9:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6399170u,6399165u);r4=p;pc=t;goto out;}
L61a4c2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61a4d8;
L61a4c6:steps+=5;
r0=LD(u32,4,(7244576u),6399174u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6399179u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6399180u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6399182u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6399188u,6399183u);r4=p;pc=t;goto out;}
L61a4d4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6399141u;goto out_flags;}goto L61a4a5;}
L61a4d8:steps+=5;
r1=LD(u32,4,(12u+r4),6399192u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6399196u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6399197u);r4=p;}
r1=LD(u32,4,(8u+r5),6399198u);
{u32 t=LD(u32,4,(12u+r5),6399201u),p=r4-4;ST(u32,4,p,6399204u,6399201u);r4=p;pc=t;goto out;}
L61a4e4:steps+=7;
{u32 x=LD(u32,4,r4,6399204u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6399205u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6399208u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6399211u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6399212u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61a4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6399216u:goto L61a4f0;
case 6399233u:goto L61a501;
case 6399237u:goto L61a505;
case 6399242u:goto L61a50a;
case 6399257u:goto L61a519;
case 6399262u:goto L61a51e;
case 6399266u:goto L61a522;
case 6399272u:goto L61a528;
case 6399277u:goto L61a52d;
case 6399283u:goto L61a533;
case 6399290u:goto L61a53a;
case 6399292u:goto L61a53c;
case 6399311u:goto L61a54f;
case 6399315u:goto L61a553;
case 6399320u:goto L61a558;
case 6399335u:goto L61a567;
case 6399346u:goto L61a572;
case 6399350u:goto L61a576;
case 6399356u:goto L61a57c;
case 6399361u:goto L61a581;
case 6399367u:goto L61a587;
case 6399390u:goto L61a59e;
case 6399394u:goto L61a5a2;
case 6399414u:goto L61a5b6;
default:goto out_flags;}
L61a4f0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6399216u);r4=p;}
r0=LD(u32,4,(7893980u),6399217u);
r0=LD(u32,4,(120u+r0),6399222u);
r1=LD(u32,4,(12u+r0),6399225u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),6399228u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61a50a;
L61a501:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a50a;
L61a505:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6399237u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a519;
L61a50a:steps+=5;
r1=LD(u32,4,(7244564u),6399242u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6399248u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6399249u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6399251u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6399257u,6399252u);r4=p;pc=t;goto out;}
L61a519:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),6399257u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61a53a;
L61a51e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a53a;
L61a522:steps+=3;
r2=LD(u32,4,(0u+r1),6399266u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a53a;
L61a528:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61a533;
L61a52d:steps+=2;
{u32 x=LD(u32,4,(8u+r1),6399277u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a53a;
L61a533:steps+=2;
r1=1u;
goto L61a53c;
L61a53a:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L61a53c:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r0),6399294u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),6399303u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r4),((r2>>0)&255u),6399306u);
if(!cf)goto L61a558;
L61a54f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a558;
L61a553:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6399315u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a567;
L61a558:steps+=5;
r1=LD(u32,4,(7244564u),6399320u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6399326u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6399327u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6399329u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6399335u,6399330u);r4=p;pc=t;goto out;}
L61a567:steps+=4;
r1=LD(u32,4,(12u+r0),6399335u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),6399341u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61a5a2;
L61a572:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a5a2;
L61a576:steps+=3;
r0=LD(u32,4,(0u+r1),6399350u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a5a2;
L61a57c:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61a587;
L61a581:steps+=2;
{u32 x=LD(u32,4,(8u+r1),6399361u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a5a2;
L61a587:steps+=8;
r1=LD(u32,4,(8u+r4),6399367u);
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r4),6399378u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6399384u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6399385u);r4=p;}
{u32 t=LD(u32,4,(20u+r4),6399386u),p=r4-4;ST(u32,4,p,6399390u,6399386u);r4=p;pc=t;goto out;}
L61a59e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6399392u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6399393u);r4+=4;goto out;}
L61a5a2:steps+=8;
r1=LD(u32,4,(8u+r4),6399394u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r4),6399402u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6399408u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6399409u);r4=p;}
{u32 t=LD(u32,4,(20u+r4),6399410u),p=r4-4;ST(u32,4,p,6399414u,6399410u);r4=p;pc=t;goto out;}
L61a5b6:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6399416u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6399417u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61a5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6399424u:goto L61a5c0;
case 6399452u:goto L61a5dc;
case 6399456u:goto L61a5e0;
case 6399461u:goto L61a5e5;
case 6399470u:goto L61a5ee;
case 6399474u:goto L61a5f2;
case 6399485u:goto L61a5fd;
case 6399493u:goto L61a605;
case 6399497u:goto L61a609;
case 6399502u:goto L61a60e;
case 6399511u:goto L61a617;
case 6399515u:goto L61a61b;
case 6399530u:goto L61a62a;
case 6399540u:goto L61a634;
case 6399560u:goto L61a648;
case 6399564u:goto L61a64c;
case 6399569u:goto L61a651;
case 6399578u:goto L61a65a;
case 6399582u:goto L61a65e;
case 6399589u:goto L61a665;
case 6399600u:goto L61a670;
case 6399604u:goto L61a674;
case 6399609u:goto L61a679;
case 6399618u:goto L61a682;
case 6399622u:goto L61a686;
case 6399636u:goto L61a694;
case 6399640u:goto L61a698;
case 6399652u:goto L61a6a4;
default:goto out_flags;}
L61a5c0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6399424u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6399430u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6399438u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6399439u);r4=p;}
r6=LD(u32,4,(120u+r0),6399440u);
r0=LD(u32,4,(12u+r6),6399443u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6399446u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6399449u);r4=p;}
if(!cf)goto L61a62a;
L61a5dc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a62a;
L61a5e0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6399456u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a5f2;
L61a5e5:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6399470u,6399465u);r4=p;pc=t;goto out;}
L61a5ee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a62a;
L61a5f2:steps+=4;
r0=LD(u32,4,(8u+r0),6399474u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6399479u);
if(!zf)goto L61a634;
L61a5fd:steps+=3;
r0=LD(u32,4,(12u+r6),6399485u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6399488u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61a61b;
L61a605:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a61b;
L61a609:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6399497u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a634;
L61a60e:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6399511u,6399506u);r4=p;pc=t;goto out;}
L61a617:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61a634;
L61a61b:steps+=5;
r1=LD(u32,4,(7244576u),6399515u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6399521u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6399522u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6399524u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6399530u,6399525u);r4=p;pc=t;goto out;}
L61a62a:steps+=2;
ST(u32,4,(12u+r4),0u,6399530u);
{if(steps>=X->end){pc=6399485u;goto out_flags;}goto L61a5fd;}
L61a634:steps+=6;
r2=LD(u32,4,(7893980u),6399540u);
r3=LD(u32,4,(120u+r2),6399546u);
r0=LD(u32,4,(12u+r3),6399549u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6399555u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61a694;
L61a648:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a694;
L61a64c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6399564u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a65e;
L61a651:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6399578u,6399573u);r4=p;pc=t;goto out;}
L61a65a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a694;
L61a65e:steps+=3;
r6=LD(u32,4,(8u+r0),6399582u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61a698;
L61a665:steps+=4;
r0=LD(u32,4,(12u+r3),6399589u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6399595u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61a686;
L61a670:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a686;
L61a674:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6399604u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a698;
L61a679:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6399618u,6399613u);r4=p;pc=t;goto out;}
L61a682:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61a698;
L61a686:steps+=5;
r0=LD(u32,4,(7244576u),6399622u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6399627u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6399628u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6399630u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6399636u,6399631u);r4=p;pc=t;goto out;}
L61a694:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6399589u;goto out_flags;}goto L61a665;}
L61a698:steps+=5;
r1=LD(u32,4,(12u+r4),6399640u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6399644u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6399645u);r4=p;}
r1=LD(u32,4,(8u+r5),6399646u);
{u32 t=LD(u32,4,(12u+r5),6399649u),p=r4-4;ST(u32,4,p,6399652u,6399649u);r4=p;pc=t;goto out;}
L61a6a4:steps+=13;
r2=LD(u32,4,(7893980u),6399652u);
r1=LD(u32,4,(120u+r2),6399658u);
r2=LD(u32,4,(8u+r1),6399661u);
{u32 x=LD(u32,4,r4,6399664u);r4+=4;r7=x;}
ST(u32,4,(8u+r2),r0,6399665u);
{u32 x=LD(u32,4,r4,6399668u);r4+=4;r6=x;}
ST(u32,4,(0u+r2),4u,6399669u);
{u32 x=LD(u32,4,(8u+r1),6399675u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6399675u);}
r0=1u;
{u32 x=LD(u32,4,r4,6399684u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6399687u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6399688u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61a6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6399696u:goto L61a6d0;
case 6399724u:goto L61a6ec;
case 6399730u:goto L61a6f2;
case 6399735u:goto L61a6f7;
case 6399744u:goto L61a700;
case 6399748u:goto L61a704;
case 6399759u:goto L61a70f;
case 6399767u:goto L61a717;
case 6399771u:goto L61a71b;
case 6399776u:goto L61a720;
case 6399785u:goto L61a729;
case 6399789u:goto L61a72d;
case 6399804u:goto L61a73c;
case 6399812u:goto L61a744;
case 6399832u:goto L61a758;
case 6399836u:goto L61a75c;
case 6399841u:goto L61a761;
case 6399850u:goto L61a76a;
case 6399854u:goto L61a76e;
case 6399865u:goto L61a779;
case 6399876u:goto L61a784;
case 6399880u:goto L61a788;
case 6399885u:goto L61a78d;
case 6399894u:goto L61a796;
case 6399898u:goto L61a79a;
case 6399912u:goto L61a7a8;
case 6399918u:goto L61a7ae;
case 6399938u:goto L61a7c2;
case 6399942u:goto L61a7c6;
case 6399947u:goto L61a7cb;
case 6399956u:goto L61a7d4;
case 6399960u:goto L61a7d8;
case 6399967u:goto L61a7df;
case 6399978u:goto L61a7ea;
case 6399982u:goto L61a7ee;
case 6399987u:goto L61a7f3;
case 6399996u:goto L61a7fc;
case 6400000u:goto L61a800;
case 6400015u:goto L61a80f;
case 6400032u:goto L61a820;
default:goto out_flags;}
L61a6d0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6399696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6399702u);
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6399710u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6399711u);r4=p;}
r6=LD(u32,4,(120u+r0),6399712u);
r0=LD(u32,4,(12u+r6),6399715u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6399718u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6399721u);r4=p;}
if(!cf)goto L61a73c;
L61a6ec:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a73c;
L61a6f2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6399730u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a704;
L61a6f7:steps+=2;
r7=(24u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6399744u,6399739u);r4=p;pc=t;goto out;}
L61a700:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a73c;
L61a704:steps+=4;
r0=LD(u32,4,(8u+r0),6399748u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6399753u);
if(!zf)goto L61a744;
L61a70f:steps+=3;
r0=LD(u32,4,(12u+r6),6399759u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6399762u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61a72d;
L61a717:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a72d;
L61a71b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6399771u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a744;
L61a720:steps+=2;
r7=(40u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6399785u,6399780u);r4=p;pc=t;goto out;}
L61a729:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61a744;
L61a72d:steps+=5;
r1=LD(u32,4,(7244576u),6399789u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6399795u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6399796u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6399798u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6399804u,6399799u);r4=p;pc=t;goto out;}
L61a73c:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,6399806u);
{if(steps>=X->end){pc=6399759u;goto out_flags;}goto L61a70f;}
L61a744:steps+=6;
r2=LD(u32,4,(7893980u),6399812u);
r6=LD(u32,4,(120u+r2),6399818u);
r0=LD(u32,4,(12u+r6),6399821u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6399827u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61a7a8;
L61a758:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a7a8;
L61a75c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6399836u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a76e;
L61a761:steps+=2;
r7=(56u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6399850u,6399845u);r4=p;pc=t;goto out;}
L61a76a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a7a8;
L61a76e:steps+=4;
r0=LD(u32,4,(8u+r0),6399854u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6399859u);
if(!zf)goto L61a7ae;
L61a779:steps+=4;
r0=LD(u32,4,(12u+r6),6399865u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6399871u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61a79a;
L61a784:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a79a;
L61a788:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6399880u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a7ae;
L61a78d:steps+=2;
r7=(72u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6399894u,6399889u);r4=p;pc=t;goto out;}
L61a796:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61a7ae;
L61a79a:steps+=5;
r0=LD(u32,4,(7244576u),6399898u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6399903u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6399904u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6399906u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6399912u,6399907u);r4=p;pc=t;goto out;}
L61a7a8:steps+=2;
ST(u32,4,(16u+r4),r3,6399912u);
{if(steps>=X->end){pc=6399865u;goto out_flags;}goto L61a779;}
L61a7ae:steps+=6;
r1=LD(u32,4,(7893980u),6399918u);
r6=LD(u32,4,(120u+r1),6399924u);
r0=LD(u32,4,(12u+r6),6399927u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6399933u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61a7df;
L61a7c2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a7df;
L61a7c6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6399942u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a7d8;
L61a7cb:steps+=2;
r7=(72u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6399956u,6399951u);r4=p;pc=t;goto out;}
L61a7d4:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a7df;
L61a7d8:steps+=3;
r3=LD(u32,4,(8u+r0),6399960u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61a80f;
L61a7df:steps+=4;
r0=LD(u32,4,(12u+r6),6399967u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6399973u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61a800;
L61a7ea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a800;
L61a7ee:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6399982u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a80f;
L61a7f3:steps+=2;
r7=(56u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6399996u,6399991u);r4=p;pc=t;goto out;}
L61a7fc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61a80f;
L61a800:steps+=5;
r2=LD(u32,4,(7244576u),6400000u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6400006u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6400007u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6400009u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6400015u,6400010u);r4=p;pc=t;goto out;}
L61a80f:steps+=7;
r0=LD(u32,4,(16u+r4),6400015u);
r1=LD(u32,4,(20u+r4),6400019u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6400023u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6400024u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6400025u);r4=p;}
r1=LD(u32,4,(8u+r5),6400026u);
{u32 t=LD(u32,4,(12u+r5),6400029u),p=r4-4;ST(u32,4,p,6400032u,6400029u);r4=p;pc=t;goto out;}
L61a820:steps+=7;
{u32 x=LD(u32,4,r4,6400032u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6400033u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6400036u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6400039u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6400040u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61a830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6400048u:goto L61a830;
case 6400066u:goto L61a842;
case 6400070u:goto L61a846;
case 6400075u:goto L61a84b;
case 6400083u:goto L61a853;
case 6400088u:goto L61a858;
case 6400092u:goto L61a85c;
case 6400100u:goto L61a864;
case 6400102u:goto L61a866;
case 6400113u:goto L61a871;
case 6400121u:goto L61a879;
case 6400122u:goto L61a87a;
case 6400126u:goto L61a87e;
case 6400141u:goto L61a88d;
case 6400150u:goto L61a896;
default:goto out_flags;}
L61a830:steps+=7;
r0=LD(u32,4,(7893980u),6400048u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6400053u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6400054u);r4=p;}
r7=LD(u32,4,(120u+r0),6400055u);
r6=LD(u32,4,(12u+r7),6400058u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6400061u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61a87e;
L61a842:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a87e;
L61a846:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6400070u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61a853;
L61a84b:steps+=3;
r6=LD(u32,4,(8u+r6),6400075u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L61a87a;
L61a853:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6400088u,6400083u);r4=p;pc=t;goto out;}
L61a858:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a864;
L61a85c:steps+=3;
r6=LD(u32,4,(8u+r6),6400092u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L61a866;
L61a864:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L61a866:steps+=4;
r0=LD(u32,4,(16u+r7),6400102u);
r1=LD(u32,4,(60u+r0),6400105u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6400108u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61a87a;
L61a871:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6400113u);r4=p;}
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6400121u,6400116u);r4=p;pc=t;goto out;}
L61a879:steps+=1;
{u32 x=LD(u32,4,r4,6400121u);r4+=4;r3=x;}
L61a87a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61a88d;
L61a87e:steps+=5;
r2=LD(u32,4,(7244580u),6400126u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6400132u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6400133u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6400135u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6400141u,6400136u);r4=p;pc=t;goto out;}
L61a88d:steps+=3;
r1=LD(u32,4,(12u+r4),6400141u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6400145u);r4=p;}
{u32 t=LD(u32,4,(20u+r4),6400146u),p=r4-4;ST(u32,4,p,6400150u,6400146u);r4=p;pc=t;goto out;}
L61a896:steps+=10;
r1=LD(u32,4,(7893980u),6400150u);
r1=LD(u32,4,(120u+r1),6400156u);
r2=LD(u32,4,(8u+r1),6400159u);
ST(u32,4,(8u+r2),r0,6400162u);
{u32 x=LD(u32,4,r4,6400165u);r4+=4;r7=x;}
ST(u32,4,(0u+r2),4u,6400166u);
{u32 x=LD(u32,4,(8u+r1),6400172u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6400172u);}
r0=1u;
{u32 x=LD(u32,4,r4,6400181u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6400182u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61a8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6400192u:goto L61a8c0;
case 6400220u:goto L61a8dc;
case 6400224u:goto L61a8e0;
case 6400229u:goto L61a8e5;
case 6400238u:goto L61a8ee;
case 6400242u:goto L61a8f2;
case 6400253u:goto L61a8fd;
case 6400261u:goto L61a905;
case 6400265u:goto L61a909;
case 6400270u:goto L61a90e;
case 6400279u:goto L61a917;
case 6400283u:goto L61a91b;
case 6400298u:goto L61a92a;
case 6400308u:goto L61a934;
case 6400328u:goto L61a948;
case 6400332u:goto L61a94c;
case 6400337u:goto L61a951;
case 6400346u:goto L61a95a;
case 6400350u:goto L61a95e;
case 6400357u:goto L61a965;
case 6400368u:goto L61a970;
case 6400372u:goto L61a974;
case 6400377u:goto L61a979;
case 6400386u:goto L61a982;
case 6400390u:goto L61a986;
case 6400404u:goto L61a994;
case 6400408u:goto L61a998;
case 6400426u:goto L61a9aa;
default:goto out_flags;}
L61a8c0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6400192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6400198u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6400206u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6400207u);r4=p;}
r6=LD(u32,4,(120u+r0),6400208u);
r0=LD(u32,4,(12u+r6),6400211u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6400214u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6400217u);r4=p;}
if(!cf)goto L61a92a;
L61a8dc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a92a;
L61a8e0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6400224u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a8f2;
L61a8e5:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6400238u,6400233u);r4=p;pc=t;goto out;}
L61a8ee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a92a;
L61a8f2:steps+=4;
r0=LD(u32,4,(8u+r0),6400242u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6400247u);
if(!zf)goto L61a934;
L61a8fd:steps+=3;
r0=LD(u32,4,(12u+r6),6400253u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6400256u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61a91b;
L61a905:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a91b;
L61a909:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6400265u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a934;
L61a90e:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6400279u,6400274u);r4=p;pc=t;goto out;}
L61a917:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61a934;
L61a91b:steps+=5;
r1=LD(u32,4,(7244576u),6400283u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6400289u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6400290u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6400292u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6400298u,6400293u);r4=p;pc=t;goto out;}
L61a92a:steps+=2;
ST(u32,4,(12u+r4),0u,6400298u);
{if(steps>=X->end){pc=6400253u;goto out_flags;}goto L61a8fd;}
L61a934:steps+=6;
r2=LD(u32,4,(7893980u),6400308u);
r6=LD(u32,4,(120u+r2),6400314u);
r0=LD(u32,4,(12u+r6),6400317u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6400323u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61a994;
L61a948:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a994;
L61a94c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6400332u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a95e;
L61a951:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6400346u,6400341u);r4=p;pc=t;goto out;}
L61a95a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a994;
L61a95e:steps+=3;
r3=LD(u32,4,(8u+r0),6400350u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61a998;
L61a965:steps+=4;
r0=LD(u32,4,(12u+r6),6400357u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6400363u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61a986;
L61a970:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a986;
L61a974:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6400372u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61a998;
L61a979:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6400386u,6400381u);r4=p;pc=t;goto out;}
L61a982:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61a998;
L61a986:steps+=5;
r0=LD(u32,4,(7244576u),6400390u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6400395u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6400396u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6400398u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6400404u,6400399u);r4=p;pc=t;goto out;}
L61a994:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6400357u;goto out_flags;}goto L61a965;}
L61a998:steps+=7;
r1=LD(u32,4,(12u+r4),6400408u);
r2=LD(u32,4,(16u+r5),6400412u);
r0=LD(u32,4,(8u+r5),6400415u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6400418u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6400419u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6400423u),p=r4-4;ST(u32,4,p,6400426u,6400423u);r4=p;pc=t;goto out;}
L61a9aa:steps+=7;
{u32 x=LD(u32,4,r4,6400426u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6400427u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6400430u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6400433u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6400434u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61a9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6400448u:goto L61a9c0;
case 6400471u:goto L61a9d7;
case 6400494u:goto L61a9ee;
case 6400531u:goto L61aa13;
default:goto out_flags;}
L61a9c0:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6400451u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6400456u);r4=p;}
r3=LD(u32,4,(120u+r0),6400457u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6400460u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6400471u,6400466u);r4=p;pc=t;goto out;}
L61a9d7:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6400471u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6400471u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(7893980u),6400475u);
r3=LD(u32,4,(120u+r1),6400481u);
r6=2u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6400494u,6400489u);r4=p;pc=t;goto out;}
L61a9ee:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=6400494u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6400494u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6400498u;if(X->exec(X->cpu,3,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6400498u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),6400502u);
r0=LD(u32,4,(20u+r4),6400506u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6400513u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6400513u;}LOAD_REGS;LOAD_FLAGS;
r1=(0u+r2+(r0<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6400520u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6400520u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6400524u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6400524u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=LD(u32,4,(32u+r4),6400527u),p=r4-4;ST(u32,4,p,6400531u,6400527u);r4=p;pc=t;goto out;}
L61aa13:steps+=5;
{u32 x=LD(u32,4,r4,6400531u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6400534u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6400538u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61aa20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6400544u:goto L61aa20;
case 6400567u:goto L61aa37;
case 6400590u:goto L61aa4e;
case 6400613u:goto L61aa65;
case 6400635u:goto L61aa7b;
case 6400687u:goto L61aaaf;
default:goto out_flags;}
L61aa20:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6400547u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6400552u);r4=p;}
r3=LD(u32,4,(120u+r0),6400553u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6400556u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6400567u,6400562u);r4=p;pc=t;goto out;}
L61aa37:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6400567u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6400567u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(7893980u),6400571u);
r3=LD(u32,4,(120u+r1),6400577u);
r6=2u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6400590u,6400585u);r4=p;pc=t;goto out;}
L61aa4e:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6400590u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6400590u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(7893980u),6400594u);
r3=LD(u32,4,(120u+r2),6400600u);
r6=3u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6400613u,6400608u);r4=p;pc=t;goto out;}
L61aa65:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6400613u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6400613u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(7893980u),6400617u);
r3=LD(u32,4,(120u+r0),6400622u);
r6=4u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6400635u,6400630u);r4=p;pc=t;goto out;}
L61aa7b:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=6400635u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6400635u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6400639u;if(X->exec(X->cpu,3,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6400639u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),6400643u);
r1=LD(u32,4,(36u+r4),6400647u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6400654u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6400654u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6400660u;if(X->exec(X->cpu,3,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6400660u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6400664u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6400664u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6400668u;if(X->exec(X->cpu,3,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6400668u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6400672u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6400672u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6400676u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6400676u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6400680u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6400680u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=LD(u32,4,(48u+r4),6400683u),p=r4-4;ST(u32,4,p,6400687u,6400683u);r4=p;pc=t;goto out;}
L61aaaf:steps+=5;
{u32 x=LD(u32,4,r4,6400687u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6400690u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6400694u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61aac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6400704u:goto L61aac0;
default:goto out_flags;}
L61aac0:steps+=2;
r0=LD(u32,4,(0u+r1),6400704u);
{pc=LD(u32,4,(148u+r0),6400706u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61aad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6400720u:goto L61aad0;
default:goto out_flags;}
L61aad0:steps+=2;
r0=LD(u32,4,(0u+r1),6400720u);
{pc=LD(u32,4,(40u+r0),6400722u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61aae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6400736u:goto L61aae0;
case 6400784u:goto L61ab10;
case 6400803u:goto L61ab23;
default:goto out_flags;}
L61aae0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6400736u);r4=p;}
{u32 x=7130456u,p=r4-4;ST(u32,4,p,x,6400738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6400743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6400749u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6400750u);r4=p;}
r0=LD(u32,4,(7721152u),6400751u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6400758u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,6400763u);
r6=LD(u32,4,(24u+r4),6400769u);
r0=LD(u32,4,(28u+r4),6400773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6400777u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6400778u);r4=p;}
{u32 t=5465104u,p=r4-4;ST(u32,4,p,6400784u,6400779u);r4=p;pc=t;goto out;}
L61ab10:steps+=3;
ST(u32,4,(16u+r4),0u,6400784u);
ST(u32,4,(0u+r6),7404172u,6400792u);
{u32 t=4497760u,p=r4-4;ST(u32,4,p,6400803u,6400798u);r4=p;pc=t;goto out;}
L61ab23:steps+=19;
r1=LD(u32,4,(32u+r4),6400803u);
ST(u32,4,(212u+r6),r0,6400807u);
ST(u8,1,(17u+r0),1u,6400813u);
r0=LD(u32,4,(212u+r6),6400817u);
ST(u32,4,(4u+r0),r0,6400823u);
r0=LD(u32,4,(212u+r6),6400826u);
ST(u32,4,(0u+r0),r0,6400832u);
r0=LD(u32,4,(212u+r6),6400834u);
ST(u32,4,(8u+r0),r0,6400840u);
ST(u32,4,(216u+r6),0u,6400843u);
ST(u32,4,(204u+r6),r1,6400853u);
ST(u32,4,(7893972u),r6,6400859u);
r0=r6;
r1=LD(u32,4,(8u+r4),6400867u);
ST(u32,4,(0u+X->fs),r1,6400871u);
{u32 x=LD(u32,4,r4,6400878u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6400879u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6400883u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ab80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6400896u:goto L61ab80;
case 6400904u:goto L61ab88;
case 6400911u:goto L61ab8f;
case 6400917u:goto L61ab95;
case 6400920u:goto L61ab98;
default:goto out_flags;}
L61ab80:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6400896u);r4=p;}
r6=r1;
{u32 t=6400928u,p=r4-4;ST(u32,4,p,6400904u,6400899u);r4=p;pc=t;goto out;}
L61ab88:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6400904u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61ab98;
L61ab8f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6400911u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6400917u,6400912u);r4=p;pc=t;goto out;}
L61ab95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61ab98:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6400922u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6400923u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61aba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6400928u:goto L61aba0;
case 6400996u:goto L61abe4;
case 6401011u:goto L61abf3;
default:goto out_flags;}
L61aba0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6400928u);r4=p;}
{u32 x=7130408u,p=r4-4;ST(u32,4,p,x,6400930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6400935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6400941u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6400942u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6400943u);r4=p;}
r0=LD(u32,4,(7721152u),6400944u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6400951u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6400956u);
r6=r1;
ST(u32,4,(8u+r4),r6,6400964u);
ST(u32,4,(0u+r6),7404172u,6400968u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6400976u);
ST(u32,4,(7893972u),r0,6400980u);
r0=(208u+r6);
{u32 t=6404720u,p=r4-4;ST(u32,4,p,6400996u,6400991u);r4=p;pc=t;goto out;}
L61abe4:steps+=3;
r1=r6;
ST(u32,4,(20u+r4),4294967295u,6400998u);
{u32 t=5465536u,p=r4-4;ST(u32,4,p,6401011u,6401006u);r4=p;pc=t;goto out;}
L61abf3:steps+=6;
r1=LD(u32,4,(12u+r4),6401011u);
ST(u32,4,(0u+X->fs),r1,6401015u);
{u32 x=LD(u32,4,r4,6401022u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6401023u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6401027u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ac10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6401040u:goto L61ac10;
case 6401080u:goto L61ac38;
case 6401091u:goto L61ac43;
case 6401095u:goto L61ac47;
case 6401100u:goto L61ac4c;
case 6401108u:goto L61ac54;
case 6401116u:goto L61ac5c;
case 6401125u:goto L61ac65;
case 6401129u:goto L61ac69;
case 6401134u:goto L61ac6e;
case 6401139u:goto L61ac73;
case 6401144u:goto L61ac78;
case 6401158u:goto L61ac86;
default:goto out_flags;}
L61ac10:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6401040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6401049u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6401050u);r4=p;}
ST(u32,4,(12u+r4),0u,6401051u);
r0=LD(u32,4,(7893972u),6401059u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6401064u);r4=p;}
r7=(16u+r0);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6401072u);r4=p;}
r3=r1;
{u32 t=4933184u,p=r4-4;ST(u32,4,p,6401080u,6401075u);r4=p;pc=t;goto out;}
L61ac38:steps+=4;
r3=LD(u32,4,(16u+r4),6401080u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),6401086u);
if(zf)goto L61ac47;
L61ac43:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61ac4c;
L61ac47:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6401100u,6401095u);r4=p;pc=t;goto out;}
L61ac4c:steps+=3;
r7=LD(u32,4,(20u+r4),6401100u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61ac65;
L61ac54:steps+=2;
r0=LD(u32,4,(8u+r5),6401108u);
{u32 t=5223152u,p=r4-4;ST(u32,4,p,6401116u,6401111u);r4=p;pc=t;goto out;}
L61ac5c:steps+=6;
{u32 x=LD(u32,4,r4,6401116u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6401117u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6401118u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6401121u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6401122u);r4+=8;goto out;}
L61ac65:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61ac6e;
L61ac69:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6401134u,6401129u);r4=p;pc=t;goto out;}
L61ac6e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),6401134u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61ac78;
L61ac73:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6401144u,6401139u);r4=p;pc=t;goto out;}
L61ac78:steps+=4;
r2=LD(u32,4,(40u+r7),6401144u);
r0=LD(u32,4,(8u+r5),6401147u);
{u32 x=r2,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=5223120u,p=r4-4;ST(u32,4,p,6401158u,6401153u);r4=p;pc=t;goto out;}
L61ac86:steps+=6;
{u32 x=LD(u32,4,r4,6401158u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6401159u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6401160u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6401163u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6401164u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ac90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6401168u:goto L61ac90;
case 6401194u:goto L61acaa;
case 6401205u:goto L61acb5;
case 6401209u:goto L61acb9;
case 6401214u:goto L61acbe;
case 6401222u:goto L61acc6;
case 6401231u:goto L61accf;
case 6401235u:goto L61acd3;
case 6401240u:goto L61acd8;
case 6401245u:goto L61acdd;
case 6401250u:goto L61ace2;
default:goto out_flags;}
L61ac90:steps+=10;
r0=LD(u32,4,(7893972u),6401168u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6401176u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6401177u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6401178u);r4=p;}
r7=(40u+r0);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6401186u);r4=p;}
r3=r1;
{u32 t=4933184u,p=r4-4;ST(u32,4,p,6401194u,6401189u);r4=p;pc=t;goto out;}
L61acaa:steps+=4;
r6=LD(u32,4,(16u+r4),6401194u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),6401200u);
if(zf)goto L61acb9;
L61acb5:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61acbe;
L61acb9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6401214u,6401209u);r4=p;pc=t;goto out;}
L61acbe:steps+=3;
r7=LD(u32,4,(20u+r4),6401214u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61accf;
L61acc6:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6401224u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6401225u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6401226u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6401230u);r4+=4;goto out;}
L61accf:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61acd8;
L61acd3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6401240u,6401235u);r4=p;pc=t;goto out;}
L61acd8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),6401240u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61ace2;
L61acdd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6401250u,6401245u);r4=p;pc=t;goto out;}
L61ace2:steps+=7;
r1=LD(u32,4,(40u+r7),6401250u);
r0=LD(u32,4,(108u+r1),6401253u);
{u32 x=LD(u32,4,r4,6401256u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6401257u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6401258u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6401262u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61acf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6401264u:goto L61acf0;
case 6401327u:goto L61ad2f;
case 6401336u:goto L61ad38;
case 6401345u:goto L61ad41;
case 6401354u:goto L61ad4a;
case 6401367u:goto L61ad57;
case 6401396u:goto L61ad74;
case 6401420u:goto L61ad8c;
case 6401430u:goto L61ad96;
case 6401433u:goto L61ad99;
case 6401465u:goto L61adb9;
case 6401475u:goto L61adc3;
case 6401494u:goto L61add6;
case 6401528u:goto L61adf8;
case 6401547u:goto L61ae0b;
case 6401560u:goto L61ae18;
case 6401586u:goto L61ae32;
case 6401593u:goto L61ae39;
case 6401603u:goto L61ae43;
case 6401616u:goto L61ae50;
case 6401645u:goto L61ae6d;
case 6401674u:goto L61ae8a;
case 6401684u:goto L61ae94;
case 6401687u:goto L61ae97;
case 6401719u:goto L61aeb7;
case 6401759u:goto L61aedf;
case 6401785u:goto L61aef9;
case 6401792u:goto L61af00;
case 6401804u:goto L61af0c;
case 6401812u:goto L61af14;
case 6401825u:goto L61af21;
case 6401854u:goto L61af3e;
case 6401877u:goto L61af55;
case 6401887u:goto L61af5f;
case 6401890u:goto L61af62;
case 6401919u:goto L61af7f;
case 6401937u:goto L61af91;
case 6401943u:goto L61af97;
case 6401959u:goto L61afa7;
case 6401990u:goto L61afc6;
case 6402010u:goto L61afda;
case 6402023u:goto L61afe7;
case 6402049u:goto L61b001;
case 6402051u:goto L61b003;
case 6402056u:goto L61b008;
default:goto out_flags;}
L61acf0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6401264u);r4=p;}
{u32 x=7209948u,p=r4-4;ST(u32,4,p,x,6401266u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6401271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6401277u);r4=p;}
{u32 x=r4,y=(236u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6401284u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6401285u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6401286u);r4=p;}
r0=LD(u32,4,(7721152u),6401287u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6401294u);r4=p;}
r0=(252u+r4);
ST(u32,4,(0u+X->fs),r0,6401302u);
r5=LD(u32,4,(268u+r4),6401308u);
r0=LD(u32,4,(4u+r5),6401315u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L61af00;
L61ad2f:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L61ae39;
L61ad38:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L61b008;
L61ad41:steps+=2;
{u32 x=LD(u32,4,(108u+r5),6401345u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61b008;
L61ad4a:steps+=4;
r3=(8u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6401357u);r4=p;}
r6=(88u+r4);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,6401367u,6401362u);r4=p;pc=t;goto out;}
L61ad57:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(260u+r4),5u,6401370u);
r1=LD(u32,4,(204u+r7),6401381u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6401387u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6401388u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6559088u,p=r4-4;ST(u32,4,p,6401396u,6401391u);r4=p;pc=t;goto out;}
L61ad74:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),zf,6401398u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(260u+r4),r6,6401406u);
{u32 x=LD(u32,4,(108u+r4),6401413u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61ad99;
L61ad8c:steps+=3;
r0=LD(u32,4,(88u+r4),6401420u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6401424u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6401430u,6401425u);r4=p;pc=t;goto out;}
L61ad96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61ad99:steps+=5;
{u32 x=LD(u8,1,(19u+r4),6401433u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),15u,6401438u);
ST(u32,4,(104u+r4),0u,6401446u);
ST(u8,1,(88u+r4),0u,6401454u);
if(zf)goto L61b008;
L61adb9:steps+=4;
r1=LD(u32,4,(108u+r5),6401465u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6401468u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6401469u);r4=p;}
{u32 t=6379936u,p=r4-4;ST(u32,4,p,6401475u,6401470u);r4=p;pc=t;goto out;}
L61adc3:steps+=4;
{u32 x=7302408u,p=r4-4;ST(u32,4,p,x,6401475u);r4=p;}
r1=(144u+r4);
r5=r0;
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6401494u,6401489u);r4=p;pc=t;goto out;}
L61add6:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6401494u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6401496u);r4=p;}
r2=(148u+r4);
ST(u32,4,(268u+r4),6u,6401504u);
r0=LD(u32,4,(204u+r7),6401515u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6401521u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6401522u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6401528u,6401523u);r4=p;pc=t;goto out;}
L61adf8:steps+=3;
r1=(140u+r4);
ST(u32,4,(260u+r4),r6,6401535u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6401547u,6401542u);r4=p;pc=t;goto out;}
L61ae0b:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6401547u);r4=p;}
r6=(172u+r4);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,6401560u,6401555u);r4=p;pc=t;goto out;}
L61ae18:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(260u+r4),7u,6401563u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6401574u);r4=p;}
r0=LD(u32,4,(204u+r7),6401575u);
{u32 t=6561184u,p=r4-4;ST(u32,4,p,6401586u,6401581u);r4=p;pc=t;goto out;}
L61ae32:steps+=2;
r1=r6;
goto L61b003;
L61ae39:steps+=2;
{u32 x=LD(u32,4,(108u+r5),6401593u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61b008;
L61ae43:steps+=4;
r3=(8u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6401606u);r4=p;}
r6=(60u+r4);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,6401616u,6401611u);r4=p;pc=t;goto out;}
L61ae50:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(260u+r4),3u,6401619u);
r1=LD(u32,4,(204u+r7),6401630u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6401636u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6401637u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6559088u,p=r4-4;ST(u32,4,p,6401645u,6401640u);r4=p;pc=t;goto out;}
L61ae6d:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=16u;
ST(u8,1,(19u+r4),zf,6401652u);
ST(u32,4,(260u+r4),4294967295u,6401657u);
{u32 x=LD(u32,4,(80u+r4),6401668u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61ae97;
L61ae8a:steps+=3;
r1=LD(u32,4,(60u+r4),6401674u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6401678u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6401684u,6401679u);r4=p;pc=t;goto out;}
L61ae94:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61ae97:steps+=5;
{u32 x=LD(u8,1,(19u+r4),6401687u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),15u,6401692u);
ST(u32,4,(76u+r4),0u,6401700u);
ST(u8,1,(60u+r4),0u,6401708u);
if(zf)goto L61b008;
L61aeb7:steps+=10;
r0=LD(u32,4,(204u+r7),6401719u);
r0=LD(u32,4,(120u+r0),6401725u);
r5=LD(u32,4,(108u+r5),6401728u);
r1=LD(u32,4,(8u+r0),6401731u);
ST(u32,4,(0u+r1),4u,6401734u);
ST(u32,4,(8u+r1),r5,6401740u);
{u32 x=LD(u32,4,(8u+r0),6401743u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6401743u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6401746u);r4=p;}
r6=(200u+r4);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,6401759u,6401754u);r4=p;pc=t;goto out;}
L61aedf:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(260u+r4),4u,6401762u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6401773u);r4=p;}
r0=LD(u32,4,(204u+r7),6401774u);
{u32 t=6561184u,p=r4-4;ST(u32,4,p,6401785u,6401780u);r4=p;pc=t;goto out;}
L61aef9:steps+=2;
r1=r6;
goto L61b003;
L61af00:steps+=3;
r0=(108u+r5);
ST(u32,4,(20u+r4),r0,6401795u);
{u32 t=5223392u,p=r4-4;ST(u32,4,p,6401804u,6401799u);r4=p;pc=t;goto out;}
L61af0c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61b008;
L61af14:steps+=4;
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6401815u);r4=p;}
r6=(32u+r4);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,6401825u,6401820u);r4=p;pc=t;goto out;}
L61af21:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(260u+r4),0u,6401828u);
r1=LD(u32,4,(204u+r7),6401839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6401845u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6401846u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6559088u,p=r4-4;ST(u32,4,p,6401854u,6401849u);r4=p;pc=t;goto out;}
L61af3e:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(260u+r4),4294967295u,6401859u);
{u32 x=LD(u32,4,(52u+r4),6401870u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61af62;
L61af55:steps+=3;
r2=LD(u32,4,(32u+r4),6401877u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6401881u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6401887u,6401882u);r4=p;pc=t;goto out;}
L61af5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61af62:steps+=5;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6401892u);
ST(u32,4,(48u+r4),0u,6401900u);
ST(u8,1,(32u+r4),0u,6401908u);
if(zf)goto L61b008;
L61af7f:steps+=5;
r2=LD(u32,4,(20u+r4),6401919u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(36u+r4),r4,6401928u);
{u32 t=5223120u,p=r4-4;ST(u32,4,p,6401937u,6401932u);r4=p;pc=t;goto out;}
L61af91:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6401937u);r4=p;}
{u32 t=6379776u,p=r4-4;ST(u32,4,p,6401943u,6401938u);r4=p;pc=t;goto out;}
L61af97:steps+=4;
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6401943u);r4=p;}
r1=(116u+r4);
r6=r0;
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6401959u,6401954u);r4=p;pc=t;goto out;}
L61afa7:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6401959u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6401961u);r4=p;}
r0=(120u+r4);
ST(u32,4,(268u+r4),1u,6401966u);
r1=LD(u32,4,(204u+r7),6401977u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6401983u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6401984u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6401990u,6401985u);r4=p;pc=t;goto out;}
L61afc6:steps+=3;
r1=(112u+r4);
ST(u32,4,(260u+r4),4294967295u,6401994u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6402010u,6402005u);r4=p;pc=t;goto out;}
L61afda:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6402010u);r4=p;}
r6=(228u+r4);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,6402023u,6402018u);r4=p;pc=t;goto out;}
L61afe7:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(260u+r4),2u,6402026u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402037u);r4=p;}
r0=LD(u32,4,(204u+r7),6402038u);
{u32 t=6561184u,p=r4-4;ST(u32,4,p,6402049u,6402044u);r4=p;pc=t;goto out;}
L61b001:steps+=1;
r1=r6;
L61b003:steps+=1;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6402056u,6402051u);r4=p;pc=t;goto out;}
L61b008:steps+=8;
r1=LD(u32,4,(252u+r4),6402056u);
ST(u32,4,(0u+X->fs),r1,6402063u);
{u32 x=LD(u32,4,r4,6402070u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6402071u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6402072u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6402073u);r4+=4;r3=x;}
{u32 x=r4,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6402080u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61b030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6402096u:goto L61b030;
case 6402121u:goto L61b049;
default:goto out_flags;}
L61b030:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6402099u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402104u);r4=p;}
{u32 x=r1,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6402111u);r4=p;}
r3=(12u+r4);
{u32 t=6403216u,p=r4-4;ST(u32,4,p,6402121u,6402116u);r4=p;pc=t;goto out;}
L61b049:steps+=3;
{u32 x=LD(u32,4,r4,6402121u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6402125u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61b050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6402128u:goto L61b050;
case 6402151u:goto L61b067;
case 6402160u:goto L61b070;
case 6402169u:goto L61b079;
case 6402174u:goto L61b07e;
case 6402195u:goto L61b093;
case 6402201u:goto L61b099;
case 6402207u:goto L61b09f;
case 6402216u:goto L61b0a8;
default:goto out_flags;}
L61b050:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6402128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6402137u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6402138u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6402139u);r4=p;}
r7=r0;
{u32 x=LD(u32,4,(216u+r7),6402142u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L61b0a8;
L61b067:steps+=2;
r6=(208u+r7);
r1=(0u+r1);
L61b070:steps+=4;
r0=LD(u32,4,(4u+r6),6402160u);
r3=LD(u32,4,(0u+r0),6402163u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b07e;
L61b079:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6402174u,6402169u);r4=p;pc=t;goto out;}
L61b07e:steps+=9;
r1=LD(u32,4,(4u+r6),6402174u);
r0=LD(u32,4,(0u+r1),6402177u);
r3=LD(u32,4,(12u+r3),6402179u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402182u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6402183u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6402188u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6402189u);r4=p;}
{u32 t=6403440u,p=r4-4;ST(u32,4,p,6402195u,6402190u);r4=p;pc=t;goto out;}
L61b093:steps+=2;
{u32 x=LD(u8,1,(104u+r3),6402195u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b09f;
L61b099:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6402201u);r4=p;}
{u32 t=6401264u,p=r4-4;ST(u32,4,p,6402207u,6402202u);r4=p;pc=t;goto out;}
L61b09f:steps+=2;
{u32 x=LD(u32,4,(216u+r7),6402207u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6402160u;goto out_flags;}goto L61b070;}
L61b0a8:steps+=6;
{u32 x=LD(u32,4,r4,6402216u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6402217u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6402218u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6402221u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6402222u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61b0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6402224u:goto L61b0b0;
case 6402290u:goto L61b0f2;
case 6402304u:goto L61b100;
case 6402308u:goto L61b104;
case 6402313u:goto L61b109;
case 6402321u:goto L61b111;
case 6402325u:goto L61b115;
case 6402330u:goto L61b11a;
case 6402335u:goto L61b11f;
case 6402340u:goto L61b124;
case 6402358u:goto L61b136;
case 6402363u:goto L61b13b;
case 6402366u:goto L61b13e;
case 6402379u:goto L61b14b;
case 6402383u:goto L61b14f;
case 6402414u:goto L61b16e;
case 6402419u:goto L61b173;
case 6402432u:goto L61b180;
case 6402469u:goto L61b1a5;
case 6402491u:goto L61b1bb;
case 6402501u:goto L61b1c5;
case 6402504u:goto L61b1c8;
case 6402513u:goto L61b1d1;
case 6402526u:goto L61b1de;
case 6402560u:goto L61b200;
case 6402567u:goto L61b207;
case 6402571u:goto L61b20b;
case 6402576u:goto L61b210;
case 6402584u:goto L61b218;
case 6402588u:goto L61b21c;
case 6402593u:goto L61b221;
case 6402598u:goto L61b226;
case 6402603u:goto L61b22b;
case 6402618u:goto L61b23a;
case 6402623u:goto L61b23f;
case 6402626u:goto L61b242;
case 6402635u:goto L61b24b;
case 6402641u:goto L61b251;
case 6402643u:goto L61b253;
case 6402649u:goto L61b259;
case 6402654u:goto L61b25e;
case 6402657u:goto L61b261;
case 6402665u:goto L61b269;
case 6402676u:goto L61b274;
case 6402684u:goto L61b27c;
case 6402693u:goto L61b285;
case 6402728u:goto L61b2a8;
case 6402733u:goto L61b2ad;
case 6402746u:goto L61b2ba;
case 6402783u:goto L61b2df;
case 6402805u:goto L61b2f5;
case 6402815u:goto L61b2ff;
case 6402818u:goto L61b302;
case 6402827u:goto L61b30b;
case 6402844u:goto L61b31c;
case 6402872u:goto L61b338;
case 6402879u:goto L61b33f;
case 6402883u:goto L61b343;
case 6402888u:goto L61b348;
case 6402896u:goto L61b350;
case 6402900u:goto L61b354;
case 6402905u:goto L61b359;
case 6402910u:goto L61b35e;
case 6402915u:goto L61b363;
case 6402930u:goto L61b372;
case 6402935u:goto L61b377;
case 6402938u:goto L61b37a;
case 6402947u:goto L61b383;
case 6402953u:goto L61b389;
case 6402955u:goto L61b38b;
case 6402961u:goto L61b391;
case 6402966u:goto L61b396;
case 6402969u:goto L61b399;
case 6402977u:goto L61b3a1;
case 6402988u:goto L61b3ac;
case 6402996u:goto L61b3b4;
case 6403009u:goto L61b3c1;
case 6403044u:goto L61b3e4;
case 6403049u:goto L61b3e9;
case 6403062u:goto L61b3f6;
case 6403099u:goto L61b41b;
case 6403121u:goto L61b431;
case 6403131u:goto L61b43b;
case 6403134u:goto L61b43e;
case 6403155u:goto L61b453;
case 6403164u:goto L61b45c;
case 6403181u:goto L61b46d;
case 6403194u:goto L61b47a;
default:goto out_flags;}
L61b0b0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6402224u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6402230u);r4=p;}
{u32 x=7155048u,p=r4-4;ST(u32,4,p,x,6402232u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6402237u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402243u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6402247u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6402248u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6402249u);r4=p;}
r0=LD(u32,4,(7721152u),6402250u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402257u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6402262u);
ST(u32,4,(20u+r4),r1,6402268u);
r0=LD(u32,4,(20u+r1),6402272u);
r0=LD(u32,4,(0u+r0),6402275u);
r7=(16u+r1);
r6=r0;
ST(u32,4,(28u+r4),r7,6402282u);
ST(u32,4,(32u+r4),r6,6402286u);
L61b0f2:steps+=5;
r0=LD(u32,4,(20u+r4),6402290u);
r3=LD(u32,4,(20u+r0),6402294u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61b104;
L61b100:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61b109;
L61b104:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6402313u,6402308u);r4=p;pc=t;goto out;}
L61b109:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61b1de;
L61b111:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b11a;
L61b115:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6402330u,6402325u);r4=p;pc=t;goto out;}
L61b11a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),6402330u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b124;
L61b11f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6402340u,6402335u);r4=p;pc=t;goto out;}
L61b124:steps+=6;
r0=LD(u32,4,(40u+r6),6402340u);
r1=(36u+r0);
r0=LD(u32,4,(8u+r5),6402346u);
{u32 x=LD(u32,4,(24u+r0),6402349u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r0),6402353u);
if(cf)goto L61b13b;
L61b136:steps+=2;
r0=LD(u32,4,(4u+r0),6402358u);
goto L61b13e;
L61b13b:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L61b13e:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6402366u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402367u);r4=p;}
r0=LD(u32,4,(20u+r1),6402368u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402371u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6402372u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6402379u,6402374u);r4=p;pc=t;goto out;}
L61b14b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b1c8;
L61b14f:steps+=8;
r3=LD(u32,4,(20u+r4),6402383u);
r0=LD(u32,4,(204u+r3),6402387u);
r0=LD(u32,4,(120u+r0),6402393u);
r1=LD(u32,4,(8u+r0),6402396u);
ST(u32,4,(0u+r1),0u,6402399u);
{u32 x=LD(u32,4,(8u+r0),6402405u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6402405u);}
{u32 x=r6,y=(LD(u32,4,(4u+r7),6402409u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b173;
L61b16e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6402419u,6402414u);r4=p;pc=t;goto out;}
L61b173:steps+=4;
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402422u);r4=p;}
r6=(68u+r4);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,6402432u,6402427u);r4=p;pc=t;goto out;}
L61b180:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(104u+r4),0u,6402435u);
r6=LD(u32,4,(204u+r3),6402443u);
r2=LD(u32,4,(120u+r6),6402449u);
r1=LD(u32,4,(8u+r2),6402452u);
{u32 x=r1,y=(LD(u32,4,(12u+r2),6402455u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6402461u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402462u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6402463u);r4=p;}
{u32 t=6560128u,p=r4-4;ST(u32,4,p,6402469u,6402464u);r4=p;pc=t;goto out;}
L61b1a5:steps+=5;
r6=LD(u32,4,(120u+r6),6402469u);
{u32 x=LD(u32,4,(8u+r6),6402472u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6402472u);}
ST(u32,4,(104u+r4),4294967295u,6402476u);
{u32 x=LD(u32,4,(88u+r4),6402484u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61b1c8;
L61b1bb:steps+=3;
r2=LD(u32,4,(68u+r4),6402491u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6402495u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6402501u,6402496u);r4=p;pc=t;goto out;}
L61b1c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61b1c8:steps+=2;
r6=(28u+r4);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,6402513u,6402508u);r4=p;pc=t;goto out;}
L61b1d1:steps+=3;
r6=LD(u32,4,(32u+r4),6402513u);
r7=LD(u32,4,(28u+r4),6402517u);
{if(steps>=X->end){pc=6402290u;goto out_flags;}goto L61b0f2;}
L61b1de:steps+=10;
r1=LD(u32,4,(20u+r4),6402526u);
r0=LD(u32,4,(32u+r1),6402530u);
r0=LD(u32,4,(0u+r0),6402533u);
{u32 x=r1,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r7=r0;
ST(u32,4,(24u+r4),r1,6402542u);
ST(u32,4,(28u+r4),r3,6402546u);
ST(u32,4,(32u+r4),r7,6402550u);
r3=(0u+r3);
L61b200:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),6402562u);
if(zf)goto L61b20b;
L61b207:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61b210;
L61b20b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6402576u,6402571u);r4=p;pc=t;goto out;}
L61b210:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61b31c;
L61b218:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b221;
L61b21c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6402593u,6402588u);r4=p;pc=t;goto out;}
L61b221:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),6402593u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b22b;
L61b226:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6402603u,6402598u);r4=p;pc=t;goto out;}
L61b22b:steps+=5;
r1=LD(u32,4,(8u+r5),6402603u);
{u32 x=LD(u32,4,(24u+r1),6402606u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(40u+r7),6402610u);
r3=LD(u32,4,(20u+r1),6402613u);
if(cf)goto L61b23f;
L61b23a:steps+=2;
r2=LD(u32,4,(4u+r1),6402618u);
goto L61b242;
L61b23f:steps+=1;
r2=(4u+r1);
L61b242:steps+=4;
r6=LD(u32,4,(56u+r0),6402626u);
r1=r6;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61b24b;
L61b24b:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(cf)goto L61b253;
L61b251:steps+=1;
r1=r3;
L61b253:steps+=2;
{u32 x=LD(u32,4,(60u+r0),6402643u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61b25e;
L61b259:steps+=2;
r0=LD(u32,4,(40u+r0),6402649u);
goto L61b261;
L61b25e:steps+=1;
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L61b261:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6402657u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6402658u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402659u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,6402665u,6402660u);r4=p;pc=t;goto out;}
L61b269:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b302;
L61b274:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61b302;
L61b27c:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b302;
L61b285:steps+=9;
r3=LD(u32,4,(20u+r4),6402693u);
r0=LD(u32,4,(204u+r3),6402697u);
r0=LD(u32,4,(120u+r0),6402703u);
r1=LD(u32,4,(8u+r0),6402706u);
r2=LD(u32,4,(28u+r4),6402709u);
ST(u32,4,(0u+r1),0u,6402713u);
{u32 x=LD(u32,4,(8u+r0),6402719u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6402719u);}
{u32 x=r7,y=(LD(u32,4,(4u+r2),6402723u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b2ad;
L61b2a8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6402733u,6402728u);r4=p;pc=t;goto out;}
L61b2ad:steps+=4;
r0=(12u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402736u);r4=p;}
r6=(68u+r4);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,6402746u,6402741u);r4=p;pc=t;goto out;}
L61b2ba:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(104u+r4),1u,6402749u);
r6=LD(u32,4,(204u+r3),6402757u);
r2=LD(u32,4,(120u+r6),6402763u);
r1=LD(u32,4,(8u+r2),6402766u);
{u32 x=r1,y=(LD(u32,4,(12u+r2),6402769u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6402775u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402776u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6402777u);r4=p;}
{u32 t=6560128u,p=r4-4;ST(u32,4,p,6402783u,6402778u);r4=p;pc=t;goto out;}
L61b2df:steps+=5;
r6=LD(u32,4,(120u+r6),6402783u);
{u32 x=LD(u32,4,(8u+r6),6402786u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6402786u);}
ST(u32,4,(104u+r4),4294967295u,6402790u);
{u32 x=LD(u32,4,(88u+r4),6402798u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61b302;
L61b2f5:steps+=3;
r0=LD(u32,4,(68u+r4),6402805u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402809u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6402815u,6402810u);r4=p;pc=t;goto out;}
L61b2ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61b302:steps+=2;
r6=(28u+r4);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,6402827u,6402822u);r4=p;pc=t;goto out;}
L61b30b:steps+=4;
r7=LD(u32,4,(32u+r4),6402827u);
r3=LD(u32,4,(28u+r4),6402831u);
r1=LD(u32,4,(24u+r4),6402835u);
{if(steps>=X->end){pc=6402560u;goto out_flags;}goto L61b200;}
L61b31c:steps+=9;
r1=LD(u32,4,(20u+r4),6402844u);
r0=LD(u32,4,(44u+r1),6402848u);
r0=LD(u32,4,(0u+r0),6402851u);
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
r7=r0;
ST(u32,4,(24u+r4),r1,6402860u);
ST(u32,4,(28u+r4),r3,6402864u);
ST(u32,4,(32u+r4),r7,6402868u);
L61b338:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),6402874u);
if(zf)goto L61b343;
L61b33f:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61b348;
L61b343:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6402888u,6402883u);r4=p;pc=t;goto out;}
L61b348:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61b46d;
L61b350:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b359;
L61b354:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6402905u,6402900u);r4=p;pc=t;goto out;}
L61b359:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),6402905u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b363;
L61b35e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6402915u,6402910u);r4=p;pc=t;goto out;}
L61b363:steps+=5;
r1=LD(u32,4,(8u+r5),6402915u);
{u32 x=LD(u32,4,(24u+r1),6402918u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(40u+r7),6402922u);
r3=LD(u32,4,(20u+r1),6402925u);
if(cf)goto L61b377;
L61b372:steps+=2;
r2=LD(u32,4,(4u+r1),6402930u);
goto L61b37a;
L61b377:steps+=1;
r2=(4u+r1);
L61b37a:steps+=4;
r6=LD(u32,4,(56u+r0),6402938u);
r1=r6;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61b383;
L61b383:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(cf)goto L61b38b;
L61b389:steps+=1;
r1=r3;
L61b38b:steps+=2;
{u32 x=LD(u32,4,(60u+r0),6402955u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61b396;
L61b391:steps+=2;
r0=LD(u32,4,(40u+r0),6402961u);
goto L61b399;
L61b396:steps+=1;
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L61b399:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6402969u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6402970u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6402971u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,6402977u,6402972u);r4=p;pc=t;goto out;}
L61b3a1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b453;
L61b3ac:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61b453;
L61b3b4:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b453;
L61b3c1:steps+=9;
r3=LD(u32,4,(20u+r4),6403009u);
r0=LD(u32,4,(204u+r3),6403013u);
r0=LD(u32,4,(120u+r0),6403019u);
r1=LD(u32,4,(8u+r0),6403022u);
r2=LD(u32,4,(28u+r4),6403025u);
ST(u32,4,(0u+r1),0u,6403029u);
{u32 x=LD(u32,4,(8u+r0),6403035u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6403035u);}
{u32 x=r7,y=(LD(u32,4,(4u+r2),6403039u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b3e9;
L61b3e4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6403049u,6403044u);r4=p;pc=t;goto out;}
L61b3e9:steps+=4;
r0=(12u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403052u);r4=p;}
r6=(40u+r4);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,6403062u,6403057u);r4=p;pc=t;goto out;}
L61b3f6:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(104u+r4),2u,6403065u);
r6=LD(u32,4,(204u+r3),6403073u);
r2=LD(u32,4,(120u+r6),6403079u);
r1=LD(u32,4,(8u+r2),6403082u);
{u32 x=r1,y=(LD(u32,4,(12u+r2),6403085u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6403091u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403092u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6403093u);r4=p;}
{u32 t=6560128u,p=r4-4;ST(u32,4,p,6403099u,6403094u);r4=p;pc=t;goto out;}
L61b41b:steps+=5;
r6=LD(u32,4,(120u+r6),6403099u);
{u32 x=LD(u32,4,(8u+r6),6403102u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6403102u);}
ST(u32,4,(104u+r4),4294967295u,6403106u);
{u32 x=LD(u32,4,(60u+r4),6403114u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61b43e;
L61b431:steps+=3;
r0=LD(u32,4,(40u+r4),6403121u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403125u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6403131u,6403126u);r4=p;pc=t;goto out;}
L61b43b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61b43e:steps+=3;
ST(u32,4,(60u+r4),15u,6403134u);
ST(u32,4,(56u+r4),0u,6403142u);
ST(u8,1,(40u+r4),0u,6403150u);
L61b453:steps+=2;
r6=(28u+r4);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,6403164u,6403159u);r4=p;pc=t;goto out;}
L61b45c:steps+=4;
r7=LD(u32,4,(32u+r4),6403164u);
r3=LD(u32,4,(28u+r4),6403168u);
r1=LD(u32,4,(24u+r4),6403172u);
{if(steps>=X->end){pc=6402872u;goto out_flags;}goto L61b338;}
L61b46d:steps+=4;
r1=LD(u32,4,(8u+r5),6403181u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6403184u);r4=p;}
r1=LD(u32,4,(24u+r4),6403185u);
{u32 t=5466320u,p=r4-4;ST(u32,4,p,6403194u,6403189u);r4=p;pc=t;goto out;}
L61b47a:steps+=9;
r1=LD(u32,4,(96u+r4),6403194u);
ST(u32,4,(0u+X->fs),r1,6403198u);
{u32 x=LD(u32,4,r4,6403205u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6403206u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6403207u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6403208u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6403211u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6403212u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61b490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6403216u:goto L61b490;
case 6403248u:goto L61b4b0;
case 6403253u:goto L61b4b5;
case 6403269u:goto L61b4c5;
case 6403273u:goto L61b4c9;
case 6403276u:goto L61b4cc;
case 6403282u:goto L61b4d2;
case 6403296u:goto L61b4e0;
case 6403303u:goto L61b4e7;
case 6403323u:goto L61b4fb;
case 6403347u:goto L61b513;
case 6403356u:goto L61b51c;
case 6403363u:goto L61b523;
case 6403373u:goto L61b52d;
case 6403393u:goto L61b541;
case 6403417u:goto L61b559;
default:goto out_flags;}
L61b490:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6403216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(8u+r5),6403225u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6403228u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6403229u);r4=p;}
r7=LD(u32,4,(4u+r2),6403230u);
r0=LD(u32,4,(4u+r7),6403233u);
{u32 x=LD(u8,1,(17u+r0),6403236u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(12u+r4),((r1>>0)&255u),6403242u);
if(!zf)goto L61b4d2;
L61b4b0:steps+=2;
r1=LD(u32,4,(12u+r5),6403248u);
r6=LD(u32,4,(0u+r1),6403251u);
L61b4b5:steps+=6;
{u32 x=r6,y=(LD(u32,4,(12u+r0),6403253u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r1>>0)&255u),6403263u);
if(zf)goto L61b4c9;
L61b4c5:steps+=2;
r0=LD(u32,4,(0u+r0),6403269u);
goto L61b4cc;
L61b4c9:steps+=1;
r0=LD(u32,4,(8u+r0),6403273u);
L61b4cc:steps+=2;
{u32 x=LD(u8,1,(17u+r0),6403276u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6403253u;goto out_flags;}goto L61b4b5;}
L61b4d2:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,6403286u);
ST(u32,4,(16u+r4),r2,6403290u);
if(zf)goto L61b523;
L61b4e0:steps+=3;
r0=LD(u32,4,(4u+r2),6403296u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),6403299u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b513;
L61b4e7:steps+=8;
r1=LD(u32,4,(12u+r5),6403303u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6403306u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6403307u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403315u);r4=p;}
r7=r2;
{u32 t=6404144u,p=r4-4;ST(u32,4,p,6403323u,6403318u);r4=p;pc=t;goto out;}
L61b4fb:steps+=11;
r1=LD(u32,4,(0u+r0),6403323u);
r2=LD(u32,4,(4u+r0),6403325u);
ST(u32,4,(4u+r3),r2,6403328u);
ST(u8,1,(8u+r3),1u,6403331u);
ST(u32,4,(0u+r3),r1,6403335u);
r0=r3;
{u32 x=LD(u32,4,r4,6403339u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6403340u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6403343u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6403344u);r4+=12;goto out;}
L61b513:steps+=2;
r6=(16u+r4);
{u32 t=4498608u,p=r4-4;ST(u32,4,p,6403356u,6403351u);r4=p;pc=t;goto out;}
L61b51c:steps+=2;
r0=LD(u32,4,(20u+r4),6403356u);
r2=LD(u32,4,(8u+r5),6403360u);
L61b523:steps+=4;
r6=LD(u32,4,(12u+r0),6403363u);
r1=LD(u32,4,(12u+r5),6403366u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6403369u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61b559;
L61b52d:steps+=8;
r0=LD(u32,4,(12u+r4),6403373u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6403377u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403378u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6403383u);r4=p;}
r1=r7;
r7=r2;
{u32 t=6404144u,p=r4-4;ST(u32,4,p,6403393u,6403388u);r4=p;pc=t;goto out;}
L61b541:steps+=11;
r2=LD(u32,4,(0u+r0),6403393u);
r0=LD(u32,4,(4u+r0),6403395u);
ST(u32,4,(4u+r3),r0,6403398u);
ST(u32,4,(0u+r3),r2,6403401u);
ST(u8,1,(8u+r3),1u,6403403u);
r0=r3;
{u32 x=LD(u32,4,r4,6403409u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6403410u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6403413u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6403414u);r4+=12;goto out;}
L61b559:steps+=10;
r1=LD(u32,4,(16u+r4),6403417u);
{u32 x=LD(u32,4,r4,6403421u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r0,6403422u);
ST(u8,1,(8u+r3),0u,6403425u);
ST(u32,4,(0u+r3),r1,6403429u);
r0=r3;
{u32 x=LD(u32,4,r4,6403433u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6403436u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6403437u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61b570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6403440u:goto L61b570;
case 6403493u:goto L61b5a5;
case 6403528u:goto L61b5c8;
case 6403546u:goto L61b5da;
case 6403569u:goto L61b5f1;
case 6403584u:goto L61b600;
case 6403592u:goto L61b608;
case 6403597u:goto L61b60d;
case 6403606u:goto L61b616;
case 6403610u:goto L61b61a;
case 6403621u:goto L61b625;
case 6403630u:goto L61b62e;
case 6403633u:goto L61b631;
case 6403641u:goto L61b639;
case 6403646u:goto L61b63e;
case 6403650u:goto L61b642;
case 6403654u:goto L61b646;
case 6403657u:goto L61b649;
case 6403664u:goto L61b650;
case 6403670u:goto L61b656;
case 6403674u:goto L61b65a;
case 6403684u:goto L61b664;
case 6403694u:goto L61b66e;
case 6403696u:goto L61b670;
case 6403708u:goto L61b67c;
case 6403714u:goto L61b682;
case 6403721u:goto L61b689;
case 6403728u:goto L61b690;
case 6403733u:goto L61b695;
case 6403745u:goto L61b6a1;
case 6403749u:goto L61b6a5;
case 6403758u:goto L61b6ae;
case 6403761u:goto L61b6b1;
case 6403775u:goto L61b6bf;
case 6403783u:goto L61b6c7;
case 6403788u:goto L61b6cc;
case 6403795u:goto L61b6d3;
case 6403799u:goto L61b6d7;
case 6403802u:goto L61b6da;
case 6403820u:goto L61b6ec;
case 6403835u:goto L61b6fb;
case 6403847u:goto L61b707;
case 6403856u:goto L61b710;
case 6403862u:goto L61b716;
case 6403871u:goto L61b71f;
case 6403886u:goto L61b72e;
case 6403889u:goto L61b731;
case 6403895u:goto L61b737;
case 6403902u:goto L61b73e;
case 6403910u:goto L61b746;
case 6403918u:goto L61b74e;
case 6403933u:goto L61b75d;
case 6403936u:goto L61b760;
case 6403959u:goto L61b777;
case 6403961u:goto L61b779;
case 6403967u:goto L61b77f;
case 6403982u:goto L61b78e;
case 6403984u:goto L61b790;
case 6403990u:goto L61b796;
case 6403998u:goto L61b79e;
case 6404005u:goto L61b7a5;
case 6404009u:goto L61b7a9;
case 6404026u:goto L61b7ba;
case 6404028u:goto L61b7bc;
case 6404035u:goto L61b7c3;
case 6404051u:goto L61b7d3;
case 6404053u:goto L61b7d5;
case 6404075u:goto L61b7eb;
case 6404078u:goto L61b7ee;
case 6404088u:goto L61b7f8;
case 6404098u:goto L61b802;
case 6404104u:goto L61b808;
default:goto out_flags;}
L61b570:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6403440u);r4=p;}
{u32 x=7087624u,p=r4-4;ST(u32,4,p,x,6403442u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6403447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403453u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6403457u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6403458u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6403459u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6403460u);r4=p;}
r0=LD(u32,4,(7721152u),6403461u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403468u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6403473u);
r5=LD(u32,4,(104u+r4),6403479u);
r0=LD(u32,4,(116u+r4),6403483u);
{u32 x=LD(u8,1,(17u+r0),6403487u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61b5f1;
L61b5a5:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,6403493u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,6403497u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6403506u);
ST(u32,4,(48u+r4),r6,6403514u);
ST(u8,1,(32u+r4),0u,6403518u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6403528u,6403523u);r4=p;pc=t;goto out;}
L61b5c8:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6403532u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,6403537u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6403546u,6403541u);r4=p;pc=t;goto out;}
L61b5da:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,6403546u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6403555u);r4=p;}
ST(u32,4,(56u+r4),7231144u,6403556u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6403569u,6403564u);r4=p;pc=t;goto out;}
L61b5f1:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,6403575u);
{u32 t=5648640u,p=r4-4;ST(u32,4,p,6403584u,6403579u);r4=p;pc=t;goto out;}
L61b600:steps+=3;
r0=LD(u32,4,(0u+r3),6403584u);
{u32 x=LD(u8,1,(17u+r0),6403586u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61b60d;
L61b608:steps+=2;
r7=LD(u32,4,(8u+r3),6403592u);
goto L61b625;
L61b60d:steps+=3;
r2=LD(u32,4,(8u+r3),6403597u);
{u32 x=LD(u8,1,(17u+r2),6403600u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61b61a;
L61b616:steps+=2;
r7=r0;
goto L61b625;
L61b61a:steps+=4;
r1=LD(u32,4,(116u+r4),6403610u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),6403616u);
if(!zf)goto L61b695;
L61b625:steps+=3;
{u32 x=LD(u8,1,(17u+r7),6403621u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),6403625u);
if(!zf)goto L61b631;
L61b62e:steps+=1;
ST(u32,4,(4u+r7),r6,6403630u);
L61b631:steps+=3;
r0=LD(u32,4,(4u+r5),6403633u);
{u32 x=LD(u32,4,(4u+r0),6403636u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b63e;
L61b639:steps+=2;
ST(u32,4,(4u+r0),r7,6403641u);
goto L61b649;
L61b63e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6403646u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b646;
L61b642:steps+=2;
ST(u32,4,(0u+r6),r7,6403650u);
goto L61b649;
L61b646:steps+=1;
ST(u32,4,(8u+r6),r7,6403654u);
L61b649:steps+=3;
r2=LD(u32,4,(4u+r5),6403657u);
{u32 x=LD(u32,4,(0u+r2),6403660u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b670;
L61b650:steps+=2;
{u32 x=LD(u8,1,(17u+r7),6403664u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61b65a;
L61b656:steps+=2;
r1=r6;
goto L61b66e;
L61b65a:steps+=4;
r0=LD(u32,4,(0u+r7),6403674u);
{u32 x=LD(u8,1,(17u+r0),6403676u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L61b66e;
L61b664:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),6403686u);
{u32 x=LD(u8,1,(17u+r0),6403688u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6403684u;goto out_flags;}goto L61b664;}
L61b66e:steps+=1;
ST(u32,4,(0u+r2),r1,6403694u);
L61b670:steps+=4;
r3=LD(u32,4,(4u+r5),6403696u);
r0=LD(u32,4,(104u+r4),6403699u);
{u32 x=LD(u32,4,(8u+r3),6403703u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b6ec;
L61b67c:steps+=2;
{u32 x=LD(u8,1,(17u+r7),6403708u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61b689;
L61b682:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,6403716u);
goto L61b6ec;
L61b689:steps+=2;
r0=r7;
{u32 t=5646992u,p=r4-4;ST(u32,4,p,6403728u,6403723u);r4=p;pc=t;goto out;}
L61b690:steps+=2;
ST(u32,4,(8u+r3),r0,6403728u);
goto L61b6ec;
L61b695:steps+=5;
ST(u32,4,(4u+r0),r1,6403733u);
r2=LD(u32,4,(0u+r3),6403736u);
ST(u32,4,(0u+r1),r2,6403738u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),6403740u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b6a5;
L61b6a1:steps+=2;
r6=r1;
goto L61b6bf;
L61b6a5:steps+=3;
{u32 x=LD(u8,1,(17u+r7),6403749u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),6403753u);
if(!zf)goto L61b6b1;
L61b6ae:steps+=1;
ST(u32,4,(4u+r7),r6,6403758u);
L61b6b1:steps+=5;
ST(u32,4,(0u+r6),r7,6403761u);
r0=LD(u32,4,(8u+r3),6403763u);
ST(u32,4,(8u+r1),r0,6403766u);
r2=LD(u32,4,(8u+r3),6403769u);
ST(u32,4,(4u+r2),r1,6403772u);
L61b6bf:steps+=3;
r0=LD(u32,4,(4u+r5),6403775u);
{u32 x=LD(u32,4,(4u+r0),6403778u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b6cc;
L61b6c7:steps+=2;
ST(u32,4,(4u+r0),r1,6403783u);
goto L61b6da;
L61b6cc:steps+=3;
r0=LD(u32,4,(4u+r3),6403788u);
{u32 x=LD(u32,4,(0u+r0),6403791u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b6d7;
L61b6d3:steps+=2;
ST(u32,4,(0u+r0),r1,6403795u);
goto L61b6da;
L61b6d7:steps+=1;
ST(u32,4,(8u+r0),r1,6403799u);
L61b6da:steps+=6;
r0=LD(u32,4,(4u+r3),6403802u);
ST(u32,4,(4u+r1),r0,6403805u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r3),6403808u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r1),6403811u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),6403814u);
ST(u8,1,(16u+r3),((r0>>0)&255u),6403817u);
L61b6ec:steps+=4;
r0=LD(u32,4,(104u+r4),6403820u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(16u+r0),6403826u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b7ee;
L61b6fb:steps+=3;
r1=LD(u32,4,(4u+r5),6403835u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),6403838u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61b7eb;
L61b707:steps+=2;
{u32 x=LD(u8,1,(16u+r7),6403847u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b7eb;
L61b710:steps+=3;
r1=LD(u32,4,(0u+r6),6403856u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b779;
L61b716:steps+=3;
r1=LD(u32,4,(8u+r6),6403862u);
{u32 x=LD(u8,1,(16u+r1),6403865u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b731;
L61b71f:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),6403871u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6403874u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,6403877u);
{u32 t=6404640u,p=r4-4;ST(u32,4,p,6403886u,6403881u);r4=p;pc=t;goto out;}
L61b72e:steps+=1;
r1=LD(u32,4,(8u+r6),6403886u);
L61b731:steps+=2;
{u32 x=LD(u8,1,(17u+r1),6403889u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b7a9;
L61b737:steps+=3;
r2=LD(u32,4,(0u+r1),6403895u);
{u32 x=LD(u8,1,(16u+r2),6403897u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b746;
L61b73e:steps+=3;
r0=LD(u32,4,(8u+r1),6403902u);
{u32 x=LD(u8,1,(16u+r0),6403905u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61b7a5;
L61b746:steps+=3;
r2=LD(u32,4,(8u+r1),6403910u);
{u32 x=LD(u8,1,(16u+r2),6403913u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b760;
L61b74e:steps+=5;
r0=LD(u32,4,(0u+r1),6403918u);
ST(u8,1,(16u+r0),((r3>>0)&255u),6403920u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6403923u);r4=p;}
ST(u8,1,(16u+r1),0u,6403924u);
{u32 t=4312352u,p=r4-4;ST(u32,4,p,6403933u,6403928u);r4=p;pc=t;goto out;}
L61b75d:steps+=1;
r1=LD(u32,4,(8u+r6),6403933u);
L61b760:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),6403936u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),6403939u);
ST(u8,1,(16u+r6),((r3>>0)&255u),6403942u);
r0=LD(u32,4,(8u+r1),6403945u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6403948u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),6403951u);
{u32 t=6404640u,p=r4-4;ST(u32,4,p,6403959u,6403954u);r4=p;pc=t;goto out;}
L61b777:steps+=1;
goto L61b7eb;
L61b779:steps+=2;
{u32 x=LD(u8,1,(16u+r1),6403961u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b790;
L61b77f:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),6403967u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6403970u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,6403973u);
{u32 t=4312352u,p=r4-4;ST(u32,4,p,6403982u,6403977u);r4=p;pc=t;goto out;}
L61b78e:steps+=1;
r1=LD(u32,4,(0u+r6),6403982u);
L61b790:steps+=2;
{u32 x=LD(u8,1,(17u+r1),6403984u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b7a9;
L61b796:steps+=3;
r2=LD(u32,4,(8u+r1),6403990u);
{u32 x=LD(u8,1,(16u+r2),6403993u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b7bc;
L61b79e:steps+=3;
r0=LD(u32,4,(0u+r1),6403998u);
{u32 x=LD(u8,1,(16u+r0),6404000u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b7bc;
L61b7a5:steps+=1;
ST(u8,1,(16u+r1),0u,6404005u);
L61b7a9:steps+=5;
r1=LD(u32,4,(4u+r5),6404009u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),6404014u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),6404017u);
if(!zf){if(steps>=X->end){pc=6403847u;goto out_flags;}goto L61b707;}
L61b7ba:steps+=1;
goto L61b7eb;
L61b7bc:steps+=3;
r2=LD(u32,4,(0u+r1),6404028u);
{u32 x=LD(u8,1,(16u+r2),6404030u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b7d5;
L61b7c3:steps+=5;
r0=LD(u32,4,(8u+r1),6404035u);
ST(u8,1,(16u+r0),((r3>>0)&255u),6404038u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6404041u);r4=p;}
ST(u8,1,(16u+r1),0u,6404042u);
{u32 t=6404640u,p=r4-4;ST(u32,4,p,6404051u,6404046u);r4=p;pc=t;goto out;}
L61b7d3:steps+=1;
r1=LD(u32,4,(0u+r6),6404051u);
L61b7d5:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),6404053u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),6404056u);
ST(u8,1,(16u+r6),((r3>>0)&255u),6404059u);
r0=LD(u32,4,(0u+r1),6404062u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6404064u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),6404067u);
{u32 t=4312352u,p=r4-4;ST(u32,4,p,6404075u,6404070u);r4=p;pc=t;goto out;}
L61b7eb:steps+=1;
ST(u8,1,(16u+r7),((r3>>0)&255u),6404075u);
L61b7ee:steps+=3;
r1=LD(u32,4,(104u+r4),6404078u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6404082u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6404088u,6404083u);r4=p;pc=t;goto out;}
L61b7f8:steps+=4;
r0=LD(u32,4,(8u+r5),6404088u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L61b808;
L61b802:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,6404101u);
L61b808:steps+=14;
r0=LD(u32,4,(108u+r4),6404104u);
r2=LD(u32,4,(112u+r4),6404108u);
r1=LD(u32,4,(116u+r4),6404112u);
ST(u32,4,(0u+r0),r2,6404116u);
ST(u32,4,(4u+r0),r1,6404118u);
r1=LD(u32,4,(88u+r4),6404121u);
ST(u32,4,(0u+X->fs),r1,6404125u);
{u32 x=LD(u32,4,r4,6404132u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6404133u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6404134u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6404135u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6404136u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6404140u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61b830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6404144u:goto L61b830;
case 6404193u:goto L61b861;
case 6404228u:goto L61b884;
case 6404246u:goto L61b896;
case 6404269u:goto L61b8ad;
case 6404285u:goto L61b8bd;
case 6404302u:goto L61b8ce;
case 6404318u:goto L61b8de;
case 6404325u:goto L61b8e5;
case 6404334u:goto L61b8ee;
case 6404338u:goto L61b8f2;
case 6404349u:goto L61b8fd;
case 6404352u:goto L61b900;
case 6404370u:goto L61b912;
case 6404379u:goto L61b91b;
case 6404388u:goto L61b924;
case 6404413u:goto L61b93d;
case 6404418u:goto L61b942;
case 6404426u:goto L61b94a;
case 6404454u:goto L61b966;
case 6404456u:goto L61b968;
case 6404464u:goto L61b970;
case 6404486u:goto L61b986;
case 6404490u:goto L61b98a;
case 6404498u:goto L61b992;
case 6404536u:goto L61b9b8;
case 6404539u:goto L61b9bb;
case 6404553u:goto L61b9c9;
case 6404558u:goto L61b9ce;
case 6404565u:goto L61b9d5;
case 6404569u:goto L61b9d9;
case 6404572u:goto L61b9dc;
case 6404577u:goto L61b9e1;
case 6404593u:goto L61b9f1;
default:goto out_flags;}
L61b830:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6404144u);r4=p;}
{u32 x=7087576u,p=r4-4;ST(u32,4,p,x,6404146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6404151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6404157u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6404161u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6404162u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6404163u);r4=p;}
r0=LD(u32,4,(7721152u),6404164u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6404171u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6404176u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),6404184u),y=(1073741822u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61b8ad;
L61b861:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6404193u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,6404197u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6404206u);
ST(u32,4,(48u+r4),r6,6404214u);
ST(u8,1,(32u+r4),0u,6404218u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6404228u,6404223u);r4=p;pc=t;goto out;}
L61b884:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6404232u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,6404237u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6404246u,6404241u);r4=p;pc=t;goto out;}
L61b896:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6404246u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6404255u);r4=p;}
ST(u32,4,(56u+r4),7231132u,6404256u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6404269u,6404264u);r4=p;pc=t;goto out;}
L61b8ad:steps+=7;
r2=LD(u32,4,(116u+r4),6404269u);
r0=LD(u32,4,(4u+r7),6404273u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6404276u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6404277u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6404278u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6404279u);r4=p;}
{u32 t=6639168u,p=r4-4;ST(u32,4,p,6404285u,6404280u);r4=p;pc=t;goto out;}
L61b8bd:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),6404287u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),6404295u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6404295u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b8de;
L61b8ce:steps+=6;
ST(u32,4,(4u+r0),r5,6404302u);
r0=LD(u32,4,(4u+r7),6404305u);
ST(u32,4,(0u+r0),r5,6404308u);
r1=LD(u32,4,(4u+r7),6404310u);
ST(u32,4,(8u+r1),r5,6404313u);
goto L61b900;
L61b8de:steps+=2;
{u32 x=LD(u8,1,(112u+r4),6404318u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61b8f2;
L61b8e5:steps+=4;
ST(u32,4,(0u+r6),r5,6404325u);
r0=LD(u32,4,(4u+r7),6404327u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),6404330u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b900;
L61b8ee:steps+=2;
ST(u32,4,(0u+r0),r5,6404334u);
goto L61b900;
L61b8f2:steps+=4;
ST(u32,4,(8u+r6),r5,6404338u);
r0=LD(u32,4,(4u+r7),6404341u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),6404344u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b900;
L61b8fd:steps+=1;
ST(u32,4,(8u+r0),r5,6404349u);
L61b900:steps+=5;
r2=LD(u32,4,(4u+r5),6404352u);
{u32 x=LD(u8,1,(16u+r2),6404355u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L61b9f1;
L61b912:steps+=4;
r1=LD(u32,4,(0u+r0),6404370u);
r2=LD(u32,4,(4u+r1),6404372u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6404375u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b968;
L61b91b:steps+=3;
r2=LD(u32,4,(8u+r2),6404379u);
{u32 x=LD(u8,1,(16u+r2),6404382u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b93d;
L61b924:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),6404388u);
ST(u8,1,(16u+r2),((r3>>0)&255u),6404391u);
r2=LD(u32,4,(0u+r0),6404394u);
r1=LD(u32,4,(4u+r2),6404396u);
ST(u8,1,(16u+r1),0u,6404399u);
r2=LD(u32,4,(0u+r0),6404403u);
r6=LD(u32,4,(4u+r2),6404405u);
goto L61b9e1;
L61b93d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),6404413u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b94a;
L61b942:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6404418u);r4=p;}
r6=r1;
{u32 t=6404640u,p=r4-4;ST(u32,4,p,6404426u,6404421u);r4=p;pc=t;goto out;}
L61b94a:steps+=9;
r0=LD(u32,4,(4u+r6),6404426u);
ST(u8,1,(16u+r0),((r3>>0)&255u),6404429u);
r1=LD(u32,4,(4u+r6),6404432u);
r2=LD(u32,4,(4u+r1),6404435u);
ST(u8,1,(16u+r2),0u,6404438u);
r0=LD(u32,4,(4u+r6),6404442u);
r1=LD(u32,4,(4u+r0),6404445u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6404448u);r4=p;}
{u32 t=4312352u,p=r4-4;ST(u32,4,p,6404454u,6404449u);r4=p;pc=t;goto out;}
L61b966:steps+=1;
goto L61b9e1;
L61b968:steps+=3;
r2=LD(u32,4,(0u+r2),6404456u);
{u32 x=LD(u8,1,(16u+r2),6404458u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b986;
L61b970:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),6404464u);
ST(u8,1,(16u+r2),((r3>>0)&255u),6404467u);
r2=LD(u32,4,(0u+r0),6404470u);
r1=LD(u32,4,(4u+r2),6404472u);
ST(u8,1,(16u+r1),0u,6404475u);
r2=LD(u32,4,(0u+r0),6404479u);
r6=LD(u32,4,(4u+r2),6404481u);
goto L61b9e1;
L61b986:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),6404486u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b992;
L61b98a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6404490u);r4=p;}
r6=r1;
{u32 t=4312352u,p=r4-4;ST(u32,4,p,6404498u,6404493u);r4=p;pc=t;goto out;}
L61b992:steps+=13;
r0=LD(u32,4,(4u+r6),6404498u);
ST(u8,1,(16u+r0),((r3>>0)&255u),6404501u);
r1=LD(u32,4,(4u+r6),6404504u);
r2=LD(u32,4,(4u+r1),6404507u);
ST(u8,1,(16u+r2),0u,6404510u);
r0=LD(u32,4,(4u+r6),6404514u);
r0=LD(u32,4,(4u+r0),6404517u);
r1=LD(u32,4,(8u+r0),6404520u);
r2=LD(u32,4,(0u+r1),6404523u);
ST(u32,4,(8u+r0),r2,6404525u);
r2=LD(u32,4,(0u+r1),6404528u);
{u32 x=LD(u8,1,(17u+r2),6404530u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b9bb;
L61b9b8:steps+=1;
ST(u32,4,(4u+r2),r0,6404536u);
L61b9bb:steps+=5;
r2=LD(u32,4,(4u+r0),6404539u);
ST(u32,4,(4u+r1),r2,6404542u);
r2=LD(u32,4,(4u+r7),6404545u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6404548u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b9ce;
L61b9c9:steps+=2;
ST(u32,4,(4u+r2),r1,6404553u);
goto L61b9dc;
L61b9ce:steps+=3;
r2=LD(u32,4,(4u+r0),6404558u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),6404561u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61b9d9;
L61b9d5:steps+=2;
ST(u32,4,(0u+r2),r1,6404565u);
goto L61b9dc;
L61b9d9:steps+=1;
ST(u32,4,(8u+r2),r1,6404569u);
L61b9dc:steps+=2;
ST(u32,4,(0u+r1),r0,6404572u);
ST(u32,4,(4u+r0),r1,6404574u);
L61b9e1:steps+=4;
r1=LD(u32,4,(4u+r6),6404577u);
{u32 x=LD(u8,1,(16u+r1),6404580u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=6404370u;goto out_flags;}goto L61b912;}
L61b9f1:steps+=14;
r2=LD(u32,4,(4u+r7),6404593u);
r0=LD(u32,4,(4u+r2),6404596u);
ST(u8,1,(16u+r0),((r3>>0)&255u),6404599u);
r0=LD(u32,4,(108u+r4),6404602u);
ST(u32,4,(4u+r0),r5,6404606u);
ST(u32,4,(0u+r0),r7,6404609u);
r1=LD(u32,4,(92u+r4),6404611u);
ST(u32,4,(0u+X->fs),r1,6404615u);
{u32 x=LD(u32,4,r4,6404622u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6404623u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6404624u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6404625u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6404629u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ba20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6404640u:goto L61ba20;
case 6404656u:goto L61ba30;
case 6404659u:goto L61ba33;
case 6404677u:goto L61ba45;
case 6404688u:goto L61ba50;
case 6404695u:goto L61ba57;
case 6404705u:goto L61ba61;
default:goto out_flags;}
L61ba20:steps+=6;
r0=LD(u32,4,(8u+r1),6404640u);
r2=LD(u32,4,(0u+r0),6404643u);
ST(u32,4,(8u+r1),r2,6404645u);
r2=LD(u32,4,(0u+r0),6404648u);
{u32 x=LD(u8,1,(17u+r2),6404650u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61ba33;
L61ba30:steps+=1;
ST(u32,4,(4u+r2),r1,6404656u);
L61ba33:steps+=6;
r2=LD(u32,4,(4u+r1),6404659u);
ST(u32,4,(4u+r0),r2,6404662u);
r2=LD(u32,4,(4u+r4),6404665u);
r2=LD(u32,4,(4u+r2),6404669u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6404672u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61ba50;
L61ba45:steps+=4;
ST(u32,4,(4u+r2),r0,6404677u);
ST(u32,4,(0u+r0),r1,6404680u);
ST(u32,4,(4u+r1),r0,6404682u);
{pc=LD(u32,4,r4,6404685u);r4+=8;goto out;}
L61ba50:steps+=3;
r2=LD(u32,4,(4u+r1),6404688u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6404691u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61ba61;
L61ba57:steps+=4;
ST(u32,4,(0u+r2),r0,6404695u);
ST(u32,4,(0u+r0),r1,6404697u);
ST(u32,4,(4u+r1),r0,6404699u);
{pc=LD(u32,4,r4,6404702u);r4+=8;goto out;}
L61ba61:steps+=4;
ST(u32,4,(8u+r2),r0,6404705u);
ST(u32,4,(0u+r0),r1,6404708u);
ST(u32,4,(4u+r1),r0,6404710u);
{pc=LD(u32,4,r4,6404713u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ba70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6404720u:goto L61ba70;
case 6404751u:goto L61ba8f;
case 6404760u:goto L61ba98;
default:goto out_flags;}
L61ba70:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6404720u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6404729u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6404732u);
r1=LD(u32,4,(0u+r0),6404735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6404737u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6404738u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6404739u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6404740u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6404745u);r4=p;}
{u32 t=6404784u,p=r4-4;ST(u32,4,p,6404751u,6404746u);r4=p;pc=t;goto out;}
L61ba8f:steps+=3;
r1=LD(u32,4,(4u+r7),6404751u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6404754u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6404760u,6404755u);r4=p;pc=t;goto out;}
L61ba98:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6404765u);
ST(u32,4,(8u+r7),r0,6404768u);
{u32 x=LD(u32,4,r4,6404771u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6404774u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6404775u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6404784u:goto L61bab0;
case 6404803u:goto L61bac3;
case 6404807u:goto L61bac7;
case 6404812u:goto L61bacc;
case 6404820u:goto L61bad4;
case 6404831u:goto L61badf;
case 6404835u:goto L61bae3;
case 6404840u:goto L61bae8;
case 6404846u:goto L61baee;
case 6404860u:goto L61bafc;
case 6404912u:goto L61bb30;
case 6404916u:goto L61bb34;
case 6404922u:goto L61bb3a;
case 6404927u:goto L61bb3f;
case 6404933u:goto L61bb45;
case 6404942u:goto L61bb4e;
case 6404955u:goto L61bb5b;
case 6404965u:goto L61bb65;
default:goto out_flags;}
L61bab0:steps+=9;
r0=LD(u32,4,(4u+r7),6404784u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6404790u);r4=p;}
r3=LD(u32,4,(24u+r4),6404791u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6404797u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6404798u);r4=p;}
r6=LD(u32,4,(0u+r0),6404799u);
if(zf)goto L61bac7;
L61bac3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61bacc;
L61bac7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6404812u,6404807u);r4=p;pc=t;goto out;}
L61bacc:steps+=3;
r5=LD(u32,4,(36u+r4),6404812u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61bb30;
L61bad4:steps+=4;
r0=LD(u32,4,(40u+r4),6404820u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),6404826u);
if(zf)goto L61bae3;
L61badf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61bae8;
L61bae3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6404840u,6404835u);r4=p;pc=t;goto out;}
L61bae8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6404840u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61bb30;
L61baee:steps+=5;
r1=LD(u32,4,(4u+r7),6404846u);
r2=LD(u32,4,(4u+r1),6404849u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6404852u);r4=p;}
r1=r7;
{u32 t=5248320u,p=r4-4;ST(u32,4,p,6404860u,6404855u);r4=p;pc=t;goto out;}
L61bafc:steps+=17;
r0=LD(u32,4,(4u+r7),6404860u);
ST(u32,4,(4u+r0),r0,6404863u);
r0=LD(u32,4,(4u+r7),6404866u);
ST(u32,4,(8u+r7),0u,6404869u);
ST(u32,4,(0u+r0),r0,6404876u);
r0=LD(u32,4,(4u+r7),6404878u);
ST(u32,4,(8u+r0),r0,6404881u);
r0=LD(u32,4,(4u+r7),6404884u);
r1=LD(u32,4,(0u+r0),6404887u);
r0=LD(u32,4,(28u+r4),6404889u);
ST(u32,4,(4u+r0),r1,6404893u);
ST(u32,4,(0u+r0),r7,6404896u);
{u32 x=LD(u32,4,r4,6404898u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6404899u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6404900u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6404904u);r4+=24;goto out;}
L61bb30:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61bb3a;
L61bb34:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),6404916u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61bb3f;
L61bb3a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6404927u,6404922u);r4=p;pc=t;goto out;}
L61bb3f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),6404927u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61bb65;
L61bb45:steps+=2;
r6=(32u+r4);
{u32 t=5648640u,p=r4-4;ST(u32,4,p,6404942u,6404937u);r4=p;pc=t;goto out;}
L61bb4e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6404942u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6404943u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6404948u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6404949u);r4=p;}
{u32 t=6403440u,p=r4-4;ST(u32,4,p,6404955u,6404950u);r4=p;pc=t;goto out;}
L61bb5b:steps+=3;
r5=LD(u32,4,(36u+r4),6404955u);
r3=LD(u32,4,(32u+r4),6404959u);
{if(steps>=X->end){pc=6404912u;goto out_flags;}goto L61bb30;}
L61bb65:steps+=8;
r0=LD(u32,4,(28u+r4),6404965u);
{u32 x=LD(u32,4,r4,6404969u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,6404970u);
{u32 x=LD(u32,4,r4,6404973u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,6404974u);
{u32 x=LD(u32,4,r4,6404976u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6404980u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6404992u:goto L61bb80;
default:goto out_flags;}
L61bb80:steps+=2;
r0=7400172u;
{pc=LD(u32,4,r4,6404997u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bb90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405008u:goto L61bb90;
case 6405024u:goto L61bba0;
case 6405040u:goto L61bbb0;
default:goto out_flags;}
L61bb90:steps+=3;
r0=LD(u32,4,(4u+r4),6405008u);
ST(u32,4,(236u+r1),r0,6405012u);
{pc=LD(u32,4,r4,6405018u);r4+=8;goto out;}
L61bba0:steps+=2;
r0=LD(u32,4,(236u+r1),6405024u);
{pc=LD(u32,4,r4,6405030u);r4+=4;goto out;}
L61bbb0:steps+=2;
r0=LD(u32,4,(240u+r1),6405040u);
{pc=LD(u32,4,r4,6405046u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bbc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405056u:goto L61bbc0;
default:goto out_flags;}
L61bbc0:steps+=2;
r0=7400188u;
{pc=LD(u32,4,r4,6405061u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405072u:goto L61bbd0;
case 6405096u:goto L61bbe8;
case 6405108u:goto L61bbf4;
case 6405120u:goto L61bc00;
case 6405130u:goto L61bc0a;
default:goto out_flags;}
L61bbd0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6405072u);r4=p;}
r0=LD(u32,4,(8u+r4),6405073u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6405077u);r4=p;}
r6=LD(u32,4,(348u+r0),6405078u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6405084u);r4=p;}
r7=LD(u32,4,(20u+r4),6405085u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6405089u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6405090u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6405096u,6405091u);r4=p;pc=t;goto out;}
L61bbe8:steps+=5;
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6405101u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6405102u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6405108u,6405103u);r4=p;pc=t;goto out;}
L61bbf4:steps+=5;
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6405113u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6405114u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6405120u,6405115u);r4=p;pc=t;goto out;}
L61bc00:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6405123u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6405124u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,6405130u,6405125u);r4=p;pc=t;goto out;}
L61bc0a:steps+=5;
{u32 x=LD(u32,4,r4,6405130u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6405133u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6405134u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6405135u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bc10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405136u:goto L61bc10;
case 6405148u:goto L61bc1c;
case 6405156u:goto L61bc24;
case 6405167u:goto L61bc2f;
case 6405180u:goto L61bc3c;
case 6405193u:goto L61bc49;
case 6405197u:goto L61bc4d;
case 6405206u:goto L61bc56;
default:goto out_flags;}
L61bc10:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6405136u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6405137u);r4=p;}
r6=LD(u32,4,(12u+r4),6405138u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6405142u);r4=p;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6405148u,6405143u);r4=p;pc=t;goto out;}
L61bc1c:steps+=2;
r3=((r0>>0)&255u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6405156u,6405151u);r4=p;pc=t;goto out;}
L61bc24:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6405167u,6405162u);r4=p;pc=t;goto out;}
L61bc2f:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,6405180u,6405175u);r4=p;pc=t;goto out;}
L61bc3c:steps+=4;
r7=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6311568u,p=r4-4;ST(u32,4,p,6405193u,6405188u);r4=p;pc=t;goto out;}
L61bc49:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61bc56;
L61bc4d:steps+=5;
{u32 x=r0,y=(4294966968u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6405202u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6405203u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6405204u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6405205u);r4+=4;goto out;}
L61bc56:steps+=5;
{u32 x=LD(u32,4,r4,6405206u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6405207u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6405210u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6405211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bc60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405216u:goto L61bc60;
default:goto out_flags;}
L61bc60:steps+=3;
r0=LD(u32,4,(4u+r4),6405216u);
ST(u32,4,(136u+r1),r0,6405220u);
{pc=LD(u32,4,r4,6405226u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bc70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405232u:goto L61bc70;
default:goto out_flags;}
L61bc70:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),6405232u)))<<0)&255u);
ST(u8,1,(258u+r1),((r0>>0)&255u),6405236u);
{pc=LD(u32,4,r4,6405242u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bc80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405248u:goto L61bc80;
default:goto out_flags;}
L61bc80:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(258u+r1),6405248u)))<<0)&255u);
{pc=LD(u32,4,r4,6405254u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bc90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405264u:goto L61bc90;
default:goto out_flags;}
L61bc90:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),6405264u)))<<0)&255u);
ST(u8,1,(256u+r1),((r0>>0)&255u),6405268u);
{pc=LD(u32,4,r4,6405274u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405280u:goto L61bca0;
default:goto out_flags;}
L61bca0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(256u+r1),6405280u)))<<0)&255u);
{pc=LD(u32,4,r4,6405286u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bcb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405296u:goto L61bcb0;
case 6405312u:goto L61bcc0;
default:goto out_flags;}
L61bcb0:steps+=3;
r0=LD(u32,4,(4u+r4),6405296u);
ST(u32,4,(168u+r1),r0,6405300u);
{pc=LD(u32,4,r4,6405306u);r4+=8;goto out;}
L61bcc0:steps+=2;
r0=LD(u32,4,(168u+r1),6405312u);
{pc=LD(u32,4,r4,6405318u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bcd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405328u:goto L61bcd0;
default:goto out_flags;}
L61bcd0:steps+=2;
r0=7400204u;
{pc=LD(u32,4,r4,6405333u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405344u:goto L61bce0;
default:goto out_flags;}
L61bce0:steps+=2;
r0=328u;
{pc=LD(u32,4,r4,6405349u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bcf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405360u:goto L61bcf0;
default:goto out_flags;}
L61bcf0:steps+=2;
r0=LD(u32,4,(136u+r1),6405360u);
{pc=LD(u32,4,r4,6405366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405376u:goto L61bd00;
default:goto out_flags;}
L61bd00:steps+=3;
r0=LD(u32,4,(4u+r4),6405376u);
ST(u32,4,(320u+r1),r0,6405380u);
{pc=LD(u32,4,r4,6405386u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bd10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405392u:goto L61bd10;
default:goto out_flags;}
L61bd10:steps+=2;
r0=LD(u32,4,(320u+r1),6405392u);
{pc=LD(u32,4,r4,6405398u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bd20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405408u:goto L61bd20;
default:goto out_flags;}
L61bd20:steps+=3;
r0=LD(u32,4,(4u+r4),6405408u);
ST(u32,4,(324u+r1),r0,6405412u);
{pc=LD(u32,4,r4,6405418u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bd30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405424u:goto L61bd30;
default:goto out_flags;}
L61bd30:steps+=2;
r0=LD(u32,4,(324u+r1),6405424u);
{pc=LD(u32,4,r4,6405430u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405440u:goto L61bd40;
default:goto out_flags;}
L61bd40:steps+=2;
r0=7400224u;
{pc=LD(u32,4,r4,6405445u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bd50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405456u:goto L61bd50;
default:goto out_flags;}
L61bd50:steps+=2;
r0=292u;
{pc=LD(u32,4,r4,6405461u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bd60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405472u:goto L61bd60;
case 6405488u:goto L61bd70;
default:goto out_flags;}
L61bd60:steps+=3;
r0=LD(u32,4,(4u+r4),6405472u);
ST(u32,4,(240u+r1),r0,6405476u);
{pc=LD(u32,4,r4,6405482u);r4+=8;goto out;}
L61bd70:steps+=2;
r0=LD(u32,4,(244u+r1),6405488u);
{pc=LD(u32,4,r4,6405494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405504u:goto L61bd80;
default:goto out_flags;}
L61bd80:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),6405504u)))<<0)&255u);
ST(u8,1,(217u+r1),((r0>>0)&255u),6405508u);
{pc=LD(u32,4,r4,6405514u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bd90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405520u:goto L61bd90;
default:goto out_flags;}
L61bd90:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(217u+r1),6405520u)))<<0)&255u);
{pc=LD(u32,4,r4,6405526u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405536u:goto L61bda0;
default:goto out_flags;}
L61bda0:steps+=2;
r0=7400240u;
{pc=LD(u32,4,r4,6405541u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bdb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405552u:goto L61bdb0;
default:goto out_flags;}
L61bdb0:steps+=2;
r0=248u;
{pc=LD(u32,4,r4,6405557u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bdc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405568u:goto L61bdc0;
default:goto out_flags;}
L61bdc0:steps+=3;
r0=LD(u32,4,(4u+r4),6405568u);
ST(u32,4,(140u+r1),r0,6405572u);
{pc=LD(u32,4,r4,6405578u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bdd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405584u:goto L61bdd0;
default:goto out_flags;}
L61bdd0:steps+=3;
r0=LD(u32,4,(4u+r4),6405584u);
ST(u32,4,(152u+r1),r0,6405588u);
{pc=LD(u32,4,r4,6405594u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bde0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405600u:goto L61bde0;
default:goto out_flags;}
L61bde0:steps+=2;
r0=LD(u32,4,(152u+r1),6405600u);
{pc=LD(u32,4,r4,6405606u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bdf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405616u:goto L61bdf0;
default:goto out_flags;}
L61bdf0:steps+=3;
r0=LD(u32,4,(4u+r4),6405616u);
ST(u32,4,(208u+r1),r0,6405620u);
{pc=LD(u32,4,r4,6405626u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61be00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405632u:goto L61be00;
default:goto out_flags;}
L61be00:steps+=2;
r0=LD(u32,4,(208u+r1),6405632u);
{pc=LD(u32,4,r4,6405638u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61be10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405648u:goto L61be10;
case 6405664u:goto L61be20;
default:goto out_flags;}
L61be10:steps+=3;
r0=LD(u32,4,(4u+r4),6405648u);
ST(u32,4,(212u+r1),r0,6405652u);
{pc=LD(u32,4,r4,6405658u);r4+=8;goto out;}
L61be20:steps+=2;
r0=LD(u32,4,(212u+r1),6405664u);
{pc=LD(u32,4,r4,6405670u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61be30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405680u:goto L61be30;
default:goto out_flags;}
L61be30:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),6405680u)))<<0)&255u);
ST(u8,1,(229u+r1),((r0>>0)&255u),6405684u);
{pc=LD(u32,4,r4,6405690u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61be40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405696u:goto L61be40;
default:goto out_flags;}
L61be40:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(229u+r1),6405696u)))<<0)&255u);
{pc=LD(u32,4,r4,6405702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61be50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405712u:goto L61be50;
default:goto out_flags;}
L61be50:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),6405712u)))<<0)&255u);
ST(u8,1,(240u+r1),((r0>>0)&255u),6405716u);
{pc=LD(u32,4,r4,6405722u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61be60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405728u:goto L61be60;
default:goto out_flags;}
L61be60:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(240u+r1),6405728u)))<<0)&255u);
{pc=LD(u32,4,r4,6405734u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61be70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405744u:goto L61be70;
default:goto out_flags;}
L61be70:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),6405744u)))<<0)&255u);
ST(u8,1,(241u+r1),((r0>>0)&255u),6405748u);
{pc=LD(u32,4,r4,6405754u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61be80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405760u:goto L61be80;
default:goto out_flags;}
L61be80:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(241u+r1),6405760u)))<<0)&255u);
{pc=LD(u32,4,r4,6405766u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61be90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405776u:goto L61be90;
default:goto out_flags;}
L61be90:steps+=2;
r0=7400256u;
{pc=LD(u32,4,r4,6405781u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405792u:goto L61bea0;
default:goto out_flags;}
L61bea0:steps+=2;
r0=7400276u;
{pc=LD(u32,4,r4,6405797u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61beb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405808u:goto L61beb0;
case 6405824u:goto L61bec0;
default:goto out_flags;}
L61beb0:steps+=2;
r0=236u;
{pc=LD(u32,4,r4,6405813u);r4+=4;goto out;}
L61bec0:steps+=2;
r0=LD(u32,4,(140u+r1),6405824u);
{pc=LD(u32,4,r4,6405830u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405840u:goto L61bed0;
default:goto out_flags;}
L61bed0:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),6405840u)))<<0)&255u);
ST(u8,1,(144u+r1),((r0>>0)&255u),6405844u);
{pc=LD(u32,4,r4,6405850u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405856u:goto L61bee0;
default:goto out_flags;}
L61bee0:steps+=2;
r0=7400296u;
{pc=LD(u32,4,r4,6405861u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405872u:goto L61bef0;
default:goto out_flags;}
L61bef0:steps+=2;
r0=336u;
{pc=LD(u32,4,r4,6405877u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bf00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405888u:goto L61bf00;
default:goto out_flags;}
L61bf00:steps+=3;
r0=LD(u32,4,(4u+r4),6405888u);
ST(u32,4,(316u+r1),r0,6405892u);
{pc=LD(u32,4,r4,6405898u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bf10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405904u:goto L61bf10;
default:goto out_flags;}
L61bf10:steps+=2;
r0=LD(u32,4,(316u+r1),6405904u);
{pc=LD(u32,4,r4,6405910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61bf20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6405920u:goto L61bf20;
case 6405968u:goto L61bf50;
case 6406077u:goto L61bfbd;
case 6406148u:goto L61c004;
case 6406154u:goto L61c00a;
case 6406160u:goto L61c010;
case 6406171u:goto L61c01b;
case 6406182u:goto L61c026;
case 6406193u:goto L61c031;
case 6406204u:goto L61c03c;
default:goto out_flags;}
L61bf20:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6405920u);r4=p;}
{u32 x=7205878u,p=r4-4;ST(u32,4,p,x,6405922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6405927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6405933u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6405937u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6405938u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6405939u);r4=p;}
r0=LD(u32,4,(7721152u),6405940u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6405947u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,6405952u);
r6=LD(u32,4,(44u+r4),6405958u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6405962u);r4=p;}
{u32 t=4225888u,p=r4-4;ST(u32,4,p,6405968u,6405963u);r4=p;pc=t;goto out;}
L61bf50:steps+=16;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r3,6405970u);
ST(u32,4,(0u+r6),7405652u,6405974u);
ST(u32,4,(136u+r6),7406052u,6405980u);
ST(u32,4,(176u+r6),7406092u,6405990u);
ST(u32,4,(180u+r6),7406132u,6406000u);
ST(u32,4,(184u+r6),7406152u,6406010u);
ST(u32,4,(188u+r6),7406160u,6406020u);
ST(u32,4,(192u+r6),7406168u,6406030u);
ST(u32,4,(228u+r6),15u,6406040u);
ST(u32,4,(224u+r6),r3,6406050u);
ST(u8,1,(208u+r6),((r3>>0)&255u),6406056u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406066u);r4=p;}
ST(u8,1,(40u+r4),1u,6406067u);
{u32 t=6424512u,p=r4-4;ST(u32,4,p,6406077u,6406072u);r4=p;pc=t;goto out;}
L61bfbd:steps+=30;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6406079u);r4=p;}
r0=6405472u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406085u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6406090u);r4=p;}
r2=6405040u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6406096u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406097u);r4=p;}
r0=6405008u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406103u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406106u);r4=p;}
r0=6405024u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406112u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406115u);r4=p;}
r0=6406576u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406121u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406124u);r4=p;}
r0=6406544u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406130u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6406131u);r4=p;}
r0=6406512u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406137u);r4=p;}
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6406142u);r4=p;}
{u32 t=6429456u,p=r4-4;ST(u32,4,p,6406148u,6406143u);r4=p;pc=t;goto out;}
L61c004:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406148u);r4=p;}
{u32 t=6429824u,p=r4-4;ST(u32,4,p,6406154u,6406149u);r4=p;pc=t;goto out;}
L61c00a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406154u);r4=p;}
{u32 t=6430192u,p=r4-4;ST(u32,4,p,6406160u,6406155u);r4=p;pc=t;goto out;}
L61c010:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406160u);r4=p;}
r1=7402236u;
{u32 t=6430560u,p=r4-4;ST(u32,4,p,6406171u,6406166u);r4=p;pc=t;goto out;}
L61c01b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406171u);r4=p;}
r1=7404272u;
{u32 t=6430928u,p=r4-4;ST(u32,4,p,6406182u,6406177u);r4=p;pc=t;goto out;}
L61c026:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406182u);r4=p;}
r1=7404288u;
{u32 t=6430560u,p=r4-4;ST(u32,4,p,6406193u,6406188u);r4=p;pc=t;goto out;}
L61c031:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406193u);r4=p;}
r1=7404308u;
{u32 t=6430928u,p=r4-4;ST(u32,4,p,6406204u,6406199u);r4=p;pc=t;goto out;}
L61c03c:steps+=14;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(236u+r6),r0,6406207u);
ST(u32,4,(240u+r6),r0,6406213u);
ST(u8,1,(65u+r6),((r3>>0)&255u),6406219u);
ST(u32,4,(232u+r6),r3,6406222u);
r0=r6;
r1=LD(u32,4,(28u+r4),6406230u);
ST(u32,4,(0u+X->fs),r1,6406234u);
{u32 x=LD(u32,4,r4,6406241u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6406242u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6406243u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6406244u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6406248u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61c070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6406256u:goto L61c070;
case 6406264u:goto L61c078;
case 6406271u:goto L61c07f;
case 6406277u:goto L61c085;
case 6406280u:goto L61c088;
default:goto out_flags;}
L61c070:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6406256u);r4=p;}
r6=r1;
{u32 t=6406288u,p=r4-4;ST(u32,4,p,6406264u,6406259u);r4=p;pc=t;goto out;}
L61c078:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6406264u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61c088;
L61c07f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6406271u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6406277u,6406272u);r4=p;pc=t;goto out;}
L61c085:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61c088:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6406282u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6406283u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61c090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6406288u:goto L61c090;
case 6406412u:goto L61c10c;
case 6406420u:goto L61c114;
case 6406429u:goto L61c11d;
case 6406441u:goto L61c129;
case 6406444u:goto L61c12c;
case 6406486u:goto L61c156;
default:goto out_flags;}
L61c090:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6406288u);r4=p;}
{u32 x=7162086u,p=r4-4;ST(u32,4,p,x,6406290u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6406295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406301u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6406302u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6406303u);r4=p;}
r0=LD(u32,4,(7721152u),6406304u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406311u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6406316u);
r6=r1;
ST(u32,4,(8u+r4),r6,6406324u);
ST(u32,4,(0u+r6),7405652u,6406328u);
ST(u32,4,(136u+r6),7406052u,6406334u);
ST(u32,4,(176u+r6),7406092u,6406344u);
ST(u32,4,(180u+r6),7406132u,6406354u);
ST(u32,4,(184u+r6),7406152u,6406364u);
ST(u32,4,(188u+r6),7406160u,6406374u);
ST(u32,4,(192u+r6),7406168u,6406384u);
ST(u32,4,(20u+r4),1u,6406394u);
r1=LD(u32,4,(232u+r6),6406402u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61c114;
L61c10c:steps+=4;
r0=LD(u32,4,(0u+r1),6406412u);
r2=LD(u32,4,(0u+r0),6406414u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6406416u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6406420u,6406418u);r4=p;pc=t;goto out;}
L61c114:steps+=2;
{u32 x=LD(u32,4,(228u+r6),6406420u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61c12c;
L61c11d:steps+=3;
r0=LD(u32,4,(208u+r6),6406429u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406435u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6406441u,6406436u);r4=p;pc=t;goto out;}
L61c129:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61c12c:steps+=6;
ST(u32,4,(228u+r6),15u,6406444u);
ST(u32,4,(224u+r6),0u,6406454u);
r1=r6;
ST(u8,1,(208u+r6),0u,6406466u);
ST(u32,4,(20u+r4),4294967295u,6406473u);
{u32 t=4230848u,p=r4-4;ST(u32,4,p,6406486u,6406481u);r4=p;pc=t;goto out;}
L61c156:steps+=6;
r1=LD(u32,4,(12u+r4),6406486u);
ST(u32,4,(0u+X->fs),r1,6406490u);
{u32 x=LD(u32,4,r4,6406497u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6406498u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6406502u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61c170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6406512u:goto L61c170;
case 6406521u:goto L61c179;
case 6406528u:goto L61c180;
default:goto out_flags;}
L61c170:steps+=2;
{u32 x=LD(u32,4,(228u+r1),6406512u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61c180;
L61c179:steps+=2;
r0=LD(u32,4,(208u+r1),6406521u);
{pc=LD(u32,4,r4,6406527u);r4+=4;goto out;}
L61c180:steps+=2;
r0=(208u+r1);
{pc=LD(u32,4,r4,6406534u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61c190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6406544u:goto L61c190;
case 6406564u:goto L61c1a4;
default:goto out_flags;}
L61c190:steps+=6;
r0=LD(u32,4,(4u+r4),6406544u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6406548u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6406550u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406552u);r4=p;}
{u32 x=r1,y=(204u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6406564u,6406559u);r4=p;pc=t;goto out;}
L61c1a4:steps+=1;
{pc=LD(u32,4,r4,6406564u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61c1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6406576u:goto L61c1b0;
case 6406589u:goto L61c1bd;
case 6406597u:goto L61c1c5;
case 6406605u:goto L61c1cd;
case 6406614u:goto L61c1d6;
case 6406624u:goto L61c1e0;
case 6406634u:goto L61c1ea;
default:goto out_flags;}
L61c1b0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6406576u);r4=p;}
r6=r1;
r1=LD(u32,4,(232u+r6),6406579u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61c1c5;
L61c1bd:steps+=4;
r0=LD(u32,4,(0u+r1),6406589u);
r2=LD(u32,4,(0u+r0),6406591u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6406593u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6406597u,6406595u);r4=p;pc=t;goto out;}
L61c1c5:steps+=3;
r0=LD(u32,4,(8u+r4),6406597u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61c1e0;
L61c1cd:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(0u+r1),6406607u);
r2=LD(u32,4,(44u+r0),6406609u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6406614u,6406612u);r4=p;pc=t;goto out;}
L61c1d6:steps+=3;
ST(u32,4,(232u+r6),r0,6406614u);
{u32 x=LD(u32,4,r4,6406620u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6406621u);r4+=8;goto out;}
L61c1e0:steps+=4;
r1=LD(u32,4,(68u+r0),6406624u);
r0=LD(u32,4,(0u+r1),6406627u);
r2=LD(u32,4,(44u+r0),6406629u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6406634u,6406632u);r4=p;pc=t;goto out;}
L61c1ea:steps+=3;
ST(u32,4,(232u+r6),r0,6406634u);
{u32 x=LD(u32,4,r4,6406640u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6406641u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61c200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6406656u:goto L61c200;
case 6406717u:goto L61c23d;
case 6406729u:goto L61c249;
case 6406737u:goto L61c251;
case 6406744u:goto L61c258;
case 6406763u:goto L61c26b;
case 6406777u:goto L61c279;
case 6406804u:goto L61c294;
case 6406823u:goto L61c2a7;
case 6406830u:goto L61c2ae;
case 6406840u:goto L61c2b8;
case 6406843u:goto L61c2bb;
case 6406846u:goto L61c2be;
case 6406853u:goto L61c2c5;
case 6406863u:goto L61c2cf;
case 6406867u:goto L61c2d3;
case 6406877u:goto L61c2dd;
case 6406882u:goto L61c2e2;
case 6406887u:goto L61c2e7;
case 6406908u:goto L61c2fc;
case 6406915u:goto L61c303;
case 6406928u:goto L61c310;
case 6406991u:goto L61c34f;
default:goto out_flags;}
L61c200:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6406656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6406662u);r4=p;}
{u32 x=7162027u,p=r4-4;ST(u32,4,p,x,6406664u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6406669u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406675u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6406679u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6406680u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6406681u);r4=p;}
r0=LD(u32,4,(7721152u),6406682u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406689u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,6406694u);
r6=r1;
r7=LD(u32,4,(8u+r5),6406702u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6406707u);r4=p;}
ST(u32,4,(24u+r4),r3,6406708u);
{u32 t=4231088u,p=r4-4;ST(u32,4,p,6406717u,6406712u);r4=p;pc=t;goto out;}
L61c23d:steps+=2;
{u32 x=LD(u32,4,(224u+r6),6406717u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61c34f;
L61c249:steps+=2;
{u32 x=LD(u32,4,(232u+r6),6406729u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61c2be;
L61c251:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6406737u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6406744u,6406739u);r4=p;pc=t;goto out;}
L61c258:steps+=7;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r7,6406749u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,6406757u);
if(zf)goto L61c294;
L61c26b:steps+=3;
{u32 x=7316320u,p=r4-4;ST(u32,4,p,x,6406763u);r4=p;}
r1=(28u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6406777u,6406772u);r4=p;pc=t;goto out;}
L61c279:steps+=9;
r0=LD(u32,4,(16u+r6),6406777u);
r1=LD(u32,4,(92u+r0),6406780u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6406783u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6406785u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6406787u);r4=p;}
r2=(36u+r4);
r0=r7;
r3=1u;
{u32 t=5220064u,p=r4-4;ST(u32,4,p,6406804u,6406799u);r4=p;pc=t;goto out;}
L61c294:steps+=4;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),4294967295u,6406807u);
ST(u32,4,(232u+r6),r0,6406815u);
if(zf)goto L61c2bb;
L61c2a7:steps+=2;
{u32 x=LD(u32,4,(48u+r4),6406823u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61c2bb;
L61c2ae:steps+=3;
r2=LD(u32,4,(28u+r4),6406830u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6406834u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6406840u,6406835u);r4=p;pc=t;goto out;}
L61c2b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61c2bb:steps+=1;
r7=LD(u32,4,(8u+r5),6406843u);
L61c2be:steps+=3;
r0=LD(u32,4,(96u+r6),6406846u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61c2e7;
L61c2c5:steps+=4;
r1=LD(u32,4,(100u+r6),6406853u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L61c2e7;
L61c2cf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61c2dd;
L61c2d3:steps+=4;
r2=LD(u32,4,(100u+r6),6406867u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(!zf)goto L61c2e2;
L61c2dd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6406882u,6406877u);r4=p;pc=t;goto out;}
L61c2e2:steps+=2;
r0=LD(u32,4,(96u+r6),6406882u);
goto L61c2fc;
L61c2e7:steps+=5;
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6406892u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,6406908u,6406903u);r4=p;pc=t;goto out;}
L61c2fc:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,6406915u,6406910u);r4=p;pc=t;goto out;}
L61c303:steps+=3;
r1=LD(u32,4,(232u+r6),6406915u);
r0=r7;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,6406928u,6406923u);r4=p;pc=t;goto out;}
L61c310:steps+=21;
r1=LD(u32,4,(56u+r6),6406928u);
r2=LD(u32,4,(60u+r6),6406931u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406936u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6406937u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406939u);r4=p;}
ST(u32,4,(36u+r4),r0,6406940u);
ST(u32,4,(40u+r4),r0,6406944u);
r0=LD(u32,4,(240u+r6),6406948u);
ST(u32,4,(44u+r4),r1,6406954u);
r1=LD(u32,4,(236u+r6),6406958u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6406964u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6406965u);r4=p;}
ST(u32,4,(56u+r4),r2,6406966u);
{u32 x=r6,y=(204u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6406976u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6406981u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
{u32 t=5147728u,p=r4-4;ST(u32,4,p,6406991u,6406986u);r4=p;pc=t;goto out;}
L61c34f:steps+=9;
r1=LD(u32,4,(56u+r4),6406991u);
ST(u32,4,(0u+X->fs),r1,6406995u);
{u32 x=LD(u32,4,r4,6407002u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6407003u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6407004u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6407005u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6407008u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6407009u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61c370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6407024u:goto L61c370;
case 6407078u:goto L61c3a6;
case 6407227u:goto L61c43b;
case 6407324u:goto L61c49c;
case 6407330u:goto L61c4a2;
case 6407336u:goto L61c4a8;
case 6407342u:goto L61c4ae;
case 6407353u:goto L61c4b9;
case 6407364u:goto L61c4c4;
case 6407375u:goto L61c4cf;
case 6407386u:goto L61c4da;
case 6407397u:goto L61c4e5;
case 6407408u:goto L61c4f0;
case 6407419u:goto L61c4fb;
case 6407430u:goto L61c506;
case 6407441u:goto L61c511;
case 6407452u:goto L61c51c;
case 6407463u:goto L61c527;
case 6407474u:goto L61c532;
case 6407485u:goto L61c53d;
case 6407496u:goto L61c548;
case 6407507u:goto L61c553;
case 6407541u:goto L61c575;
case 6407565u:goto L61c58d;
case 6407572u:goto L61c594;
case 6407582u:goto L61c59e;
case 6407585u:goto L61c5a1;
default:goto out_flags;}
L61c370:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6407024u);r4=p;}
{u32 x=7192096u,p=r4-4;ST(u32,4,p,x,6407026u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6407031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407037u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6407041u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6407042u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6407043u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6407044u);r4=p;}
r0=LD(u32,4,(7721152u),6407045u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407052u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,6407057u);
r6=LD(u32,4,(72u+r4),6407063u);
r0=LD(u32,4,(76u+r4),6407067u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407071u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6407072u);r4=p;}
{u32 t=6431296u,p=r4-4;ST(u32,4,p,6407078u,6407073u);r4=p;pc=t;goto out;}
L61c3a6:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6407080u);r4=p;}
r0=6405296u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407086u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6407091u);r4=p;}
r2=6405312u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6407097u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407098u);r4=p;}
r5=6405264u;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6407104u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407105u);r4=p;}
r0=6405280u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407111u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407114u);r4=p;}
r0=6405232u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407120u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407123u);r4=p;}
r0=6405248u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407129u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407132u);r4=p;}
r0=6405216u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407138u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407141u);r4=p;}
r0=6405360u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407147u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407150u);r4=p;}
r0=6408000u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407156u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407159u);r4=p;}
r0=6407968u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407165u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407168u);r4=p;}
r0=6407936u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407174u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407177u);r4=p;}
r0=6407888u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407183u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407186u);r4=p;}
r0=6407840u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407192u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407195u);r4=p;}
r0=6407792u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407201u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407204u);r4=p;}
r0=6407744u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407210u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407213u);r4=p;}
r0=6407664u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407219u);r4=p;}
ST(u32,4,(192u+r4),r7,6407220u);
L61c43b:steps+=18;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407231u);r4=p;}
r0=6407648u;
ST(u32,4,(0u+r6),7406188u,6407237u);
ST(u32,4,(288u+r6),7406600u,6407243u);
ST(u32,4,(328u+r6),7406640u,6407253u);
ST(u32,4,(332u+r6),7406680u,6407263u);
ST(u32,4,(336u+r6),7406700u,6407273u);
ST(u32,4,(340u+r6),7406708u,6407283u);
ST(u32,4,(344u+r6),7406716u,6407293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407303u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6407304u);r4=p;}
r0=6407696u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407310u);r4=p;}
r1=(164u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6407318u);r4=p;}
{u32 t=6424768u,p=r4-4;ST(u32,4,p,6407324u,6407319u);r4=p;pc=t;goto out;}
L61c49c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407324u);r4=p;}
{u32 t=6431568u,p=r4-4;ST(u32,4,p,6407330u,6407325u);r4=p;pc=t;goto out;}
L61c4a2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407330u);r4=p;}
{u32 t=6431936u,p=r4-4;ST(u32,4,p,6407336u,6407331u);r4=p;pc=t;goto out;}
L61c4a8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407336u);r4=p;}
{u32 t=6432304u,p=r4-4;ST(u32,4,p,6407342u,6407337u);r4=p;pc=t;goto out;}
L61c4ae:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407342u);r4=p;}
r1=7404356u;
{u32 t=6432672u,p=r4-4;ST(u32,4,p,6407353u,6407348u);r4=p;pc=t;goto out;}
L61c4b9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407353u);r4=p;}
r1=7404372u;
{u32 t=6432672u,p=r4-4;ST(u32,4,p,6407364u,6407359u);r4=p;pc=t;goto out;}
L61c4c4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407364u);r4=p;}
r1=7404384u;
{u32 t=6432672u,p=r4-4;ST(u32,4,p,6407375u,6407370u);r4=p;pc=t;goto out;}
L61c4cf:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407375u);r4=p;}
r1=7404396u;
{u32 t=6432672u,p=r4-4;ST(u32,4,p,6407386u,6407381u);r4=p;pc=t;goto out;}
L61c4da:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407386u);r4=p;}
r1=7404412u;
{u32 t=6433040u,p=r4-4;ST(u32,4,p,6407397u,6407392u);r4=p;pc=t;goto out;}
L61c4e5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407397u);r4=p;}
r1=7404428u;
{u32 t=6433040u,p=r4-4;ST(u32,4,p,6407408u,6407403u);r4=p;pc=t;goto out;}
L61c4f0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407408u);r4=p;}
r1=7404444u;
{u32 t=6433040u,p=r4-4;ST(u32,4,p,6407419u,6407414u);r4=p;pc=t;goto out;}
L61c4fb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407419u);r4=p;}
r1=7302556u;
{u32 t=6433408u,p=r4-4;ST(u32,4,p,6407430u,6407425u);r4=p;pc=t;goto out;}
L61c506:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407430u);r4=p;}
r1=7404460u;
{u32 t=6433776u,p=r4-4;ST(u32,4,p,6407441u,6407436u);r4=p;pc=t;goto out;}
L61c511:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407441u);r4=p;}
r1=7404468u;
{u32 t=6434144u,p=r4-4;ST(u32,4,p,6407452u,6407447u);r4=p;pc=t;goto out;}
L61c51c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407452u);r4=p;}
r1=7404484u;
{u32 t=6434512u,p=r4-4;ST(u32,4,p,6407463u,6407458u);r4=p;pc=t;goto out;}
L61c527:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407463u);r4=p;}
r1=7404500u;
{u32 t=6434144u,p=r4-4;ST(u32,4,p,6407474u,6407469u);r4=p;pc=t;goto out;}
L61c532:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407474u);r4=p;}
r1=7404512u;
{u32 t=6434512u,p=r4-4;ST(u32,4,p,6407485u,6407480u);r4=p;pc=t;goto out;}
L61c53d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407485u);r4=p;}
r1=7404524u;
{u32 t=6433408u,p=r4-4;ST(u32,4,p,6407496u,6407491u);r4=p;pc=t;goto out;}
L61c548:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407496u);r4=p;}
r1=7404540u;
{u32 t=6433776u,p=r4-4;ST(u32,4,p,6407507u,6407502u);r4=p;pc=t;goto out;}
L61c553:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=15u,p=r4-4;ST(u32,4,p,x,6407509u);r4=p;}
{u32 x=7400188u,p=r4-4;ST(u32,4,p,x,6407511u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,6407520u);
ST(u32,4,(56u+r4),r0,6407528u);
ST(u8,1,(40u+r4),((r0>>0)&255u),6407532u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6407541u,6407536u);r4=p;pc=t;goto out;}
L61c575:steps+=5;
{u32 x=6405136u,p=r4-4;ST(u32,4,p,x,6407541u);r4=p;}
{u32 x=6405072u,p=r4-4;ST(u32,4,p,x,6407546u);r4=p;}
r1=(36u+r4);
ST(u8,1,(72u+r4),1u,6407555u);
{u32 t=6565216u,p=r4-4;ST(u32,4,p,6407565u,6407560u);r4=p;pc=t;goto out;}
L61c58d:steps+=2;
{u32 x=LD(u32,4,(52u+r4),6407565u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61c5a1;
L61c594:steps+=3;
r2=LD(u32,4,(32u+r4),6407572u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6407576u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6407582u,6407577u);r4=p;pc=t;goto out;}
L61c59e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61c5a1:steps+=10;
r0=r6;
r1=LD(u32,4,(56u+r4),6407587u);
ST(u32,4,(0u+X->fs),r1,6407591u);
{u32 x=LD(u32,4,r4,6407598u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6407599u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6407600u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6407601u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6407602u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6407606u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61c5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6407616u:goto L61c5c0;
case 6407624u:goto L61c5c8;
case 6407631u:goto L61c5cf;
case 6407637u:goto L61c5d5;
case 6407640u:goto L61c5d8;
default:goto out_flags;}
L61c5c0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6407616u);r4=p;}
r6=r1;
{u32 t=6412304u,p=r4-4;ST(u32,4,p,6407624u,6407619u);r4=p;pc=t;goto out;}
L61c5c8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6407624u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61c5d8;
L61c5cf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6407631u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6407637u,6407632u);r4=p;pc=t;goto out;}
L61c5d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61c5d8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6407642u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6407643u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61c5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6407648u:goto L61c5e0;
case 6407661u:goto L61c5ed;
default:goto out_flags;}
L61c5e0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6407648u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6407649u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6537920u,p=r4-4;ST(u32,4,p,6407661u,6407656u);r4=p;pc=t;goto out;}
L61c5ed:steps+=2;
{u32 x=LD(u32,4,r4,6407661u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6407662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61c5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6407664u:goto L61c5f0;
case 6407672u:goto L61c5f8;
case 6407681u:goto L61c601;
default:goto out_flags;}
L61c5f0:steps+=3;
r0=LD(u32,4,(4u+r4),6407664u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61c601;
L61c5f8:steps+=2;
ST(u32,4,(4u+r4),r0,6407672u);
{pc=5293584u;goto out_flags;}
L61c601:steps+=3;
r0=LD(u32,4,(68u+r0),6407681u);
ST(u32,4,(4u+r4),r0,6407684u);
{pc=5293584u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61c610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6407696u:goto L61c610;
case 6407712u:goto L61c620;
case 6407721u:goto L61c629;
case 6407736u:goto L61c638;
default:goto out_flags;}
L61c610:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6407696u);r4=p;}
r6=LD(u32,4,(8u+r4),6407697u);
r0=r6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6407703u);r4=p;}
r7=(1u+r0);
goto L61c620;
L61c620:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6407712u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6407712u;goto out_flags;}goto L61c620;}
L61c629:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6407723u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6407724u);r4=p;}
{u32 x=r1,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6407736u,6407731u);r4=p;pc=t;goto out;}
L61c638:steps+=3;
{u32 x=LD(u32,4,r4,6407736u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6407737u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6407738u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61c640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6407744u:goto L61c640;
default:goto out_flags;}
L61c640:steps+=13;
r0=LD(u32,4,(4u+r4),6407744u);
r2=LD(u32,4,(8u+r4),6407748u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6407752u);r4=p;}
r6=LD(u32,4,(16u+r4),6407753u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6407757u);r4=p;}
r7=LD(u32,4,(24u+r4),6407758u);
ST(u32,4,(192u+r1),r0,6407762u);
ST(u32,4,(196u+r1),r2,6407768u);
ST(u32,4,(200u+r1),r6,6407774u);
ST(u32,4,(204u+r1),r7,6407780u);
{u32 x=LD(u32,4,r4,6407786u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6407787u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6407788u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61c670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6407792u:goto L61c670;
default:goto out_flags;}
L61c670:steps+=13;
r0=LD(u32,4,(4u+r4),6407792u);
r2=LD(u32,4,(8u+r4),6407796u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6407800u);r4=p;}
r6=LD(u32,4,(16u+r4),6407801u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6407805u);r4=p;}
r7=LD(u32,4,(24u+r4),6407806u);
ST(u32,4,(208u+r1),r0,6407810u);
ST(u32,4,(212u+r1),r2,6407816u);
ST(u32,4,(216u+r1),r6,6407822u);
ST(u32,4,(220u+r1),r7,6407828u);
{u32 x=LD(u32,4,r4,6407834u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6407835u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6407836u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61c6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6407840u:goto L61c6a0;
default:goto out_flags;}
L61c6a0:steps+=13;
r0=LD(u32,4,(4u+r4),6407840u);
r2=LD(u32,4,(8u+r4),6407844u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6407848u);r4=p;}
r6=LD(u32,4,(16u+r4),6407849u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6407853u);r4=p;}
r7=LD(u32,4,(24u+r4),6407854u);
ST(u32,4,(224u+r1),r0,6407858u);
ST(u32,4,(228u+r1),r2,6407864u);
ST(u32,4,(232u+r1),r6,6407870u);
ST(u32,4,(236u+r1),r7,6407876u);
{u32 x=LD(u32,4,r4,6407882u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6407883u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6407884u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61c6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6407888u:goto L61c6d0;
default:goto out_flags;}
L61c6d0:steps+=13;
r0=LD(u32,4,(4u+r4),6407888u);
r2=LD(u32,4,(8u+r4),6407892u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6407896u);r4=p;}
r6=LD(u32,4,(16u+r4),6407897u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6407901u);r4=p;}
r7=LD(u32,4,(24u+r4),6407902u);
ST(u32,4,(240u+r1),r0,6407906u);
ST(u32,4,(244u+r1),r2,6407912u);
ST(u32,4,(248u+r1),r6,6407918u);
ST(u32,4,(252u+r1),r7,6407924u);
{u32 x=LD(u32,4,r4,6407930u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6407931u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6407932u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61c700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6407936u:goto L61c700;
case 6407950u:goto L61c70e;
default:goto out_flags;}
L61c700:steps+=4;
r2=r1;
r1=LD(u32,4,(4u+r4),6407938u);
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6407950u,6407945u);r4=p;pc=t;goto out;}
L61c70e:steps+=2;
ST(u32,4,(176u+r2),r0,6407950u);
{pc=LD(u32,4,r4,6407956u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61c720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6407968u:goto L61c720;
case 6407982u:goto L61c72e;
default:goto out_flags;}
L61c720:steps+=4;
r2=r1;
r1=LD(u32,4,(4u+r4),6407970u);
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6407982u,6407977u);r4=p;pc=t;goto out;}
L61c72e:steps+=2;
ST(u32,4,(180u+r2),r0,6407982u);
{pc=LD(u32,4,r4,6407988u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61c740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6408000u:goto L61c740;
case 6408014u:goto L61c74e;
default:goto out_flags;}
L61c740:steps+=4;
r2=r1;
r1=LD(u32,4,(4u+r4),6408002u);
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6408014u,6408009u);r4=p;pc=t;goto out;}
L61c74e:steps+=2;
ST(u32,4,(184u+r2),r0,6408014u);
{pc=LD(u32,4,r4,6408020u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61c760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6408032u:goto L61c760;
case 6408086u:goto L61c796;
case 6408245u:goto L61c835;
case 6408251u:goto L61c83b;
case 6408257u:goto L61c841;
case 6408268u:goto L61c84c;
case 6408279u:goto L61c857;
case 6408290u:goto L61c862;
case 6408301u:goto L61c86d;
case 6408312u:goto L61c878;
case 6408323u:goto L61c883;
case 6408329u:goto L61c889;
default:goto out_flags;}
L61c760:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6408032u);r4=p;}
{u32 x=7192040u,p=r4-4;ST(u32,4,p,x,6408034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6408039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408045u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6408049u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6408050u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6408051u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6408052u);r4=p;}
r0=LD(u32,4,(7721152u),6408053u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408060u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6408065u);
r6=LD(u32,4,(48u+r4),6408071u);
r0=LD(u32,4,(52u+r4),6408075u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408079u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6408080u);r4=p;}
{u32 t=6434880u,p=r4-4;ST(u32,4,p,6408086u,6408081u);r4=p;pc=t;goto out;}
L61c796:steps+=46;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6408088u);r4=p;}
r0=6407664u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408094u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6408099u);r4=p;}
r2=6405408u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6408105u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408106u);r4=p;}
r5=6405424u;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6408112u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408113u);r4=p;}
r0=6405376u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408119u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408122u);r4=p;}
r0=6405392u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408128u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408131u);r4=p;}
r0=6405216u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408137u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408140u);r4=p;}
r0=6405360u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408146u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408149u);r4=p;}
r0=6408400u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408155u);r4=p;}
ST(u32,4,(104u+r4),r7,6408156u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6408162u);r4=p;}
r0=6407696u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408168u);r4=p;}
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6408173u);r4=p;}
ST(u32,4,(0u+r6),7407276u,6408174u);
ST(u32,4,(328u+r6),7407688u,6408180u);
ST(u32,4,(368u+r6),7407728u,6408190u);
ST(u32,4,(372u+r6),7407768u,6408200u);
ST(u32,4,(376u+r6),7407788u,6408210u);
ST(u32,4,(380u+r6),7407796u,6408220u);
ST(u32,4,(384u+r6),7407804u,6408230u);
{u32 t=6425040u,p=r4-4;ST(u32,4,p,6408245u,6408240u);r4=p;pc=t;goto out;}
L61c835:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408245u);r4=p;}
{u32 t=6435136u,p=r4-4;ST(u32,4,p,6408251u,6408246u);r4=p;pc=t;goto out;}
L61c83b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408251u);r4=p;}
{u32 t=6435504u,p=r4-4;ST(u32,4,p,6408257u,6408252u);r4=p;pc=t;goto out;}
L61c841:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408257u);r4=p;}
r1=7302556u;
{u32 t=6435872u,p=r4-4;ST(u32,4,p,6408268u,6408263u);r4=p;pc=t;goto out;}
L61c84c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408268u);r4=p;}
r1=7404460u;
{u32 t=6436240u,p=r4-4;ST(u32,4,p,6408279u,6408274u);r4=p;pc=t;goto out;}
L61c857:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408279u);r4=p;}
r1=7404588u;
{u32 t=6435872u,p=r4-4;ST(u32,4,p,6408290u,6408285u);r4=p;pc=t;goto out;}
L61c862:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408290u);r4=p;}
r1=7404608u;
{u32 t=6436240u,p=r4-4;ST(u32,4,p,6408301u,6408296u);r4=p;pc=t;goto out;}
L61c86d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408301u);r4=p;}
r1=7404628u;
{u32 t=6435872u,p=r4-4;ST(u32,4,p,6408312u,6408307u);r4=p;pc=t;goto out;}
L61c878:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408312u);r4=p;}
r1=7404648u;
{u32 t=6436240u,p=r4-4;ST(u32,4,p,6408323u,6408318u);r4=p;pc=t;goto out;}
L61c883:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408323u);r4=p;}
{u32 t=6436608u,p=r4-4;ST(u32,4,p,6408329u,6408324u);r4=p;pc=t;goto out;}
L61c889:steps+=11;
ST(u8,1,(65u+r6),((r3>>0)&255u),6408329u);
r0=r6;
r1=LD(u32,4,(32u+r4),6408334u);
ST(u32,4,(0u+X->fs),r1,6408338u);
{u32 x=LD(u32,4,r4,6408345u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6408346u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6408347u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6408348u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6408349u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6408353u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61c8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6408368u:goto L61c8b0;
case 6408376u:goto L61c8b8;
case 6408383u:goto L61c8bf;
case 6408389u:goto L61c8c5;
case 6408392u:goto L61c8c8;
default:goto out_flags;}
L61c8b0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6408368u);r4=p;}
r6=r1;
{u32 t=6413984u,p=r4-4;ST(u32,4,p,6408376u,6408371u);r4=p;pc=t;goto out;}
L61c8b8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6408376u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61c8c8;
L61c8bf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6408383u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6408389u,6408384u);r4=p;pc=t;goto out;}
L61c8c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61c8c8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6408394u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6408395u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61c8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6408400u:goto L61c8d0;
case 6408413u:goto L61c8dd;
default:goto out_flags;}
L61c8d0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6408400u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6408401u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6537920u,p=r4-4;ST(u32,4,p,6408413u,6408408u);r4=p;pc=t;goto out;}
L61c8dd:steps+=2;
{u32 x=LD(u32,4,r4,6408413u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6408414u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61c8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6408416u:goto L61c8e0;
case 6408424u:goto L61c8e8;
case 6408466u:goto L61c912;
case 6408471u:goto L61c917;
case 6408510u:goto L61c93e;
default:goto out_flags;}
L61c8e0:steps+=3;
r0=LD(u32,4,(4u+r4),6408416u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61c912;
L61c8e8:steps+=10;
r0=LD(u32,4,(8u+r4),6408424u);
r2=LD(u32,4,(0u+r0),6408428u);
ST(u32,4,(288u+r1),r2,6408430u);
r2=LD(u32,4,(4u+r0),6408436u);
ST(u32,4,(292u+r1),r2,6408439u);
r2=LD(u32,4,(8u+r0),6408445u);
ST(u32,4,(296u+r1),r2,6408448u);
r0=LD(u32,4,(12u+r0),6408454u);
ST(u32,4,(300u+r1),r0,6408457u);
{pc=LD(u32,4,r4,6408463u);r4+=12;goto out;}
L61c912:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61c93e;
L61c917:steps+=9;
r0=LD(u32,4,(8u+r4),6408471u);
r2=LD(u32,4,(0u+r0),6408475u);
ST(u32,4,(304u+r1),r2,6408477u);
r2=LD(u32,4,(4u+r0),6408483u);
ST(u32,4,(308u+r1),r2,6408486u);
r2=LD(u32,4,(8u+r0),6408492u);
ST(u32,4,(312u+r1),r2,6408495u);
r0=LD(u32,4,(12u+r0),6408501u);
ST(u32,4,(316u+r1),r0,6408504u);
L61c93e:steps+=1;
{pc=LD(u32,4,r4,6408510u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61c950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6408528u:goto L61c950;
case 6408582u:goto L61c986;
case 6408664u:goto L61c9d8;
case 6408682u:goto L61c9ea;
case 6408808u:goto L61ca68;
case 6408814u:goto L61ca6e;
case 6408820u:goto L61ca74;
case 6408826u:goto L61ca7a;
case 6408832u:goto L61ca80;
case 6408843u:goto L61ca8b;
case 6408854u:goto L61ca96;
case 6408865u:goto L61caa1;
case 6408876u:goto L61caac;
case 6408887u:goto L61cab7;
case 6408898u:goto L61cac2;
case 6408904u:goto L61cac8;
case 6408910u:goto L61cace;
default:goto out_flags;}
L61c950:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6408528u);r4=p;}
{u32 x=7191992u,p=r4-4;ST(u32,4,p,x,6408530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6408535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408541u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6408545u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6408546u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6408547u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6408548u);r4=p;}
r0=LD(u32,4,(7721152u),6408549u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408556u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6408561u);
r6=LD(u32,4,(48u+r4),6408567u);
r0=LD(u32,4,(52u+r4),6408571u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408575u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6408576u);r4=p;}
{u32 t=6436976u,p=r4-4;ST(u32,4,p,6408582u,6408577u);r4=p;pc=t;goto out;}
L61c986:steps+=12;
r1=(24u+r4);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(40u+r4),r7,6408588u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6408592u);r4=p;}
ST(u32,4,(0u+r6),7408364u,6408593u);
ST(u32,4,(292u+r6),7408792u,6408599u);
ST(u32,4,(332u+r6),7408832u,6408609u);
ST(u32,4,(336u+r6),7408872u,6408619u);
ST(u32,4,(340u+r6),7408892u,6408629u);
ST(u32,4,(344u+r6),7408900u,6408639u);
ST(u32,4,(348u+r6),7408908u,6408649u);
{u32 t=6425312u,p=r4-4;ST(u32,4,p,6408664u,6408659u);r4=p;pc=t;goto out;}
L61c9d8:steps+=5;
r0=(52u+r4);
r2=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408672u);r4=p;}
ST(u32,4,(56u+r4),r2,6408673u);
{u32 t=6437248u,p=r4-4;ST(u32,4,p,6408682u,6408677u);r4=p;pc=t;goto out;}
L61c9ea:steps+=53;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6408684u);r4=p;}
r0=6405504u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408690u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6408691u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=6405520u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6408699u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408700u);r4=p;}
r3=4226176u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6408706u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408707u);r4=p;}
r0=6405488u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408713u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408716u);r4=p;}
r0=6405472u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408722u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408725u);r4=p;}
r0=6405040u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408731u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408734u);r4=p;}
r0=6405216u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408740u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408743u);r4=p;}
r0=6405360u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408749u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408752u);r4=p;}
r0=6408960u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408758u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408761u);r4=p;}
r0=6409216u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408767u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408770u);r4=p;}
r0=6409008u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408776u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408779u);r4=p;}
r0=6408976u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408785u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6408788u);r4=p;}
r0=6408944u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408794u);r4=p;}
r1=(128u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6408802u);r4=p;}
{u32 t=6437632u,p=r4-4;ST(u32,4,p,6408808u,6408803u);r4=p;pc=t;goto out;}
L61ca68:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408808u);r4=p;}
{u32 t=6438000u,p=r4-4;ST(u32,4,p,6408814u,6408809u);r4=p;pc=t;goto out;}
L61ca6e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408814u);r4=p;}
{u32 t=6438368u,p=r4-4;ST(u32,4,p,6408820u,6408815u);r4=p;pc=t;goto out;}
L61ca74:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408820u);r4=p;}
{u32 t=6438736u,p=r4-4;ST(u32,4,p,6408826u,6408821u);r4=p;pc=t;goto out;}
L61ca7a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408826u);r4=p;}
{u32 t=6439104u,p=r4-4;ST(u32,4,p,6408832u,6408827u);r4=p;pc=t;goto out;}
L61ca80:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408832u);r4=p;}
r1=7302556u;
{u32 t=6439472u,p=r4-4;ST(u32,4,p,6408843u,6408838u);r4=p;pc=t;goto out;}
L61ca8b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408843u);r4=p;}
r1=7404460u;
{u32 t=6439840u,p=r4-4;ST(u32,4,p,6408854u,6408849u);r4=p;pc=t;goto out;}
L61ca96:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408854u);r4=p;}
r1=7404752u;
{u32 t=6439472u,p=r4-4;ST(u32,4,p,6408865u,6408860u);r4=p;pc=t;goto out;}
L61caa1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408865u);r4=p;}
r1=7404764u;
{u32 t=6439840u,p=r4-4;ST(u32,4,p,6408876u,6408871u);r4=p;pc=t;goto out;}
L61caac:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408876u);r4=p;}
r1=7404776u;
{u32 t=6439472u,p=r4-4;ST(u32,4,p,6408887u,6408882u);r4=p;pc=t;goto out;}
L61cab7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408887u);r4=p;}
r1=7404792u;
{u32 t=6439840u,p=r4-4;ST(u32,4,p,6408898u,6408893u);r4=p;pc=t;goto out;}
L61cac2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408898u);r4=p;}
{u32 t=6440208u,p=r4-4;ST(u32,4,p,6408904u,6408899u);r4=p;pc=t;goto out;}
L61cac8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408904u);r4=p;}
{u32 t=6440576u,p=r4-4;ST(u32,4,p,6408910u,6408905u);r4=p;pc=t;goto out;}
L61cace:steps+=10;
r0=r6;
r1=LD(u32,4,(32u+r4),6408912u);
ST(u32,4,(0u+X->fs),r1,6408916u);
{u32 x=LD(u32,4,r4,6408923u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6408924u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6408925u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6408926u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6408927u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6408931u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61caf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6408944u:goto L61caf0;
case 6408957u:goto L61cafd;
default:goto out_flags;}
L61caf0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6408944u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6408945u);r4=p;}
{u32 x=r1,y=(292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6537920u,p=r4-4;ST(u32,4,p,6408957u,6408952u);r4=p;pc=t;goto out;}
L61cafd:steps+=2;
{u32 x=LD(u32,4,r4,6408957u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6408958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61cb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6408960u:goto L61cb00;
default:goto out_flags;}
L61cb00:steps+=4;
r0=LD(u32,4,(4u+r4),6408960u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6408964u)))<<0)&255u);
ST(u8,1,(248u+r1),((r2>>0)&255u),6408966u);
{pc=LD(u32,4,r4,6408972u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61cb10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6408976u:goto L61cb10;
case 6408984u:goto L61cb18;
case 6408991u:goto L61cb1f;
case 6408994u:goto L61cb22;
case 6409005u:goto L61cb2d;
default:goto out_flags;}
L61cb10:steps+=3;
r0=LD(u32,4,(4u+r4),6408976u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61cb22;
L61cb18:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408984u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408985u);r4=p;}
{u32 t=5284704u,p=r4-4;ST(u32,4,p,6408991u,6408986u);r4=p;pc=t;goto out;}
L61cb1f:steps+=1;
{pc=LD(u32,4,r4,6408991u);r4+=8;goto out;}
L61cb22:steps+=4;
r0=LD(u32,4,(68u+r0),6408994u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6408997u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6408999u);r4=p;}
{u32 t=5284704u,p=r4-4;ST(u32,4,p,6409005u,6409000u);r4=p;pc=t;goto out;}
L61cb2d:steps+=1;
{pc=LD(u32,4,r4,6409005u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61cb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6409008u:goto L61cb30;
case 6409077u:goto L61cb75;
case 6409086u:goto L61cb7e;
case 6409099u:goto L61cb8b;
case 6409126u:goto L61cba6;
case 6409130u:goto L61cbaa;
case 6409136u:goto L61cbb0;
case 6409141u:goto L61cbb5;
case 6409147u:goto L61cbbb;
case 6409154u:goto L61cbc2;
case 6409156u:goto L61cbc4;
case 6409174u:goto L61cbd6;
case 6409181u:goto L61cbdd;
case 6409191u:goto L61cbe7;
case 6409194u:goto L61cbea;
default:goto out_flags;}
L61cb30:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6409008u);r4=p;}
{u32 x=7071432u,p=r4-4;ST(u32,4,p,x,6409010u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6409015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409021u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6409025u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6409026u);r4=p;}
r0=LD(u32,4,(7721152u),6409027u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409034u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,6409039u);
r7=r1;
r2=LD(u32,4,(56u+r4),6409047u);
r0=r2;
ST(u32,4,(36u+r4),15u,6409053u);
ST(u32,4,(32u+r4),0u,6409061u);
ST(u8,1,(16u+r4),0u,6409069u);
r6=(1u+r0);
L61cb75:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6409077u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6409077u;goto out_flags;}goto L61cb75;}
L61cb7e:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409088u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6409089u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6409099u,6409094u);r4=p;pc=t;goto out;}
L61cb8b:steps+=7;
ST(u32,4,(48u+r4),0u,6409099u);
r0=LD(u32,4,(7893980u),6409107u);
r1=LD(u32,4,(120u+r0),6409112u);
r0=LD(u32,4,(12u+r1),6409115u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6409121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61cbc2;
L61cba6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61cbc2;
L61cbaa:steps+=3;
r1=LD(u32,4,(0u+r0),6409130u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61cbc2;
L61cbb0:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61cbbb;
L61cbb5:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6409141u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61cbc2;
L61cbbb:steps+=2;
r0=1u;
goto L61cbc4;
L61cbc2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L61cbc4:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r2=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6409165u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6409166u);r4=p;}
r1=r7;
{u32 t=5284320u,p=r4-4;ST(u32,4,p,6409174u,6409169u);r4=p;pc=t;goto out;}
L61cbd6:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6409174u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61cbea;
L61cbdd:steps+=3;
r0=LD(u32,4,(16u+r4),6409181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409185u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6409191u,6409186u);r4=p;pc=t;goto out;}
L61cbe7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61cbea:steps+=7;
r1=LD(u32,4,(40u+r4),6409194u);
ST(u32,4,(0u+X->fs),r1,6409198u);
{u32 x=LD(u32,4,r4,6409205u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6409206u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6409207u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6409211u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61cc00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6409216u:goto L61cc00;
case 6409225u:goto L61cc09;
case 6409232u:goto L61cc10;
default:goto out_flags;}
L61cc00:steps+=2;
{u32 x=LD(u32,4,(164u+r1),6409216u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61cc10;
L61cc09:steps+=2;
r0=LD(u32,4,(144u+r1),6409225u);
{pc=LD(u32,4,r4,6409231u);r4+=4;goto out;}
L61cc10:steps+=2;
r0=(144u+r1);
{pc=LD(u32,4,r4,6409238u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61cc20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6409248u:goto L61cc20;
case 6409302u:goto L61cc56;
case 6409394u:goto L61ccb2;
case 6409501u:goto L61cd1d;
case 6409507u:goto L61cd23;
case 6409513u:goto L61cd29;
case 6409524u:goto L61cd34;
case 6409530u:goto L61cd3a;
case 6409536u:goto L61cd40;
case 6409542u:goto L61cd46;
case 6409548u:goto L61cd4c;
case 6409559u:goto L61cd57;
case 6409570u:goto L61cd62;
case 6409713u:goto L61cdf1;
case 6409757u:goto L61ce1d;
case 6409763u:goto L61ce23;
case 6409769u:goto L61ce29;
case 6409775u:goto L61ce2f;
case 6409786u:goto L61ce3a;
case 6409797u:goto L61ce45;
case 6409808u:goto L61ce50;
case 6409819u:goto L61ce5b;
case 6409830u:goto L61ce66;
case 6409841u:goto L61ce71;
case 6409852u:goto L61ce7c;
case 6409863u:goto L61ce87;
case 6409874u:goto L61ce92;
case 6409885u:goto L61ce9d;
case 6409896u:goto L61cea8;
case 6409907u:goto L61ceb3;
case 6409918u:goto L61cebe;
case 6409929u:goto L61cec9;
case 6409940u:goto L61ced4;
case 6409951u:goto L61cedf;
default:goto out_flags;}
L61cc20:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6409248u);r4=p;}
{u32 x=7191944u,p=r4-4;ST(u32,4,p,x,6409250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6409255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409261u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6409265u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6409266u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6409267u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6409268u);r4=p;}
r0=LD(u32,4,(7721152u),6409269u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409276u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6409281u);
r6=LD(u32,4,(48u+r4),6409287u);
r0=LD(u32,4,(52u+r4),6409291u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409295u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6409296u);r4=p;}
{u32 t=6440944u,p=r4-4;ST(u32,4,p,6409302u,6409297u);r4=p;pc=t;goto out;}
L61cc56:steps+=13;
r1=(24u+r4);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(40u+r4),r7,6409308u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6409312u);r4=p;}
ST(u32,4,(0u+r6),7409484u,6409313u);
ST(u32,4,(136u+r6),7409940u,6409319u);
ST(u32,4,(248u+r6),7409948u,6409329u);
ST(u32,4,(288u+r6),7409988u,6409339u);
ST(u32,4,(292u+r6),7410028u,6409349u);
ST(u32,4,(296u+r6),7410048u,6409359u);
ST(u32,4,(300u+r6),7410056u,6409369u);
ST(u32,4,(304u+r6),7410064u,6409379u);
{u32 t=6425584u,p=r4-4;ST(u32,4,p,6409394u,6409389u);r4=p;pc=t;goto out;}
L61ccb2:steps+=43;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6409396u);r4=p;}
r0=4250064u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409402u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6409403u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(36u+r4);
ST(u32,4,(64u+r4),r2,6409410u);
r2=6530784u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6409419u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409420u);r4=p;}
r3=6531376u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6409426u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409427u);r4=p;}
r0=6531184u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409433u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409436u);r4=p;}
r0=6531104u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409442u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409445u);r4=p;}
r0=4250256u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409451u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409454u);r4=p;}
r0=4250160u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409460u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409463u);r4=p;}
r0=4250032u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409469u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409472u);r4=p;}
r0=6531472u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409478u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6409481u);r4=p;}
r0=4250240u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409487u);r4=p;}
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409495u);r4=p;}
{u32 t=6441216u,p=r4-4;ST(u32,4,p,6409501u,6409496u);r4=p;pc=t;goto out;}
L61cd1d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409501u);r4=p;}
{u32 t=6441584u,p=r4-4;ST(u32,4,p,6409507u,6409502u);r4=p;pc=t;goto out;}
L61cd23:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409507u);r4=p;}
{u32 t=6441952u,p=r4-4;ST(u32,4,p,6409513u,6409508u);r4=p;pc=t;goto out;}
L61cd29:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409513u);r4=p;}
r1=7404896u;
{u32 t=6442320u,p=r4-4;ST(u32,4,p,6409524u,6409519u);r4=p;pc=t;goto out;}
L61cd34:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409524u);r4=p;}
{u32 t=6442688u,p=r4-4;ST(u32,4,p,6409530u,6409525u);r4=p;pc=t;goto out;}
L61cd3a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409530u);r4=p;}
{u32 t=6443056u,p=r4-4;ST(u32,4,p,6409536u,6409531u);r4=p;pc=t;goto out;}
L61cd40:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409536u);r4=p;}
{u32 t=6443424u,p=r4-4;ST(u32,4,p,6409542u,6409537u);r4=p;pc=t;goto out;}
L61cd46:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409542u);r4=p;}
{u32 t=6443792u,p=r4-4;ST(u32,4,p,6409548u,6409543u);r4=p;pc=t;goto out;}
L61cd4c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409548u);r4=p;}
r1=7404956u;
{u32 t=6442320u,p=r4-4;ST(u32,4,p,6409559u,6409554u);r4=p;pc=t;goto out;}
L61cd57:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409559u);r4=p;}
r1=7404972u;
{u32 t=6442320u,p=r4-4;ST(u32,4,p,6409570u,6409565u);r4=p;pc=t;goto out;}
L61cd62:steps+=64;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6409572u);r4=p;}
r0=6405744u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409578u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6409579u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=6405760u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6409587u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409588u);r4=p;}
r3=6405712u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6409594u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409595u);r4=p;}
r0=6405728u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409601u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409604u);r4=p;}
r0=6405008u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409610u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409613u);r4=p;}
r0=6405024u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409619u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409622u);r4=p;}
r0=6405680u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409628u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409631u);r4=p;}
r0=6405696u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409637u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409640u);r4=p;}
r0=6405648u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409646u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409649u);r4=p;}
r0=6405664u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409655u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409658u);r4=p;}
r0=6405616u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409664u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409667u);r4=p;}
r0=6405632u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409673u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409676u);r4=p;}
r0=6405584u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409682u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409685u);r4=p;}
r0=6405600u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409691u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409694u);r4=p;}
r0=6405568u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409700u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409703u);r4=p;}
r0=6405824u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409709u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409712u);r4=p;}
L61cdf1:steps+=16;
r0=6410080u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409718u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409721u);r4=p;}
r0=6410032u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409727u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409730u);r4=p;}
r0=6410000u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409736u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6409737u);r4=p;}
r0=6409984u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409743u);r4=p;}
r1=(184u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6409751u);r4=p;}
{u32 t=6444160u,p=r4-4;ST(u32,4,p,6409757u,6409752u);r4=p;pc=t;goto out;}
L61ce1d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409757u);r4=p;}
{u32 t=6444528u,p=r4-4;ST(u32,4,p,6409763u,6409758u);r4=p;pc=t;goto out;}
L61ce23:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409763u);r4=p;}
{u32 t=6444896u,p=r4-4;ST(u32,4,p,6409769u,6409764u);r4=p;pc=t;goto out;}
L61ce29:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409769u);r4=p;}
{u32 t=6445264u,p=r4-4;ST(u32,4,p,6409775u,6409770u);r4=p;pc=t;goto out;}
L61ce2f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409775u);r4=p;}
r1=7302556u;
{u32 t=6445632u,p=r4-4;ST(u32,4,p,6409786u,6409781u);r4=p;pc=t;goto out;}
L61ce3a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409786u);r4=p;}
r1=7404460u;
{u32 t=6446000u,p=r4-4;ST(u32,4,p,6409797u,6409792u);r4=p;pc=t;goto out;}
L61ce45:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409797u);r4=p;}
r1=7405016u;
{u32 t=6445632u,p=r4-4;ST(u32,4,p,6409808u,6409803u);r4=p;pc=t;goto out;}
L61ce50:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409808u);r4=p;}
r1=7405028u;
{u32 t=6446000u,p=r4-4;ST(u32,4,p,6409819u,6409814u);r4=p;pc=t;goto out;}
L61ce5b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409819u);r4=p;}
r1=7405040u;
{u32 t=6445632u,p=r4-4;ST(u32,4,p,6409830u,6409825u);r4=p;pc=t;goto out;}
L61ce66:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409830u);r4=p;}
r1=7405056u;
{u32 t=6446000u,p=r4-4;ST(u32,4,p,6409841u,6409836u);r4=p;pc=t;goto out;}
L61ce71:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409841u);r4=p;}
r1=7405072u;
{u32 t=6445632u,p=r4-4;ST(u32,4,p,6409852u,6409847u);r4=p;pc=t;goto out;}
L61ce7c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409852u);r4=p;}
r1=7405088u;
{u32 t=6446000u,p=r4-4;ST(u32,4,p,6409863u,6409858u);r4=p;pc=t;goto out;}
L61ce87:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409863u);r4=p;}
r1=7405104u;
{u32 t=6446368u,p=r4-4;ST(u32,4,p,6409874u,6409869u);r4=p;pc=t;goto out;}
L61ce92:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409874u);r4=p;}
r1=7405120u;
{u32 t=6446736u,p=r4-4;ST(u32,4,p,6409885u,6409880u);r4=p;pc=t;goto out;}
L61ce9d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409885u);r4=p;}
r1=7405136u;
{u32 t=6445632u,p=r4-4;ST(u32,4,p,6409896u,6409891u);r4=p;pc=t;goto out;}
L61cea8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409896u);r4=p;}
r1=7405152u;
{u32 t=6446000u,p=r4-4;ST(u32,4,p,6409907u,6409902u);r4=p;pc=t;goto out;}
L61ceb3:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409907u);r4=p;}
r1=7405168u;
{u32 t=6446368u,p=r4-4;ST(u32,4,p,6409918u,6409913u);r4=p;pc=t;goto out;}
L61cebe:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409918u);r4=p;}
r1=7405196u;
{u32 t=6446736u,p=r4-4;ST(u32,4,p,6409929u,6409924u);r4=p;pc=t;goto out;}
L61cec9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409929u);r4=p;}
r1=7405224u;
{u32 t=6446368u,p=r4-4;ST(u32,4,p,6409940u,6409935u);r4=p;pc=t;goto out;}
L61ced4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6409940u);r4=p;}
r1=7405248u;
{u32 t=6446736u,p=r4-4;ST(u32,4,p,6409951u,6409946u);r4=p;pc=t;goto out;}
L61cedf:steps+=10;
r0=r6;
r1=LD(u32,4,(32u+r4),6409953u);
ST(u32,4,(0u+X->fs),r1,6409957u);
{u32 x=LD(u32,4,r4,6409964u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6409965u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6409966u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6409967u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6409968u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6409972u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61cf00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6409984u:goto L61cf00;
case 6409997u:goto L61cf0d;
default:goto out_flags;}
L61cf00:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6409984u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6409985u);r4=p;}
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6537920u,p=r4-4;ST(u32,4,p,6409997u,6409992u);r4=p;pc=t;goto out;}
L61cf0d:steps+=2;
{u32 x=LD(u32,4,r4,6409997u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6409998u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61cf10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6410000u:goto L61cf10;
case 6410008u:goto L61cf18;
case 6410017u:goto L61cf21;
default:goto out_flags;}
L61cf10:steps+=3;
r0=LD(u32,4,(4u+r4),6410000u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61cf21;
L61cf18:steps+=2;
ST(u32,4,(144u+r1),r0,6410008u);
{pc=LD(u32,4,r4,6410014u);r4+=8;goto out;}
L61cf21:steps+=3;
r0=LD(u32,4,(68u+r0),6410017u);
ST(u32,4,(144u+r1),r0,6410020u);
{pc=LD(u32,4,r4,6410026u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61cf30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6410032u:goto L61cf30;
case 6410051u:goto L61cf43;
case 6410064u:goto L61cf50;
default:goto out_flags;}
L61cf30:steps+=6;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6410035u);r4=p;}
r6=r1;
r1=LD(u32,4,(36u+r4),6410038u);
r0=(8u+r4);
{u32 t=4995872u,p=r4-4;ST(u32,4,p,6410051u,6410046u);r4=p;pc=t;goto out;}
L61cf43:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410051u);r4=p;}
r0=LD(u32,4,(36u+r4),6410052u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410056u);r4=p;}
r1=r6;
{u32 t=5279312u,p=r4-4;ST(u32,4,p,6410064u,6410059u);r4=p;pc=t;goto out;}
L61cf50:steps+=3;
{u32 x=LD(u32,4,r4,6410064u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6410068u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61cf60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6410080u:goto L61cf60;
case 6410104u:goto L61cf78;
case 6410116u:goto L61cf84;
default:goto out_flags;}
L61cf60:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6410080u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6410089u);r4=p;}
r6=r1;
r1=LD(u32,4,(12u+r5),6410092u);
r0=(8u+r4);
{u32 t=4995872u,p=r4-4;ST(u32,4,p,6410104u,6410099u);r4=p;pc=t;goto out;}
L61cf78:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410104u);r4=p;}
r0=LD(u32,4,(8u+r5),6410105u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410108u);r4=p;}
r1=r6;
{u32 t=5279360u,p=r4-4;ST(u32,4,p,6410116u,6410111u);r4=p;pc=t;goto out;}
L61cf84:steps+=4;
{u32 x=LD(u32,4,r4,6410116u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6410119u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6410120u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61cf90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6410128u:goto L61cf90;
case 6410154u:goto L61cfaa;
default:goto out_flags;}
L61cf90:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6410128u;if(X->exec(X->cpu,3,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6410128u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),6410132u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6410139u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6410139u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410142u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5282080u,p=r4-4;ST(u32,4,p,6410154u,6410149u);r4=p;pc=t;goto out;}
L61cfaa:steps+=1;
{pc=LD(u32,4,r4,6410154u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61cfb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6410160u:goto L61cfb0;
case 6410214u:goto L61cfe6;
case 6410306u:goto L61d042;
case 6410374u:goto L61d086;
case 6410385u:goto L61d091;
case 6410396u:goto L61d09c;
case 6410407u:goto L61d0a7;
case 6410418u:goto L61d0b2;
case 6410429u:goto L61d0bd;
case 6410523u:goto L61d11b;
case 6410534u:goto L61d126;
case 6410545u:goto L61d131;
case 6410556u:goto L61d13c;
case 6410567u:goto L61d147;
case 6410578u:goto L61d152;
case 6410589u:goto L61d15d;
case 6410595u:goto L61d163;
case 6410601u:goto L61d169;
case 6410612u:goto L61d174;
default:goto out_flags;}
L61cfb0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6410160u);r4=p;}
{u32 x=7191896u,p=r4-4;ST(u32,4,p,x,6410162u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6410167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410173u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6410177u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6410178u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6410179u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6410180u);r4=p;}
r0=LD(u32,4,(7721152u),6410181u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410188u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6410193u);
r6=LD(u32,4,(48u+r4),6410199u);
r0=LD(u32,4,(52u+r4),6410203u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410207u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6410208u);r4=p;}
{u32 t=6447104u,p=r4-4;ST(u32,4,p,6410214u,6410209u);r4=p;pc=t;goto out;}
L61cfe6:steps+=13;
r1=(24u+r4);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(40u+r4),r7,6410220u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6410224u);r4=p;}
ST(u32,4,(0u+r6),7410684u,6410225u);
ST(u32,4,(136u+r6),7411176u,6410231u);
ST(u32,4,(248u+r6),7411208u,6410241u);
ST(u32,4,(288u+r6),7411248u,6410251u);
ST(u32,4,(292u+r6),7411288u,6410261u);
ST(u32,4,(296u+r6),7411308u,6410271u);
ST(u32,4,(300u+r6),7411316u,6410281u);
ST(u32,4,(304u+r6),7411324u,6410291u);
{u32 t=6425856u,p=r4-4;ST(u32,4,p,6410306u,6410301u);r4=p;pc=t;goto out;}
L61d042:steps+=27;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6410308u);r4=p;}
r0=4612752u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410314u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6410315u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(36u+r4);
ST(u32,4,(64u+r4),r2,6410322u);
r2=4250032u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6410331u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410332u);r4=p;}
r3=6531472u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6410338u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410339u);r4=p;}
r0=4250240u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410345u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410348u);r4=p;}
r0=6531104u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410354u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6410357u);r4=p;}
r0=6530784u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410363u);r4=p;}
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410368u);r4=p;}
{u32 t=6447376u,p=r4-4;ST(u32,4,p,6410374u,6410369u);r4=p;pc=t;goto out;}
L61d086:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410374u);r4=p;}
r1=7405320u;
{u32 t=6447744u,p=r4-4;ST(u32,4,p,6410385u,6410380u);r4=p;pc=t;goto out;}
L61d091:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410385u);r4=p;}
r1=7405332u;
{u32 t=6447744u,p=r4-4;ST(u32,4,p,6410396u,6410391u);r4=p;pc=t;goto out;}
L61d09c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410396u);r4=p;}
r1=7405344u;
{u32 t=6447744u,p=r4-4;ST(u32,4,p,6410407u,6410402u);r4=p;pc=t;goto out;}
L61d0a7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410407u);r4=p;}
r1=7405356u;
{u32 t=6448112u,p=r4-4;ST(u32,4,p,6410418u,6410413u);r4=p;pc=t;goto out;}
L61d0b2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410418u);r4=p;}
r1=7405372u;
{u32 t=6448112u,p=r4-4;ST(u32,4,p,6410429u,6410424u);r4=p;pc=t;goto out;}
L61d0bd:steps+=40;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6410431u);r4=p;}
r0=6405584u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410437u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6410438u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=6405600u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6410446u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410447u);r4=p;}
r3=6410720u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6410453u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410454u);r4=p;}
r0=6410704u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410460u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410463u);r4=p;}
r0=6410688u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410469u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410472u);r4=p;}
r0=6410672u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410478u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410481u);r4=p;}
r0=6530768u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410487u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410490u);r4=p;}
r0=6531328u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410496u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410499u);r4=p;}
r0=6530992u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410505u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6410506u);r4=p;}
r0=6409984u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410512u);r4=p;}
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6410517u);r4=p;}
{u32 t=6448480u,p=r4-4;ST(u32,4,p,6410523u,6410518u);r4=p;pc=t;goto out;}
L61d11b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410523u);r4=p;}
r1=7303448u;
{u32 t=6448848u,p=r4-4;ST(u32,4,p,6410534u,6410529u);r4=p;pc=t;goto out;}
L61d126:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410534u);r4=p;}
r1=7303460u;
{u32 t=6448848u,p=r4-4;ST(u32,4,p,6410545u,6410540u);r4=p;pc=t;goto out;}
L61d131:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410545u);r4=p;}
r1=7303548u;
{u32 t=6448848u,p=r4-4;ST(u32,4,p,6410556u,6410551u);r4=p;pc=t;goto out;}
L61d13c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410556u);r4=p;}
r1=7405392u;
{u32 t=6449216u,p=r4-4;ST(u32,4,p,6410567u,6410562u);r4=p;pc=t;goto out;}
L61d147:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410567u);r4=p;}
r1=7405404u;
{u32 t=6449216u,p=r4-4;ST(u32,4,p,6410578u,6410573u);r4=p;pc=t;goto out;}
L61d152:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410578u);r4=p;}
r1=7405416u;
{u32 t=6449216u,p=r4-4;ST(u32,4,p,6410589u,6410584u);r4=p;pc=t;goto out;}
L61d15d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410589u);r4=p;}
{u32 t=6449584u,p=r4-4;ST(u32,4,p,6410595u,6410590u);r4=p;pc=t;goto out;}
L61d163:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410595u);r4=p;}
{u32 t=6449952u,p=r4-4;ST(u32,4,p,6410601u,6410596u);r4=p;pc=t;goto out;}
L61d169:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410601u);r4=p;}
r1=7404460u;
{u32 t=6448848u,p=r4-4;ST(u32,4,p,6410612u,6410607u);r4=p;pc=t;goto out;}
L61d174:steps+=10;
r0=r6;
r1=LD(u32,4,(32u+r4),6410614u);
ST(u32,4,(0u+X->fs),r1,6410618u);
{u32 x=LD(u32,4,r4,6410625u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6410626u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6410627u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6410628u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6410629u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6410633u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6410640u:goto L61d190;
case 6410648u:goto L61d198;
case 6410655u:goto L61d19f;
case 6410661u:goto L61d1a5;
case 6410664u:goto L61d1a8;
default:goto out_flags;}
L61d190:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6410640u);r4=p;}
r6=r1;
{u32 t=6418848u,p=r4-4;ST(u32,4,p,6410648u,6410643u);r4=p;pc=t;goto out;}
L61d198:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6410648u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61d1a8;
L61d19f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6410655u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6410661u,6410656u);r4=p;pc=t;goto out;}
L61d1a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61d1a8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6410666u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6410667u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6410672u:goto L61d1b0;
default:goto out_flags;}
L61d1b0:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6410672u;if(X->exec(X->cpu,3,66391604461736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6410672u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,6410678u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6410688u:goto L61d1c0;
default:goto out_flags;}
L61d1c0:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6410688u;if(X->exec(X->cpu,3,66391604461744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6410688u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,6410694u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6410704u:goto L61d1d0;
case 6410720u:goto L61d1e0;
default:goto out_flags;}
L61d1d0:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6410704u;if(X->exec(X->cpu,3,66391604461728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6410704u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,6410710u);r4+=4;goto out;}
L61d1e0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(184u+r1),6410720u)))<<0)&255u);
{pc=LD(u32,4,r4,6410726u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6410736u:goto L61d1f0;
default:goto out_flags;}
L61d1f0:steps+=2;
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=5274160u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6410752u:goto L61d200;
default:goto out_flags;}
L61d200:steps+=2;
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=5274240u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6410768u:goto L61d210;
case 6410827u:goto L61d24b;
case 6410909u:goto L61d29d;
case 6410960u:goto L61d2d0;
case 6410966u:goto L61d2d6;
case 6410972u:goto L61d2dc;
case 6410978u:goto L61d2e2;
case 6410984u:goto L61d2e8;
default:goto out_flags;}
L61d210:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6410768u);r4=p;}
{u32 x=7191848u,p=r4-4;ST(u32,4,p,x,6410770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6410775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410781u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6410785u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6410786u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6410787u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6410788u);r4=p;}
r0=LD(u32,4,(7721152u),6410789u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410796u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6410801u);
r6=LD(u32,4,(52u+r4),6410807u);
r0=LD(u32,4,(60u+r4),6410811u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410815u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6410816u);r4=p;}
r1=LD(u32,4,(64u+r4),6410817u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6410821u);r4=p;}
{u32 t=6450320u,p=r4-4;ST(u32,4,p,6410827u,6410822u);r4=p;pc=t;goto out;}
L61d24b:steps+=12;
r2=(24u+r4);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(44u+r4),r7,6410833u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6410837u);r4=p;}
ST(u32,4,(0u+r6),7411996u,6410838u);
ST(u32,4,(236u+r6),7412404u,6410844u);
ST(u32,4,(276u+r6),7412444u,6410854u);
ST(u32,4,(280u+r6),7412484u,6410864u);
ST(u32,4,(284u+r6),7412504u,6410874u);
ST(u32,4,(288u+r6),7412512u,6410884u);
ST(u32,4,(292u+r6),7412520u,6410894u);
{u32 t=6426128u,p=r4-4;ST(u32,4,p,6410909u,6410904u);r4=p;pc=t;goto out;}
L61d29d:steps+=21;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6410911u);r4=p;}
r0=6405840u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410917u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6410918u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=5292688u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6410926u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410927u);r4=p;}
r3=6405568u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6410933u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410934u);r4=p;}
r0=6405824u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410940u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6410943u);r4=p;}
r0=6411040u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410949u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410954u);r4=p;}
{u32 t=6450592u,p=r4-4;ST(u32,4,p,6410960u,6410955u);r4=p;pc=t;goto out;}
L61d2d0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410960u);r4=p;}
{u32 t=6450960u,p=r4-4;ST(u32,4,p,6410966u,6410961u);r4=p;pc=t;goto out;}
L61d2d6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410966u);r4=p;}
{u32 t=6451328u,p=r4-4;ST(u32,4,p,6410972u,6410967u);r4=p;pc=t;goto out;}
L61d2dc:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410972u);r4=p;}
{u32 t=6451696u,p=r4-4;ST(u32,4,p,6410978u,6410973u);r4=p;pc=t;goto out;}
L61d2e2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6410978u);r4=p;}
{u32 t=6452064u,p=r4-4;ST(u32,4,p,6410984u,6410979u);r4=p;pc=t;goto out;}
L61d2e8:steps+=10;
r0=r6;
r1=LD(u32,4,(36u+r4),6410986u);
ST(u32,4,(0u+X->fs),r1,6410990u);
{u32 x=LD(u32,4,r4,6410997u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6410998u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6410999u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6411000u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6411001u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6411005u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6411008u:goto L61d300;
case 6411016u:goto L61d308;
case 6411023u:goto L61d30f;
case 6411029u:goto L61d315;
case 6411032u:goto L61d318;
default:goto out_flags;}
L61d300:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6411008u);r4=p;}
r6=r1;
{u32 t=6420768u,p=r4-4;ST(u32,4,p,6411016u,6411011u);r4=p;pc=t;goto out;}
L61d308:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6411016u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61d318;
L61d30f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6411023u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6411029u,6411024u);r4=p;pc=t;goto out;}
L61d315:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61d318:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6411034u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6411035u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6411040u:goto L61d320;
case 6411053u:goto L61d32d;
default:goto out_flags;}
L61d320:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6411040u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6411041u);r4=p;}
{u32 x=r1,y=(236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6537920u,p=r4-4;ST(u32,4,p,6411053u,6411048u);r4=p;pc=t;goto out;}
L61d32d:steps+=2;
{u32 x=LD(u32,4,r4,6411053u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6411054u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6411056u:goto L61d330;
case 6411137u:goto L61d381;
case 6411175u:goto L61d3a7;
case 6411220u:goto L61d3d4;
case 6411275u:goto L61d40b;
case 6411369u:goto L61d469;
case 6411405u:goto L61d48d;
case 6411411u:goto L61d493;
case 6411516u:goto L61d4fc;
case 6411527u:goto L61d507;
case 6411538u:goto L61d512;
case 6411549u:goto L61d51d;
case 6411560u:goto L61d528;
case 6411566u:goto L61d52e;
case 6411577u:goto L61d539;
case 6411588u:goto L61d544;
case 6411599u:goto L61d54f;
case 6411610u:goto L61d55a;
case 6411621u:goto L61d565;
default:goto out_flags;}
L61d330:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6411056u);r4=p;}
{u32 x=7191800u,p=r4-4;ST(u32,4,p,x,6411058u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6411063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411069u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6411073u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6411074u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6411075u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6411076u);r4=p;}
r0=LD(u32,4,(7721152u),6411077u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411084u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,6411089u);
r6=LD(u32,4,(60u+r4),6411095u);
r0=LD(u32,4,(88u+r4),6411099u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,6411108u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6411114u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6411116u);r4=p;}
r7=15u;
ST(u32,4,(24u+r1),r7,6411122u);
ST(u32,4,(20u+r1),r3,6411125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411128u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),6411129u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6411137u,6411132u);r4=p;pc=t;goto out;}
L61d381:steps+=12;
r2=LD(u32,4,(112u+r4),6411137u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(108u+r4),r3,6411146u);
ST(u32,4,(144u+r4),r4,6411150u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6411157u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6411159u);r4=p;}
ST(u32,4,(24u+r1),r7,6411160u);
ST(u32,4,(20u+r1),r3,6411163u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6411166u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),6411167u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6411175u,6411170u);r4=p;pc=t;goto out;}
L61d3a7:steps+=12;
r0=LD(u32,4,(136u+r4),6411175u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(168u+r4),r4,6411187u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6411194u);r4=p;}
ST(u8,1,(140u+r4),1u,6411196u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6411204u);r4=p;}
ST(u32,4,(24u+r1),r7,6411205u);
ST(u32,4,(20u+r1),r3,6411208u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411211u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),6411212u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6411220u,6411215u);r4=p;pc=t;goto out;}
L61d3d4:steps+=11;
r1=LD(u32,4,(160u+r4),6411220u);
r2=LD(u32,4,(156u+r4),6411227u);
r0=LD(u32,4,(152u+r4),6411234u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6411241u);r4=p;}
r1=LD(u32,4,(152u+r4),6411242u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6411249u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411250u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6411251u);r4=p;}
r1=LD(u32,4,(192u+r4),6411252u);
ST(u32,4,(152u+r4),4294967295u,6411259u);
{u32 t=6452432u,p=r4-4;ST(u32,4,p,6411275u,6411270u);r4=p;pc=t;goto out;}
L61d40b:steps+=12;
ST(u32,4,(52u+r4),2u,6411275u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6411287u);r4=p;}
ST(u32,4,(0u+r6),7413084u,6411288u);
ST(u32,4,(136u+r6),7413508u,6411294u);
ST(u32,4,(336u+r6),7413540u,6411304u);
ST(u32,4,(376u+r6),7413580u,6411314u);
ST(u32,4,(380u+r6),7413620u,6411324u);
ST(u32,4,(384u+r6),7413640u,6411334u);
ST(u32,4,(388u+r6),7413648u,6411344u);
ST(u32,4,(392u+r6),7413656u,6411354u);
{u32 t=6426400u,p=r4-4;ST(u32,4,p,6411369u,6411364u);r4=p;pc=t;goto out;}
L61d469:steps+=13;
r0=(32u+r4);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6411375u);r4=p;}
ST(u32,4,(28u+r4),r0,6411376u);
r0=4250032u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411385u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6411388u);r4=p;}
r2=6531472u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6411394u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6411399u);r4=p;}
{u32 t=6452848u,p=r4-4;ST(u32,4,p,6411405u,6411400u);r4=p;pc=t;goto out;}
L61d48d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411405u);r4=p;}
{u32 t=6453216u,p=r4-4;ST(u32,4,p,6411411u,6411406u);r4=p;pc=t;goto out;}
L61d493:steps+=45;
r0=6405888u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=6405904u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6411423u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411424u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6411425u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6411426u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411429u);r4=p;}
r0=6411952u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411435u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411438u);r4=p;}
r0=6412032u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411444u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411447u);r4=p;}
r0=6531232u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411453u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411456u);r4=p;}
r0=4250096u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411462u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411465u);r4=p;}
r0=6412160u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411471u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411474u);r4=p;}
r0=6411920u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411480u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411483u);r4=p;}
r0=6411888u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411489u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411492u);r4=p;}
r0=6411856u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411498u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6411499u);r4=p;}
r5=6412112u;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6411505u);r4=p;}
r2=(120u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6411510u);r4=p;}
{u32 t=6453584u,p=r4-4;ST(u32,4,p,6411516u,6411511u);r4=p;pc=t;goto out;}
L61d4fc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411516u);r4=p;}
r1=7405544u;
{u32 t=6453952u,p=r4-4;ST(u32,4,p,6411527u,6411522u);r4=p;pc=t;goto out;}
L61d507:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411527u);r4=p;}
r1=7405560u;
{u32 t=6453952u,p=r4-4;ST(u32,4,p,6411538u,6411533u);r4=p;pc=t;goto out;}
L61d512:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411538u);r4=p;}
r1=7405576u;
{u32 t=6453952u,p=r4-4;ST(u32,4,p,6411549u,6411544u);r4=p;pc=t;goto out;}
L61d51d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411549u);r4=p;}
r1=7405592u;
{u32 t=6454320u,p=r4-4;ST(u32,4,p,6411560u,6411555u);r4=p;pc=t;goto out;}
L61d528:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411560u);r4=p;}
{u32 t=6454688u,p=r4-4;ST(u32,4,p,6411566u,6411561u);r4=p;pc=t;goto out;}
L61d52e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411566u);r4=p;}
r1=7303460u;
{u32 t=6455056u,p=r4-4;ST(u32,4,p,6411577u,6411572u);r4=p;pc=t;goto out;}
L61d539:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411577u);r4=p;}
r1=7405608u;
{u32 t=6455424u,p=r4-4;ST(u32,4,p,6411588u,6411583u);r4=p;pc=t;goto out;}
L61d544:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411588u);r4=p;}
r1=7405628u;
{u32 t=6455424u,p=r4-4;ST(u32,4,p,6411599u,6411594u);r4=p;pc=t;goto out;}
L61d54f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411599u);r4=p;}
r1=7302556u;
{u32 t=6454320u,p=r4-4;ST(u32,4,p,6411610u,6411605u);r4=p;pc=t;goto out;}
L61d55a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411610u);r4=p;}
r1=7404460u;
{u32 t=6455056u,p=r4-4;ST(u32,4,p,6411621u,6411616u);r4=p;pc=t;goto out;}
L61d565:steps+=10;
r0=r6;
r1=LD(u32,4,(44u+r4),6411623u);
ST(u32,4,(0u+X->fs),r1,6411627u);
{u32 x=LD(u32,4,r4,6411634u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6411635u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6411636u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6411637u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6411638u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6411642u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6411648u:goto L61d580;
case 6411657u:goto L61d589;
case 6411664u:goto L61d590;
case 6411670u:goto L61d596;
case 6411673u:goto L61d599;
default:goto out_flags;}
L61d580:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6411648u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6411651u);r4=p;}
{u32 t=6411680u,p=r4-4;ST(u32,4,p,6411657u,6411652u);r4=p;pc=t;goto out;}
L61d589:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6411657u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61d599;
L61d590:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6411664u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6411670u,6411665u);r4=p;pc=t;goto out;}
L61d596:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61d599:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6411675u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6411676u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6411680u:goto L61d5a0;
case 6411812u:goto L61d624;
case 6411827u:goto L61d633;
default:goto out_flags;}
L61d5a0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6411680u);r4=p;}
{u32 x=7154984u,p=r4-4;ST(u32,4,p,x,6411682u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6411687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411693u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6411694u);r4=p;}
r0=LD(u32,4,(7721152u),6411695u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411702u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,6411707u);
r6=LD(u32,4,(24u+r4),6411713u);
ST(u32,4,(0u+r6),7413084u,6411717u);
ST(u32,4,(136u+r6),7413508u,6411723u);
ST(u32,4,(336u+r6),7413540u,6411733u);
ST(u32,4,(376u+r6),7413580u,6411743u);
ST(u32,4,(380u+r6),7413620u,6411753u);
ST(u32,4,(384u+r6),7413640u,6411763u);
ST(u32,4,(388u+r6),7413648u,6411773u);
ST(u32,4,(392u+r6),7413656u,6411783u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6411793u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6411795u);r4=p;}
r1=r6;
ST(u32,4,(24u+r4),0u,6411799u);
{u32 t=5252320u,p=r4-4;ST(u32,4,p,6411812u,6411807u);r4=p;pc=t;goto out;}
L61d624:steps+=3;
r1=r6;
ST(u32,4,(16u+r4),4294967295u,6411814u);
{u32 t=6422448u,p=r4-4;ST(u32,4,p,6411827u,6411822u);r4=p;pc=t;goto out;}
L61d633:steps+=6;
r1=LD(u32,4,(8u+r4),6411827u);
ST(u32,4,(0u+X->fs),r1,6411831u);
{u32 x=LD(u32,4,r4,6411838u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6411839u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6411843u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6411856u:goto L61d650;
case 6411864u:goto L61d658;
case 6411873u:goto L61d661;
default:goto out_flags;}
L61d650:steps+=3;
r0=LD(u32,4,(4u+r4),6411856u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61d661;
L61d658:steps+=2;
ST(u32,4,(4u+r4),r0,6411864u);
{pc=5298048u;goto out_flags;}
L61d661:steps+=3;
r0=LD(u32,4,(68u+r0),6411873u);
ST(u32,4,(4u+r4),r0,6411876u);
{pc=5298048u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6411888u:goto L61d670;
case 6411896u:goto L61d678;
case 6411905u:goto L61d681;
default:goto out_flags;}
L61d670:steps+=3;
r0=LD(u32,4,(4u+r4),6411888u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61d681;
L61d678:steps+=2;
ST(u32,4,(4u+r4),r0,6411896u);
{pc=5298128u;goto out_flags;}
L61d681:steps+=3;
r0=LD(u32,4,(68u+r0),6411905u);
ST(u32,4,(4u+r4),r0,6411908u);
{pc=5298128u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6411920u:goto L61d690;
case 6411928u:goto L61d698;
case 6411937u:goto L61d6a1;
default:goto out_flags;}
L61d690:steps+=3;
r0=LD(u32,4,(4u+r4),6411920u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61d6a1;
L61d698:steps+=2;
ST(u32,4,(4u+r4),r0,6411928u);
{pc=5298176u;goto out_flags;}
L61d6a1:steps+=3;
r0=LD(u32,4,(68u+r0),6411937u);
ST(u32,4,(4u+r4),r0,6411940u);
{pc=5298176u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6411952u:goto L61d6b0;
case 6411985u:goto L61d6d1;
default:goto out_flags;}
L61d6b0:steps+=11;
r0=LD(u32,4,(16u+r4),6411952u);
r2=LD(u32,4,(8u+r4),6411956u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6411963u);r4=p;}
r6=r1;
r1=LD(u32,4,(40u+r4),6411966u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6411970u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6411971u);r4=p;}
r1=LD(u32,4,(40u+r4),6411972u);
r0=(16u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,6411985u,6411980u);r4=p;pc=t;goto out;}
L61d6d1:steps+=11;
r2=LD(u32,4,(0u+r0),6411985u);
ST(u32,4,(284u+r6),r2,6411987u);
r1=LD(u32,4,(4u+r0),6411993u);
ST(u32,4,(288u+r6),r1,6411996u);
r2=LD(u32,4,(8u+r0),6412002u);
ST(u32,4,(292u+r6),r2,6412005u);
r0=LD(u32,4,(12u+r0),6412011u);
ST(u32,4,(296u+r6),r0,6412014u);
{u32 x=LD(u32,4,r4,6412020u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6412024u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6412032u:goto L61d700;
case 6412065u:goto L61d721;
default:goto out_flags;}
L61d700:steps+=11;
r0=LD(u32,4,(16u+r4),6412032u);
r2=LD(u32,4,(8u+r4),6412036u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6412043u);r4=p;}
r6=r1;
r1=LD(u32,4,(40u+r4),6412046u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6412050u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6412051u);r4=p;}
r1=LD(u32,4,(40u+r4),6412052u);
r0=(16u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,6412065u,6412060u);r4=p;pc=t;goto out;}
L61d721:steps+=11;
r2=LD(u32,4,(0u+r0),6412065u);
ST(u32,4,(268u+r6),r2,6412067u);
r1=LD(u32,4,(4u+r0),6412073u);
ST(u32,4,(272u+r6),r1,6412076u);
r2=LD(u32,4,(8u+r0),6412082u);
ST(u32,4,(276u+r6),r2,6412085u);
r0=LD(u32,4,(12u+r0),6412091u);
ST(u32,4,(280u+r6),r0,6412094u);
{u32 x=LD(u32,4,r4,6412100u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6412104u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6412112u:goto L61d750;
case 6412125u:goto L61d75d;
default:goto out_flags;}
L61d750:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6412112u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6412113u);r4=p;}
{u32 x=r1,y=(336u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6537920u,p=r4-4;ST(u32,4,p,6412125u,6412120u);r4=p;pc=t;goto out;}
L61d75d:steps+=2;
{u32 x=LD(u32,4,r4,6412125u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6412126u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6412128u:goto L61d760;
case 6412150u:goto L61d776;
default:goto out_flags;}
L61d760:steps+=7;
r0=r1;
r1=LD(u32,4,(7893360u),6412130u);
r2=LD(u32,4,(0u+r1),6412136u);
r0=LD(u32,4,(4294967236u+r0),6412138u);
r2=LD(u32,4,(308u+r2),6412141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6412147u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6412150u,6412148u);r4=p;pc=t;goto out;}
L61d776:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6412152u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6412160u:goto L61d780;
case 6412176u:goto L61d790;
case 6412180u:goto L61d794;
case 6412186u:goto L61d79a;
case 6412191u:goto L61d79f;
case 6412197u:goto L61d7a5;
case 6412218u:goto L61d7ba;
case 6412219u:goto L61d7bb;
case 6412237u:goto L61d7cd;
default:goto out_flags;}
L61d780:steps+=5;
r0=LD(u32,4,(7893980u),6412160u);
r2=LD(u32,4,(120u+r0),6412165u);
r0=LD(u32,4,(12u+r2),6412168u);
{u32 x=r0,y=(LD(u32,4,(8u+r2),6412171u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61d7bb;
L61d790:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61d7bb;
L61d794:steps+=3;
r2=LD(u32,4,(0u+r0),6412180u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61d7bb;
L61d79a:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61d7a5;
L61d79f:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6412191u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61d7bb;
L61d7a5:steps+=7;
r2=LD(u32,4,(0u+r1),6412197u);
r2=LD(u32,4,(300u+r2),6412199u);
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6412215u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6412218u,6412216u);r4=p;pc=t;goto out;}
L61d7ba:steps+=1;
{pc=LD(u32,4,r4,6412218u);r4+=4;goto out;}
L61d7bb:steps+=7;
r2=LD(u32,4,(0u+r1),6412219u);
r2=LD(u32,4,(300u+r2),6412221u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6412234u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6412237u,6412235u);r4=p;pc=t;goto out;}
L61d7cd:steps+=1;
{pc=LD(u32,4,r4,6412237u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6412240u:goto L61d7d0;
case 6412256u:goto L61d7e0;
default:goto out_flags;}
L61d7d0:steps+=4;
r0=LD(u32,4,(4u+r4),6412240u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6412244u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5300800u,p=r4-4;ST(u32,4,p,6412256u,6412251u);r4=p;pc=t;goto out;}
L61d7e0:steps+=1;
{pc=LD(u32,4,r4,6412256u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6412272u:goto L61d7f0;
default:goto out_flags;}
L61d7f0:steps+=2;
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=5300848u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6412288u:goto L61d800;
default:goto out_flags;}
L61d800:steps+=2;
r0=288u;
{pc=LD(u32,4,r4,6412293u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6412304u:goto L61d810;
case 6412430u:goto L61d88e;
case 6412441u:goto L61d899;
case 6412453u:goto L61d8a5;
case 6412468u:goto L61d8b4;
default:goto out_flags;}
L61d810:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6412304u);r4=p;}
{u32 x=7154945u,p=r4-4;ST(u32,4,p,x,6412306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6412311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6412317u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6412321u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6412322u);r4=p;}
r0=LD(u32,4,(7721152u),6412323u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6412330u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,6412335u);
r6=r1;
ST(u32,4,(20u+r4),r6,6412343u);
r7=(288u+r6);
r0=(328u+r6);
ST(u32,4,(0u+r6),7406732u,6412359u);
ST(u32,4,(0u+r7),7407144u,6412365u);
ST(u32,4,(0u+r0),7407184u,6412371u);
ST(u32,4,(332u+r6),7407224u,6412377u);
ST(u32,4,(336u+r6),7407244u,6412387u);
ST(u32,4,(340u+r6),7407252u,6412397u);
ST(u32,4,(344u+r6),7407260u,6412407u);
ST(u32,4,(32u+r4),1u,6412417u);
{u32 t=6311408u,p=r4-4;ST(u32,4,p,6412430u,6412425u);r4=p;pc=t;goto out;}
L61d88e:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6412430u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6412432u);r4=p;}
r1=r6;
{u32 t=5252320u,p=r4-4;ST(u32,4,p,6412441u,6412436u);r4=p;pc=t;goto out;}
L61d899:steps+=3;
r1=r7;
ST(u8,1,(32u+r4),0u,6412443u);
{u32 t=6537760u,p=r4-4;ST(u32,4,p,6412453u,6412448u);r4=p;pc=t;goto out;}
L61d8a5:steps+=3;
r1=r6;
ST(u32,4,(32u+r4),4294967295u,6412455u);
{u32 t=5293424u,p=r4-4;ST(u32,4,p,6412468u,6412463u);r4=p;pc=t;goto out;}
L61d8b4:steps+=7;
r1=LD(u32,4,(24u+r4),6412468u);
ST(u32,4,(0u+X->fs),r1,6412472u);
{u32 x=LD(u32,4,r4,6412479u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6412480u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6412481u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6412485u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6412496u:goto L61d8d0;
default:goto out_flags;}
L61d8d0:steps+=2;
r0=(4294966968u+r1);
{pc=LD(u32,4,r4,6412502u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6412512u:goto L61d8e0;
case 6412553u:goto L61d909;
default:goto out_flags;}
L61d8e0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6412512u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(288u+r1),6412518u);
r0=LD(u32,4,(32u+r0),6412524u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6412533u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303248u,p=r4-4;ST(u32,4,p,x,6412541u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6412550u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6412553u,6412551u);r4=p;pc=t;goto out;}
L61d909:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6412555u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6412556u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6412560u:goto L61d910;
case 6412614u:goto L61d946;
case 6412635u:goto L61d95b;
default:goto out_flags;}
L61d910:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6412560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6412572u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6412575u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6412576u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6412577u);r4=p;}
r7=r1;
r1=7303256u;
r6=(16u+r4);
ST(u32,4,(352u+r7),r0,6412589u);
ST(u32,4,(16u+r4),r1,6412595u);
ST(u32,4,(20u+r4),r0,6412599u);
r3=(288u+r7);
{u32 t=4246944u,p=r4-4;ST(u32,4,p,6412614u,6412609u);r4=p;pc=t;goto out;}
L61d946:steps+=8;
r0=LD(u32,4,(0u+r3),6412614u);
r2=LD(u32,4,(32u+r0),6412616u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6412619u);r4=p;}
{u32 x=7303272u,p=r4-4;ST(u32,4,p,x,6412621u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6412630u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6412635u,6412633u);r4=p;pc=t;goto out;}
L61d95b:steps+=7;
ST(u32,4,(352u+r7),0u,6412635u);
{u32 x=LD(u32,4,r4,6412645u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6412646u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6412647u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6412650u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6412651u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6412656u:goto L61d970;
case 6412710u:goto L61d9a6;
case 6412731u:goto L61d9bb;
default:goto out_flags;}
L61d970:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6412656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6412668u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6412671u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6412672u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6412673u);r4=p;}
r7=r1;
r1=7303256u;
r6=(16u+r4);
ST(u32,4,(352u+r7),r0,6412685u);
ST(u32,4,(16u+r4),r1,6412691u);
ST(u32,4,(20u+r4),r0,6412695u);
r3=(288u+r7);
{u32 t=4246944u,p=r4-4;ST(u32,4,p,6412710u,6412705u);r4=p;pc=t;goto out;}
L61d9a6:steps+=8;
r0=LD(u32,4,(0u+r3),6412710u);
r2=LD(u32,4,(32u+r0),6412712u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6412715u);r4=p;}
{u32 x=7303280u,p=r4-4;ST(u32,4,p,x,6412717u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6412726u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6412731u,6412729u);r4=p;pc=t;goto out;}
L61d9bb:steps+=7;
ST(u32,4,(352u+r7),0u,6412731u);
{u32 x=LD(u32,4,r4,6412741u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6412742u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6412743u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6412746u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6412747u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6412752u:goto L61d9d0;
default:goto out_flags;}
L61d9d0:steps+=1;
{pc=5295456u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61d9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6412768u:goto L61d9e0;
case 6412864u:goto L61da40;
case 6412874u:goto L61da4a;
default:goto out_flags;}
L61d9e0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6412768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6412780u);r4=p;}
r6=LD(u32,4,(7893980u),6412781u);
r0=LD(u32,4,(120u+r6),6412787u);
r2=LD(u32,4,(8u+r0),6412790u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6412793u);r4=p;}
r7=LD(u32,4,(8u+r5),6412794u);
ST(u32,4,(8u+r2),r7,6412797u);
ST(u32,4,(0u+r2),4u,6412800u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6412811u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6412811u);}
r0=LD(u32,4,(120u+r6),6412814u);
r2=LD(u32,4,(8u+r0),6412817u);
r6=LD(u32,4,(12u+r5),6412820u);
ST(u32,4,(0u+r2),4u,6412823u);
ST(u32,4,(8u+r2),r6,6412829u);
{u32 x=LD(u32,4,(8u+r0),6412832u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6412832u);}
r0=LD(u32,4,(288u+r1),6412835u);
r0=LD(u32,4,(32u+r0),6412841u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6412844u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303292u,p=r4-4;ST(u32,4,p,x,6412852u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6412861u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6412864u,6412862u);r4=p;pc=t;goto out;}
L61da40:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6412868u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,6412874u,6412869u);r4=p;pc=t;goto out;}
L61da4a:steps+=5;
{u32 x=LD(u32,4,r4,6412874u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6412875u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6412878u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6412879u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61da60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6412896u:goto L61da60;
case 6412937u:goto L61da89;
default:goto out_flags;}
L61da60:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6412896u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(288u+r1),6412902u);
r0=LD(u32,4,(32u+r0),6412908u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6412917u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303308u,p=r4-4;ST(u32,4,p,x,6412925u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6412934u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6412937u,6412935u);r4=p;pc=t;goto out;}
L61da89:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6412939u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6412940u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61da90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6412944u:goto L61da90;
default:goto out_flags;}
L61da90:steps+=1;
{pc=5295632u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61daa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6412960u:goto L61daa0;
case 6413001u:goto L61dac9;
default:goto out_flags;}
L61daa0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6412960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(288u+r1),6412966u);
r0=LD(u32,4,(32u+r0),6412972u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6412981u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303320u,p=r4-4;ST(u32,4,p,x,6412989u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6412998u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6413001u,6412999u);r4=p;pc=t;goto out;}
L61dac9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6413003u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6413004u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61dad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6413008u:goto L61dad0;
default:goto out_flags;}
L61dad0:steps+=1;
{pc=5295840u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61dae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6413024u:goto L61dae0;
case 6413120u:goto L61db40;
default:goto out_flags;}
L61dae0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6413024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6413036u);r4=p;}
r6=LD(u32,4,(7893980u),6413037u);
r0=LD(u32,4,(120u+r6),6413043u);
r2=LD(u32,4,(8u+r0),6413046u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6413049u);r4=p;}
r7=LD(u32,4,(8u+r5),6413050u);
ST(u32,4,(8u+r2),r7,6413053u);
ST(u32,4,(0u+r2),4u,6413056u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6413067u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6413067u);}
r0=LD(u32,4,(120u+r6),6413070u);
r2=LD(u32,4,(8u+r0),6413073u);
r6=LD(u32,4,(12u+r5),6413076u);
ST(u32,4,(0u+r2),4u,6413079u);
ST(u32,4,(8u+r2),r6,6413085u);
{u32 x=LD(u32,4,(8u+r0),6413088u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6413088u);}
r0=LD(u32,4,(288u+r1),6413091u);
r0=LD(u32,4,(32u+r0),6413097u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6413100u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303332u,p=r4-4;ST(u32,4,p,x,6413108u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6413117u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6413120u,6413118u);r4=p;pc=t;goto out;}
L61db40:steps+=5;
{u32 x=LD(u32,4,r4,6413120u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6413121u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6413124u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6413125u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61db50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6413136u:goto L61db50;
case 6413232u:goto L61dbb0;
default:goto out_flags;}
L61db50:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6413136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6413148u);r4=p;}
r6=LD(u32,4,(7893980u),6413149u);
r0=LD(u32,4,(120u+r6),6413155u);
r2=LD(u32,4,(8u+r0),6413158u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6413161u);r4=p;}
r7=LD(u32,4,(8u+r5),6413162u);
ST(u32,4,(8u+r2),r7,6413165u);
ST(u32,4,(0u+r2),4u,6413168u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6413179u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6413179u);}
r0=LD(u32,4,(120u+r6),6413182u);
r2=LD(u32,4,(8u+r0),6413185u);
r6=LD(u32,4,(12u+r5),6413188u);
ST(u32,4,(0u+r2),4u,6413191u);
ST(u32,4,(8u+r2),r6,6413197u);
{u32 x=LD(u32,4,(8u+r0),6413200u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6413200u);}
r0=LD(u32,4,(288u+r1),6413203u);
r0=LD(u32,4,(32u+r0),6413209u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6413212u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303344u,p=r4-4;ST(u32,4,p,x,6413220u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6413229u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6413232u,6413230u);r4=p;pc=t;goto out;}
L61dbb0:steps+=5;
{u32 x=LD(u32,4,r4,6413232u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6413233u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6413236u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6413237u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61dbc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6413248u:goto L61dbc0;
case 6413297u:goto L61dbf1;
default:goto out_flags;}
L61dbc0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6413248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6413254u);
r2=LD(u32,4,(16u+r5),6413257u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6413266u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6413267u);r4=p;}
r0=LD(u32,4,(12u+r5),6413268u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6413271u);r4=p;}
r2=LD(u32,4,(8u+r5),6413272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6413275u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6413276u);r4=p;}
{u32 x=7303356u,p=r4-4;ST(u32,4,p,x,6413277u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4239056u,p=r4-4;ST(u32,4,p,6413297u,6413292u);r4=p;pc=t;goto out;}
L61dbf1:steps+=4;
{u32 x=LD(u32,4,r4,6413297u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6413300u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6413301u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61dc00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6413312u:goto L61dc00;
case 6413361u:goto L61dc31;
default:goto out_flags;}
L61dc00:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6413312u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6413318u);
r2=LD(u32,4,(16u+r5),6413321u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6413330u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6413331u);r4=p;}
r0=LD(u32,4,(12u+r5),6413332u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6413335u);r4=p;}
r2=LD(u32,4,(8u+r5),6413336u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6413339u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6413340u);r4=p;}
{u32 x=7303368u,p=r4-4;ST(u32,4,p,x,6413341u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4239056u,p=r4-4;ST(u32,4,p,6413361u,6413356u);r4=p;pc=t;goto out;}
L61dc31:steps+=4;
{u32 x=LD(u32,4,r4,6413361u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6413364u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6413365u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61dc40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6413376u:goto L61dc40;
case 6413445u:goto L61dc85;
default:goto out_flags;}
L61dc40:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6413376u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6413382u);
r0=LD(u32,4,(120u+r0),6413387u);
r2=LD(u32,4,(8u+r0),6413390u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6413399u);r4=p;}
r6=LD(u32,4,(8u+r5),6413400u);
ST(u32,4,(0u+r2),4u,6413403u);
ST(u32,4,(8u+r2),r6,6413409u);
{u32 x=LD(u32,4,(8u+r0),6413412u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6413412u);}
r2=LD(u32,4,(288u+r1),6413416u);
r2=LD(u32,4,(32u+r2),6413422u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6413425u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303376u,p=r4-4;ST(u32,4,p,x,6413433u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6413442u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6413445u,6413443u);r4=p;pc=t;goto out;}
L61dc85:steps+=4;
{u32 x=LD(u32,4,r4,6413445u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6413448u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6413449u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61dc90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6413456u:goto L61dc90;
case 6413506u:goto L61dcc2;
case 6413530u:goto L61dcda;
default:goto out_flags;}
L61dc90:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6413456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6413468u)))<<0)&255u);
r2=LD(u32,4,(7893980u),6413471u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6413477u);r4=p;}
r6=(288u+r1);
r1=(4u+r4);
ST(u8,1,(4u+r4),((r0>>0)&255u),6413488u);
r0=LD(u32,4,(120u+r2),6413492u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6413495u);r4=p;}
ST(u8,1,(9u+r4),0u,6413496u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6413506u,6413501u);r4=p;pc=t;goto out;}
L61dcc2:steps+=9;
r0=LD(u32,4,(0u+r6),6413506u);
r2=LD(u32,4,(32u+r0),6413508u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6413514u);r4=p;}
{u32 x=7303388u,p=r4-4;ST(u32,4,p,x,6413516u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6413525u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6413530u,6413528u);r4=p;pc=t;goto out;}
L61dcda:steps+=4;
{u32 x=LD(u32,4,r4,6413530u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6413533u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6413534u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61dcf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6413552u:goto L61dcf0;
case 6413621u:goto L61dd35;
default:goto out_flags;}
L61dcf0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6413552u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6413558u);
r0=LD(u32,4,(120u+r0),6413563u);
r2=LD(u32,4,(8u+r0),6413566u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6413575u);r4=p;}
r6=LD(u32,4,(8u+r5),6413576u);
ST(u32,4,(0u+r2),4u,6413579u);
ST(u32,4,(8u+r2),r6,6413585u);
{u32 x=LD(u32,4,(8u+r0),6413588u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6413588u);}
r2=LD(u32,4,(288u+r1),6413592u);
r2=LD(u32,4,(32u+r2),6413598u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6413601u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303396u,p=r4-4;ST(u32,4,p,x,6413609u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6413618u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6413621u,6413619u);r4=p;pc=t;goto out;}
L61dd35:steps+=4;
{u32 x=LD(u32,4,r4,6413621u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6413624u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6413625u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61dd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6413632u:goto L61dd40;
case 6413701u:goto L61dd85;
default:goto out_flags;}
L61dd40:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6413632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6413638u);
r0=LD(u32,4,(120u+r0),6413643u);
r2=LD(u32,4,(8u+r0),6413646u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6413655u);r4=p;}
r6=LD(u32,4,(8u+r5),6413656u);
ST(u32,4,(0u+r2),4u,6413659u);
ST(u32,4,(8u+r2),r6,6413665u);
{u32 x=LD(u32,4,(8u+r0),6413668u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6413668u);}
r2=LD(u32,4,(288u+r1),6413672u);
r2=LD(u32,4,(32u+r2),6413678u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6413681u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303404u,p=r4-4;ST(u32,4,p,x,6413689u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6413698u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6413701u,6413699u);r4=p;pc=t;goto out;}
L61dd85:steps+=4;
{u32 x=LD(u32,4,r4,6413701u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6413704u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6413705u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61dd90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6413712u:goto L61dd90;
case 6413753u:goto L61ddb9;
default:goto out_flags;}
L61dd90:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6413712u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(288u+r1),6413718u);
r0=LD(u32,4,(32u+r0),6413724u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6413733u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303412u,p=r4-4;ST(u32,4,p,x,6413741u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6413750u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6413753u,6413751u);r4=p;pc=t;goto out;}
L61ddb9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6413755u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6413756u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ddc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6413760u:goto L61ddc0;
case 6413801u:goto L61dde9;
default:goto out_flags;}
L61ddc0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6413760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(288u+r1),6413766u);
r0=LD(u32,4,(32u+r0),6413772u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6413781u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303424u,p=r4-4;ST(u32,4,p,x,6413789u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6413798u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6413801u,6413799u);r4=p;pc=t;goto out;}
L61dde9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6413803u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6413804u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61ddf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6413808u:goto L61ddf0;
case 6413849u:goto L61de19;
case 6413858u:goto L61de22;
default:goto out_flags;}
L61ddf0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6413808u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(288u+r1),6413814u);
r0=LD(u32,4,(32u+r0),6413820u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6413829u);r4=p;}
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303436u,p=r4-4;ST(u32,4,p,x,6413837u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6413846u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6413849u,6413847u);r4=p;pc=t;goto out;}
L61de19:steps+=3;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6413852u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,6413858u,6413853u);r4=p;pc=t;goto out;}
L61de22:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6413860u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6413861u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61de30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6413872u:goto L61de30;
case 6413942u:goto L61de76;
case 6413966u:goto L61de8e;
case 6413976u:goto L61de98;
default:goto out_flags;}
L61de30:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6413872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),6413884u)))<<0)&255u);
r2=LD(u32,4,(7893980u),6413887u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6413893u);r4=p;}
ST(u8,1,(8u+r4),((r0>>0)&255u),6413894u);
r0=LD(u32,4,(120u+r2),6413898u);
r6=(4294967252u+r1);
r1=LD(u32,4,(8u+r0),6413904u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6413907u);r4=p;}
r7=LD(u32,4,(8u+r5),6413908u);
ST(u32,4,(0u+r1),4u,6413911u);
ST(u32,4,(8u+r1),r7,6413917u);
{u32 x=LD(u32,4,(8u+r0),6413920u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6413920u);}
r0=LD(u32,4,(120u+r2),6413924u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6413931u);r4=p;}
ST(u8,1,(17u+r4),0u,6413932u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6413942u,6413937u);r4=p;pc=t;goto out;}
L61de76:steps+=9;
r2=LD(u32,4,(0u+r6),6413942u);
r2=LD(u32,4,(32u+r2),6413944u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6413950u);r4=p;}
{u32 x=7303608u,p=r4-4;ST(u32,4,p,x,6413952u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6413961u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6413966u,6413964u);r4=p;pc=t;goto out;}
L61de8e:steps+=3;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6413970u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,6413976u,6413971u);r4=p;pc=t;goto out;}
L61de98:steps+=5;
{u32 x=LD(u32,4,r4,6413976u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6413977u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6413980u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6413981u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61dea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6413984u:goto L61dea0;
case 6414110u:goto L61df1e;
case 6414121u:goto L61df29;
case 6414133u:goto L61df35;
case 6414148u:goto L61df44;
default:goto out_flags;}
L61dea0:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6413984u);r4=p;}
{u32 x=7154865u,p=r4-4;ST(u32,4,p,x,6413986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6413991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6413997u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6414001u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6414002u);r4=p;}
r0=LD(u32,4,(7721152u),6414003u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6414010u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,6414015u);
r6=r1;
ST(u32,4,(20u+r4),r6,6414023u);
r7=(328u+r6);
r0=(368u+r6);
ST(u32,4,(0u+r6),7407820u,6414039u);
ST(u32,4,(0u+r7),7408232u,6414045u);
ST(u32,4,(0u+r0),7408272u,6414051u);
ST(u32,4,(372u+r6),7408312u,6414057u);
ST(u32,4,(376u+r6),7408332u,6414067u);
ST(u32,4,(380u+r6),7408340u,6414077u);
ST(u32,4,(384u+r6),7408348u,6414087u);
ST(u32,4,(32u+r4),1u,6414097u);
{u32 t=6311408u,p=r4-4;ST(u32,4,p,6414110u,6414105u);r4=p;pc=t;goto out;}
L61df1e:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6414110u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6414112u);r4=p;}
r1=r6;
{u32 t=5252320u,p=r4-4;ST(u32,4,p,6414121u,6414116u);r4=p;pc=t;goto out;}
L61df29:steps+=3;
r1=r7;
ST(u8,1,(32u+r4),0u,6414123u);
{u32 t=6537760u,p=r4-4;ST(u32,4,p,6414133u,6414128u);r4=p;pc=t;goto out;}
L61df35:steps+=3;
r1=r6;
ST(u32,4,(32u+r4),4294967295u,6414135u);
{u32 t=5293424u,p=r4-4;ST(u32,4,p,6414148u,6414143u);r4=p;pc=t;goto out;}
L61df44:steps+=7;
r1=LD(u32,4,(24u+r4),6414148u);
ST(u32,4,(0u+X->fs),r1,6414152u);
{u32 x=LD(u32,4,r4,6414159u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6414160u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6414161u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6414165u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61df60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6414176u:goto L61df60;
default:goto out_flags;}
L61df60:steps+=2;
r0=(4294966928u+r1);
{pc=LD(u32,4,r4,6414182u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61df70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6414192u:goto L61df70;
case 6414233u:goto L61df99;
default:goto out_flags;}
L61df70:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6414192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(328u+r1),6414198u);
r0=LD(u32,4,(32u+r0),6414204u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6414213u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303248u,p=r4-4;ST(u32,4,p,x,6414221u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6414230u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6414233u,6414231u);r4=p;pc=t;goto out;}
L61df99:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6414235u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6414236u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61dfa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6414240u:goto L61dfa0;
case 6414294u:goto L61dfd6;
case 6414315u:goto L61dfeb;
default:goto out_flags;}
L61dfa0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6414240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6414252u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6414255u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6414256u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6414257u);r4=p;}
r7=r1;
r1=7303256u;
r6=(16u+r4);
ST(u32,4,(392u+r7),r0,6414269u);
ST(u32,4,(16u+r4),r1,6414275u);
ST(u32,4,(20u+r4),r0,6414279u);
r3=(328u+r7);
{u32 t=4246944u,p=r4-4;ST(u32,4,p,6414294u,6414289u);r4=p;pc=t;goto out;}
L61dfd6:steps+=8;
r0=LD(u32,4,(0u+r3),6414294u);
r2=LD(u32,4,(32u+r0),6414296u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6414299u);r4=p;}
{u32 x=7303272u,p=r4-4;ST(u32,4,p,x,6414301u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6414310u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6414315u,6414313u);r4=p;pc=t;goto out;}
L61dfeb:steps+=7;
ST(u32,4,(392u+r7),0u,6414315u);
{u32 x=LD(u32,4,r4,6414325u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6414326u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6414327u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6414330u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6414331u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6414336u:goto L61e000;
case 6414390u:goto L61e036;
case 6414411u:goto L61e04b;
default:goto out_flags;}
L61e000:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6414336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6414348u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6414351u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6414352u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6414353u);r4=p;}
r7=r1;
r1=7303256u;
r6=(16u+r4);
ST(u32,4,(392u+r7),r0,6414365u);
ST(u32,4,(16u+r4),r1,6414371u);
ST(u32,4,(20u+r4),r0,6414375u);
r3=(328u+r7);
{u32 t=4246944u,p=r4-4;ST(u32,4,p,6414390u,6414385u);r4=p;pc=t;goto out;}
L61e036:steps+=8;
r0=LD(u32,4,(0u+r3),6414390u);
r2=LD(u32,4,(32u+r0),6414392u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6414395u);r4=p;}
{u32 x=7303280u,p=r4-4;ST(u32,4,p,x,6414397u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6414406u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,6414411u,6414409u);r4=p;pc=t;goto out;}
L61e04b:steps+=7;
ST(u32,4,(392u+r7),0u,6414411u);
{u32 x=LD(u32,4,r4,6414421u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6414422u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6414423u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6414426u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6414427u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6414432u:goto L61e060;
default:goto out_flags;}
L61e060:steps+=1;
{pc=5283344u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6414448u:goto L61e070;
case 6414544u:goto L61e0d0;
case 6414554u:goto L61e0da;
default:goto out_flags;}
L61e070:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6414448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6414460u);r4=p;}
r6=LD(u32,4,(7893980u),6414461u);
r0=LD(u32,4,(120u+r6),6414467u);
r2=LD(u32,4,(8u+r0),6414470u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6414473u);r4=p;}
r7=LD(u32,4,(8u+r5),6414474u);
ST(u32,4,(8u+r2),r7,6414477u);
ST(u32,4,(0u+r2),4u,6414480u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6414491u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6414491u);}
r0=LD(u32,4,(120u+r6),6414494u);
r2=LD(u32,4,(8u+r0),6414497u);
r6=LD(u32,4,(12u+r5),6414500u);
ST(u32,4,(0u+r2),4u,6414503u);
ST(u32,4,(8u+r2),r6,6414509u);
{u32 x=LD(u32,4,(8u+r0),6414512u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6414512u);}
r0=LD(u32,4,(328u+r1),6414515u);
r0=LD(u32,4,(32u+r0),6414521u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6414524u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303292u,p=r4-4;ST(u32,4,p,x,6414532u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6414541u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6414544u,6414542u);r4=p;pc=t;goto out;}
L61e0d0:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6414548u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,6414554u,6414549u);r4=p;pc=t;goto out;}
L61e0da:steps+=5;
{u32 x=LD(u32,4,r4,6414554u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6414555u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6414558u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6414559u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6414576u:goto L61e0f0;
case 6414617u:goto L61e119;
default:goto out_flags;}
L61e0f0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6414576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(328u+r1),6414582u);
r0=LD(u32,4,(32u+r0),6414588u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6414597u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303308u,p=r4-4;ST(u32,4,p,x,6414605u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6414614u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6414617u,6414615u);r4=p;pc=t;goto out;}
L61e119:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6414619u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6414620u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6414624u:goto L61e120;
default:goto out_flags;}
L61e120:steps+=1;
{pc=5283376u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6414640u:goto L61e130;
case 6414681u:goto L61e159;
default:goto out_flags;}
L61e130:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6414640u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(328u+r1),6414646u);
r0=LD(u32,4,(32u+r0),6414652u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6414661u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303320u,p=r4-4;ST(u32,4,p,x,6414669u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6414678u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6414681u,6414679u);r4=p;pc=t;goto out;}
L61e159:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6414683u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6414684u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6414688u:goto L61e160;
case 6414784u:goto L61e1c0;
default:goto out_flags;}
L61e160:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6414688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6414700u);r4=p;}
r6=LD(u32,4,(7893980u),6414701u);
r0=LD(u32,4,(120u+r6),6414707u);
r2=LD(u32,4,(8u+r0),6414710u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6414713u);r4=p;}
r7=LD(u32,4,(8u+r5),6414714u);
ST(u32,4,(8u+r2),r7,6414717u);
ST(u32,4,(0u+r2),4u,6414720u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6414731u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6414731u);}
r0=LD(u32,4,(120u+r6),6414734u);
r2=LD(u32,4,(8u+r0),6414737u);
r6=LD(u32,4,(12u+r5),6414740u);
ST(u32,4,(0u+r2),4u,6414743u);
ST(u32,4,(8u+r2),r6,6414749u);
{u32 x=LD(u32,4,(8u+r0),6414752u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6414752u);}
r0=LD(u32,4,(328u+r1),6414755u);
r0=LD(u32,4,(32u+r0),6414761u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6414764u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303332u,p=r4-4;ST(u32,4,p,x,6414772u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6414781u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6414784u,6414782u);r4=p;pc=t;goto out;}
L61e1c0:steps+=5;
{u32 x=LD(u32,4,r4,6414784u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6414785u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6414788u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6414789u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6414800u:goto L61e1d0;
case 6414896u:goto L61e230;
default:goto out_flags;}
L61e1d0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6414800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6414812u);r4=p;}
r6=LD(u32,4,(7893980u),6414813u);
r0=LD(u32,4,(120u+r6),6414819u);
r2=LD(u32,4,(8u+r0),6414822u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6414825u);r4=p;}
r7=LD(u32,4,(8u+r5),6414826u);
ST(u32,4,(8u+r2),r7,6414829u);
ST(u32,4,(0u+r2),4u,6414832u);
r7=16u;
{u32 x=LD(u32,4,(8u+r0),6414843u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6414843u);}
r0=LD(u32,4,(120u+r6),6414846u);
r2=LD(u32,4,(8u+r0),6414849u);
r6=LD(u32,4,(12u+r5),6414852u);
ST(u32,4,(0u+r2),4u,6414855u);
ST(u32,4,(8u+r2),r6,6414861u);
{u32 x=LD(u32,4,(8u+r0),6414864u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6414864u);}
r0=LD(u32,4,(328u+r1),6414867u);
r0=LD(u32,4,(32u+r0),6414873u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6414876u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303344u,p=r4-4;ST(u32,4,p,x,6414884u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6414893u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6414896u,6414894u);r4=p;pc=t;goto out;}
L61e230:steps+=5;
{u32 x=LD(u32,4,r4,6414896u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6414897u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6414900u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6414901u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6414912u:goto L61e240;
default:goto out_flags;}
L61e240:steps+=1;
{pc=5295888u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6414928u:goto L61e250;
case 6414977u:goto L61e281;
default:goto out_flags;}
L61e250:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6414928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6414934u);
r2=LD(u32,4,(16u+r5),6414937u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6414946u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6414947u);r4=p;}
r0=LD(u32,4,(12u+r5),6414948u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6414951u);r4=p;}
r2=LD(u32,4,(8u+r5),6414952u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6414955u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6414956u);r4=p;}
{u32 x=7303356u,p=r4-4;ST(u32,4,p,x,6414957u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4239056u,p=r4-4;ST(u32,4,p,6414977u,6414972u);r4=p;pc=t;goto out;}
L61e281:steps+=4;
{u32 x=LD(u32,4,r4,6414977u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6414980u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6414981u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6414992u:goto L61e290;
default:goto out_flags;}
L61e290:steps+=1;
{pc=5295936u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6415008u:goto L61e2a0;
case 6415057u:goto L61e2d1;
default:goto out_flags;}
L61e2a0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6415008u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r5),6415014u);
r2=LD(u32,4,(16u+r5),6415017u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6415026u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6415027u);r4=p;}
r0=LD(u32,4,(12u+r5),6415028u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6415031u);r4=p;}
r2=LD(u32,4,(8u+r5),6415032u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6415035u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6415036u);r4=p;}
{u32 x=7303368u,p=r4-4;ST(u32,4,p,x,6415037u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4239056u,p=r4-4;ST(u32,4,p,6415057u,6415052u);r4=p;pc=t;goto out;}
L61e2d1:steps+=4;
{u32 x=LD(u32,4,r4,6415057u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6415060u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6415061u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6415072u:goto L61e2e0;
case 6415141u:goto L61e325;
default:goto out_flags;}
L61e2e0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6415072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6415078u);
r0=LD(u32,4,(120u+r0),6415083u);
r2=LD(u32,4,(8u+r0),6415086u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6415095u);r4=p;}
r6=LD(u32,4,(8u+r5),6415096u);
ST(u32,4,(0u+r2),4u,6415099u);
ST(u32,4,(8u+r2),r6,6415105u);
{u32 x=LD(u32,4,(8u+r0),6415108u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6415108u);}
r2=LD(u32,4,(328u+r1),6415112u);
r2=LD(u32,4,(32u+r2),6415118u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6415121u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303376u,p=r4-4;ST(u32,4,p,x,6415129u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6415138u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6415141u,6415139u);r4=p;pc=t;goto out;}
L61e325:steps+=4;
{u32 x=LD(u32,4,r4,6415141u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6415144u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6415145u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6415152u:goto L61e330;
case 6415202u:goto L61e362;
case 6415226u:goto L61e37a;
default:goto out_flags;}
L61e330:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6415152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6415164u)))<<0)&255u);
r2=LD(u32,4,(7893980u),6415167u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6415173u);r4=p;}
r6=(328u+r1);
r1=(4u+r4);
ST(u8,1,(4u+r4),((r0>>0)&255u),6415184u);
r0=LD(u32,4,(120u+r2),6415188u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6415191u);r4=p;}
ST(u8,1,(9u+r4),0u,6415192u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6415202u,6415197u);r4=p;pc=t;goto out;}
L61e362:steps+=9;
r0=LD(u32,4,(0u+r6),6415202u);
r2=LD(u32,4,(32u+r0),6415204u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6415210u);r4=p;}
{u32 x=7303388u,p=r4-4;ST(u32,4,p,x,6415212u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6415221u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6415226u,6415224u);r4=p;pc=t;goto out;}
L61e37a:steps+=4;
{u32 x=LD(u32,4,r4,6415226u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6415229u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6415230u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6415248u:goto L61e390;
default:goto out_flags;}
L61e390:steps+=1;
{pc=5264048u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6415264u:goto L61e3a0;
case 6415333u:goto L61e3e5;
default:goto out_flags;}
L61e3a0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6415264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6415270u);
r0=LD(u32,4,(120u+r0),6415275u);
r2=LD(u32,4,(8u+r0),6415278u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6415287u);r4=p;}
r6=LD(u32,4,(8u+r5),6415288u);
ST(u32,4,(0u+r2),4u,6415291u);
ST(u32,4,(8u+r2),r6,6415297u);
{u32 x=LD(u32,4,(8u+r0),6415300u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6415300u);}
r2=LD(u32,4,(328u+r1),6415304u);
r2=LD(u32,4,(32u+r2),6415310u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6415313u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303396u,p=r4-4;ST(u32,4,p,x,6415321u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6415330u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6415333u,6415331u);r4=p;pc=t;goto out;}
L61e3e5:steps+=4;
{u32 x=LD(u32,4,r4,6415333u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6415336u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6415337u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6415344u:goto L61e3f0;
case 6415413u:goto L61e435;
default:goto out_flags;}
L61e3f0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6415344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6415350u);
r0=LD(u32,4,(120u+r0),6415355u);
r2=LD(u32,4,(8u+r0),6415358u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6415367u);r4=p;}
r6=LD(u32,4,(8u+r5),6415368u);
ST(u32,4,(0u+r2),4u,6415371u);
ST(u32,4,(8u+r2),r6,6415377u);
{u32 x=LD(u32,4,(8u+r0),6415380u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6415380u);}
r2=LD(u32,4,(328u+r1),6415384u);
r2=LD(u32,4,(32u+r2),6415390u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6415393u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303404u,p=r4-4;ST(u32,4,p,x,6415401u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6415410u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6415413u,6415411u);r4=p;pc=t;goto out;}
L61e435:steps+=4;
{u32 x=LD(u32,4,r4,6415413u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6415416u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6415417u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6415424u:goto L61e440;
case 6415465u:goto L61e469;
default:goto out_flags;}
L61e440:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6415424u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(328u+r1),6415430u);
r0=LD(u32,4,(32u+r0),6415436u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6415445u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303412u,p=r4-4;ST(u32,4,p,x,6415453u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6415462u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6415465u,6415463u);r4=p;pc=t;goto out;}
L61e469:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6415467u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6415468u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6415472u:goto L61e470;
case 6415513u:goto L61e499;
default:goto out_flags;}
L61e470:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6415472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(328u+r1),6415478u);
r0=LD(u32,4,(32u+r0),6415484u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6415493u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303424u,p=r4-4;ST(u32,4,p,x,6415501u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6415510u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6415513u,6415511u);r4=p;pc=t;goto out;}
L61e499:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6415515u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6415516u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6415520u:goto L61e4a0;
case 6415561u:goto L61e4c9;
case 6415570u:goto L61e4d2;
default:goto out_flags;}
L61e4a0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6415520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(328u+r1),6415526u);
r0=LD(u32,4,(32u+r0),6415532u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6415541u);r4=p;}
{u32 x=r1,y=(328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303436u,p=r4-4;ST(u32,4,p,x,6415549u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6415558u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6415561u,6415559u);r4=p;pc=t;goto out;}
L61e4c9:steps+=3;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6415564u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,6415570u,6415565u);r4=p;pc=t;goto out;}
L61e4d2:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6415572u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6415573u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f61e4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6415584u:goto L61e4e0;
case 6415647u:goto L61e51f;
default:goto out_flags;}
L61e4e0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6415584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7893980u),6415590u);
r0=LD(u32,4,(120u+r0),6415595u);
r2=LD(u32,4,(8u+r0),6415598u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6415607u);r4=p;}
r6=LD(u32,4,(8u+r5),6415608u);
ST(u32,4,(0u+r2),4u,6415611u);
ST(u32,4,(8u+r2),r6,6415617u);
{u32 x=LD(u32,4,(8u+r0),6415620u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6415620u);}
r2=LD(u32,4,(4294967256u+r1),6415624u);
r2=LD(u32,4,(32u+r2),6415627u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6415630u);r4=p;}
{u32 x=r1,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7303492u,p=r4-4;ST(u32,4,p,x,6415635u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6415644u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6415647u,6415645u);r4=p;pc=t;goto out;}
L61e51f:steps+=4;
{u32 x=LD(u32,4,r4,6415647u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6415650u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6415651u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
