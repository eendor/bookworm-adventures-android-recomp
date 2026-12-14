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
u32 a1_f6f6c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7302272u:goto L6f6c80;
case 7302312u:goto L6f6ca8;
case 7302316u:goto L6f6cac;
case 7302321u:goto L6f6cb1;
case 7302330u:goto L6f6cba;
case 7302334u:goto L6f6cbe;
case 7302341u:goto L6f6cc5;
case 7302349u:goto L6f6ccd;
case 7302353u:goto L6f6cd1;
case 7302358u:goto L6f6cd6;
case 7302367u:goto L6f6cdf;
case 7302371u:goto L6f6ce3;
case 7302385u:goto L6f6cf1;
case 7302389u:goto L6f6cf5;
case 7302402u:goto L6f6d02;
case 7302406u:goto L6f6d06;
case 7302420u:goto L6f6d14;
case 7302433u:goto L6f6d21;
case 7302437u:goto L6f6d25;
case 7302442u:goto L6f6d2a;
case 7302456u:goto L6f6d38;
case 7302463u:goto L6f6d3f;
case 7302467u:goto L6f6d43;
case 7302472u:goto L6f6d48;
case 7302481u:goto L6f6d51;
case 7302485u:goto L6f6d55;
case 7302492u:goto L6f6d5c;
case 7302503u:goto L6f6d67;
case 7302507u:goto L6f6d6b;
case 7302512u:goto L6f6d70;
case 7302521u:goto L6f6d79;
case 7302525u:goto L6f6d7d;
case 7302540u:goto L6f6d8c;
case 7302544u:goto L6f6d90;
case 7302556u:goto L6f6d9c;
case 7302567u:goto L6f6da7;
case 7302592u:goto L6f6dc0;
default:goto out_flags;}
L6f6c80:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7302272u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7302284u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(136u+r4),r0,7302291u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7302298u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7302299u);r4=p;}
r6=LD(u32,4,(8u+r5),7302300u);
r0=LD(u32,4,(12u+r6),7302303u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7302306u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7302309u);r4=p;}
if(!cf)goto L6f6cf1;
L6f6ca8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6cf1;
L6f6cac:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7302316u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6cbe;
L6f6cb1:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7302330u,7302325u);r4=p;pc=t;goto out;}
L6f6cba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6cf1;
L6f6cbe:steps+=3;
r3=LD(u32,4,(8u+r0),7302334u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f6cf5;
L6f6cc5:steps+=3;
r0=LD(u32,4,(12u+r6),7302341u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7302344u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f6ce3;
L6f6ccd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6ce3;
L6f6cd1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7302353u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6cf5;
L6f6cd6:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7302367u,7302362u);r4=p;pc=t;goto out;}
L6f6cdf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f6cf5;
L6f6ce3:steps+=5;
r0=LD(u32,4,(7980672u),7302371u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7302376u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7302377u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7302379u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7302385u,7302380u);r4=p;pc=t;goto out;}
L6f6cf1:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7302341u;goto out_flags;}goto L6f6cc5;}
L6f6cf5:steps+=4;
r7=(48u+r4);
r1=r3;
r2=r6;
{u32 t=7279824u,p=r4-4;ST(u32,4,p,7302402u,7302397u);r4=p;pc=t;goto out;}
L6f6d02:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f6d14;
L6f6d06:steps+=4;
{u32 x=8161696u,p=r4-4;ST(u32,4,p,x,7302406u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7302411u);r4=p;}
r1=r6;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7302420u,7302415u);r4=p;pc=t;goto out;}
L6f6d14:steps+=5;
r1=LD(u32,4,(12u+r6),7302420u);
r2=LD(u32,4,(8u+r6),7302423u);
r0=(32u+r1);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f6d2a;
L6f6d21:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6d2a;
L6f6d25:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7302437u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f6d38;
L6f6d2a:steps+=4;
{u32 x=8161348u,p=r4-4;ST(u32,4,p,x,7302442u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7302447u);r4=p;}
r1=r6;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7302456u,7302451u);r4=p;pc=t;goto out;}
L6f6d38:steps+=3;
r0=(16u+r1);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f6d8c;
L6f6d3f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6d8c;
L6f6d43:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7302467u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6d55;
L6f6d48:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7302481u,7302476u);r4=p;pc=t;goto out;}
L6f6d51:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6d8c;
L6f6d55:steps+=3;
r3=LD(u32,4,(8u+r0),7302485u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f6d90;
L6f6d5c:steps+=4;
r0=LD(u32,4,(12u+r6),7302492u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7302498u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f6d7d;
L6f6d67:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6d7d;
L6f6d6b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7302507u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6d90;
L6f6d70:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7302521u,7302516u);r4=p;pc=t;goto out;}
L6f6d79:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f6d90;
L6f6d7d:steps+=5;
r1=LD(u32,4,(7980672u),7302525u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7302531u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7302532u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7302534u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7302540u,7302535u);r4=p;pc=t;goto out;}
L6f6d8c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7302492u;goto out_flags;}goto L6f6d5c;}
L6f6d90:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7302544u);r4=p;}
r0=r3;
r1=(52u+r4);
{u32 t=7280256u,p=r4-4;ST(u32,4,p,7302556u,7302551u);r4=p;pc=t;goto out;}
L6f6d9c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7302559u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7302567u,7302562u);r4=p;pc=t;goto out;}
L6f6da7:steps+=8;
r1=LD(u32,4,(152u+r4),7302567u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7302577u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7302578u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7302579u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7302592u,7302587u);r4=p;pc=t;goto out;}
L6f6dc0:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7302594u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7302595u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f6dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7302608u:goto L6f6dd0;
case 7302633u:goto L6f6de9;
case 7302637u:goto L6f6ded;
case 7302642u:goto L6f6df2;
case 7302651u:goto L6f6dfb;
case 7302655u:goto L6f6dff;
case 7302662u:goto L6f6e06;
case 7302673u:goto L6f6e11;
case 7302677u:goto L6f6e15;
case 7302682u:goto L6f6e1a;
case 7302691u:goto L6f6e23;
case 7302695u:goto L6f6e27;
case 7302709u:goto L6f6e35;
case 7302713u:goto L6f6e39;
case 7302723u:goto L6f6e43;
case 7302727u:goto L6f6e47;
case 7302734u:goto L6f6e4e;
case 7302749u:goto L6f6e5d;
case 7302753u:goto L6f6e61;
case 7302757u:goto L6f6e65;
case 7302762u:goto L6f6e6a;
case 7302771u:goto L6f6e73;
case 7302780u:goto L6f6e7c;
case 7302789u:goto L6f6e85;
case 7302794u:goto L6f6e8a;
case 7302796u:goto L6f6e8c;
case 7302801u:goto L6f6e91;
case 7302808u:goto L6f6e98;
case 7302816u:goto L6f6ea0;
case 7302832u:goto L6f6eb0;
default:goto out_flags;}
L6f6dd0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7302608u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7302617u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7302618u);r4=p;}
r6=r0;
r0=LD(u32,4,(12u+r6),7302621u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7302627u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7302630u);r4=p;}
if(!cf)goto L6f6e35;
L6f6de9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6e35;
L6f6ded:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7302637u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6dff;
L6f6df2:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7302651u,7302646u);r4=p;pc=t;goto out;}
L6f6dfb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6e35;
L6f6dff:steps+=3;
r3=LD(u32,4,(8u+r0),7302655u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f6e39;
L6f6e06:steps+=4;
r0=LD(u32,4,(12u+r6),7302662u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7302668u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f6e27;
L6f6e11:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6e27;
L6f6e15:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7302677u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6e39;
L6f6e1a:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7302691u,7302686u);r4=p;pc=t;goto out;}
L6f6e23:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f6e39;
L6f6e27:steps+=5;
r0=LD(u32,4,(7980672u),7302695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7302700u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7302701u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7302703u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7302709u,7302704u);r4=p;pc=t;goto out;}
L6f6e35:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7302662u;goto out_flags;}goto L6f6e06;}
L6f6e39:steps+=4;
r0=LD(u32,4,(12u+r6),7302713u);
r2=LD(u32,4,(8u+r6),7302716u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f6e4e;
L6f6e43:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6e4e;
L6f6e47:steps+=3;
r1=LD(u32,4,(0u+r0),7302727u);
{u32 x=r1,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6e5d;
L6f6e4e:steps+=5;
r1=LD(u32,4,(7980684u),7302734u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7302740u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7302741u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7302743u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7302749u,7302744u);r4=p;pc=t;goto out;}
L6f6e5d:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f6e7c;
L6f6e61:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6e7c;
L6f6e65:steps+=2;
{u32 x=r1,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f6e7c;
L6f6e6a:steps+=3;
r2=LD(u32,4,(8u+r0),7302762u);
{u32 x=LD(u8,1,(6u+r2),7302765u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6e7c;
L6f6e73:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7302773u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7302774u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7302775u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7302778u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7302779u);r4+=4;goto out;}
L6f6e7c:steps+=4;
{u32 x=LD(u32,4,(8u+r5),7302780u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7302784u);r4=p;}
r7=r6;
if(zf)goto L6f6e8c;
L6f6e85:steps+=1;
{u32 t=7276000u,p=r4-4;ST(u32,4,p,7302794u,7302789u);r4=p;pc=t;goto out;}
L6f6e8a:steps+=1;
goto L6f6e91;
L6f6e8c:steps+=1;
{u32 t=7276064u,p=r4-4;ST(u32,4,p,7302801u,7302796u);r4=p;pc=t;goto out;}
L6f6e91:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7302771u;goto out_flags;}goto L6f6e73;}
L6f6e98:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7302808u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7302816u,7302811u);r4=p;pc=t;goto out;}
L6f6ea0:steps+=5;
r7=LD(u32,4,(8u+r5),7302816u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7270912u,p=r4-4;ST(u32,4,p,7302832u,7302827u);r4=p;pc=t;goto out;}
L6f6eb0:steps+=7;
r0=(1u+r7);
{u32 x=LD(u32,4,r4,7302835u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7302836u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7302837u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7302840u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7302841u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f6ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7302848u:goto L6f6ec0;
case 7302859u:goto L6f6ecb;
default:goto out_flags;}
L6f6ec0:steps+=3;
r0=LD(u32,4,(4u+r4),7302848u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7302852u);r4=p;}
{u32 t=7302608u,p=r4-4;ST(u32,4,p,7302859u,7302854u);r4=p;pc=t;goto out;}
L6f6ecb:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7302862u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f6ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7302864u:goto L6f6ed0;
case 7302879u:goto L6f6edf;
case 7302883u:goto L6f6ee3;
case 7302888u:goto L6f6ee8;
case 7302902u:goto L6f6ef6;
default:goto out_flags;}
L6f6ed0:steps+=5;
r0=LD(u32,4,(4u+r4),7302864u);
r2=LD(u32,4,(12u+r0),7302868u);
{u32 x=r2,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(8u+r0),7302874u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f6ee8;
L6f6edf:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f6ee8;
L6f6ee3:steps+=2;
{u32 x=LD(u32,4,(0u+r2),7302883u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f6ef6;
L6f6ee8:steps+=4;
{u32 x=8161348u,p=r4-4;ST(u32,4,p,x,7302888u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7302893u);r4=p;}
r1=r0;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7302902u,7302897u);r4=p;pc=t;goto out;}
L6f6ef6:steps+=2;
ST(u32,4,(4u+r4),0u,7302902u);
{pc=7302608u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f6f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7302928u:goto L6f6f10;
case 7302984u:goto L6f6f48;
case 7302989u:goto L6f6f4d;
case 7302997u:goto L6f6f55;
case 7303002u:goto L6f6f5a;
case 7303013u:goto L6f6f65;
case 7303021u:goto L6f6f6d;
case 7303031u:goto L6f6f77;
case 7303065u:goto L6f6f99;
case 7303070u:goto L6f6f9e;
case 7303090u:goto L6f6fb2;
case 7303107u:goto L6f6fc3;
case 7303122u:goto L6f6fd2;
case 7303128u:goto L6f6fd8;
case 7303146u:goto L6f6fea;
case 7303156u:goto L6f6ff4;
default:goto out_flags;}
L6f6f10:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7302928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7302934u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7302935u);r4=p;}
r3=LD(u32,4,(8u+r5),7302936u);
r0=LD(u32,4,(8u+r3),7302939u);
ST(u32,4,(0u+r0),2u,7302942u);
ST(u32,4,(8u+r0),7980918u,7302948u);
{u32 x=LD(u32,4,(8u+r3),7302955u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7302955u);}
r1=LD(u32,4,(8u+r3),7302959u);
r0=LD(u32,4,(16u+r3),7302962u);
r2=LD(u32,4,(4294967280u+r1),7302965u);
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(8u+r0),7302977u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7302980u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7302981u);r4=p;}
if(zf)goto L6f6f6d;
L6f6f48:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6f6f5a;
L6f6f4d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7302989u);r4=p;}
r6=r1;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,7302997u,7302992u);r4=p;pc=t;goto out;}
L6f6f55:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6f6f77;
L6f6f5a:steps+=4;
r1=LD(u32,4,(8u+r1),7303002u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7303005u);r4=p;}
r3=r0;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7303013u,7303008u);r4=p;pc=t;goto out;}
L6f6f65:steps+=3;
r3=LD(u32,4,(8u+r5),7303013u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6f6f77;
L6f6f6d:steps+=3;
r7=LD(u32,4,(8u+r1),7303021u);
r6=r0;
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7303031u,7303026u);r4=p;pc=t;goto out;}
L6f6f77:steps+=12;
r2=LD(u32,4,(0u+r0),7303031u);
r1=LD(u32,4,(8u+r3),7303033u);
r7=16u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7303043u);
r2=LD(u32,4,(8u+r0),7303045u);
ST(u32,4,(8u+r1),r2,7303048u);
r0=LD(u32,4,(12u+r0),7303051u);
ST(u32,4,(12u+r1),r0,7303054u);
r0=LD(u32,4,(8u+r3),7303057u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6f6ff4;
L6f6f99:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7303065u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f6ff4;
L6f6f9e:steps+=6;
r6=LD(u32,4,(12u+r5),7303070u);
r1=LD(u32,4,(0u+r6),7303073u);
r2=LD(u32,4,(7982488u+(r1<<2)),7303075u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7303082u);r4=p;}
r0=r3;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7303090u,7303085u);r4=p;pc=t;goto out;}
L6f6fb2:steps+=6;
r6=LD(u32,4,(20u+r6),7303090u);
r0=LD(u32,4,(8u+r3),7303093u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r6,7303101u);
if((sf^of))goto L6f6fd2;
L6f6fc3:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7303107u;if(X->exec(X->cpu,17,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7303107u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,7303111u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7303117u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7303117u;}LOAD_REGS;LOAD_FLAGS;
goto L6f6fd8;
L6f6fd2:steps+=1;
ST(u32,4,(0u+r0),0u,7303122u);
L6f6fd8:steps+=7;
{u32 x=LD(u32,4,(8u+r3),7303128u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7303128u);}
r0=LD(u32,4,(8u+r3),7303131u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7303134u);r4=p;}
{u32 x=r0,y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7303139u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7303140u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7303146u,7303141u);r4=p;pc=t;goto out;}
L6f6fea:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7303149u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7303150u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7303151u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7303154u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7303155u);r4+=4;goto out;}
L6f6ff4:steps+=7;
{u32 x=LD(u32,4,r4,7303156u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7303157u);r4+=4;r6=x;}
ST(u32,4,(8u+r3),r0,7303158u);
{u32 x=LD(u32,4,r4,7303161u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7303164u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7303165u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f7000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7303168u:goto L6f7000;
case 7303179u:goto L6f700b;
case 7303186u:goto L6f7012;
case 7303191u:goto L6f7017;
case 7303199u:goto L6f701f;
case 7303206u:goto L6f7026;
case 7303209u:goto L6f7029;
case 7303217u:goto L6f7031;
case 7303224u:goto L6f7038;
case 7303227u:goto L6f703b;
case 7303234u:goto L6f7042;
case 7303237u:goto L6f7045;
case 7303267u:goto L6f7063;
case 7303272u:goto L6f7068;
case 7303279u:goto L6f706f;
case 7303284u:goto L6f7074;
case 7303291u:goto L6f707b;
default:goto out_flags;}
L6f7000:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7303168u);r4=p;}
{u32 x=99u,p=r4-4;ST(u32,4,p,x,7303169u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7303171u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7573648u,p=r4-4;ST(u32,4,p,7303179u,7303174u);r4=p;pc=t;goto out;}
L6f700b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f7017;
L6f7012:steps+=1;
r6=1u;
L6f7017:steps+=3;
{u32 x=114u,p=r4-4;ST(u32,4,p,x,7303191u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7303193u);r4=p;}
{u32 t=7573648u,p=r4-4;ST(u32,4,p,7303199u,7303194u);r4=p;pc=t;goto out;}
L6f701f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f7029;
L6f7026:steps+=1;
{u32 x=r6,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6f7029:steps+=3;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,7303209u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7303211u);r4=p;}
{u32 t=7573648u,p=r4-4;ST(u32,4,p,7303217u,7303212u);r4=p;pc=t;goto out;}
L6f7031:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f703b;
L6f7038:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6f703b:steps+=2;
{u32 x=LD(u32,4,(8u+r4),7303227u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f7045;
L6f7042:steps+=1;
{u32 x=r6,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6f7045:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7303239u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7303240u);r4+=4;goto out;}
L6f7063:steps+=2;
{u32 x=((r2>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f706f;
L6f7068:steps+=2;
ST(u8,1,(0u+r1+(r0<<0)),114u,7303272u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6f706f:steps+=2;
{u32 x=((r2>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f707b;
L6f7074:steps+=2;
ST(u8,1,(0u+r1+(r0<<0)),108u,7303284u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6f707b:steps+=2;
ST(u8,1,(0u+r1+(r0<<0)),0u,7303291u);
{pc=LD(u32,4,r4,7303295u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f7080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7303296u:goto L6f7080;
case 7303321u:goto L6f7099;
case 7303325u:goto L6f709d;
case 7303330u:goto L6f70a2;
case 7303337u:goto L6f70a9;
case 7303344u:goto L6f70b0;
case 7303364u:goto L6f70c4;
case 7303366u:goto L6f70c6;
case 7303368u:goto L6f70c8;
case 7303395u:goto L6f70e3;
case 7303402u:goto L6f70ea;
case 7303406u:goto L6f70ee;
case 7303411u:goto L6f70f3;
case 7303419u:goto L6f70fb;
case 7303426u:goto L6f7102;
case 7303430u:goto L6f7106;
case 7303438u:goto L6f710e;
case 7303440u:goto L6f7110;
case 7303451u:goto L6f711b;
case 7303456u:goto L6f7120;
case 7303464u:goto L6f7128;
case 7303478u:goto L6f7136;
case 7303491u:goto L6f7143;
case 7303495u:goto L6f7147;
case 7303500u:goto L6f714c;
case 7303502u:goto L6f714e;
case 7303510u:goto L6f7156;
case 7303514u:goto L6f715a;
case 7303519u:goto L6f715f;
case 7303534u:goto L6f716e;
case 7303538u:goto L6f7172;
case 7303542u:goto L6f7176;
case 7303547u:goto L6f717b;
case 7303556u:goto L6f7184;
case 7303560u:goto L6f7188;
case 7303567u:goto L6f718f;
case 7303578u:goto L6f719a;
case 7303582u:goto L6f719e;
case 7303587u:goto L6f71a3;
case 7303596u:goto L6f71ac;
case 7303600u:goto L6f71b0;
case 7303615u:goto L6f71bf;
case 7303619u:goto L6f71c3;
case 7303629u:goto L6f71cd;
case 7303646u:goto L6f71de;
case 7303650u:goto L6f71e2;
case 7303654u:goto L6f71e6;
case 7303666u:goto L6f71f2;
case 7303743u:goto L6f723f;
case 7303772u:goto L6f725c;
case 7303781u:goto L6f7265;
case 7303790u:goto L6f726e;
case 7303806u:goto L6f727e;
default:goto out_flags;}
L6f7080:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7303296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7303305u);r4=p;}
r3=LD(u32,4,(8u+r5),7303306u);
r0=LD(u32,4,(12u+r3),7303309u);
r1=LD(u32,4,(8u+r3),7303312u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7303317u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7303318u);r4=p;}
if(!cf)goto L6f70a2;
L6f7099:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f70a2;
L6f709d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7303325u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6f70e3;
L6f70a2:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f70c6;
L6f70a9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f70b0;
L6f70b0:steps+=7;
r1=LD(u32,4,(8u+r3),7303344u);
ST(u32,4,(0u+r1),r0,7303347u);
{u32 x=LD(u32,4,(8u+r3),7303349u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7303349u);}
r2=LD(u32,4,(12u+r3),7303353u);
{u32 x=r2,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r3),7303359u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7303344u;goto out_flags;}goto L6f70b0;}
L6f70c4:steps+=1;
goto L6f70c8;
L6f70c6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f70c8:steps+=8;
r1=LD(u32,4,(12u+r3),7303368u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r3),r1,7303374u);
ST(u32,4,(60u+r3),r0,7303377u);
ST(u32,4,(52u+r3),r0,7303380u);
ST(u32,4,(56u+r3),r0,7303383u);
ST(u8,1,(48u+r3),0u,7303386u);
goto L6f71f2;
L6f70e3:steps+=3;
r6=(16u+r0);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f7128;
L6f70ea:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f7128;
L6f70ee:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7303406u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f70fb;
L6f70f3:steps+=3;
r6=LD(u32,4,(8u+r6),7303411u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6f7120;
L6f70fb:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7303426u,7303421u);r4=p;pc=t;goto out;}
L6f7102:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f710e;
L6f7106:steps+=3;
r6=LD(u32,4,(8u+r6),7303430u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6f7110;
L6f710e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6f7110:steps+=4;
r0=LD(u32,4,(16u+r3),7303440u);
r2=LD(u32,4,(60u+r0),7303443u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7303446u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f7120;
L6f711b:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7303456u,7303451u);r4=p;pc=t;goto out;}
L6f7120:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r6,7303458u);
if(!zf)goto L6f7136;
L6f7128:steps+=5;
r0=LD(u32,4,(7980676u),7303464u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7303469u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7303470u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7303472u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7303478u,7303473u);r4=p;pc=t;goto out;}
L6f7136:steps+=5;
r0=LD(u32,4,(12u+r3),7303478u);
r1=LD(u32,4,(8u+r3),7303481u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f714c;
L6f7143:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f714c;
L6f7147:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7303495u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6f716e;
L6f714c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6f714e:steps+=3;
r0=LD(u32,4,(12u+r3),7303502u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7303505u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f715f;
L6f7156:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f715f;
L6f715a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7303514u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f71c3;
L6f715f:steps+=5;
r2=LD(u32,4,(7980684u),7303519u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7303525u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7303526u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7303528u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7303534u,7303529u);r4=p;pc=t;goto out;}
L6f716e:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f71bf;
L6f7172:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f71bf;
L6f7176:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7303542u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f7188;
L6f717b:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7303556u,7303551u);r4=p;pc=t;goto out;}
L6f7184:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f71bf;
L6f7188:steps+=3;
r6=LD(u32,4,(8u+r0),7303560u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7303502u;goto out_flags;}goto L6f714e;}
L6f718f:steps+=4;
r0=LD(u32,4,(12u+r3),7303567u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7303573u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f71b0;
L6f719a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f71b0;
L6f719e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7303582u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7303502u;goto out_flags;}goto L6f714e;}
L6f71a3:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7303596u,7303591u);r4=p;pc=t;goto out;}
L6f71ac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7303502u;goto out_flags;}goto L6f714e;}
L6f71b0:steps+=5;
r1=LD(u32,4,(7980672u),7303600u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7303606u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7303607u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7303609u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7303615u,7303610u);r4=p;pc=t;goto out;}
L6f71bf:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7303567u;goto out_flags;}goto L6f718f;}
L6f71c3:steps+=3;
r7=LD(u32,4,(12u+r4),7303619u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7303623u);r4=p;}
{u32 t=7303168u,p=r4-4;ST(u32,4,p,7303629u,7303624u);r4=p;pc=t;goto out;}
L6f71cd:steps+=5;
r2=7302928u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=7302928u;
if(zf)goto L6f71e2;
L6f71de:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f71e6;
L6f71e2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6f71e6:steps+=4;
ST(u32,4,(60u+r3),r1,7303654u);
ST(u32,4,(52u+r3),r6,7303657u);
ST(u32,4,(56u+r3),r6,7303660u);
ST(u8,1,(48u+r3),((r0>>0)&255u),7303663u);
L6f71f2:steps+=24;
r0=LD(u32,4,(8u+r3),7303666u);
ST(u8,1,(50u+r3),0u,7303669u);
ST(u32,4,(0u+r0),2u,7303673u);
ST(u32,4,(8u+r0),7980918u,7303679u);
r1=LD(u32,4,(12u+r3),7303686u);
r2=16u;
{u32 x=LD(u32,4,(8u+r3),7303694u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7303694u);}
r6=LD(u32,4,(0u+r1),7303697u);
r0=LD(u32,4,(8u+r3),7303699u);
ST(u32,4,(0u+r0),r6,7303702u);
r6=LD(u32,4,(8u+r1),7303704u);
ST(u32,4,(8u+r0),r6,7303707u);
r1=LD(u32,4,(12u+r1),7303710u);
ST(u32,4,(12u+r0),r1,7303713u);
{u32 x=LD(u32,4,(8u+r3),7303716u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7303716u);}
r6=LD(u32,4,(8u+r3),7303719u);
r7=LD(u32,4,(16u+r3),7303722u);
r0=LD(u32,4,(96u+r7),7303725u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7303728u);r4=p;}
r2=(4294967264u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7303733u);r4=p;}
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7303737u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7303743u,7303738u);r4=p;pc=t;goto out;}
L6f723f:steps+=10;
r1=LD(u32,4,(4294967280u+r6),7303743u);
ST(u32,4,(0u+r0),r1,7303746u);
r2=LD(u32,4,(4294967288u+r6),7303748u);
ST(u32,4,(8u+r0),r2,7303751u);
r1=LD(u32,4,(4294967292u+r6),7303754u);
ST(u32,4,(12u+r0),r1,7303757u);
r0=LD(u32,4,(8u+r3),7303760u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7303766u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6f727e;
L6f725c:steps+=3;
r2=LD(u32,4,(4294967288u+r0),7303772u);
{u32 x=LD(u8,1,(5u+r2),7303775u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f727e;
L6f7265:steps+=3;
r7=LD(u32,4,(8u+r7),7303781u);
{u32 x=LD(u8,1,(5u+r7),7303784u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f727e;
L6f726e:steps+=5;
r0=LD(u32,4,(16u+r3),7303790u);
{u32 x=LD(u8,1,(5u+r7),7303793u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r7),z,7303793u);}
r1=LD(u32,4,(36u+r0),7303797u);
ST(u32,4,(28u+r7),r1,7303800u);
ST(u32,4,(36u+r0),r7,7303803u);
L6f727e:steps+=8;
{u32 x=LD(u32,4,(8u+r3),7303806u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7303806u);}
{u32 x=LD(u32,4,r4,7303810u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7303811u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7303814u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7303817u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7303818u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f7290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7303824u:goto L6f7290;
case 7303860u:goto L6f72b4;
case 7303867u:goto L6f72bb;
case 7303878u:goto L6f72c6;
case 7303885u:goto L6f72cd;
case 7303889u:goto L6f72d1;
case 7303914u:goto L6f72ea;
case 7303926u:goto L6f72f6;
case 7303969u:goto L6f7321;
case 7303974u:goto L6f7326;
case 7303982u:goto L6f732e;
case 7303987u:goto L6f7333;
case 7303998u:goto L6f733e;
case 7304007u:goto L6f7347;
case 7304018u:goto L6f7352;
case 7304019u:goto L6f7353;
case 7304041u:goto L6f7369;
case 7304048u:goto L6f7370;
case 7304058u:goto L6f737a;
case 7304063u:goto L6f737f;
case 7304071u:goto L6f7387;
case 7304076u:goto L6f738c;
case 7304084u:goto L6f7394;
case 7304101u:goto L6f73a5;
case 7304150u:goto L6f73d6;
default:goto out_flags;}
L6f7290:steps+=13;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7303827u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,7303834u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7303838u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7303839u);r4=p;}
r5=LD(u32,4,(24u+r4),7303840u);
r3=LD(u8,1,(48u+r5),7303844u);
r0=LD(u32,4,(60u+r5),7303848u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7303853u);r4=p;}
ST(u32,4,(12u+r4),r3,7303854u);
if(zf)goto L6f72f6;
L6f72b4:steps+=2;
{u32 x=r0,y=(7302928u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f72f6;
L6f72bb:steps+=4;
r0=LD(u32,4,(16u+r5),7303867u);
r1=LD(u32,4,(60u+r0),7303870u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7303873u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f72d1;
L6f72c6:steps+=2;
r3=r5;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7303885u,7303880u);r4=p;pc=t;goto out;}
L6f72cd:steps+=1;
r3=LD(u32,4,(12u+r4),7303885u);
L6f72d1:steps+=6;
r6=LD(u32,4,(8u+r5),7303889u);
{u32 x=8161716u,p=r4-4;ST(u32,4,p,x,7303892u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7303897u);r4=p;}
r0=13u;
ST(u32,4,(0u+r6),5u,7303903u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7303914u,7303909u);r4=p;pc=t;goto out;}
L6f72ea:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,7303917u);
{u32 x=LD(u32,4,(8u+r5),7303920u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7303920u);}
goto L6f7369;
L6f72f6:steps+=12;
r0=LD(u32,4,(8u+r5),7303926u);
ST(u32,4,(0u+r0),2u,7303929u);
ST(u32,4,(8u+r0),7980918u,7303935u);
{u32 x=LD(u32,4,(8u+r5),7303942u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7303942u);}
r1=LD(u32,4,(8u+r5),7303946u);
r0=LD(u32,4,(16u+r5),7303949u);
r2=LD(u32,4,(4294967280u+r1),7303952u);
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(8u+r0),7303964u);
if(zf)goto L6f7347;
L6f7321:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6f7333;
L6f7326:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7303974u);r4=p;}
r6=r1;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,7303982u,7303977u);r4=p;pc=t;goto out;}
L6f732e:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6f7353;
L6f7333:steps+=4;
r2=LD(u32,4,(8u+r1),7303987u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7303990u);r4=p;}
r3=r0;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7303998u,7303993u);r4=p;pc=t;goto out;}
L6f733e:steps+=3;
r3=LD(u32,4,(16u+r4),7303998u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6f7353;
L6f7347:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7304007u);r4=p;}
r7=LD(u32,4,(8u+r1),7304008u);
r6=r0;
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7304018u,7304013u);r4=p;pc=t;goto out;}
L6f7352:steps+=1;
{u32 x=LD(u32,4,r4,7304018u);r4+=4;r7=x;}
L6f7353:steps+=8;
r1=LD(u32,4,(8u+r5),7304019u);
r2=LD(u32,4,(0u+r0),7304022u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7304027u);
r2=LD(u32,4,(8u+r0),7304029u);
ST(u32,4,(8u+r1),r2,7304032u);
r0=LD(u32,4,(12u+r0),7304035u);
ST(u32,4,(12u+r1),r0,7304038u);
L6f7369:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f737a;
L6f7370:steps+=2;
ST(u8,1,(12u+r4),99u,7304048u);
r0=1u;
L6f737a:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f7387;
L6f737f:steps+=2;
ST(u8,1,(12u+r4+(r0<<0)),114u,7304063u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f7387:steps+=2;
{u32 x=((r3>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f7394;
L6f738c:steps+=2;
ST(u8,1,(12u+r4+(r0<<0)),108u,7304076u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f7394:steps+=5;
r1=(12u+r4);
ST(u8,1,(12u+r4+(r0<<0)),0u,7304088u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7304093u);r4=p;}
r0=r5;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7304101u,7304096u);r4=p;pc=t;goto out;}
L6f73a5:steps+=15;
r2=LD(u32,4,(52u+r5),7304101u);
r0=LD(u32,4,(8u+r5),7304104u);
r1=LD(u32,4,(24u+r4),7304107u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r2,7304114u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7304118u;if(X->exec(X->cpu,17,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7304118u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,7304122u);
{u32 x=LD(u32,4,r4,7304128u);r4+=4;r6=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7304129u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7304129u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r5),7304132u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7304132u);}
{u32 x=LD(u32,4,r4,7304136u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7304137u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7304150u,7304145u);r4=p;pc=t;goto out;}
L6f73d6:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7304153u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f73e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7304160u:goto L6f73e0;
case 7304197u:goto L6f7405;
case 7304211u:goto L6f7413;
case 7304216u:goto L6f7418;
case 7304232u:goto L6f7428;
case 7304243u:goto L6f7433;
case 7304256u:goto L6f7440;
case 7304280u:goto L6f7458;
case 7304288u:goto L6f7460;
case 7304297u:goto L6f7469;
case 7304333u:goto L6f748d;
case 7304340u:goto L6f7494;
case 7304381u:goto L6f74bd;
case 7304388u:goto L6f74c4;
case 7304395u:goto L6f74cb;
case 7304403u:goto L6f74d3;
case 7304416u:goto L6f74e0;
case 7304436u:goto L6f74f4;
case 7304447u:goto L6f74ff;
case 7304461u:goto L6f750d;
case 7304466u:goto L6f7512;
case 7304482u:goto L6f7522;
case 7304493u:goto L6f752d;
case 7304512u:goto L6f7540;
default:goto out_flags;}
L6f73e0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7304160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(284u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7304172u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(280u+r4),r0,7304179u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7304186u);r4=p;}
r3=LD(u32,4,(8u+r5),7304187u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7304190u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7304191u);r4=p;}
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7304197u,7304192u);r4=p;pc=t;goto out;}
L6f7405:steps+=4;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7304200u);r4=p;}
{u32 x=8161732u,p=r4-4;ST(u32,4,p,x,7304201u);r4=p;}
{u32 t=7583306u,p=r4-4;ST(u32,4,p,7304211u,7304206u);r4=p;pc=t;goto out;}
L6f7413:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7304216u,7304211u);r4=p;pc=t;goto out;}
L6f7418:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7304216u);r4=p;}
r0=(44u+r4);
{u32 x=250u,p=r4-4;ST(u32,4,p,x,7304221u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7304226u);r4=p;}
{u32 t=7559594u,p=r4-4;ST(u32,4,p,7304232u,7304227u);r4=p;pc=t;goto out;}
L6f7428:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f752d;
L6f7433:steps+=1;
goto L6f7440;
L6f7440:steps+=6;
r7=8161744u;
r6=(32u+r4);
r1=6u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7304272u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 7304272u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L6f752d;
L6f7458:steps+=3;
r0=(32u+r4);
r2=(1u+r0);

L6f7460:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7304288u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7304288u;goto out_flags;}goto L6f7460;}
L6f7469:steps+=11;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(24u+r4);
r1=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7304307u);r4=p;}
ST(u32,4,(28u+r4),r1,7304308u);
ST(u32,4,(32u+r4),r0,7304312u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7304316u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(40u+r4);
r2=7292352u;
{u32 t=7275072u,p=r4-4;ST(u32,4,p,7304333u,7304328u);r4=p;pc=t;goto out;}
L6f748d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f74c4;
L6f7494:steps+=12;
r0=LD(u32,4,(8u+r3),7304340u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,7304346u);
{u32 x=r0,y=(LD(u32,4,(28u+r3),7304350u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7304355u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7304360u);r4=p;}
{u32 x=7274752u,p=r4-4;ST(u32,4,p,x,7304361u);r4=p;}
r0=r3;
ST(u32,4,(32u+r4),4294967295u,7304368u);
{u32 t=7381424u,p=r4-4;ST(u32,4,p,7304381u,7304376u);r4=p;pc=t;goto out;}
L6f74bd:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f74cb;
L6f74c4:steps+=2;
r0=r3;
{u32 t=7292432u,p=r4-4;ST(u32,4,p,7304395u,7304390u);r4=p;pc=t;goto out;}
L6f74cb:steps+=3;
r1=LD(u32,4,(8u+r3),7304395u);
{u32 x=r1,y=(LD(u32,4,(12u+r3),7304398u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f74f4;
L6f74d3:steps+=2;
r0=16u;
goto L6f74e0;
L6f74e0:steps+=6;
r2=LD(u32,4,(8u+r3),7304416u);
ST(u32,4,(0u+r2),0u,7304419u);
{u32 x=LD(u32,4,(8u+r3),7304425u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7304425u);}
r1=LD(u32,4,(8u+r3),7304428u);
{u32 x=r1,y=(LD(u32,4,(12u+r3),7304431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7304416u;goto out_flags;}goto L6f74e0;}
L6f74f4:steps+=3;
r2=LD(u32,4,(12u+r3),7304436u);
ST(u32,4,(8u+r3),r2,7304439u);
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7304447u,7304442u);r4=p;pc=t;goto out;}
L6f74ff:steps+=4;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7304450u);r4=p;}
{u32 x=8161732u,p=r4-4;ST(u32,4,p,x,7304451u);r4=p;}
{u32 t=7583306u,p=r4-4;ST(u32,4,p,7304461u,7304456u);r4=p;pc=t;goto out;}
L6f750d:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7304466u,7304461u);r4=p;pc=t;goto out;}
L6f7512:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7304466u);r4=p;}
r0=(44u+r4);
{u32 x=250u,p=r4-4;ST(u32,4,p,x,7304471u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7304476u);r4=p;}
{u32 t=7559594u,p=r4-4;ST(u32,4,p,7304482u,7304477u);r4=p;pc=t;goto out;}
L6f7522:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7304256u;goto out_flags;}goto L6f7440;}
L6f752d:steps+=7;
r1=LD(u32,4,(292u+r4),7304493u);
{u32 x=LD(u32,4,r4,7304500u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7304501u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7304502u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7304512u,7304507u);r4=p;pc=t;goto out;}
L6f7540:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7304514u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7304515u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f7550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7304528u:goto L6f7550;
case 7304585u:goto L6f7589;
case 7304596u:goto L6f7594;
case 7304601u:goto L6f7599;
case 7304623u:goto L6f75af;
case 7304639u:goto L6f75bf;
case 7304643u:goto L6f75c3;
case 7304647u:goto L6f75c7;
case 7304654u:goto L6f75ce;
case 7304659u:goto L6f75d3;
case 7304664u:goto L6f75d8;
case 7304680u:goto L6f75e8;
case 7304684u:goto L6f75ec;
case 7304695u:goto L6f75f7;
case 7304700u:goto L6f75fc;
case 7304722u:goto L6f7612;
case 7304737u:goto L6f7621;
case 7304748u:goto L6f762c;
case 7304753u:goto L6f7631;
case 7304775u:goto L6f7647;
case 7304800u:goto L6f7660;
case 7304808u:goto L6f7668;
case 7304816u:goto L6f7670;
case 7304836u:goto L6f7684;
case 7304847u:goto L6f768f;
case 7304863u:goto L6f769f;
case 7304867u:goto L6f76a3;
case 7304886u:goto L6f76b6;
case 7304897u:goto L6f76c1;
case 7304902u:goto L6f76c6;
case 7304927u:goto L6f76df;
case 7304950u:goto L6f76f6;
case 7304954u:goto L6f76fa;
case 7304960u:goto L6f7700;
case 7304985u:goto L6f7719;
case 7304989u:goto L6f771d;
case 7305007u:goto L6f772f;
case 7305018u:goto L6f773a;
case 7305023u:goto L6f773f;
case 7305048u:goto L6f7758;
case 7305068u:goto L6f776c;
case 7305088u:goto L6f7780;
case 7305099u:goto L6f778b;
case 7305112u:goto L6f7798;
case 7305115u:goto L6f779b;
case 7305130u:goto L6f77aa;
case 7305144u:goto L6f77b8;
case 7305161u:goto L6f77c9;
case 7305166u:goto L6f77ce;
case 7305176u:goto L6f77d8;
case 7305188u:goto L6f77e4;
case 7305193u:goto L6f77e9;
case 7305197u:goto L6f77ed;
case 7305201u:goto L6f77f1;
case 7305223u:goto L6f7807;
case 7305228u:goto L6f780c;
case 7305239u:goto L6f7817;
case 7305244u:goto L6f781c;
case 7305269u:goto L6f7835;
case 7305278u:goto L6f783e;
case 7305294u:goto L6f784e;
case 7305309u:goto L6f785d;
case 7305317u:goto L6f7865;
case 7305333u:goto L6f7875;
case 7305352u:goto L6f7888;
default:goto out_flags;}
L6f7550:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7304528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(116u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7304537u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,7304544u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7304548u);r4=p;}
r3=LD(u32,4,(8u+r5),7304549u);
r1=LD(u32,4,(8u+r3),7304552u);
r0=LD(u32,4,(12u+r3),7304555u);
r2=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7304560u);r4=p;}
r6=1u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7304574u);r4=p;}
ST(u32,4,(16u+r4),r6,7304575u);
ST(u32,4,(20u+r4),r6,7304579u);
if(!zf)goto L6f75bf;
L6f7589:steps+=4;
r0=LD(u32,4,(16u+r3),7304585u);
r1=LD(u32,4,(60u+r0),7304588u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7304591u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f7599;
L6f7594:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7304601u,7304596u);r4=p;pc=t;goto out;}
L6f7599:steps+=6;
r7=LD(u32,4,(8u+r3),7304601u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7304604u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7304609u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),5u,7304612u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7304623u,7304618u);r4=p;pc=t;goto out;}
L6f75af:steps+=5;
r6=16u;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,7304631u);
{u32 x=LD(u32,4,(8u+r3),7304634u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7304634u);}
goto L6f7621;
L6f75bf:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f75d8;
L6f75c3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f75d8;
L6f75c7:steps+=3;
r0=LD(u32,4,(0u+r0),7304647u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f75ec;
L6f75ce:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f75ec;
L6f75d3:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f75ec;
L6f75d8:steps+=7;
r0=r6;
{u32 x=LD(u32,4,r4,7304666u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7304667u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7304668u);r4+=4;r3=x;}
r1=LD(u32,4,(112u+r4),7304669u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7304680u,7304675u);r4=p;pc=t;goto out;}
L6f75e8:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7304682u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7304683u);r4+=4;goto out;}
L6f75ec:steps+=4;
r0=LD(u32,4,(16u+r3),7304684u);
r2=LD(u32,4,(60u+r0),7304687u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7304690u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f75fc;
L6f75f7:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7304700u,7304695u);r4=p;pc=t;goto out;}
L6f75fc:steps+=6;
r7=LD(u32,4,(8u+r3),7304700u);
{u32 x=8047720u,p=r4-4;ST(u32,4,p,x,7304703u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7304708u);r4=p;}
r0=r6;
ST(u32,4,(0u+r7),5u,7304711u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7304722u,7304717u);r4=p;pc=t;goto out;}
L6f7612:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,7304725u);
{u32 x=LD(u32,4,(8u+r3),7304728u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7304728u);}
r6=16u;
L6f7621:steps+=4;
r0=LD(u32,4,(16u+r3),7304737u);
r1=LD(u32,4,(60u+r0),7304740u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7304743u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f7631;
L6f762c:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7304753u,7304748u);r4=p;pc=t;goto out;}
L6f7631:steps+=6;
r7=LD(u32,4,(8u+r3),7304753u);
{u32 x=8157516u,p=r4-4;ST(u32,4,p,x,7304756u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7304761u);r4=p;}
r0=r6;
ST(u32,4,(0u+r7),5u,7304764u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7304775u,7304770u);r4=p;pc=t;goto out;}
L6f7647:steps+=7;
ST(u32,4,(8u+r7),r0,7304775u);
{u32 x=LD(u32,4,(8u+r3),7304778u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7304778u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(24u+r4);
r1=1u;
r2=r3;
{u32 t=7279824u,p=r4-4;ST(u32,4,p,7304800u,7304795u);r4=p;pc=t;goto out;}
L6f7660:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f7865;
L6f7668:steps+=1;
goto L6f7670;
L6f7670:steps+=5;
r0=LD(u32,4,(16u+r4),7304816u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,7304826u);
if(((sf^of)|zf))goto L6f772f;
L6f7684:steps+=2;
{u32 x=LD(u32,4,(20u+r4),7304836u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f772f;
L6f768f:steps+=5;
r6=(10u+r0);
r7=(24u+r4);
r1=r6;
r2=r3;
{u32 t=7279824u,p=r4-4;ST(u32,4,p,7304863u,7304858u);r4=p;pc=t;goto out;}
L6f769f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f76b6;
L6f76a3:steps+=4;
{u32 x=LD(u32,4,(16u+r4),7304867u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,7304867u);}
ST(u32,4,(20u+r4),r0,7304872u);
r6=16u;
goto L6f784e;
L6f76b6:steps+=4;
r0=LD(u32,4,(16u+r3),7304886u);
r2=LD(u32,4,(60u+r0),7304889u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7304892u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f76c6;
L6f76c1:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7304902u,7304897u);r4=p;pc=t;goto out;}
L6f76c6:steps+=6;
r7=LD(u32,4,(8u+r3),7304902u);
{u32 x=8161752u,p=r4-4;ST(u32,4,p,x,7304905u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7304910u);r4=p;}
r0=5u;
ST(u32,4,(0u+r7),5u,7304916u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7304927u,7304922u);r4=p;pc=t;goto out;}
L6f76df:steps+=7;
ST(u32,4,(8u+r7),r0,7304927u);
{u32 x=LD(u32,4,(8u+r3),7304930u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7304930u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(24u+r4);
r1=r6;
r2=r3;
{u32 t=7279824u,p=r4-4;ST(u32,4,p,7304950u,7304945u);r4=p;pc=t;goto out;}
L6f76f6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f771d;
L6f76fa:steps+=1;
r3=(0u+r3);
L6f7700:steps+=7;
r0=LD(u32,4,(16u+r4),7304960u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(10u+r0);
r7=(24u+r4);
r2=r3;
ST(u32,4,(16u+r4),r0,7304976u);
{u32 t=7279824u,p=r4-4;ST(u32,4,p,7304985u,7304980u);r4=p;pc=t;goto out;}
L6f7719:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7304960u;goto out_flags;}goto L6f7700;}
L6f771d:steps+=3;
ST(u32,4,(20u+r4),0u,7304989u);
r6=16u;
goto L6f784e;
L6f772f:steps+=4;
r0=LD(u32,4,(16u+r3),7305007u);
r1=LD(u32,4,(60u+r0),7305010u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7305013u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f773f;
L6f773a:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7305023u,7305018u);r4=p;pc=t;goto out;}
L6f773f:steps+=6;
r7=LD(u32,4,(8u+r3),7305023u);
{u32 x=8161760u,p=r4-4;ST(u32,4,p,x,7305026u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7305031u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,7305037u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7305048u,7305043u);r4=p;pc=t;goto out;}
L6f7758:steps+=5;
ST(u32,4,(8u+r7),r0,7305048u);
{u32 x=LD(u32,4,(8u+r3),7305051u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7305051u);}
{u32 x=8042528u,p=r4-4;ST(u32,4,p,x,7305054u);r4=p;}
r0=(36u+r4);
{u32 t=7281056u,p=r4-4;ST(u32,4,p,7305068u,7305063u);r4=p;pc=t;goto out;}
L6f776c:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7305075u);r4=p;}
{u32 x=8160468u,p=r4-4;ST(u32,4,p,x,7305076u);r4=p;}
r0=r3;
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7305088u,7305083u);r4=p;pc=t;goto out;}
L6f7780:steps+=4;
r0=LD(u32,4,(52u+r4),7305088u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f779b;
L6f778b:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7305099u);r4=p;}
{u32 x=8160472u,p=r4-4;ST(u32,4,p,x,7305100u);r4=p;}
r0=r3;
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7305112u,7305107u);r4=p;pc=t;goto out;}
L6f7798:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f779b:steps+=5;
r0=LD(u32,4,(32u+r4),7305115u);
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),7305119u));
{u32 x=r0,y=(4294967194u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6f77ce;
L6f77aa:steps+=2;
r1=LD(u8,1,(7305364u+r0),7305130u);
{pc=LD(u32,4,(7305356u+(r1<<2)),7305137u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6f77b8:steps+=5;
r2=LD(u32,4,(28u+r4),7305144u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7305148u);r4=p;}
{u32 x=8161764u,p=r4-4;ST(u32,4,p,x,7305149u);r4=p;}
r0=r3;
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7305161u,7305156u);r4=p;pc=t;goto out;}
L6f77c9:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6f783e;
L6f77ce:steps+=4;
r0=LD(u32,4,(36u+r4),7305166u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7305170u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(109u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f77e9;
L6f77d8:steps+=3;
{u32 x=8161784u,p=r4-4;ST(u32,4,p,x,7305176u);r4=p;}
r0=r3;
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7305188u,7305183u);r4=p;pc=t;goto out;}
L6f77e4:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6f783e;
L6f77e9:steps+=2;
{u32 x=((r0>>0)&255u),y=(67u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f780c;
L6f77ed:steps+=2;
{u32 x=((r0>>0)&255u),y=(116u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f780c;
L6f77f1:steps+=7;
r1=LD(u32,4,(52u+r4),7305201u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7305205u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7305210u);r4=p;}
{u32 x=8161804u,p=r4-4;ST(u32,4,p,x,7305211u);r4=p;}
r0=r3;
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7305223u,7305218u);r4=p;pc=t;goto out;}
L6f7807:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6f783e;
L6f780c:steps+=4;
r0=LD(u32,4,(16u+r3),7305228u);
r1=LD(u32,4,(60u+r0),7305231u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7305234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f781c;
L6f7817:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7305244u,7305239u);r4=p;pc=t;goto out;}
L6f781c:steps+=6;
r7=LD(u32,4,(8u+r3),7305244u);
{u32 x=8161800u,p=r4-4;ST(u32,4,p,x,7305247u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7305252u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,7305258u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7305269u,7305264u);r4=p;pc=t;goto out;}
L6f7835:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,7305272u);
{u32 x=LD(u32,4,(8u+r3),7305275u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7305275u);}
L6f783e:steps+=5;
r0=LD(u32,4,(8u+r3),7305278u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),7305281u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 t=7275648u,p=r4-4;ST(u32,4,p,7305294u,7305289u);r4=p;pc=t;goto out;}
L6f784e:steps+=4;
r1=LD(u32,4,(16u+r4),7305294u);
r7=(24u+r4);
r2=r3;
{u32 t=7279824u,p=r4-4;ST(u32,4,p,7305309u,7305304u);r4=p;pc=t;goto out;}
L6f785d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7304816u;goto out_flags;}goto L6f7670;}
L6f7865:steps+=5;
r0=LD(u32,4,(8u+r3),7305317u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),7305320u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 t=7275648u,p=r4-4;ST(u32,4,p,7305333u,7305328u);r4=p;pc=t;goto out;}
L6f7875:steps+=7;
r1=LD(u32,4,(124u+r4),7305333u);
{u32 x=LD(u32,4,r4,7305337u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7305338u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7305339u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7305352u,7305347u);r4=p;pc=t;goto out;}
L6f7888:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7305354u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7305355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f78a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7305376u:goto L6f78a0;
case 7305402u:goto L6f78ba;
case 7305416u:goto L6f78c8;
case 7305423u:goto L6f78cf;
case 7305448u:goto L6f78e8;
case 7305473u:goto L6f7901;
case 7305480u:goto L6f7908;
case 7305488u:goto L6f7910;
case 7305531u:goto L6f793b;
case 7305559u:goto L6f7957;
case 7305572u:goto L6f7964;
case 7305577u:goto L6f7969;
case 7305580u:goto L6f796c;
case 7305621u:goto L6f7995;
default:goto out_flags;}
L6f78a0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7305376u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7305377u);r4=p;}
r6=LD(u32,4,(12u+r4),7305378u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7305382u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7305383u);r4=p;}
{u32 x=7982520u,p=r4-4;ST(u32,4,p,x,7305385u);r4=p;}
r0=8156884u;
r1=r6;
{u32 t=7286432u,p=r4-4;ST(u32,4,p,7305402u,7305397u);r4=p;pc=t;goto out;}
L6f78ba:steps+=5;
r0=LD(u32,4,(16u+r6),7305402u);
r1=LD(u32,4,(60u+r0),7305405u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),7305411u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f78cf;
L6f78c8:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7305423u,7305418u);r4=p;pc=t;goto out;}
L6f78cf:steps+=6;
r7=LD(u32,4,(8u+r6),7305423u);
{u32 x=8156828u,p=r4-4;ST(u32,4,p,x,7305426u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7305431u);r4=p;}
r0=10u;
ST(u32,4,(0u+r7),5u,7305437u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7305448u,7305443u);r4=p;pc=t;goto out;}
L6f78e8:steps+=8;
ST(u32,4,(8u+r7),r0,7305448u);
r0=LD(u32,4,(16u+r6),7305451u);
r7=16u;
{u32 x=LD(u32,4,(8u+r6),7305459u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7305459u);}
r2=LD(u32,4,(60u+r0),7305462u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),7305468u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f7908;
L6f7901:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7305480u,7305475u);r4=p;pc=t;goto out;}
L6f7908:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7305480u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7446240u,p=r4-4;ST(u32,4,p,7305488u,7305483u);r4=p;pc=t;goto out;}
L6f7910:steps+=14;
ST(u32,4,(12u+r0),7304528u,7305488u);
r1=LD(u32,4,(8u+r6),7305495u);
ST(u32,4,(8u+r1),r0,7305498u);
ST(u32,4,(0u+r1),7u,7305501u);
{u32 x=LD(u32,4,(8u+r6),7305507u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7305507u);}
r0=LD(u32,4,(8u+r6),7305510u);
r2=(4294967280u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7305516u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7305520u);r4=p;}
r1=(64u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7305524u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7305525u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,7305531u,7305526u);r4=p;pc=t;goto out;}
L6f793b:steps+=7;
{u32 x=LD(u32,4,(8u+r6),7305531u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7305531u);}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7305538u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7305539u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7305545u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7305546u);r4+=4;goto out;}
L6f7957:steps+=5;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=7305559u;goto out_flags;}goto L6f7957;}
L6f7964:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f796c;
L6f7969:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,7305579u);r4+=4;goto out;}
L6f796c:steps+=4;
r0=(8u+(r0<<3));
{u32 x=r1,y=(4294967288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7305592u);r4+=4;goto out;}
L6f7995:steps+=1;
{pc=LD(u32,4,r4,7305621u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f79a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7305632u:goto L6f79a0;
case 7305642u:goto L6f79aa;
case 7305648u:goto L6f79b0;
case 7305661u:goto L6f79bd;
default:goto out_flags;}
L6f79a0:steps+=3;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f79bd;
L6f79aa:steps+=1;
r3=(0u+r3);
L6f79b0:steps+=4;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=7305648u;goto out_flags;}goto L6f79b0;}
L6f79bd:steps+=3;
r0=LD(u8,1,(7982232u+r0),7305661u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7305670u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f79d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7305680u:goto L6f79d0;
case 7305686u:goto L6f79d6;
case 7305689u:goto L6f79d9;
case 7305694u:goto L6f79de;
case 7305701u:goto L6f79e5;
case 7305707u:goto L6f79eb;
case 7305720u:goto L6f79f8;
case 7305726u:goto L6f79fe;
default:goto out_flags;}
L6f79d0:steps+=3;
r2=LD(u32,4,(0u+r1),7305680u);
{u32 x=r2,y=(LD(u32,4,(0u+r0),7305682u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f79d9;
L6f79d6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7305688u);r4+=4;goto out;}
L6f79d9:steps+=2;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6f79fe;
L6f79de:steps+=1;
{pc=LD(u32,4,(7305740u+(r2<<2)),7305694u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6f79e5:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,7305706u);r4+=4;goto out;}
L6f79eb:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7305707u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7305707u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7305710u;if(X->exec(X->cpu,24,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7305710u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7305713u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7305713u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf){if(steps>=X->end){pc=7305686u;goto out_flags;}goto L6f79d6;}
L6f79f8:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,7305725u);r4+=4;goto out;}
L6f79fe:steps+=6;
r1=LD(u32,4,(8u+r1),7305726u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),7305731u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
r0=r2;
{pc=LD(u32,4,r4,7305739u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f7a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7305760u:goto L6f7a20;
case 7305774u:goto L6f7a2e;
case 7305789u:goto L6f7a3d;
case 7305795u:goto L6f7a43;
case 7305804u:goto L6f7a4c;
case 7305811u:goto L6f7a53;
case 7305831u:goto L6f7a67;
case 7305838u:goto L6f7a6e;
case 7305847u:goto L6f7a77;
default:goto out_flags;}
L6f7a20:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7305767u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7305768u);r4=p;}
{u32 t=7586585u,p=r4-4;ST(u32,4,p,7305774u,7305769u);r4=p;pc=t;goto out;}
L6f7a2e:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7305774u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7305774u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(12u+r4),7305778u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f7a43;
L6f7a3d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7305794u);r4+=4;goto out;}
L6f7a43:steps+=3;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0),7305795u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7305798u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,7305804u,7305799u);r4=p;pc=t;goto out;}
L6f7a4c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f7a6e;
L6f7a53:steps+=6;
r0=LD(u32,4,(4u+r4),7305811u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,7305818u);
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r0),7305822u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7305825u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,7305831u,7305826u);r4=p;pc=t;goto out;}
L6f7a67:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7305811u;goto out_flags;}goto L6f7a53;}
L6f7a6e:steps+=3;
r0=LD(u32,4,(4u+r4),7305838u);
{u32 x=LD(u8,1,(0u+r0),7305842u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7305789u;goto out_flags;}goto L6f7a3d;}
L6f7a77:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7305847u;if(X->exec(X->cpu,4,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7305847u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r4),7305851u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7305855u;if(X->exec(X->cpu,5,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7305855u;}LOAD_REGS;LOAD_FLAGS;
r0=1u;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7305865u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f7a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7305872u:goto L6f7a90;
case 7305887u:goto L6f7a9f;
case 7305900u:goto L6f7aac;
case 7305905u:goto L6f7ab1;
case 7305914u:goto L6f7aba;
case 7305921u:goto L6f7ac1;
case 7305941u:goto L6f7ad5;
case 7305948u:goto L6f7adc;
case 7305957u:goto L6f7ae5;
default:goto out_flags;}
L6f7a90:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7305872u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7305873u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7305874u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7305880u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7305881u);r4=p;}
{u32 t=7587472u,p=r4-4;ST(u32,4,p,7305887u,7305882u);r4=p;pc=t;goto out;}
L6f7a9f:steps+=5;
r7=r0;
r0=LD(u32,4,(16u+r4),7305889u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f7ab1;
L6f7aac:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7305902u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7305903u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7305904u);r4+=4;goto out;}
L6f7ab1:steps+=3;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0),7305905u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7305908u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,7305914u,7305909u);r4=p;pc=t;goto out;}
L6f7aba:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f7adc;
L6f7ac1:steps+=6;
r0=LD(u32,4,(4u+r4),7305921u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,7305928u);
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r0),7305932u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7305935u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,7305941u,7305936u);r4=p;pc=t;goto out;}
L6f7ad5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7305921u;goto out_flags;}goto L6f7ac1;}
L6f7adc:steps+=3;
r0=LD(u32,4,(4u+r4),7305948u);
{u32 x=LD(u8,1,(0u+r0),7305952u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7305900u;goto out_flags;}goto L6f7aac;}
L6f7ae5:steps+=6;
r1=LD(u32,4,(12u+r4),7305957u);
ST(u32,4,(0u+r1),r7,7305961u);
r0=1u;
{u32 x=LD(u32,4,r4,7305968u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7305969u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7305970u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f7b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7305984u:goto L6f7b00;
case 7306003u:goto L6f7b13;
case 7306012u:goto L6f7b1c;
case 7306021u:goto L6f7b25;
case 7306042u:goto L6f7b3a;
case 7306052u:goto L6f7b44;
default:goto out_flags;}
L6f7b00:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7305984u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7305985u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7305988u);r4=p;}
r7=LD(u32,4,(8u+r6),7305989u);
r0=r2;
ST(u32,4,(0u+r7),5u,7305994u);
r3=(1u+r0);
L6f7b13:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7306003u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7306003u;goto out_flags;}goto L6f7b13;}
L6f7b1c:steps+=4;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7306012u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7306015u);r4=p;}
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7306021u,7306016u);r4=p;pc=t;goto out;}
L6f7b25:steps+=7;
ST(u32,4,(8u+r7),r0,7306021u);
r0=LD(u32,4,(24u+r6),7306024u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7306027u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=16u;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6f7b44;
L6f7b3a:steps+=2;
r0=1u;
{u32 t=7379168u,p=r4-4;ST(u32,4,p,7306052u,7306047u);r4=p;pc=t;goto out;}
L6f7b44:steps+=5;
{u32 x=LD(u32,4,(8u+r6),7306052u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7306052u);}
{u32 x=LD(u32,4,r4,7306055u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7306056u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7306057u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7306058u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f7b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7306064u:goto L6f7b50;
case 7306100u:goto L6f7b74;
case 7306108u:goto L6f7b7c;
case 7306123u:goto L6f7b8b;
case 7306135u:goto L6f7b97;
case 7306139u:goto L6f7b9b;
case 7306157u:goto L6f7bad;
case 7306174u:goto L6f7bbe;
case 7306193u:goto L6f7bd1;
case 7306196u:goto L6f7bd4;
case 7306209u:goto L6f7be1;
case 7306240u:goto L6f7c00;
case 7306271u:goto L6f7c1f;
case 7306285u:goto L6f7c2d;
case 7306298u:goto L6f7c3a;
case 7306324u:goto L6f7c54;
case 7306352u:goto L6f7c70;
case 7306354u:goto L6f7c72;
case 7306364u:goto L6f7c7c;
case 7306369u:goto L6f7c81;
case 7306404u:goto L6f7ca4;
case 7306409u:goto L6f7ca9;
case 7306416u:goto L6f7cb0;
case 7306432u:goto L6f7cc0;
case 7306447u:goto L6f7ccf;
case 7306451u:goto L6f7cd3;
case 7306460u:goto L6f7cdc;
case 7306483u:goto L6f7cf3;
default:goto out_flags;}
L6f7b50:steps+=13;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7306067u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7306068u);r4=p;}
r5=LD(u32,4,(36u+r4),7306069u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7306073u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7306074u);r4=p;}
r6=r1;
r7=r0;
r3=1u;
r2=8037897u;
r0=r6;
ST(u32,4,(36u+r4),r3,7306091u);
{u32 t=7305984u,p=r4-4;ST(u32,4,p,7306100u,7306095u);r4=p;pc=t;goto out;}
L6f7b74:steps+=3;
{u32 x=37u,p=r4-4;ST(u32,4,p,x,7306100u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7306102u);r4=p;}
{u32 t=7573648u,p=r4-4;ST(u32,4,p,7306108u,7306103u);r4=p;pc=t;goto out;}
L6f7b7c:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,7306113u);
if(zf)goto L6f7cd3;
L6f7b8b:steps+=4;
r1=(4294967288u+r5);
ST(u32,4,(24u+r4),r1,7306126u);
{u32 x=r5,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L6f7b9b;
L6f7b97:steps+=1;
r0=LD(u32,4,(32u+r4),7306135u);
L6f7b9b:steps+=6;
r3=LD(u32,4,(8u+r6),7306139u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7306142u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7306145u);r4=p;}
ST(u32,4,(0u+r3),5u,7306146u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7306157u,7306152u);r4=p;pc=t;goto out;}
L6f7bad:steps+=6;
ST(u32,4,(8u+r3),r0,7306157u);
r2=LD(u32,4,(24u+r6),7306160u);
{u32 x=r2,y=(LD(u32,4,(8u+r6),7306163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6f7c00;
L6f7bbe:steps+=7;
r3=LD(u32,4,(32u+r6),7306174u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(28u+r6),7306180u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7306183u);r4=p;}
ST(u32,4,(32u+r4),r1,7306184u);
r7=(0u+r3+(r3<<0));
if(!(sf^of))goto L6f7bd4;
L6f7bd1:steps+=1;
r7=(6u+r3);
L6f7bd4:steps+=4;
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7306209u,7306204u);r4=p;pc=t;goto out;}
L6f7be1:steps+=10;
r2=LD(u32,4,(32u+r4),7306209u);
ST(u32,4,(32u+r6),r7,7306213u);
{u32 x=r7,y=(4294967290u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r6),r0,7306224u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
ST(u32,4,(24u+r6),r7,7306232u);
{u32 t=7378848u,p=r4-4;ST(u32,4,p,7306240u,7306235u);r4=p;pc=t;goto out;}
L6f7c00:steps+=8;
r7=LD(u32,4,(32u+r4),7306240u);
r3=16u;
{u32 x=LD(u32,4,(8u+r6),7306249u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7306249u);}
r1=(u32)(i32)(i8)(LD(u8,1,(1u+r7),7306252u));
r0=LD(u32,4,(8u+r6),7306256u);
{u32 x=r1,y=(4294967259u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(78u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6f7cb0;
L6f7c1f:steps+=2;
r1=LD(u8,1,(7306536u+r1),7306271u);
{pc=LD(u32,4,(7306512u+(r1<<2)),7306278u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6f7c2d:steps+=4;
r2=LD(u32,4,(4u+r5),7306285u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(24u+r4),7306291u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,7306291u);}
goto L6f7ca9;
L6f7c3a:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4u+r5),7306298u)))<<0)&255u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(24u+r4),7306304u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,7306304u);}
ST(u8,1,(20u+r4),((r2>>0)&255u),7306309u);
ST(u8,1,(21u+r4),0u,7306313u);
r2=(20u+r4);
goto L6f7ca9;
L6f7c54:steps+=8;
{u32 x=LD(u32,4,(24u+r4),7306324u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,7306324u);}
ST(u32,4,(0u+r0),4u,7306329u);
r1=LD(u32,4,(4u+r5),7306335u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(8u+r0),r1,7306341u);
r2=LD(u32,4,(24u+r6),7306344u);
{u32 x=r2,y=(LD(u32,4,(8u+r6),7306347u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6f7c70:steps+=1;
if(!((sf^of)|zf))goto L6f7c7c;
L6f7c72:steps+=2;
r0=1u;
{u32 t=7379168u,p=r4-4;ST(u32,4,p,7306364u,7306359u);r4=p;pc=t;goto out;}
L6f7c7c:steps+=2;
{u32 x=LD(u32,4,(8u+r6),7306364u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7306364u);}
goto L6f7cb0;
L6f7c81:steps+=11;
r1=LD(u32,4,(24u+r4),7306369u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),3u,7306376u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7306382u;if(X->exec(X->cpu,4,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7306382u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7306384u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7306384u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r6),7306387u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7306390u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(24u+r4),r1,7306396u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=7306352u;goto out_flags;}goto L6f7c70;}
L6f7ca4:steps+=1;
r2=8047724u;
L6f7ca9:steps+=2;
r0=r6;
{u32 t=7305984u,p=r4-4;ST(u32,4,p,7306416u,7306411u);r4=p;pc=t;goto out;}
L6f7cb0:steps+=5;
{u32 x=LD(u32,4,(36u+r4),7306416u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,7306416u);}
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=37u,p=r4-4;ST(u32,4,p,x,7306424u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7306426u);r4=p;}
{u32 t=7573648u,p=r4-4;ST(u32,4,p,7306432u,7306427u);r4=p;pc=t;goto out;}
L6f7cc0:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,7306437u);
if(!zf){if(steps>=X->end){pc=7306135u;goto out_flags;}goto L6f7b97;}
L6f7ccf:steps+=1;
r3=LD(u32,4,(36u+r4),7306447u);
L6f7cd3:steps+=3;
r2=r7;
r0=r6;
{u32 t=7305984u,p=r4-4;ST(u32,4,p,7306460u,7306455u);r4=p;pc=t;goto out;}
L6f7cdc:steps+=9;
r1=LD(u32,4,(8u+r6),7306460u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),7306463u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(1u+r3);
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7306475u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7306476u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7306477u);r4=p;}
{u32 t=7437600u,p=r4-4;ST(u32,4,p,7306483u,7306478u);r4=p;pc=t;goto out;}
L6f7cf3:steps+=13;
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=LD(u32,4,(8u+r6),7306491u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7306491u);}
r6=LD(u32,4,(8u+r6),7306494u);
r0=LD(u32,4,(4294967288u+r6),7306497u);
{u32 x=LD(u32,4,r4,7306500u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7306501u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7306502u);r4+=4;r5=x;}
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7306506u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7306510u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f7d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7306624u:goto L6f7d80;
case 7306638u:goto L6f7d8e;
default:goto out_flags;}
L6f7d80:steps+=4;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7306628u);r4=p;}
r0=LD(u32,4,(8u+r4),7306629u);
{u32 t=7306064u,p=r4-4;ST(u32,4,p,7306638u,7306633u);r4=p;pc=t;goto out;}
L6f7d8e:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7306641u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f7da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7306656u:goto L6f7da0;
case 7306671u:goto L6f7daf;
case 7306682u:goto L6f7dba;
case 7306694u:goto L6f7dc6;
case 7306698u:goto L6f7dca;
case 7306706u:goto L6f7dd2;
case 7306720u:goto L6f7de0;
case 7306729u:goto L6f7de9;
case 7306737u:goto L6f7df1;
case 7306752u:goto L6f7e00;
case 7306762u:goto L6f7e0a;
case 7306770u:goto L6f7e12;
case 7306772u:goto L6f7e14;
case 7306781u:goto L6f7e1d;
case 7306788u:goto L6f7e24;
case 7306798u:goto L6f7e2e;
case 7306816u:goto L6f7e40;
case 7306827u:goto L6f7e4b;
case 7306837u:goto L6f7e55;
case 7306839u:goto L6f7e57;
case 7306873u:goto L6f7e79;
case 7306881u:goto L6f7e81;
case 7306896u:goto L6f7e90;
case 7306906u:goto L6f7e9a;
case 7306915u:goto L6f7ea3;
case 7306919u:goto L6f7ea7;
case 7306928u:goto L6f7eb0;
case 7306935u:goto L6f7eb7;
case 7306945u:goto L6f7ec1;
case 7306959u:goto L6f7ecf;
case 7306962u:goto L6f7ed2;
case 7306972u:goto L6f7edc;
default:goto out_flags;}
L6f7da0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7306656u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7306657u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7306658u);r4=p;}
r7=r1;
r6=r0;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7306663u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(61u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r2;
if(!zf)goto L6f7dc6;
L6f7daf:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7306671u);r4=p;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7306675u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7306676u);r4=p;}
{u32 t=7571168u,p=r4-4;ST(u32,4,p,7306682u,7306677u);r4=p;pc=t;goto out;}
L6f7dba:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7306685u);r4+=4;r7=x;}
ST(u8,1,(4294967295u+r3+(r6<<0)),0u,7306686u);
{u32 x=LD(u32,4,r4,7306691u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7306692u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7306693u);r4+=4;goto out;}
L6f7dc6:steps+=2;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f7e40;
L6f7dca:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7276176u,p=r4-4;ST(u32,4,p,7306706u,7306701u);r4=p;pc=t;goto out;}
L6f7dd2:steps+=4;
r1=r0;
{u32 x=r6,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(1u+r1);
r3=(0u+r3);
L6f7de0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7306720u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7306720u;goto out_flags;}goto L6f7de0;}
L6f7de9:steps+=4;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r3),((r2>>0)&255u),7306733u);
if(((sf^of)|zf))goto L6f7e12;
L6f7df1:steps+=5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(0u+r3);
L6f7e00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r7),7306752u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7306752u;goto out_flags;}goto L6f7e00;}
L6f7e0a:steps+=2;
r1=LD(u32,4,(8057076u),7306762u);
ST(u32,4,(0u+r7),r1,7306768u);
L6f7e12:steps+=1;
r6=r0;
L6f7e14:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7306772u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7306772u;goto out_flags;}goto L6f7e14;}
L6f7e1d:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r3;
L6f7e24:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r7),7306788u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7306788u;goto out_flags;}goto L6f7e24;}
L6f7e2e:steps+=10;
r1=r0;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=7306803u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7306803u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7306810u;if(X->exec(X->cpu,91,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 7306810u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7306812u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7306813u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7306814u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7306815u);r4+=4;goto out;}
L6f7e40:steps+=3;
{u32 x=8047720u,p=r4-4;ST(u32,4,p,x,7306816u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7306821u);r4=p;}
{u32 t=7575808u,p=r4-4;ST(u32,4,p,7306827u,7306822u);r4=p;pc=t;goto out;}
L6f7e4b:steps+=4;
{u32 x=r6,y=(17u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f7e57;
L6f7e55:steps+=1;
r0=r6;
L6f7e57:steps+=8;
r2=LD(u32,4,(8161828u),7306839u);
ST(u32,4,(0u+r3),r2,7306845u);
r1=LD(u32,4,(8161832u),7306847u);
ST(u32,4,(4u+r3),r1,7306853u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(8161836u),7306856u)))<<0)&65535u);
ST(u16,2,(8u+r3),((r2>>0)&65535u),7306863u);
{u32 x=LD(u8,1,(0u+r0+(r7<<0)),7306867u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f7ea3;
L6f7e79:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7306873u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7306874u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7306875u);r4=p;}
{u32 t=7586608u,p=r4-4;ST(u32,4,p,7306881u,7306876u);r4=p;pc=t;goto out;}
L6f7e81:steps+=4;
r7=r3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r4=(0u+r4);
L6f7e90:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r7),7306896u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7306896u;goto out_flags;}goto L6f7e90;}
L6f7e9a:steps+=3;
r0=LD(u32,4,(8057076u),7306906u);
ST(u32,4,(0u+r7),r0,7306911u);
goto L6f7ecf;
L6f7ea3:steps+=2;
r0=r7;
r6=r7;
L6f7ea7:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7306919u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7306919u;goto out_flags;}goto L6f7ea7;}
L6f7eb0:steps+=3;
r7=r3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6f7eb7:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r7),7306935u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7306935u;goto out_flags;}goto L6f7eb7;}
L6f7ec1:steps+=6;
r1=r0;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=7306950u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7306950u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7306957u;if(X->exec(X->cpu,91,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 7306957u;}LOAD_REGS;LOAD_FLAGS;
L6f7ecf:steps+=1;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6f7ed2:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r3),7306962u)))<<0)&255u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7306962u;goto out_flags;}goto L6f7ed2;}
L6f7edc:steps+=8;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(8161840u),7306972u)))<<0)&65535u);
ST(u16,2,(0u+r3),((r1>>0)&65535u),7306979u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8161842u),7306982u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7306988u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7306989u);r4+=4;r6=x;}
ST(u8,1,(2u+r3),((r2>>0)&255u),7306990u);
{u32 x=LD(u32,4,r4,7306993u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7306994u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f7f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7307008u:goto L6f7f00;
case 7307106u:goto L6f7f62;
case 7307143u:goto L6f7f87;
case 7307180u:goto L6f7fac;
case 7307196u:goto L6f7fbc;
case 7307243u:goto L6f7feb;
case 7307260u:goto L6f7ffc;
case 7307292u:goto L6f801c;
case 7307307u:goto L6f802b;
case 7307314u:goto L6f8032;
case 7307324u:goto L6f803c;
case 7307327u:goto L6f803f;
default:goto out_flags;}
L6f7f00:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7307008u);r4=p;}
{u32 x=7883842u,p=r4-4;ST(u32,4,p,x,7307010u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7307015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7307021u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7307025u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7307026u);r4=p;}
r0=LD(u32,4,(8474856u),7307027u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7307034u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,7307039u);
r6=LD(u32,4,(56u+r4),7307045u);
ST(u32,4,(0u+r6),8162752u,7307049u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r6),15u,7307057u);
ST(u32,4,(32u+r6),r3,7307064u);
ST(u8,1,(16u+r6),((r3>>0)&255u),7307067u);
ST(u32,4,(48u+r4),r3,7307070u);
ST(u32,4,(64u+r6),15u,7307074u);
ST(u32,4,(60u+r6),r3,7307081u);
ST(u8,1,(44u+r6),((r3>>0)&255u),7307084u);
ST(u32,4,(72u+r6),r3,7307087u);
ST(u32,4,(76u+r6),r3,7307090u);
ST(u32,4,(80u+r6),r3,7307093u);
ST(u8,1,(48u+r4),2u,7307096u);
{u32 t=7328864u,p=r4-4;ST(u32,4,p,7307106u,7307101u);r4=p;pc=t;goto out;}
L6f7f62:steps+=11;
ST(u32,4,(88u+r6),r0,7307106u);
ST(u8,1,(25u+r0),1u,7307109u);
r0=LD(u32,4,(88u+r6),7307113u);
ST(u32,4,(4u+r0),r0,7307116u);
r0=LD(u32,4,(88u+r6),7307119u);
ST(u32,4,(0u+r0),r0,7307122u);
r0=LD(u32,4,(88u+r6),7307124u);
ST(u32,4,(8u+r0),r0,7307127u);
ST(u32,4,(92u+r6),r3,7307130u);
ST(u8,1,(48u+r4),3u,7307133u);
{u32 t=7329024u,p=r4-4;ST(u32,4,p,7307143u,7307138u);r4=p;pc=t;goto out;}
L6f7f87:steps+=11;
ST(u32,4,(100u+r6),r0,7307143u);
ST(u8,1,(73u+r0),1u,7307146u);
r0=LD(u32,4,(100u+r6),7307150u);
ST(u32,4,(4u+r0),r0,7307153u);
r0=LD(u32,4,(100u+r6),7307156u);
ST(u32,4,(0u+r0),r0,7307159u);
r0=LD(u32,4,(100u+r6),7307161u);
ST(u32,4,(8u+r0),r0,7307164u);
ST(u32,4,(104u+r6),r3,7307167u);
ST(u8,1,(48u+r4),4u,7307170u);
{u32 t=7323520u,p=r4-4;ST(u32,4,p,7307180u,7307175u);r4=p;pc=t;goto out;}
L6f7fac:steps+=4;
ST(u32,4,(112u+r6),r0,7307180u);
ST(u32,4,(116u+r6),r3,7307183u);
ST(u8,1,(48u+r4),5u,7307186u);
{u32 t=7329248u,p=r4-4;ST(u32,4,p,7307196u,7307191u);r4=p;pc=t;goto out;}
L6f7fbc:steps+=13;
ST(u32,4,(124u+r6),r0,7307196u);
ST(u8,1,(25u+r0),1u,7307199u);
r0=LD(u32,4,(124u+r6),7307203u);
ST(u32,4,(4u+r0),r0,7307206u);
r0=LD(u32,4,(124u+r6),7307209u);
ST(u32,4,(0u+r0),r0,7307212u);
r0=LD(u32,4,(124u+r6),7307214u);
ST(u32,4,(8u+r0),r0,7307217u);
ST(u32,4,(128u+r6),r3,7307220u);
r0=(196u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7307232u);r4=p;}
ST(u8,1,(52u+r4),6u,7307233u);
{u32 t=7320112u,p=r4-4;ST(u32,4,p,7307243u,7307238u);r4=p;pc=t;goto out;}
L6f7feb:steps+=4;
r1=LD(u32,4,(60u+r4),7307243u);
ST(u8,1,(48u+r4),7u,7307247u);
ST(u32,4,(4u+r6),r1,7307252u);
{u32 t=7308784u,p=r4-4;ST(u32,4,p,7307260u,7307255u);r4=p;pc=t;goto out;}
L6f7ffc:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7307260u);r4=p;}
{u32 x=8161844u,p=r4-4;ST(u32,4,p,x,7307262u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,7307271u);
ST(u32,4,(40u+r4),r3,7307279u);
ST(u8,1,(24u+r4),((r3>>0)&255u),7307283u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7307292u,7307287u);r4=p;pc=t;goto out;}
L6f801c:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7307292u);r4=p;}
r1=(16u+r4);
ST(u8,1,(52u+r4),8u,7307297u);
{u32 t=7309984u,p=r4-4;ST(u32,4,p,7307307u,7307302u);r4=p;pc=t;goto out;}
L6f802b:steps+=2;
{u32 x=LD(u32,4,(36u+r4),7307307u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f803f;
L6f8032:steps+=3;
r2=LD(u32,4,(16u+r4),7307314u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7307318u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7307324u,7307319u);r4=p;pc=t;goto out;}
L6f803c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f803f:steps+=8;
r0=r6;
r1=LD(u32,4,(40u+r4),7307329u);
ST(u32,4,(0u+X->fs),r1,7307333u);
{u32 x=LD(u32,4,r4,7307340u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7307341u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7307342u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7307346u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f8060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7307360u:goto L6f8060;
case 7307368u:goto L6f8068;
case 7307375u:goto L6f806f;
case 7307381u:goto L6f8075;
case 7307384u:goto L6f8078;
case 7307392u:goto L6f8080;
case 7307398u:goto L6f8086;
case 7307408u:goto L6f8090;
case 7307414u:goto L6f8096;
case 7307424u:goto L6f80a0;
case 7307430u:goto L6f80a6;
default:goto out_flags;}
L6f8060:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7307360u);r4=p;}
r6=r1;
{u32 t=7307728u,p=r4-4;ST(u32,4,p,7307368u,7307363u);r4=p;pc=t;goto out;}
L6f8068:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7307368u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f8078;
L6f806f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7307375u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7307381u,7307376u);r4=p;pc=t;goto out;}
L6f8075:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f8078:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7307386u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7307387u);r4+=8;goto out;}
L6f8080:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7307392u);r4=p;}
{u32 t=7322208u,p=r4-4;ST(u32,4,p,7307398u,7307393u);r4=p;pc=t;goto out;}
L6f8086:steps+=2;
{u32 x=LD(u32,4,r4,7307398u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7307399u);r4+=4;goto out;}
L6f8090:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7307408u);r4=p;}
{u32 t=7323216u,p=r4-4;ST(u32,4,p,7307414u,7307409u);r4=p;pc=t;goto out;}
L6f8096:steps+=2;
{u32 x=LD(u32,4,r4,7307414u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7307415u);r4+=4;goto out;}
L6f80a0:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7307424u);r4=p;}
{u32 t=7324528u,p=r4-4;ST(u32,4,p,7307430u,7307425u);r4=p;pc=t;goto out;}
L6f80a6:steps+=2;
{u32 x=LD(u32,4,r4,7307430u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7307431u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f80b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7307440u:goto L6f80b0;
case 7307532u:goto L6f810c;
case 7307569u:goto L6f8131;
case 7307606u:goto L6f8156;
case 7307622u:goto L6f8166;
case 7307669u:goto L6f8195;
case 7307686u:goto L6f81a6;
case 7307696u:goto L6f81b0;
default:goto out_flags;}
L6f80b0:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7307440u);r4=p;}
{u32 x=7883706u,p=r4-4;ST(u32,4,p,x,7307442u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7307447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7307453u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7307454u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7307455u);r4=p;}
r0=LD(u32,4,(8474856u),7307456u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7307463u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,7307468u);
r6=LD(u32,4,(28u+r4),7307474u);
ST(u32,4,(0u+r6),8162752u,7307478u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=15u;
ST(u32,4,(36u+r6),r0,7307491u);
ST(u32,4,(32u+r6),r3,7307494u);
ST(u8,1,(16u+r6),((r3>>0)&255u),7307497u);
ST(u32,4,(20u+r4),r3,7307500u);
ST(u32,4,(64u+r6),r0,7307504u);
ST(u32,4,(60u+r6),r3,7307507u);
ST(u8,1,(44u+r6),((r3>>0)&255u),7307510u);
ST(u32,4,(72u+r6),r3,7307513u);
ST(u32,4,(76u+r6),r3,7307516u);
ST(u32,4,(80u+r6),r3,7307519u);
ST(u8,1,(20u+r4),2u,7307522u);
{u32 t=7328864u,p=r4-4;ST(u32,4,p,7307532u,7307527u);r4=p;pc=t;goto out;}
L6f810c:steps+=11;
ST(u32,4,(88u+r6),r0,7307532u);
ST(u8,1,(25u+r0),1u,7307535u);
r0=LD(u32,4,(88u+r6),7307539u);
ST(u32,4,(4u+r0),r0,7307542u);
r0=LD(u32,4,(88u+r6),7307545u);
ST(u32,4,(0u+r0),r0,7307548u);
r0=LD(u32,4,(88u+r6),7307550u);
ST(u32,4,(8u+r0),r0,7307553u);
ST(u32,4,(92u+r6),r3,7307556u);
ST(u8,1,(20u+r4),3u,7307559u);
{u32 t=7329024u,p=r4-4;ST(u32,4,p,7307569u,7307564u);r4=p;pc=t;goto out;}
L6f8131:steps+=11;
ST(u32,4,(100u+r6),r0,7307569u);
ST(u8,1,(73u+r0),1u,7307572u);
r0=LD(u32,4,(100u+r6),7307576u);
ST(u32,4,(4u+r0),r0,7307579u);
r0=LD(u32,4,(100u+r6),7307582u);
ST(u32,4,(0u+r0),r0,7307585u);
r0=LD(u32,4,(100u+r6),7307587u);
ST(u32,4,(8u+r0),r0,7307590u);
ST(u32,4,(104u+r6),r3,7307593u);
ST(u8,1,(20u+r4),4u,7307596u);
{u32 t=7323520u,p=r4-4;ST(u32,4,p,7307606u,7307601u);r4=p;pc=t;goto out;}
L6f8156:steps+=4;
ST(u32,4,(112u+r6),r0,7307606u);
ST(u32,4,(116u+r6),r3,7307609u);
ST(u8,1,(20u+r4),5u,7307612u);
{u32 t=7329248u,p=r4-4;ST(u32,4,p,7307622u,7307617u);r4=p;pc=t;goto out;}
L6f8166:steps+=13;
ST(u32,4,(124u+r6),r0,7307622u);
ST(u8,1,(25u+r0),1u,7307625u);
r0=LD(u32,4,(124u+r6),7307629u);
ST(u32,4,(4u+r0),r0,7307632u);
r0=LD(u32,4,(124u+r6),7307635u);
ST(u32,4,(0u+r0),r0,7307638u);
r0=LD(u32,4,(124u+r6),7307640u);
ST(u32,4,(8u+r0),r0,7307643u);
ST(u32,4,(128u+r6),r3,7307646u);
r0=(196u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7307658u);r4=p;}
ST(u8,1,(24u+r4),6u,7307659u);
{u32 t=7320112u,p=r4-4;ST(u32,4,p,7307669u,7307664u);r4=p;pc=t;goto out;}
L6f8195:steps+=4;
r1=LD(u32,4,(32u+r4),7307669u);
ST(u8,1,(20u+r4),7u,7307673u);
ST(u32,4,(4u+r6),r1,7307678u);
{u32 t=7308784u,p=r4-4;ST(u32,4,p,7307686u,7307681u);r4=p;pc=t;goto out;}
L6f81a6:steps+=3;
r1=LD(u32,4,(36u+r4),7307686u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7307690u);r4=p;}
{u32 t=7309984u,p=r4-4;ST(u32,4,p,7307696u,7307691u);r4=p;pc=t;goto out;}
L6f81b0:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),7307698u);
ST(u32,4,(0u+X->fs),r1,7307702u);
{u32 x=LD(u32,4,r4,7307709u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7307710u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7307711u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7307715u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f81d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7307728u:goto L6f81d0;
case 7307807u:goto L6f821f;
case 7307822u:goto L6f822e;
case 7307837u:goto L6f823d;
case 7307848u:goto L6f8248;
case 7307856u:goto L6f8250;
case 7307866u:goto L6f825a;
case 7307871u:goto L6f825f;
case 7307876u:goto L6f8264;
case 7307881u:goto L6f8269;
case 7307888u:goto L6f8270;
case 7307898u:goto L6f827a;
case 7307904u:goto L6f8280;
case 7307907u:goto L6f8283;
case 7307924u:goto L6f8294;
case 7307933u:goto L6f829d;
case 7307936u:goto L6f82a0;
case 7307960u:goto L6f82b8;
case 7307963u:goto L6f82bb;
case 7307973u:goto L6f82c5;
case 7307978u:goto L6f82ca;
case 7307983u:goto L6f82cf;
case 7307988u:goto L6f82d4;
case 7307993u:goto L6f82d9;
case 7308014u:goto L6f82ee;
case 7308021u:goto L6f82f5;
case 7308031u:goto L6f82ff;
case 7308040u:goto L6f8308;
case 7308048u:goto L6f8310;
case 7308057u:goto L6f8319;
case 7308062u:goto L6f831e;
case 7308068u:goto L6f8324;
case 7308086u:goto L6f8336;
case 7308095u:goto L6f833f;
case 7308098u:goto L6f8342;
case 7308109u:goto L6f834d;
case 7308123u:goto L6f835b;
case 7308130u:goto L6f8362;
case 7308135u:goto L6f8367;
case 7308147u:goto L6f8373;
case 7308152u:goto L6f8378;
case 7308157u:goto L6f837d;
case 7308167u:goto L6f8387;
case 7308172u:goto L6f838c;
case 7308178u:goto L6f8392;
case 7308184u:goto L6f8398;
case 7308193u:goto L6f83a1;
case 7308196u:goto L6f83a4;
case 7308220u:goto L6f83bc;
case 7308223u:goto L6f83bf;
case 7308234u:goto L6f83ca;
case 7308250u:goto L6f83da;
case 7308261u:goto L6f83e5;
case 7308270u:goto L6f83ee;
case 7308285u:goto L6f83fd;
case 7308294u:goto L6f8406;
case 7308303u:goto L6f840f;
case 7308312u:goto L6f8418;
case 7308321u:goto L6f8421;
case 7308330u:goto L6f842a;
case 7308339u:goto L6f8433;
case 7308348u:goto L6f843c;
case 7308357u:goto L6f8445;
case 7308366u:goto L6f844e;
case 7308384u:goto L6f8460;
case 7308396u:goto L6f846c;
case 7308412u:goto L6f847c;
case 7308420u:goto L6f8484;
case 7308429u:goto L6f848d;
case 7308450u:goto L6f84a2;
case 7308463u:goto L6f84af;
case 7308470u:goto L6f84b6;
case 7308476u:goto L6f84bc;
case 7308479u:goto L6f84bf;
case 7308498u:goto L6f84d2;
case 7308507u:goto L6f84db;
case 7308510u:goto L6f84de;
case 7308529u:goto L6f84f1;
case 7308538u:goto L6f84fa;
case 7308541u:goto L6f84fd;
case 7308626u:goto L6f8552;
case 7308647u:goto L6f8567;
default:goto out_flags;}
L6f81d0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7307728u);r4=p;}
{u32 x=7853530u,p=r4-4;ST(u32,4,p,x,7307730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7307735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7307741u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7307745u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7307746u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7307747u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7307748u);r4=p;}
r0=LD(u32,4,(8474856u),7307749u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7307756u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,7307761u);
r7=r1;
ST(u32,4,(20u+r4),r7,7307769u);
ST(u32,4,(0u+r7),8162752u,7307773u);
ST(u32,4,(40u+r4),7u,7307779u);
r0=LD(u32,4,(188u+r7),7307787u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7307793u);r4=p;}
ST(u8,1,(192u+r7),1u,7307794u);
{u32 t=LD(u32,4,(7962804u),7307801u),p=r4-4;ST(u32,4,p,7307807u,7307801u);r4=p;pc=t;goto out;}
L6f821f:steps+=4;
r1=LD(u32,4,(148u+r7),7307807u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7307813u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7307815u);r4=p;}
{u32 t=LD(u32,4,(7962808u),7307816u),p=r4-4;ST(u32,4,p,7307822u,7307816u);r4=p;pc=t;goto out;}
L6f822e:steps+=4;
r2=LD(u32,4,(148u+r7),7307822u);
r3=LD(u32,4,(7962772u),7307828u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7307834u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7307837u,7307835u);r4=p;pc=t;goto out;}
L6f823d:steps+=3;
r0=LD(u32,4,(116u+r7),7307837u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f82ff;
L6f8248:steps+=2;
r5=8160884u;
r1=(0u+r1);
L6f8250:steps+=4;
r0=LD(u32,4,(112u+r7),7307856u);
r6=LD(u32,4,(4u+r0),7307859u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f825f;
L6f825a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7307871u,7307866u);r4=p;pc=t;goto out;}
L6f825f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(112u+r7),7307871u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f8269;
L6f8264:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7307881u,7307876u);r4=p;pc=t;goto out;}
L6f8269:steps+=3;
r6=LD(u32,4,(8u+r6),7307881u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f82bb;
L6f8270:steps+=4;
ST(u32,4,(28u+r6),r5,7307888u);
r0=LD(u32,4,(36u+r6),7307891u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f8283;
L6f827a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7307898u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7307904u,7307899u);r4=p;pc=t;goto out;}
L6f8280:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f8283:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),r0,7307909u);
ST(u32,4,(40u+r6),r0,7307912u);
ST(u32,4,(44u+r6),r0,7307915u);
{u32 x=LD(u32,4,(24u+r6),7307918u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f82a0;
L6f8294:steps+=3;
r0=LD(u32,4,(4u+r6),7307924u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7307927u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7307933u,7307928u);r4=p;pc=t;goto out;}
L6f829d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f82a0:steps+=5;
ST(u32,4,(24u+r6),15u,7307936u);
ST(u32,4,(20u+r6),0u,7307943u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7307950u);r4=p;}
ST(u8,1,(4u+r6),0u,7307951u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7307960u,7307955u);r4=p;pc=t;goto out;}
L6f82b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f82bb:steps+=4;
r0=LD(u32,4,(112u+r7),7307963u);
r6=LD(u32,4,(4u+r0),7307966u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f82ca;
L6f82c5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7307978u,7307973u);r4=p;pc=t;goto out;}
L6f82ca:steps+=2;
{u32 x=r6,y=(LD(u32,4,(112u+r7),7307978u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f82d9;
L6f82cf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7307988u,7307983u);r4=p;pc=t;goto out;}
L6f82d4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(112u+r7),7307988u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f82f5;
L6f82d9:steps+=8;
r0=LD(u32,4,(4u+r6),7307993u);
r1=LD(u32,4,(0u+r6),7307996u);
ST(u32,4,(0u+r0),r1,7307998u);
r2=LD(u32,4,(0u+r6),7308000u);
r0=LD(u32,4,(4u+r6),7308002u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7308005u);r4=p;}
ST(u32,4,(4u+r2),r0,7308006u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7308014u,7308009u);r4=p;pc=t;goto out;}
L6f82ee:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(116u+r7),7308017u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r7),z,7308017u);}
L6f82f5:steps+=2;
{u32 x=LD(u32,4,(116u+r7),7308021u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7307856u;goto out_flags;}goto L6f8250;}
L6f82ff:steps+=2;
{u32 x=LD(u32,4,(128u+r7),7308031u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f833f;
L6f8308:steps+=2;
r6=(120u+r7);
goto L6f8310;
L6f8310:steps+=4;
r0=LD(u32,4,(4u+r6),7308048u);
r5=LD(u32,4,(0u+r0),7308051u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f831e;
L6f8319:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7308062u,7308057u);r4=p;pc=t;goto out;}
L6f831e:steps+=3;
r1=LD(u32,4,(20u+r5),7308062u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7308065u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7308068u,7308066u);r4=p;pc=t;goto out;}
L6f8324:steps+=8;
r0=LD(u32,4,(4u+r6),7308068u);
r0=LD(u32,4,(0u+r0),7308071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7308073u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7308074u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7308079u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7308080u);r4=p;}
{u32 t=7319264u,p=r4-4;ST(u32,4,p,7308086u,7308081u);r4=p;pc=t;goto out;}
L6f8336:steps+=2;
{u32 x=LD(u32,4,(128u+r7),7308086u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7308048u;goto out_flags;}goto L6f8310;}
L6f833f:steps+=1;
r5=(68u+r7);
L6f8342:steps+=3;
r0=LD(u32,4,(4u+r5),7308098u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f83e5;
L6f834d:steps+=4;
r1=LD(u32,4,(8u+r5),7308109u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L6f83e5;
L6f835b:steps+=3;
r6=LD(u32,4,(8u+r5),7308123u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f8367;
L6f8362:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7308135u,7308130u);r4=p;pc=t;goto out;}
L6f8367:steps+=4;
r0=(4294967292u+r6);
{u32 x=r0,y=(LD(u32,4,(8u+r5),7308138u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,7308141u);
if(!(cf|zf))goto L6f8378;
L6f8373:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r5),7308147u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f837d;
L6f8378:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7308157u,7308152u);r4=p;pc=t;goto out;}
L6f837d:steps+=4;
{u32 x=r6,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r5;
{u32 x=r6,y=(LD(u32,4,(8u+r0),7308162u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f838c;
L6f8387:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7308172u,7308167u);r4=p;pc=t;goto out;}
L6f838c:steps+=3;
r6=LD(u32,4,(0u+r6),7308172u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f83bf;
L6f8392:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7308178u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f83a4;
L6f8398:steps+=3;
r2=LD(u32,4,(4u+r6),7308184u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7308187u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7308193u,7308188u);r4=p;pc=t;goto out;}
L6f83a1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f83a4:steps+=5;
ST(u32,4,(24u+r6),15u,7308196u);
ST(u32,4,(20u+r6),0u,7308203u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7308210u);r4=p;}
ST(u8,1,(4u+r6),0u,7308211u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7308220u,7308215u);r4=p;pc=t;goto out;}
L6f83bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f83bf:steps+=3;
r0=LD(u32,4,(4u+r5),7308223u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7308098u;goto out_flags;}goto L6f8342;}
L6f83ca:steps+=5;
r1=LD(u32,4,(8u+r5),7308234u);
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf){if(steps>=X->end){pc=7308098u;goto out_flags;}goto L6f8342;}
L6f83da:steps+=3;
{u32 x=r1,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r5),r1,7308253u);
{if(steps>=X->end){pc=7308098u;goto out_flags;}goto L6f8342;}
L6f83e5:steps+=3;
r0=LD(u32,4,(152u+r7),7308261u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7308267u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7308270u,7308268u);r4=p;pc=t;goto out;}
L6f83ee:steps+=4;
r1=LD(u32,4,(156u+r7),7308270u);
r6=LD(u32,4,(7962812u),7308276u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7308282u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7308285u,7308283u);r4=p;pc=t;goto out;}
L6f83fd:steps+=3;
r2=LD(u32,4,(160u+r7),7308285u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7308291u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7308294u,7308292u);r4=p;pc=t;goto out;}
L6f8406:steps+=3;
r0=LD(u32,4,(164u+r7),7308294u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7308300u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7308303u,7308301u);r4=p;pc=t;goto out;}
L6f840f:steps+=3;
r1=LD(u32,4,(172u+r7),7308303u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7308309u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7308312u,7308310u);r4=p;pc=t;goto out;}
L6f8418:steps+=3;
r2=LD(u32,4,(176u+r7),7308312u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7308318u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7308321u,7308319u);r4=p;pc=t;goto out;}
L6f8421:steps+=3;
r0=LD(u32,4,(180u+r7),7308321u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7308327u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7308330u,7308328u);r4=p;pc=t;goto out;}
L6f842a:steps+=3;
r1=LD(u32,4,(184u+r7),7308330u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7308336u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7308339u,7308337u);r4=p;pc=t;goto out;}
L6f8433:steps+=3;
r2=LD(u32,4,(188u+r7),7308339u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7308345u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7308348u,7308346u);r4=p;pc=t;goto out;}
L6f843c:steps+=3;
r0=LD(u32,4,(168u+r7),7308348u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7308354u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7308357u,7308355u);r4=p;pc=t;goto out;}
L6f8445:steps+=3;
r1=LD(u32,4,(144u+r7),7308357u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7308363u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7308366u,7308364u);r4=p;pc=t;goto out;}
L6f844e:steps+=4;
r6=(288u+r7);
r1=r6;
ST(u8,1,(40u+r4),6u,7308374u);
{u32 t=5334368u,p=r4-4;ST(u32,4,p,7308384u,7308379u);r4=p;pc=t;goto out;}
L6f8460:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7308384u);r4=p;}
ST(u32,4,(0u+r6),7964476u,7308385u);
{u32 t=7470944u,p=r4-4;ST(u32,4,p,7308396u,7308391u);r4=p;pc=t;goto out;}
L6f846c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(120u+r7);
ST(u8,1,(40u+r4),5u,7308402u);
{u32 t=7324528u,p=r4-4;ST(u32,4,p,7308412u,7308407u);r4=p;pc=t;goto out;}
L6f847c:steps+=2;
r6=(108u+r7);
{u32 t=7327200u,p=r4-4;ST(u32,4,p,7308420u,7308415u);r4=p;pc=t;goto out;}
L6f8484:steps+=3;
r0=LD(u32,4,(4u+r6),7308420u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7308423u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7308429u,7308424u);r4=p;pc=t;goto out;}
L6f848d:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(96u+r7);
ST(u32,4,(4u+r6),r3,7308437u);
ST(u8,1,(40u+r4),3u,7308440u);
{u32 t=7323216u,p=r4-4;ST(u32,4,p,7308450u,7308445u);r4=p;pc=t;goto out;}
L6f84a2:steps+=3;
r0=(84u+r7);
ST(u8,1,(40u+r4),2u,7308453u);
{u32 t=7322208u,p=r4-4;ST(u32,4,p,7308463u,7308458u);r4=p;pc=t;goto out;}
L6f84af:steps+=3;
r0=LD(u32,4,(4u+r5),7308463u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f84bf;
L6f84b6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7308470u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7308476u,7308471u);r4=p;pc=t;goto out;}
L6f84bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f84bf:steps+=6;
r6=16u;
ST(u32,4,(4u+r5),r3,7308484u);
ST(u32,4,(8u+r5),r3,7308487u);
ST(u32,4,(12u+r5),r3,7308490u);
{u32 x=LD(u32,4,(64u+r7),7308493u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f84de;
L6f84d2:steps+=3;
r2=LD(u32,4,(44u+r7),7308498u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7308501u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7308507u,7308502u);r4=p;pc=t;goto out;}
L6f84db:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f84de:steps+=6;
r5=15u;
ST(u32,4,(64u+r7),r5,7308515u);
ST(u32,4,(60u+r7),r3,7308518u);
ST(u8,1,(44u+r7),((r3>>0)&255u),7308521u);
{u32 x=LD(u32,4,(36u+r7),7308524u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f84fd;
L6f84f1:steps+=3;
r0=LD(u32,4,(16u+r7),7308529u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7308532u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7308538u,7308533u);r4=p;pc=t;goto out;}
L6f84fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f84fd:steps+=12;
ST(u32,4,(36u+r7),r5,7308541u);
ST(u32,4,(32u+r7),r3,7308544u);
ST(u8,1,(16u+r7),((r3>>0)&255u),7308547u);
r1=LD(u32,4,(32u+r4),7308550u);
ST(u32,4,(0u+X->fs),r1,7308554u);
{u32 x=LD(u32,4,r4,7308561u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7308562u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7308563u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7308564u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7308565u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7308569u);r4+=4;goto out;}
L6f8552:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,7308628u);
ST(u32,4,(20u+r6),r0,7308635u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7308638u);r4=p;}
ST(u8,1,(4u+r6),((r0>>0)&255u),7308639u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7308647u,7308642u);r4=p;pc=t;goto out;}
L6f8567:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{pc=LD(u32,4,r4,7308652u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f8570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7308656u:goto L6f8570;
case 7308673u:goto L6f8581;
case 7308679u:goto L6f8587;
case 7308682u:goto L6f858a;
case 7308697u:goto L6f8599;
case 7308706u:goto L6f85a2;
case 7308709u:goto L6f85a5;
case 7308754u:goto L6f85d2;
default:goto out_flags;}
L6f8570:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7308656u);r4=p;}
ST(u32,4,(28u+r6),8160884u,7308657u);
r0=LD(u32,4,(36u+r6),7308664u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f858a;
L6f8581:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7308673u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7308679u,7308674u);r4=p;pc=t;goto out;}
L6f8587:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f858a:steps+=5;
ST(u32,4,(36u+r6),r3,7308682u);
ST(u32,4,(40u+r6),r3,7308685u);
ST(u32,4,(44u+r6),r3,7308688u);
{u32 x=LD(u32,4,(24u+r6),7308691u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f85a5;
L6f8599:steps+=3;
r0=LD(u32,4,(4u+r6),7308697u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7308700u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7308706u,7308701u);r4=p;pc=t;goto out;}
L6f85a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f85a5:steps+=5;
ST(u32,4,(20u+r6),r3,7308709u);
ST(u32,4,(24u+r6),15u,7308712u);
ST(u8,1,(4u+r6),((r3>>0)&255u),7308719u);
{u32 x=LD(u32,4,r4,7308722u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7308723u);r4+=4;goto out;}
L6f85d2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,7308756u);
ST(u32,4,(20u+r6),r0,7308763u);
ST(u8,1,(4u+r6),((r0>>0)&255u),7308766u);
{pc=LD(u32,4,r4,7308769u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f85f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7308784u:goto L6f85f0;
case 7308810u:goto L6f860a;
case 7308891u:goto L6f865b;
case 7308907u:goto L6f866b;
case 7308918u:goto L6f8676;
case 7308943u:goto L6f868f;
default:goto out_flags;}
L6f85f0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7308784u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7308785u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7308788u);r4=p;}
ST(u32,4,(8u+r6),r3,7308789u);
ST(u8,1,(192u+r6),((r3>>0)&255u),7308792u);
ST(u32,4,(340u+r6),r3,7308798u);
{u32 t=LD(u32,4,(7962776u),7308804u),p=r4-4;ST(u32,4,p,7308810u,7308804u);r4=p;pc=t;goto out;}
L6f860a:steps+=16;
r7=LD(u32,4,(7963004u),7308810u);
{u32 x=8161856u,p=r4-4;ST(u32,4,p,x,7308816u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7308821u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7308822u);r4=p;}
ST(u32,4,(140u+r6),r0,7308823u);
ST(u8,1,(136u+r6),((r3>>0)&255u),7308829u);
ST(u32,4,(152u+r6),r3,7308835u);
ST(u32,4,(156u+r6),r3,7308841u);
ST(u32,4,(160u+r6),r3,7308847u);
ST(u32,4,(164u+r6),r3,7308853u);
ST(u32,4,(172u+r6),r3,7308859u);
ST(u32,4,(176u+r6),r3,7308865u);
ST(u32,4,(180u+r6),r3,7308871u);
ST(u32,4,(184u+r6),r3,7308877u);
ST(u32,4,(132u+r6),r3,7308883u);
{u32 t=r7,p=r4-4;ST(u32,4,p,7308891u,7308889u);r4=p;pc=t;goto out;}
L6f865b:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7308891u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7308892u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7308893u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7308894u);r4=p;}
ST(u32,4,(144u+r6),r0,7308895u);
{u32 t=LD(u32,4,(7962796u),7308901u),p=r4-4;ST(u32,4,p,7308907u,7308901u);r4=p;pc=t;goto out;}
L6f866b:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7308907u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7308908u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7308909u);r4=p;}
ST(u32,4,(188u+r6),r0,7308910u);
{u32 t=r7,p=r4-4;ST(u32,4,p,7308918u,7308916u);r4=p;pc=t;goto out;}
L6f8676:steps+=9;
ST(u32,4,(168u+r6),r0,7308918u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7308928u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7308929u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7308930u);r4=p;}
{u32 x=7309088u,p=r4-4;ST(u32,4,p,x,7308931u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7308936u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7308937u);r4=p;}
{u32 t=7587859u,p=r4-4;ST(u32,4,p,7308943u,7308938u);r4=p;pc=t;goto out;}
L6f868f:steps+=6;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7308946u);r4+=4;r7=x;}
ST(u32,4,(148u+r6),r0,7308947u);
{u32 x=LD(u32,4,r4,7308953u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7308954u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7308955u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f86a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7308960u:goto L6f86a0;
case 7308980u:goto L6f86b4;
case 7308992u:goto L6f86c0;
case 7309025u:goto L6f86e1;
case 7309030u:goto L6f86e6;
case 7309036u:goto L6f86ec;
case 7309047u:goto L6f86f7;
case 7309060u:goto L6f8704;
case 7309069u:goto L6f870d;
default:goto out_flags;}
L6f86a0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7308960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(192u+r6),7308969u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7308976u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7308977u);r4=p;}
if(!zf)goto L6f870d;
L6f86b4:steps+=2;
r7=LD(u32,4,(7963128u),7308980u);
r3=LD(u32,4,(7962808u),7308986u);
L6f86c0:steps+=10;
r0=LD(u32,4,(188u+r6),7308992u);
r1=LD(u32,4,(176u+r6),7308998u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7309004u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7309006u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7309012u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7309013u);r4=p;}
ST(u32,4,(24u+r4),r0,7309015u);
ST(u32,4,(28u+r4),r1,7309019u);
{u32 t=r7,p=r4-4;ST(u32,4,p,7309025u,7309023u);r4=p;pc=t;goto out;}
L6f86e1:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f86ec;
L6f86e6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7309030u);r4=p;}
{u32 t=7314240u,p=r4-4;ST(u32,4,p,7309036u,7309031u);r4=p;pc=t;goto out;}
L6f86ec:steps+=4;
r0=LD(u32,4,(168u+r6),7309036u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7309042u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7309044u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7309047u,7309045u);r4=p;pc=t;goto out;}
L6f86f7:steps+=3;
r1=LD(u32,4,(168u+r6),7309047u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7309053u);r4=p;}
{u32 t=LD(u32,4,(7963132u),7309054u),p=r4-4;ST(u32,4,p,7309060u,7309054u);r4=p;pc=t;goto out;}
L6f8704:steps+=2;
{u32 x=LD(u8,1,(192u+r6),7309060u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7308992u;goto out_flags;}goto L6f86c0;}
L6f870d:steps+=5;
{u32 x=LD(u32,4,r4,7309069u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7309070u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7309073u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7309074u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f8720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7309088u:goto L6f8720;
case 7309098u:goto L6f872a;
default:goto out_flags;}
L6f8720:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7309088u);r4=p;}
r6=LD(u32,4,(8u+r4),7309089u);
{u32 t=7308960u,p=r4-4;ST(u32,4,p,7309098u,7309093u);r4=p;pc=t;goto out;}
L6f872a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7309100u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7309101u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f8730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7309104u:goto L6f8730;
case 7309119u:goto L6f873f;
case 7309125u:goto L6f8745;
case 7309131u:goto L6f874b;
case 7309151u:goto L6f875f;
case 7309162u:goto L6f876a;
case 7309166u:goto L6f876e;
case 7309171u:goto L6f8773;
case 7309177u:goto L6f8779;
case 7309208u:goto L6f8798;
case 7309215u:goto L6f879f;
case 7309220u:goto L6f87a4;
case 7309230u:goto L6f87ae;
case 7309235u:goto L6f87b3;
case 7309261u:goto L6f87cd;
case 7309276u:goto L6f87dc;
case 7309280u:goto L6f87e0;
case 7309285u:goto L6f87e5;
case 7309294u:goto L6f87ee;
case 7309299u:goto L6f87f3;
default:goto out_flags;}
L6f8730:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7309107u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7309108u);r4=p;}
r5=LD(u32,4,(44u+r4),7309109u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7309115u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7309116u);r4=p;}
if(!zf)goto L6f874b;
L6f873f:steps+=1;
{u32 t=LD(u32,4,(7962776u),7309119u),p=r4-4;ST(u32,4,p,7309125u,7309119u);r4=p;pc=t;goto out;}
L6f8745:steps+=2;
r5=r0;
ST(u32,4,(52u+r4),r5,7309127u);
L6f874b:steps+=5;
r6=LD(u32,4,(48u+r4),7309131u);
{u32 x=r6,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(52u+r4);
r0=(16u+r4);
{u32 t=7320000u,p=r4-4;ST(u32,4,p,7309151u,7309146u);r4=p;pc=t;goto out;}
L6f875f:steps+=4;
r7=LD(u32,4,(16u+r4),7309151u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),7309157u);
if(zf)goto L6f876e;
L6f876a:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f8773;
L6f876e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7309171u,7309166u);r4=p;pc=t;goto out;}
L6f8773:steps+=2;
{u32 x=LD(u32,4,(20u+r4),7309171u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f87dc;
L6f8779:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,7309179u);
ST(u32,4,(24u+r4),r0,7309183u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7309191u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7309196u);r4=p;}
r3=r6;
ST(u32,4,(24u+r4),r5,7309199u);
{u32 t=7319040u,p=r4-4;ST(u32,4,p,7309208u,7309203u);r4=p;pc=t;goto out;}
L6f8798:steps+=3;
r6=r0;
{u32 x=LD(u32,4,(0u+r6),7309210u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f87a4;
L6f879f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7309220u,7309215u);r4=p;pc=t;goto out;}
L6f87a4:steps+=4;
r2=LD(u32,4,(0u+r6),7309220u);
r0=LD(u32,4,(4u+r6),7309222u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),7309225u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f87b3;
L6f87ae:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7309235u,7309230u);r4=p;pc=t;goto out;}
L6f87b3:steps+=8;
r6=LD(u32,4,(4u+r6),7309235u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7309238u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7309240u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7309242u);r4=p;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7309247u);r4=p;}
ST(u32,4,(0u+r6),0u,7309249u);
{u32 t=LD(u32,4,(7962796u),7309255u),p=r4-4;ST(u32,4,p,7309261u,7309255u);r4=p;pc=t;goto out;}
L6f87cd:steps+=8;
ST(u32,4,(4u+r6),r0,7309261u);
r0=r6;
{u32 x=LD(u32,4,r4,7309266u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7309267u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7309268u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7309269u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7309273u);r4+=12;goto out;}
L6f87dc:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f87e5;
L6f87e0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7309285u,7309280u);r4=p;pc=t;goto out;}
L6f87e5:steps+=3;
r1=LD(u32,4,(20u+r4),7309285u);
{u32 x=r1,y=(LD(u32,4,(4u+r7),7309289u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f87f3;
L6f87ee:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7309299u,7309294u);r4=p;pc=t;goto out;}
L6f87f3:steps+=8;
r0=LD(u32,4,(20u+r4),7309299u);
{u32 x=LD(u32,4,r4,7309303u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7309304u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7309305u);r4+=4;r5=x;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7309309u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7309313u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f8810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7309328u:goto L6f8810;
case 7309398u:goto L6f8856;
case 7309409u:goto L6f8861;
case 7309422u:goto L6f886e;
case 7309436u:goto L6f887c;
case 7309449u:goto L6f8889;
case 7309464u:goto L6f8898;
case 7309473u:goto L6f88a1;
case 7309482u:goto L6f88aa;
case 7309491u:goto L6f88b3;
case 7309500u:goto L6f88bc;
case 7309530u:goto L6f88da;
case 7309545u:goto L6f88e9;
case 7309549u:goto L6f88ed;
case 7309567u:goto L6f88ff;
case 7309592u:goto L6f8918;
case 7309613u:goto L6f892d;
case 7309626u:goto L6f893a;
case 7309631u:goto L6f893f;
case 7309634u:goto L6f8942;
case 7309645u:goto L6f894d;
case 7309657u:goto L6f8959;
case 7309667u:goto L6f8963;
case 7309670u:goto L6f8966;
case 7309685u:goto L6f8975;
case 7309698u:goto L6f8982;
case 7309703u:goto L6f8987;
case 7309706u:goto L6f898a;
case 7309719u:goto L6f8997;
case 7309731u:goto L6f89a3;
case 7309741u:goto L6f89ad;
case 7309744u:goto L6f89b0;
case 7309759u:goto L6f89bf;
case 7309772u:goto L6f89cc;
case 7309777u:goto L6f89d1;
case 7309780u:goto L6f89d4;
case 7309793u:goto L6f89e1;
case 7309805u:goto L6f89ed;
case 7309815u:goto L6f89f7;
case 7309818u:goto L6f89fa;
case 7309833u:goto L6f8a09;
case 7309846u:goto L6f8a16;
case 7309851u:goto L6f8a1b;
case 7309854u:goto L6f8a1e;
case 7309867u:goto L6f8a2b;
case 7309879u:goto L6f8a37;
case 7309889u:goto L6f8a41;
case 7309892u:goto L6f8a44;
case 7309907u:goto L6f8a53;
case 7309916u:goto L6f8a5c;
case 7309922u:goto L6f8a62;
case 7309932u:goto L6f8a6c;
case 7309935u:goto L6f8a6f;
case 7309963u:goto L6f8a8b;
default:goto out_flags;}
L6f8810:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7309328u);r4=p;}
{u32 x=7873688u,p=r4-4;ST(u32,4,p,x,7309330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7309335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7309341u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7309345u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,7309352u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7309356u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7309357u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7309358u);r4=p;}
r0=LD(u32,4,(8474856u),7309359u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7309366u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,7309371u);
r5=LD(u32,4,(92u+r4),7309377u);
r0=LD(u32,4,(168u+r5),7309381u);
r6=LD(u32,4,(7962808u),7309387u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7309393u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7309395u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7309398u,7309396u);r4=p;pc=t;goto out;}
L6f8856:steps+=4;
r1=LD(u32,4,(144u+r5),7309398u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7309404u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7309406u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7309409u,7309407u);r4=p;pc=t;goto out;}
L6f8861:steps+=3;
r2=LD(u32,4,(188u+r5),7309409u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7309415u);r4=p;}
{u32 t=LD(u32,4,(7962804u),7309416u),p=r4-4;ST(u32,4,p,7309422u,7309416u);r4=p;pc=t;goto out;}
L6f886e:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7309422u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7309426u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7309427u);r4=p;}
r1=(12u+r5);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7309436u,7309431u);r4=p;pc=t;goto out;}
L6f887c:steps+=3;
r0=LD(u32,4,(164u+r5),7309436u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7309442u);r4=p;}
{u32 t=LD(u32,4,(7962812u),7309443u),p=r4-4;ST(u32,4,p,7309449u,7309443u);r4=p;pc=t;goto out;}
L6f8889:steps+=4;
r1=LD(u32,4,(160u+r5),7309449u);
r6=LD(u32,4,(7962772u),7309455u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7309461u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7309464u,7309462u);r4=p;pc=t;goto out;}
L6f8898:steps+=3;
r2=LD(u32,4,(172u+r5),7309464u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7309470u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7309473u,7309471u);r4=p;pc=t;goto out;}
L6f88a1:steps+=3;
r0=LD(u32,4,(176u+r5),7309473u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7309479u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7309482u,7309480u);r4=p;pc=t;goto out;}
L6f88aa:steps+=3;
r1=LD(u32,4,(180u+r5),7309482u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7309488u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7309491u,7309489u);r4=p;pc=t;goto out;}
L6f88b3:steps+=3;
r2=LD(u32,4,(184u+r5),7309491u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7309497u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7309500u,7309498u);r4=p;pc=t;goto out;}
L6f88bc:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7309500u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7309502u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7309503u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,7309508u);
ST(u32,4,(76u+r4),r7,7309516u);
ST(u8,1,(60u+r4),0u,7309520u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7309530u,7309525u);r4=p;pc=t;goto out;}
L6f88da:steps+=4;
ST(u32,4,(84u+r4),r7,7309530u);
{u32 x=LD(u32,4,(68u+r4),7309534u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(48u+r4),7309539u);
if(!cf)goto L6f88ed;
L6f88e9:steps+=1;
r0=(48u+r4);
L6f88ed:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7309549u);r4=p;}
{u32 x=3000u,p=r4-4;ST(u32,4,p,x,7309550u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7309555u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7309556u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7309558u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7309559u);r4=p;}
{u32 t=LD(u32,4,(7962820u),7309561u),p=r4-4;ST(u32,4,p,7309567u,7309561u);r4=p;pc=t;goto out;}
L6f88ff:steps+=7;
{u32 x=3000u,p=r4-4;ST(u32,4,p,x,7309567u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7309572u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7309573u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,7309574u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7309579u);r4=p;}
ST(u32,4,(160u+r5),r0,7309580u);
{u32 t=LD(u32,4,(7962828u),7309586u),p=r4-4;ST(u32,4,p,7309592u,7309586u);r4=p;pc=t;goto out;}
L6f8918:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7309592u);r4=p;}
r7=8161888u;
r6=(20u+r4);
ST(u32,4,(164u+r5),r0,7309602u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7309613u,7309608u);r4=p;pc=t;goto out;}
L6f892d:steps+=4;
r6=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),7309621u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f893f;
L6f893a:steps+=2;
r0=LD(u32,4,(4u+r0),7309626u);
goto L6f8942;
L6f893f:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f8942:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7309634u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7309635u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7309637u);r4=p;}
{u32 t=LD(u32,4,(7963004u),7309639u),p=r4-4;ST(u32,4,p,7309645u,7309639u);r4=p;pc=t;goto out;}
L6f894d:steps+=3;
{u32 x=LD(u32,4,(40u+r4),7309645u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(172u+r5),r0,7309649u);
if(cf)goto L6f8966;
L6f8959:steps+=3;
r0=LD(u32,4,(20u+r4),7309657u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7309661u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7309667u,7309662u);r4=p;pc=t;goto out;}
L6f8963:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f8966:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7309670u);r4=p;}
r7=8161900u;
r6=(20u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7309685u,7309680u);r4=p;pc=t;goto out;}
L6f8975:steps+=4;
r6=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),7309693u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f8987;
L6f8982:steps+=2;
r0=LD(u32,4,(4u+r0),7309698u);
goto L6f898a;
L6f8987:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f898a:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7309706u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7309707u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7309709u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7309711u);r4=p;}
{u32 t=LD(u32,4,(7962796u),7309713u),p=r4-4;ST(u32,4,p,7309719u,7309713u);r4=p;pc=t;goto out;}
L6f8997:steps+=3;
{u32 x=LD(u32,4,(40u+r4),7309719u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r5),r0,7309723u);
if(cf)goto L6f89b0;
L6f89a3:steps+=3;
r1=LD(u32,4,(20u+r4),7309731u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7309735u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7309741u,7309736u);r4=p;pc=t;goto out;}
L6f89ad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f89b0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7309744u);r4=p;}
r7=8161912u;
r6=(20u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7309759u,7309754u);r4=p;pc=t;goto out;}
L6f89bf:steps+=4;
r6=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),7309767u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f89d1;
L6f89cc:steps+=2;
r0=LD(u32,4,(4u+r0),7309772u);
goto L6f89d4;
L6f89d1:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f89d4:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7309780u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7309781u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7309783u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7309785u);r4=p;}
{u32 t=LD(u32,4,(7962796u),7309787u),p=r4-4;ST(u32,4,p,7309793u,7309787u);r4=p;pc=t;goto out;}
L6f89e1:steps+=3;
{u32 x=LD(u32,4,(40u+r4),7309793u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(180u+r5),r0,7309797u);
if(cf)goto L6f89fa;
L6f89ed:steps+=3;
r2=LD(u32,4,(20u+r4),7309805u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7309809u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7309815u,7309810u);r4=p;pc=t;goto out;}
L6f89f7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f89fa:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7309818u);r4=p;}
r7=8161924u;
r6=(20u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7309833u,7309828u);r4=p;pc=t;goto out;}
L6f8a09:steps+=4;
r7=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),7309841u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f8a1b;
L6f8a16:steps+=2;
r0=LD(u32,4,(4u+r0),7309846u);
goto L6f8a1e;
L6f8a1b:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f8a1e:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7309854u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7309855u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7309857u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7309859u);r4=p;}
{u32 t=LD(u32,4,(7962796u),7309861u),p=r4-4;ST(u32,4,p,7309867u,7309861u);r4=p;pc=t;goto out;}
L6f8a2b:steps+=3;
{u32 x=LD(u32,4,(40u+r4),7309867u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(184u+r5),r0,7309871u);
if(cf)goto L6f8a44;
L6f8a37:steps+=3;
r0=LD(u32,4,(20u+r4),7309879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7309883u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7309889u,7309884u);r4=p;pc=t;goto out;}
L6f8a41:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f8a44:steps+=4;
r1=LD(u32,4,(144u+r5),7309892u);
r6=LD(u32,4,(7963132u),7309898u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7309904u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7309907u,7309905u);r4=p;pc=t;goto out;}
L6f8a53:steps+=3;
r2=LD(u32,4,(168u+r5),7309907u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7309913u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7309916u,7309914u);r4=p;pc=t;goto out;}
L6f8a5c:steps+=2;
{u32 x=LD(u32,4,(68u+r4),7309916u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f8a6f;
L6f8a62:steps+=3;
r0=LD(u32,4,(48u+r4),7309922u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7309926u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7309932u,7309927u);r4=p;pc=t;goto out;}
L6f8a6c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f8a6f:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(76u+r4),7309937u);
ST(u32,4,(0u+X->fs),r1,7309941u);
{u32 x=LD(u32,4,r4,7309948u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7309949u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7309950u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7309951u);r4+=4;r5=x;}
r1=LD(u32,4,(56u+r4),7309952u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7309963u,7309958u);r4=p;pc=t;goto out;}
L6f8a8b:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7309966u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f8aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7309984u:goto L6f8aa0;
case 7310062u:goto L6f8aee;
case 7310075u:goto L6f8afb;
case 7310088u:goto L6f8b08;
case 7310097u:goto L6f8b11;
case 7310101u:goto L6f8b15;
case 7310103u:goto L6f8b17;
case 7310118u:goto L6f8b26;
case 7310128u:goto L6f8b30;
case 7310134u:goto L6f8b36;
case 7310138u:goto L6f8b3a;
case 7310140u:goto L6f8b3c;
case 7310155u:goto L6f8b4b;
case 7310177u:goto L6f8b61;
case 7310213u:goto L6f8b85;
case 7310229u:goto L6f8b95;
case 7310235u:goto L6f8b9b;
case 7310275u:goto L6f8bc3;
case 7310278u:goto L6f8bc6;
case 7310294u:goto L6f8bd6;
case 7310308u:goto L6f8be4;
case 7310333u:goto L6f8bfd;
case 7310348u:goto L6f8c0c;
case 7310358u:goto L6f8c16;
case 7310361u:goto L6f8c19;
case 7310380u:goto L6f8c2c;
case 7310393u:goto L6f8c39;
case 7310398u:goto L6f8c3e;
case 7310401u:goto L6f8c41;
case 7310415u:goto L6f8c4f;
case 7310423u:goto L6f8c57;
case 7310433u:goto L6f8c61;
case 7310436u:goto L6f8c64;
case 7310461u:goto L6f8c7d;
case 7310466u:goto L6f8c82;
case 7310473u:goto L6f8c89;
case 7310482u:goto L6f8c92;
case 7310490u:goto L6f8c9a;
case 7310504u:goto L6f8ca8;
case 7310511u:goto L6f8caf;
case 7310530u:goto L6f8cc2;
case 7310548u:goto L6f8cd4;
case 7310573u:goto L6f8ced;
case 7310592u:goto L6f8d00;
case 7310602u:goto L6f8d0a;
case 7310605u:goto L6f8d0d;
case 7310615u:goto L6f8d17;
case 7310617u:goto L6f8d19;
case 7310629u:goto L6f8d25;
case 7310642u:goto L6f8d32;
case 7310648u:goto L6f8d38;
case 7310658u:goto L6f8d42;
case 7310661u:goto L6f8d45;
case 7310688u:goto L6f8d60;
default:goto out_flags;}
L6f8aa0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7309984u);r4=p;}
{u32 x=7883576u,p=r4-4;ST(u32,4,p,x,7309986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7309991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7309997u);r4=p;}
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7310001u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r0,7310008u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7310012u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7310013u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7310014u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7310015u);r4=p;}
r0=LD(u32,4,(8474856u),7310016u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7310023u);r4=p;}
r0=(124u+r4);
ST(u32,4,(0u+X->fs),r0,7310028u);
r5=LD(u32,4,(140u+r4),7310034u);
r0=LD(u32,4,(144u+r5),7310041u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7310047u);r4=p;}
r7=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7310051u);r4=p;}
ST(u32,4,(32u+r4),r7,7310052u);
{u32 t=LD(u32,4,(7962808u),7310056u),p=r4-4;ST(u32,4,p,7310062u,7310056u);r4=p;pc=t;goto out;}
L6f8aee:steps+=3;
r1=LD(u32,4,(152u+r5),7310062u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7310068u);r4=p;}
{u32 t=LD(u32,4,(7962772u),7310069u),p=r4-4;ST(u32,4,p,7310075u,7310069u);r4=p;pc=t;goto out;}
L6f8afb:steps+=3;
r2=LD(u32,4,(156u+r5),7310075u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7310081u);r4=p;}
{u32 t=LD(u32,4,(7962812u),7310082u),p=r4-4;ST(u32,4,p,7310088u,7310082u);r4=p;pc=t;goto out;}
L6f8b08:steps+=3;
{u32 x=LD(u32,4,(24u+r7),7310088u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4u+r7);
if(cf)goto L6f8b15;
L6f8b11:steps+=2;
r0=LD(u32,4,(0u+r6),7310097u);
goto L6f8b17;
L6f8b15:steps+=1;
r0=r6;
L6f8b17:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7310103u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7310106u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,7310107u);r4=p;}
{u32 t=LD(u32,4,(7963060u),7310112u),p=r4-4;ST(u32,4,p,7310118u,7310112u);r4=p;pc=t;goto out;}
L6f8b26:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r5),r0,7310120u);
if(!zf)goto L6f8b85;
L6f8b30:steps+=2;
{u32 x=LD(u32,4,(24u+r7),7310128u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f8b3a;
L6f8b36:steps+=2;
r0=LD(u32,4,(0u+r6),7310134u);
goto L6f8b3c;
L6f8b3a:steps+=1;
r0=r6;
L6f8b3c:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7310140u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7310141u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7310143u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7310144u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7310146u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7310147u);r4=p;}
{u32 t=LD(u32,4,(7962820u),7310149u),p=r4-4;ST(u32,4,p,7310155u,7310149u);r4=p;pc=t;goto out;}
L6f8b4b:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7310155u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7310157u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7310158u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,7310159u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7310164u);r4=p;}
ST(u32,4,(152u+r5),r0,7310165u);
{u32 t=LD(u32,4,(7962828u),7310171u),p=r4-4;ST(u32,4,p,7310177u,7310171u);r4=p;pc=t;goto out;}
L6f8b61:steps+=10;
ST(u32,4,(156u+r5),r0,7310177u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,7310185u);
ST(u32,4,(4u+r0),r1,7310187u);
ST(u32,4,(8u+r0),r1,7310190u);
ST(u32,4,(12u+r0),r1,7310193u);
ST(u32,4,(16u+r0),r1,7310196u);
r0=LD(u32,4,(156u+r5),7310199u);
ST(u32,4,(0u+r0),4294967295u,7310205u);
goto L6f8b9b;
L6f8b85:steps+=6;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7310213u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7310215u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7310216u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,7310217u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7310222u);r4=p;}
{u32 t=LD(u32,4,(7962828u),7310223u),p=r4-4;ST(u32,4,p,7310229u,7310223u);r4=p;pc=t;goto out;}
L6f8b95:steps+=1;
ST(u32,4,(156u+r5),r0,7310229u);
L6f8b9b:steps+=8;
r0=LD(u32,4,(156u+r5),7310235u);
ST(u32,4,(28u+r4),r0,7310241u);
ST(u32,4,(84u+r4),15u,7310245u);
ST(u32,4,(80u+r4),r3,7310253u);
ST(u8,1,(64u+r4),((r3>>0)&255u),7310257u);
ST(u32,4,(132u+r4),r3,7310261u);
r3=LD(u32,4,(0u+r0),7310268u);
ST(u8,1,(23u+r4),0u,7310270u);
L6f8bc3:steps+=1;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6f8bc6:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7310278u);r4=p;}
r0=(92u+r4);
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,7310283u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7310288u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7310294u,7310289u);r4=p;pc=t;goto out;}
L6f8bd6:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7310294u);r4=p;}
r7=(104u+r4);
r6=(48u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7310308u,7310303u);r4=p;pc=t;goto out;}
L6f8be4:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7310311u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7310313u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7310315u);r4=p;}
r1=(72u+r4);
ST(u8,1,(144u+r4),1u,7310320u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7310333u,7310328u);r4=p;pc=t;goto out;}
L6f8bfd:steps+=3;
ST(u8,1,(132u+r4),0u,7310333u);
{u32 x=LD(u32,4,(56u+r4),7310341u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f8c19;
L6f8c0c:steps+=3;
r1=LD(u32,4,(36u+r4),7310348u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7310352u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7310358u,7310353u);r4=p;pc=t;goto out;}
L6f8c16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f8c19:steps+=5;
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7310365u);r4=p;}
r7=8161888u;
r6=(36u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7310380u,7310375u);r4=p;pc=t;goto out;}
L6f8c2c:steps+=4;
r7=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),7310388u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f8c3e;
L6f8c39:steps+=2;
r0=LD(u32,4,(4u+r0),7310393u);
goto L6f8c41;
L6f8c3e:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f8c41:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7310401u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7310402u);r4=p;}
{u32 x=2031617u,p=r4-4;ST(u32,4,p,x,7310404u);r4=p;}
{u32 t=LD(u32,4,(7963120u),7310409u),p=r4-4;ST(u32,4,p,7310415u,7310409u);r4=p;pc=t;goto out;}
L6f8c4f:steps+=3;
{u32 x=LD(u32,4,(56u+r4),7310415u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L6f8c64;
L6f8c57:steps+=3;
r0=LD(u32,4,(36u+r4),7310423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7310427u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7310433u,7310428u);r4=p;pc=t;goto out;}
L6f8c61:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f8c64:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),15u,7310438u);
ST(u32,4,(52u+r4),0u,7310446u);
ST(u8,1,(36u+r4),0u,7310454u);
if(!zf)goto L6f8c92;
L6f8c7d:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(sf)goto L6f8caf;
L6f8c82:steps+=2;
{u32 x=LD(u8,1,(23u+r4),7310466u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f8caf;
L6f8c89:steps+=2;
r7=LD(u32,4,(24u+r4),7310473u);
{if(steps>=X->end){pc=7310278u;goto out_flags;}goto L6f8bc6;}
L6f8c92:steps+=3;
r1=LD(u32,4,(28u+r4),7310482u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),7310486u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f8ca8;
L6f8c9a:steps+=3;
r7=LD(u32,4,(24u+r4),7310490u);
ST(u8,1,(23u+r4),1u,7310494u);
{if(steps>=X->end){pc=7310275u;goto out_flags;}goto L6f8bc3;}
L6f8ca8:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7310504u);r4=p;}
{u32 t=LD(u32,4,(7962772u),7310505u),p=r4-4;ST(u32,4,p,7310511u,7310505u);r4=p;pc=t;goto out;}
L6f8caf:steps+=6;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7310514u);r4=p;}
r2=(108u+r4);
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,7310519u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7310524u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7310530u,7310525u);r4=p;pc=t;goto out;}
L6f8cc2:steps+=5;
r0=LD(u32,4,(36u+r4),7310530u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7310534u);r4=p;}
r7=(120u+r4);
r6=(48u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7310548u,7310543u);r4=p;pc=t;goto out;}
L6f8cd4:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7310551u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7310553u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7310555u);r4=p;}
r1=(72u+r4);
ST(u8,1,(144u+r4),2u,7310560u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7310573u,7310568u);r4=p;pc=t;goto out;}
L6f8ced:steps+=4;
r6=16u;
ST(u8,1,(132u+r4),0u,7310578u);
{u32 x=LD(u32,4,(56u+r4),7310586u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f8d0d;
L6f8d00:steps+=3;
r1=LD(u32,4,(36u+r4),7310592u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7310596u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7310602u,7310597u);r4=p;pc=t;goto out;}
L6f8d0a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f8d0d:steps+=4;
r1=LD(u32,4,(28u+r4),7310605u);
r0=LD(u32,4,(0u+r1),7310609u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f8d19;
L6f8d17:steps+=1;
r3=r0;
L6f8d19:steps+=4;
ST(u32,4,(0u+r1),r3,7310617u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7310619u);r4=p;}
r3=(64u+r4);
{u32 t=7309328u,p=r4-4;ST(u32,4,p,7310629u,7310624u);r4=p;pc=t;goto out;}
L6f8d25:steps+=3;
r2=LD(u32,4,(144u+r5),7310629u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7310635u);r4=p;}
{u32 t=LD(u32,4,(7963132u),7310636u),p=r4-4;ST(u32,4,p,7310642u,7310636u);r4=p;pc=t;goto out;}
L6f8d32:steps+=2;
{u32 x=LD(u32,4,(84u+r4),7310642u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f8d45;
L6f8d38:steps+=3;
r0=LD(u32,4,(64u+r4),7310648u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7310652u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7310658u,7310653u);r4=p;pc=t;goto out;}
L6f8d42:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f8d45:steps+=10;
r1=LD(u32,4,(124u+r4),7310661u);
ST(u32,4,(0u+X->fs),r1,7310665u);
{u32 x=LD(u32,4,r4,7310672u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7310673u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7310674u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7310675u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7310676u);r4+=4;r3=x;}
r1=LD(u32,4,(100u+r4),7310677u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7310688u,7310683u);r4=p;pc=t;goto out;}
L6f8d60:steps+=2;
{u32 x=r4,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7310691u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f8d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7310704u:goto L6f8d70;
case 7310732u:goto L6f8d8c;
case 7310743u:goto L6f8d97;
case 7310760u:goto L6f8da8;
case 7310779u:goto L6f8dbb;
case 7310792u:goto L6f8dc8;
case 7310797u:goto L6f8dcd;
case 7310800u:goto L6f8dd0;
case 7310814u:goto L6f8dde;
case 7310822u:goto L6f8de6;
case 7310832u:goto L6f8df0;
case 7310835u:goto L6f8df3;
case 7310860u:goto L6f8e0c;
case 7310876u:goto L6f8e1c;
case 7310883u:goto L6f8e23;
case 7310898u:goto L6f8e32;
case 7310907u:goto L6f8e3b;
default:goto out_flags;}
L6f8d70:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7310707u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7310708u);r4=p;}
r5=LD(u32,4,(40u+r4),7310709u);
r0=LD(u32,4,(168u+r5),7310713u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7310719u);r4=p;}
r6=LD(u32,4,(7962808u),7310720u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7310726u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7310727u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7310729u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7310732u,7310730u);r4=p;pc=t;goto out;}
L6f8d8c:steps+=4;
r1=LD(u32,4,(144u+r5),7310732u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7310738u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7310740u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7310743u,7310741u);r4=p;pc=t;goto out;}
L6f8d97:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7310743u);r4=p;}
r3=(40u+r5);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7310748u);r4=p;}
r1=r3;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7310760u,7310755u);r4=p;pc=t;goto out;}
L6f8da8:steps+=5;
r2=LD(u32,4,(52u+r4),7310760u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7310764u);r4=p;}
r7=8161888u;
r6=(20u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7310779u,7310774u);r4=p;pc=t;goto out;}
L6f8dbb:steps+=4;
r7=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),7310787u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f8dcd;
L6f8dc8:steps+=2;
r0=LD(u32,4,(4u+r0),7310792u);
goto L6f8dd0;
L6f8dcd:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f8dd0:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7310800u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7310801u);r4=p;}
{u32 x=2031617u,p=r4-4;ST(u32,4,p,x,7310803u);r4=p;}
{u32 t=LD(u32,4,(7963120u),7310808u),p=r4-4;ST(u32,4,p,7310814u,7310808u);r4=p;pc=t;goto out;}
L6f8dde:steps+=3;
{u32 x=LD(u32,4,(40u+r4),7310814u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L6f8df3;
L6f8de6:steps+=3;
r0=LD(u32,4,(20u+r4),7310822u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7310826u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7310832u,7310827u);r4=p;pc=t;goto out;}
L6f8df0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f8df3:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),15u,7310837u);
ST(u32,4,(36u+r4),0u,7310845u);
ST(u8,1,(20u+r4),0u,7310853u);
if(zf)goto L6f8e23;
L6f8e0c:steps+=6;
r1=LD(u32,4,(52u+r4),7310860u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7310864u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7310866u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7310868u);r4=p;}
r1=r3;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7310876u,7310871u);r4=p;pc=t;goto out;}
L6f8e1c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7310876u);r4=p;}
{u32 t=LD(u32,4,(7962772u),7310877u),p=r4-4;ST(u32,4,p,7310883u,7310877u);r4=p;pc=t;goto out;}
L6f8e23:steps+=4;
r2=LD(u32,4,(144u+r5),7310883u);
r7=LD(u32,4,(7963132u),7310889u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7310895u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7310898u,7310896u);r4=p;pc=t;goto out;}
L6f8e32:steps+=3;
r0=LD(u32,4,(168u+r5),7310898u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7310904u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7310907u,7310905u);r4=p;pc=t;goto out;}
L6f8e3b:steps+=9;
{u32 x=LD(u32,4,r4,7310907u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7310912u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7310913u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,7310917u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7310921u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f8e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7310944u:goto L6f8e60;
case 7311014u:goto L6f8ea6;
case 7311018u:goto L6f8eaa;
case 7311025u:goto L6f8eb1;
case 7311033u:goto L6f8eb9;
case 7311048u:goto L6f8ec8;
case 7311055u:goto L6f8ecf;
case 7311069u:goto L6f8edd;
case 7311079u:goto L6f8ee7;
case 7311097u:goto L6f8ef9;
case 7311106u:goto L6f8f02;
case 7311113u:goto L6f8f09;
case 7311126u:goto L6f8f16;
case 7311136u:goto L6f8f20;
case 7311152u:goto L6f8f30;
case 7311170u:goto L6f8f42;
case 7311186u:goto L6f8f52;
case 7311205u:goto L6f8f65;
case 7311215u:goto L6f8f6f;
case 7311218u:goto L6f8f72;
case 7311242u:goto L6f8f8a;
case 7311247u:goto L6f8f8f;
case 7311249u:goto L6f8f91;
case 7311262u:goto L6f8f9e;
case 7311270u:goto L6f8fa6;
case 7311292u:goto L6f8fbc;
case 7311294u:goto L6f8fbe;
case 7311321u:goto L6f8fd9;
case 7311327u:goto L6f8fdf;
default:goto out_flags;}
L6f8e60:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7310944u);r4=p;}
{u32 x=7853400u,p=r4-4;ST(u32,4,p,x,7310946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7310951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7310957u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7310961u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,7310968u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7310972u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7310973u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7310974u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7310975u);r4=p;}
r0=LD(u32,4,(8474856u),7310976u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7310983u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,7310988u);
r5=LD(u32,4,(96u+r4),7310994u);
r6=r1;
ST(u32,4,(28u+r4),r6,7311000u);
ST(u32,4,(24u+r4),0u,7311004u);
goto L6f8eaa;
L6f8ea6:steps+=1;
r6=LD(u32,4,(28u+r4),7311014u);
L6f8eaa:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7311018u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7311019u);r4=p;}
{u32 t=7310704u,p=r4-4;ST(u32,4,p,7311025u,7311020u);r4=p;pc=t;goto out;}
L6f8eb1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f8fdf;
L6f8eb9:steps+=4;
r0=LD(u32,4,(144u+r5),7311033u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7311039u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7311041u);r4=p;}
{u32 t=LD(u32,4,(7962808u),7311042u),p=r4-4;ST(u32,4,p,7311048u,7311042u);r4=p;pc=t;goto out;}
L6f8ec8:steps+=2;
r1=r6;
{u32 t=4214256u,p=r4-4;ST(u32,4,p,7311055u,7311050u);r4=p;pc=t;goto out;}
L6f8ecf:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7311055u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7311056u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,7311058u);r4=p;}
{u32 t=LD(u32,4,(7963060u),7311063u),p=r4-4;ST(u32,4,p,7311069u,7311063u);r4=p;pc=t;goto out;}
L6f8edd:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f8f91;
L6f8ee7:steps+=6;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7311079u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7311081u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7311083u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,7311085u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7311090u);r4=p;}
{u32 t=LD(u32,4,(7962828u),7311091u),p=r4-4;ST(u32,4,p,7311097u,7311091u);r4=p;pc=t;goto out;}
L6f8ef9:steps+=3;
r7=LD(u32,4,(0u+r0),7311097u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7311099u);r4=p;}
{u32 t=LD(u32,4,(7962812u),7311100u),p=r4-4;ST(u32,4,p,7311106u,7311100u);r4=p;pc=t;goto out;}
L6f8f02:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7311106u);r4=p;}
{u32 t=LD(u32,4,(7962772u),7311107u),p=r4-4;ST(u32,4,p,7311113u,7311107u);r4=p;pc=t;goto out;}
L6f8f09:steps+=3;
r1=LD(u32,4,(144u+r5),7311113u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7311119u);r4=p;}
{u32 t=LD(u32,4,(7963132u),7311120u),p=r4-4;ST(u32,4,p,7311126u,7311120u);r4=p;pc=t;goto out;}
L6f8f16:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r7;
if((sf^of))goto L6f8f9e;
L6f8f20:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7311136u);r4=p;}
r2=(64u+r4);
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,7311141u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7311146u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7311152u,7311147u);r4=p;pc=t;goto out;}
L6f8f30:steps+=5;
r0=LD(u32,4,(40u+r4),7311152u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7311156u);r4=p;}
r7=(76u+r4);
r6=(48u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7311170u,7311165u);r4=p;pc=t;goto out;}
L6f8f42:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7311173u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7311176u);r4=p;}
ST(u32,4,(96u+r4),r6,7311177u);
{u32 t=7310704u,p=r4-4;ST(u32,4,p,7311186u,7311181u);r4=p;pc=t;goto out;}
L6f8f52:steps+=4;
ST(u32,4,(88u+r4),4294967295u,7311186u);
{u32 x=LD(u32,4,(56u+r4),7311194u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),7311199u);
if(cf)goto L6f8f72;
L6f8f65:steps+=3;
r1=LD(u32,4,(36u+r4),7311205u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7311209u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7311215u,7311210u);r4=p;pc=t;goto out;}
L6f8f6f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f8f72:steps+=5;
{u32 x=LD(u8,1,(23u+r4),7311218u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),15u,7311223u);
ST(u32,4,(52u+r4),r6,7311231u);
ST(u8,1,(36u+r4),0u,7311235u);
if(!zf)goto L6f8fdf;
L6f8f8a:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!sf){if(steps>=X->end){pc=7311136u;goto out_flags;}goto L6f8f20;}
L6f8f8f:steps+=1;
goto L6f8f9e;
L6f8f91:steps+=3;
r2=LD(u32,4,(144u+r5),7311249u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7311255u);r4=p;}
{u32 t=LD(u32,4,(7963132u),7311256u),p=r4-4;ST(u32,4,p,7311262u,7311256u);r4=p;pc=t;goto out;}
L6f8f9e:steps+=2;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,7311262u);r4=p;}
{u32 t=LD(u32,4,(7962984u),7311264u),p=r4-4;ST(u32,4,p,7311270u,7311264u);r4=p;pc=t;goto out;}
L6f8fa6:steps+=5;
r0=LD(u32,4,(24u+r4),7311270u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,7311282u);
if((sf^of)){if(steps>=X->end){pc=7311014u;goto out_flags;}goto L6f8ea6;}
L6f8fbc:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L6f8fbe:steps+=10;
r1=LD(u32,4,(80u+r4),7311294u);
ST(u32,4,(0u+X->fs),r1,7311298u);
{u32 x=LD(u32,4,r4,7311305u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7311306u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7311307u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7311308u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7311309u);r4+=4;r3=x;}
r1=LD(u32,4,(56u+r4),7311310u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7311321u,7311316u);r4=p;pc=t;goto out;}
L6f8fd9:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7311324u);r4+=8;goto out;}
L6f8fdf:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{if(steps>=X->end){pc=7311294u;goto out_flags;}goto L6f8fbe;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f8ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7311344u:goto L6f8ff0;
case 7311452u:goto L6f905c;
case 7311457u:goto L6f9061;
case 7311472u:goto L6f9070;
case 7311485u:goto L6f907d;
case 7311490u:goto L6f9082;
case 7311493u:goto L6f9085;
case 7311507u:goto L6f9093;
case 7311519u:goto L6f909f;
case 7311529u:goto L6f90a9;
case 7311532u:goto L6f90ac;
case 7311563u:goto L6f90cb;
case 7311568u:goto L6f90d0;
case 7311576u:goto L6f90d8;
case 7311580u:goto L6f90dc;
case 7311585u:goto L6f90e1;
case 7311603u:goto L6f90f3;
case 7311612u:goto L6f90fc;
case 7311617u:goto L6f9101;
case 7311620u:goto L6f9104;
case 7311636u:goto L6f9114;
case 7311650u:goto L6f9122;
case 7311663u:goto L6f912f;
case 7311666u:goto L6f9132;
case 7311718u:goto L6f9166;
case 7311727u:goto L6f916f;
case 7311732u:goto L6f9174;
case 7311735u:goto L6f9177;
case 7311745u:goto L6f9181;
case 7311763u:goto L6f9193;
case 7311776u:goto L6f91a0;
case 7311779u:goto L6f91a3;
case 7311818u:goto L6f91ca;
case 7311825u:goto L6f91d1;
case 7311828u:goto L6f91d4;
case 7311842u:goto L6f91e2;
case 7311867u:goto L6f91fb;
case 7311888u:goto L6f9210;
case 7311896u:goto L6f9218;
case 7311922u:goto L6f9232;
case 7311933u:goto L6f923d;
case 7311941u:goto L6f9245;
case 7311956u:goto L6f9254;
case 7311968u:goto L6f9260;
case 7312016u:goto L6f9290;
case 7312023u:goto L6f9297;
case 7312028u:goto L6f929c;
case 7312038u:goto L6f92a6;
case 7312043u:goto L6f92ab;
case 7312061u:goto L6f92bd;
case 7312064u:goto L6f92c0;
case 7312079u:goto L6f92cf;
case 7312086u:goto L6f92d6;
case 7312095u:goto L6f92df;
case 7312112u:goto L6f92f0;
case 7312114u:goto L6f92f2;
case 7312133u:goto L6f9305;
case 7312162u:goto L6f9322;
case 7312171u:goto L6f932b;
case 7312178u:goto L6f9332;
case 7312190u:goto L6f933e;
case 7312203u:goto L6f934b;
case 7312224u:goto L6f9360;
case 7312254u:goto L6f937e;
case 7312265u:goto L6f9389;
case 7312270u:goto L6f938e;
case 7312272u:goto L6f9390;
case 7312280u:goto L6f9398;
case 7312285u:goto L6f939d;
case 7312289u:goto L6f93a1;
case 7312294u:goto L6f93a6;
case 7312302u:goto L6f93ae;
case 7312307u:goto L6f93b3;
case 7312312u:goto L6f93b8;
case 7312327u:goto L6f93c7;
case 7312334u:goto L6f93ce;
case 7312337u:goto L6f93d1;
case 7312352u:goto L6f93e0;
case 7312356u:goto L6f93e4;
case 7312361u:goto L6f93e9;
case 7312366u:goto L6f93ee;
case 7312371u:goto L6f93f3;
case 7312398u:goto L6f940e;
case 7312404u:goto L6f9414;
case 7312413u:goto L6f941d;
case 7312416u:goto L6f9420;
case 7312440u:goto L6f9438;
case 7312458u:goto L6f944a;
case 7312471u:goto L6f9457;
case 7312474u:goto L6f945a;
case 7312491u:goto L6f946b;
case 7312496u:goto L6f9470;
case 7312506u:goto L6f947a;
case 7312512u:goto L6f9480;
case 7312517u:goto L6f9485;
case 7312520u:goto L6f9488;
case 7312539u:goto L6f949b;
case 7312583u:goto L6f94c7;
case 7312588u:goto L6f94cc;
case 7312607u:goto L6f94df;
case 7312614u:goto L6f94e6;
case 7312618u:goto L6f94ea;
case 7312622u:goto L6f94ee;
case 7312629u:goto L6f94f5;
case 7312634u:goto L6f94fa;
case 7312637u:goto L6f94fd;
case 7312659u:goto L6f9513;
case 7312679u:goto L6f9527;
case 7312683u:goto L6f952b;
case 7312694u:goto L6f9536;
case 7312701u:goto L6f953d;
case 7312716u:goto L6f954c;
case 7312723u:goto L6f9553;
case 7312730u:goto L6f955a;
case 7312735u:goto L6f955f;
case 7312792u:goto L6f9598;
case 7312808u:goto L6f95a8;
case 7312817u:goto L6f95b1;
case 7312823u:goto L6f95b7;
case 7312829u:goto L6f95bd;
case 7312841u:goto L6f95c9;
case 7312856u:goto L6f95d8;
case 7312869u:goto L6f95e5;
case 7312879u:goto L6f95ef;
case 7312892u:goto L6f95fc;
case 7312897u:goto L6f9601;
case 7312911u:goto L6f960f;
case 7312930u:goto L6f9622;
case 7312938u:goto L6f962a;
case 7312942u:goto L6f962e;
case 7312947u:goto L6f9633;
case 7312961u:goto L6f9641;
case 7312972u:goto L6f964c;
case 7312986u:goto L6f965a;
case 7312999u:goto L6f9667;
case 7313007u:goto L6f966f;
case 7313012u:goto L6f9674;
case 7313015u:goto L6f9677;
case 7313017u:goto L6f9679;
case 7313022u:goto L6f967e;
case 7313067u:goto L6f96ab;
case 7313083u:goto L6f96bb;
case 7313106u:goto L6f96d2;
case 7313131u:goto L6f96eb;
case 7313144u:goto L6f96f8;
case 7313152u:goto L6f9700;
case 7313157u:goto L6f9705;
case 7313180u:goto L6f971c;
case 7313191u:goto L6f9727;
case 7313221u:goto L6f9745;
case 7313230u:goto L6f974e;
case 7313235u:goto L6f9753;
case 7313238u:goto L6f9756;
case 7313252u:goto L6f9764;
case 7313266u:goto L6f9772;
case 7313270u:goto L6f9776;
case 7313285u:goto L6f9785;
case 7313297u:goto L6f9791;
case 7313301u:goto L6f9795;
case 7313313u:goto L6f97a1;
case 7313331u:goto L6f97b3;
case 7313333u:goto L6f97b5;
case 7313340u:goto L6f97bc;
case 7313347u:goto L6f97c3;
case 7313355u:goto L6f97cb;
case 7313361u:goto L6f97d1;
case 7313372u:goto L6f97dc;
case 7313377u:goto L6f97e1;
case 7313383u:goto L6f97e7;
case 7313391u:goto L6f97ef;
case 7313406u:goto L6f97fe;
case 7313413u:goto L6f9805;
case 7313426u:goto L6f9812;
case 7313433u:goto L6f9819;
case 7313446u:goto L6f9826;
case 7313451u:goto L6f982b;
case 7313462u:goto L6f9836;
case 7313464u:goto L6f9838;
case 7313477u:goto L6f9845;
case 7313479u:goto L6f9847;
case 7313484u:goto L6f984c;
case 7313492u:goto L6f9854;
case 7313509u:goto L6f9865;
case 7313514u:goto L6f986a;
case 7313525u:goto L6f9875;
case 7313538u:goto L6f9882;
case 7313545u:goto L6f9889;
case 7313552u:goto L6f9890;
case 7313560u:goto L6f9898;
case 7313567u:goto L6f989f;
case 7313570u:goto L6f98a2;
case 7313607u:goto L6f98c7;
default:goto out_flags;}
L6f8ff0:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7311344u);r4=p;}
{u32 x=7873624u,p=r4-4;ST(u32,4,p,x,7311346u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7311351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7311357u);r4=p;}
{u32 x=r4,y=(236u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7311364u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(232u+r4),r0,7311371u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7311378u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7311379u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7311380u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7311381u);r4=p;}
r0=LD(u32,4,(8474856u),7311382u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7311389u);r4=p;}
r0=(256u+r4);
ST(u32,4,(0u+X->fs),r0,7311397u);
r0=LD(u32,4,(276u+r4),7311403u);
r3=LD(u32,4,(272u+r4),7311410u);
ST(u32,4,(64u+r4),r0,7311417u);
r0=LD(u32,4,(280u+r4),7311421u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r1;
ST(u32,4,(32u+r4),r3,7311432u);
ST(u32,4,(40u+r4),r0,7311436u);
ST(u8,1,(22u+r4),0u,7311440u);
ST(u8,1,(23u+r4),1u,7311445u);
if(zf)goto L6f9061;
L6f905c:steps+=1;
{u32 t=7276704u,p=r4-4;ST(u32,4,p,7311457u,7311452u);r4=p;pc=t;goto out;}
L6f9061:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7311457u);r4=p;}
r7=8161888u;
r6=(104u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7311472u,7311467u);r4=p;pc=t;goto out;}
L6f9070:steps+=4;
r7=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),7311480u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f9082;
L6f907d:steps+=2;
r0=LD(u32,4,(4u+r0),7311485u);
goto L6f9085;
L6f9082:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f9085:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7311493u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7311494u);r4=p;}
{u32 x=2031617u,p=r4-4;ST(u32,4,p,x,7311496u);r4=p;}
{u32 t=LD(u32,4,(7963120u),7311501u),p=r4-4;ST(u32,4,p,7311507u,7311501u);r4=p;pc=t;goto out;}
L6f9093:steps+=4;
{u32 x=LD(u32,4,(124u+r4),7311507u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(36u+r4),r6,7311513u);
if(cf)goto L6f90ac;
L6f909f:steps+=3;
r1=LD(u32,4,(104u+r4),7311519u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7311523u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7311529u,7311524u);r4=p;pc=t;goto out;}
L6f90a9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f90ac:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(7962808u),7311534u);
ST(u32,4,(124u+r4),15u,7311540u);
ST(u32,4,(120u+r4),0u,7311548u);
ST(u8,1,(104u+r4),0u,7311556u);
if(zf)goto L6f90e1;
L6f90cb:steps+=1;
goto L6f90d0;
L6f90d0:steps+=3;
{u32 x=1000u,p=r4-4;ST(u32,4,p,x,7311568u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7311573u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7311576u,7311574u);r4=p;pc=t;goto out;}
L6f90d8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7311568u;goto out_flags;}goto L6f90d0;}
L6f90dc:steps+=1;
ST(u8,1,(22u+r4),1u,7311580u);
L6f90e1:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7311585u);r4=p;}
r7=8161900u;
r6=(132u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7311603u,7311598u);r4=p;pc=t;goto out;}
L6f90f3:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),7311606u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f9101;
L6f90fc:steps+=2;
r0=LD(u32,4,(4u+r0),7311612u);
goto L6f9104;
L6f9101:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f9104:steps+=5;
r3=LD(u32,4,(7963124u),7311620u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7311626u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7311627u);r4=p;}
{u32 x=2031619u,p=r4-4;ST(u32,4,p,x,7311629u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7311636u,7311634u);r4=p;pc=t;goto out;}
L6f9114:steps+=3;
{u32 x=LD(u32,4,(152u+r4),7311636u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,7311644u);
if(cf)goto L6f9132;
L6f9122:steps+=3;
r2=LD(u32,4,(132u+r4),7311650u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7311657u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7311663u,7311658u);r4=p;pc=t;goto out;}
L6f912f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f9132:steps+=8;
r0=LD(u32,4,(32u+r4),7311666u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7311670u);r4=p;}
r7=8161912u;
r6=(160u+r4);
ST(u32,4,(156u+r4),15u,7311683u);
ST(u32,4,(152u+r4),0u,7311694u);
ST(u8,1,(136u+r4),0u,7311705u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7311718u,7311713u);r4=p;pc=t;goto out;}
L6f9166:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),7311721u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f9174;
L6f916f:steps+=2;
r0=LD(u32,4,(4u+r0),7311727u);
goto L6f9177;
L6f9174:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f9177:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7311735u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7311736u);r4=p;}
{u32 x=2031619u,p=r4-4;ST(u32,4,p,x,7311738u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7311745u,7311743u);r4=p;pc=t;goto out;}
L6f9181:steps+=4;
r6=16u;
{u32 x=LD(u32,4,(180u+r4),7311750u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,7311757u);
if(cf)goto L6f91a3;
L6f9193:steps+=3;
r1=LD(u32,4,(160u+r4),7311763u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7311770u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7311776u,7311771u);r4=p;pc=t;goto out;}
L6f91a0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f91a3:steps+=6;
r0=LD(u32,4,(32u+r4),7311779u);
{u32 x=LD(u32,4,(24u+r0),7311783u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(180u+r4),15u,7311786u);
ST(u32,4,(176u+r4),0u,7311797u);
ST(u8,1,(160u+r4),0u,7311808u);
if(cf)goto L6f91d1;
L6f91ca:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),7311821u);
goto L6f91d4;
L6f91d1:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f91d4:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7311828u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7311829u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,7311831u);r4=p;}
{u32 t=LD(u32,4,(7963060u),7311836u),p=r4-4;ST(u32,4,p,7311842u,7311836u);r4=p;pc=t;goto out;}
L6f91e2:steps+=7;
{u32 x=3000u,p=r4-4;ST(u32,4,p,x,7311842u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7311847u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7311849u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,7311851u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7311856u);r4=p;}
ST(u32,4,(92u+r4),r0,7311857u);
{u32 t=LD(u32,4,(7962828u),7311861u),p=r4-4;ST(u32,4,p,7311867u,7311861u);r4=p;pc=t;goto out;}
L6f91fb:steps+=6;
r2=LD(u32,4,(168u+r5),7311867u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7311873u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7311877u);r4=p;}
ST(u32,4,(52u+r4),r6,7311878u);
{u32 t=LD(u32,4,(7962808u),7311882u),p=r4-4;ST(u32,4,p,7311888u,7311882u);r4=p;pc=t;goto out;}
L6f9210:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7311888u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7311890u);r4=p;}
{u32 t=7309104u,p=r4-4;ST(u32,4,p,7311896u,7311891u);r4=p;pc=t;goto out;}
L6f9218:steps+=7;
r1=LD(u32,4,(0u+r0),7311896u);
r2=LD(u32,4,(4u+r0),7311898u);
r0=LD(u32,4,(168u+r5),7311901u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7311907u);r4=p;}
ST(u32,4,(32u+r4),r1,7311908u);
ST(u32,4,(72u+r4),r2,7311912u);
{u32 t=LD(u32,4,(7963132u),7311916u),p=r4-4;ST(u32,4,p,7311922u,7311916u);r4=p;pc=t;goto out;}
L6f9232:steps+=2;
{u32 x=LD(u32,4,(48u+r4),7311922u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f9847;
L6f923d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f9847;
L6f9245:steps+=4;
r1=LD(u32,4,(168u+r5),7311941u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7311947u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7311949u);r4=p;}
{u32 t=LD(u32,4,(7962808u),7311950u),p=r4-4;ST(u32,4,p,7311956u,7311950u);r4=p;pc=t;goto out;}
L6f9254:steps+=3;
r7=LD(u32,4,(284u+r4),7311956u);
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f92c0;
L6f9260:steps+=12;
{u32 x=LD(u32,4,(132u+r5),7311968u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(132u+r5),z,7311968u);}
r1=LD(u32,4,(132u+r5),7311975u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(76u+r4);
ST(u32,4,(80u+r4),r0,7311987u);
ST(u32,4,(84u+r4),r0,7311991u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7311995u);r4=p;}
r0=(188u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7312003u);r4=p;}
r3=(84u+r5);
ST(u32,4,(84u+r4),r1,7312007u);
{u32 t=7316464u,p=r4-4;ST(u32,4,p,7312016u,7312011u);r4=p;pc=t;goto out;}
L6f9290:steps+=3;
r6=r0;
{u32 x=LD(u32,4,(0u+r6),7312018u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f929c;
L6f9297:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7312028u,7312023u);r4=p;pc=t;goto out;}
L6f929c:steps+=4;
r1=LD(u32,4,(0u+r6),7312028u);
r2=LD(u32,4,(4u+r6),7312030u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),7312033u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f92ab;
L6f92a6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7312043u,7312038u);r4=p;pc=t;goto out;}
L6f92ab:steps+=5;
r6=LD(u32,4,(4u+r6),7312043u);
r0=LD(u32,4,(40u+r4),7312046u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r6),r0,7312053u);
{u32 t=LD(u32,4,(7962776u),7312055u),p=r4-4;ST(u32,4,p,7312061u,7312055u);r4=p;pc=t;goto out;}
L6f92bd:steps+=1;
ST(u32,4,(4u+r6),r0,7312061u);
L6f92c0:steps+=4;
{u32 x=r7,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(132u+r5),7312067u);
ST(u32,4,(56u+r4),r1,7312073u);
if(zf)goto L6f933e;
L6f92cf:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,7312079u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7312086u,7312081u);r4=p;pc=t;goto out;}
L6f92d6:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f92f0;
L6f92df:steps+=5;
ST(u32,4,(24u+r0),15u,7312095u);
ST(u32,4,(20u+r0),r3,7312102u);
ST(u8,1,(4u+r0),((r3>>0)&255u),7312105u);
r6=r0;
goto L6f92f2;
L6f92f0:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6f92f2:steps+=7;
r2=LD(u32,4,(32u+r4),7312114u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7312118u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7312120u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7312121u);r4=p;}
r1=r6;
ST(u32,4,(36u+r4),r6,7312124u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7312133u,7312128u);r4=p;pc=t;goto out;}
L6f9305:steps+=9;
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),7312136u);
r1=LD(u32,4,(40u+r4),7312140u);
ST(u32,4,(28u+r6),r7,7312144u);
ST(u32,4,(32u+r6),r3,7312147u);
ST(u32,4,(40u+r6),r0,7312150u);
ST(u32,4,(44u+r6),r1,7312153u);
ST(u8,1,(48u+r6),1u,7312156u);
if(!zf)goto L6f932b;
L6f9322:steps+=3;
r2=LD(u32,4,(56u+r4),7312162u);
ST(u32,4,(36u+r6),r2,7312166u);
goto L6f9332;
L6f932b:steps+=2;
r0=LD(u32,4,(28u+r4),7312171u);
ST(u32,4,(36u+r6),r0,7312175u);
L6f9332:steps+=3;
r6=(68u+r5);
r3=(24u+r4);
{u32 t=7316176u,p=r4-4;ST(u32,4,p,7312190u,7312185u);r4=p;pc=t;goto out;}
L6f933e:steps+=3;
r1=LD(u32,4,(168u+r5),7312190u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7312196u);r4=p;}
{u32 t=LD(u32,4,(7963132u),7312197u),p=r4-4;ST(u32,4,p,7312203u,7312197u);r4=p;pc=t;goto out;}
L6f934b:steps+=2;
ST(u32,4,(28u+r4),0u,7312203u);
goto L6f9360;
L6f9360:steps+=6;
r2=LD(u32,4,(168u+r5),7312224u);
{u32 x=LD(u32,4,(8547812u),7312230u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8547812u),z,7312230u);}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7312237u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7312239u);r4=p;}
ST(u32,4,(32u+r4),0u,7312240u);
{u32 t=LD(u32,4,(7962808u),7312248u),p=r4-4;ST(u32,4,p,7312254u,7312248u);r4=p;pc=t;goto out;}
L6f937e:steps+=4;
r7=LD(u32,4,(72u+r5),7312254u);
{u32 x=r7,y=(LD(u32,4,(76u+r5),7312257u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(68u+r5);
if((cf|zf))goto L6f9390;
L6f9389:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7312270u,7312265u);r4=p;pc=t;goto out;}
L6f938e:steps+=1;
r7=r7;
L6f9390:steps+=3;
r6=LD(u32,4,(8u+r3),7312272u);
{u32 x=LD(u32,4,(4u+r3),7312275u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f939d;
L6f9398:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7312285u,7312280u);r4=p;pc=t;goto out;}
L6f939d:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f93a6;
L6f93a1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7312294u,7312289u);r4=p;pc=t;goto out;}
L6f93a6:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f9601;
L6f93ae:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r3),7312302u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f93b8;
L6f93b3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7312312u,7312307u);r4=p;pc=t;goto out;}
L6f93b8:steps+=5;
r0=LD(u32,4,(32u+r4),7312312u);
{u32 x=LD(u32,4,(24u+r0),7312316u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r7),7312320u);
r1=LD(u32,4,(20u+r0),7312322u);
if(cf)goto L6f93ce;
L6f93c7:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),7312330u);
goto L6f93d1;
L6f93ce:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f93d1:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7312337u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7312338u);r4=p;}
r0=LD(u32,4,(20u+r6),7312339u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7312342u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7312343u);r4=p;}
r1=r6;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7312352u,7312347u);r4=p;pc=t;goto out;}
L6f93e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f93f3;
L6f93e4:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r3),7312356u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f93ee;
L6f93e9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7312366u,7312361u);r4=p;pc=t;goto out;}
L6f93ee:steps+=2;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=7312272u;goto out_flags;}goto L6f9390;}
L6f93f3:steps+=10;
r1=LD(u32,4,(40u+r6),7312371u);
r0=LD(u32,4,(20u+r1),7312374u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(32u+r6),7312389u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r6,7312392u);
if((sf^of))goto L6f9470;
L6f940e:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7312398u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f9420;
L6f9414:steps+=3;
r2=LD(u32,4,(4u+r6),7312404u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7312407u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7312413u,7312408u);r4=p;pc=t;goto out;}
L6f941d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f9420:steps+=5;
ST(u32,4,(24u+r6),15u,7312416u);
ST(u32,4,(20u+r6),0u,7312423u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7312430u);r4=p;}
ST(u8,1,(4u+r6),0u,7312431u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7312440u,7312435u);r4=p;pc=t;goto out;}
L6f9438:steps+=7;
r0=LD(u32,4,(8u+r3),7312440u);
r1=(4u+r7);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f945a;
L6f944a:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7312462u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7312463u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7312464u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7312465u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7312471u,7312466u);r4=p;pc=t;goto out;}
L6f9457:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f945a:steps+=4;
{u32 x=LD(u32,4,(8u+r3),7312474u),y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7312474u);}
r0=LD(u32,4,(168u+r5),7312478u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7312484u);r4=p;}
{u32 t=LD(u32,4,(7963132u),7312485u),p=r4-4;ST(u32,4,p,7312491u,7312485u);r4=p;pc=t;goto out;}
L6f946b:steps+=1;
goto L6f982b;
L6f9470:steps+=2;
{u32 x=LD(u8,1,(48u+r6),7312496u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f953d;
L6f947a:steps+=2;
{u32 x=LD(u32,4,(36u+r5),7312506u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f9485;
L6f9480:steps+=2;
r0=LD(u32,4,(16u+r5),7312512u);
goto L6f9488;
L6f9485:steps+=1;
r0=(16u+r5);
L6f9488:steps+=6;
r7=LD(u32,4,(44u+r4),7312520u);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,7312524u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7312529u);r4=p;}
r1=(20u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7312533u);r4=p;}
{u32 t=7571168u,p=r4-4;ST(u32,4,p,7312539u,7312534u);r4=p;pc=t;goto out;}
L6f949b:steps+=16;
r2=LD(u32,4,(28u+r6),7312539u);
ST(u32,4,(0u+r7),r2,7312542u);
r0=LD(u32,4,(40u+r6),7312544u);
r0=LD(u32,4,(20u+r0),7312547u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(8u+r7),r0,7312562u);
r1=LD(u32,4,(32u+r6),7312565u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(2724u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r7),r1,7312578u);
if(((sf^of)|zf))goto L6f94cc;
L6f94c7:steps+=1;
r0=2724u;
L6f94cc:steps+=7;
ST(u32,4,(16u+r7),r0,7312588u);
r1=LD(u32,4,(36u+r6),7312591u);
ST(u32,4,(4u+r7),r1,7312594u);
r3=LD(u32,4,(40u+r6),7312597u);
r0=LD(u32,4,(8u+r3),7312600u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f94e6;
L6f94df:steps+=3;
r2=LD(u32,4,(12u+r3),7312607u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L6f94ea;
L6f94e6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6f94fd;
L6f94ea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f94f5;
L6f94ee:steps+=3;
r1=LD(u32,4,(12u+r3),7312622u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L6f94fa;
L6f94f5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7312634u,7312629u);r4=p;pc=t;goto out;}
L6f94fa:steps+=1;
r3=LD(u32,4,(8u+r3),7312634u);
L6f94fd:steps+=8;
r2=LD(u32,4,(16u+r7),7312637u);
r0=LD(u32,4,(12u+r7),7312640u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7312643u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7312646u);r4=p;}
{u32 x=r7,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7312653u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,7312659u,7312654u);r4=p;pc=t;goto out;}
L6f9513:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(48u+r6),0u,7312662u);
r6=LD(u32,4,(48u+r4),7312666u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7312670u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7312672u);r4=p;}
{u32 t=LD(u32,4,(7962808u),7312673u),p=r4-4;ST(u32,4,p,7312679u,7312673u);r4=p;pc=t;goto out;}
L6f9527:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f9536;
L6f952b:steps+=2;
{u32 x=10000u,p=r4-4;ST(u32,4,p,x,7312683u);r4=p;}
{u32 t=LD(u32,4,(7962984u),7312688u),p=r4-4;ST(u32,4,p,7312694u,7312688u);r4=p;pc=t;goto out;}
L6f9536:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7312694u);r4=p;}
{u32 t=LD(u32,4,(7962804u),7312695u),p=r4-4;ST(u32,4,p,7312701u,7312695u);r4=p;pc=t;goto out;}
L6f953d:steps+=4;
r1=LD(u32,4,(168u+r5),7312701u);
r6=LD(u32,4,(7963132u),7312707u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7312713u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7312716u,7312714u);r4=p;pc=t;goto out;}
L6f954c:steps+=2;
{u32 x=LD(u32,4,(24u+r4),7312716u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f955f;
L6f9553:steps+=3;
r2=LD(u32,4,(36u+r4),7312723u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7312727u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7312730u,7312728u);r4=p;pc=t;goto out;}
L6f955a:steps+=1;
ST(u8,1,(22u+r4),0u,7312730u);
L6f955f:steps+=17;
r2=LD(u32,4,(52u+r4),7312735u);
r0=LD(u32,4,(68u+r4),7312739u);
r1=LD(u32,4,(176u+r5),7312743u);
ST(u32,4,(96u+r4),r2,7312749u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(22u+r4),7312755u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r0,7312759u);
r0=LD(u32,4,(28u+r4),7312763u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7312770u);r4=p;}
ST(u32,4,(96u+r4),r1,7312771u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7312775u);r4=p;}
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7312781u);r4=p;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7312785u);r4=p;}
{u32 t=LD(u32,4,(7963128u),7312786u),p=r4-4;ST(u32,4,p,7312792u,7312786u);r4=p;pc=t;goto out;}
L6f9598:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,7312794u);
if(zf)goto L6f97bc;
L6f95a8:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f9700;
L6f95b1:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7312817u);r4=p;}
{u32 t=7314240u,p=r4-4;ST(u32,4,p,7312823u,7312818u);r4=p;pc=t;goto out;}
L6f95b7:steps+=1;
{u32 t=LD(u32,4,(7962776u),7312823u),p=r4-4;ST(u32,4,p,7312829u,7312823u);r4=p;pc=t;goto out;}
L6f95bd:steps+=2;
{u32 x=r0,y=(LD(u32,4,(140u+r5),7312829u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f97bc;
L6f95c9:steps+=4;
r0=LD(u32,4,(168u+r5),7312841u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7312847u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7312849u);r4=p;}
{u32 t=LD(u32,4,(7962808u),7312850u),p=r4-4;ST(u32,4,p,7312856u,7312850u);r4=p;pc=t;goto out;}
L6f95d8:steps+=4;
r1=LD(u32,4,(140u+r5),7312856u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7312862u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7312863u);r4=p;}
{u32 t=7309104u,p=r4-4;ST(u32,4,p,7312869u,7312864u);r4=p;pc=t;goto out;}
L6f95e5:steps+=3;
r2=LD(u32,4,(4u+r0),7312869u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7312872u);r4=p;}
{u32 t=LD(u32,4,(7962804u),7312873u),p=r4-4;ST(u32,4,p,7312879u,7312873u);r4=p;pc=t;goto out;}
L6f95ef:steps+=3;
r0=LD(u32,4,(168u+r5),7312879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7312885u);r4=p;}
{u32 t=LD(u32,4,(7963132u),7312886u),p=r4-4;ST(u32,4,p,7312892u,7312886u);r4=p;pc=t;goto out;}
L6f95fc:steps+=1;
goto L6f97bc;
L6f9601:steps+=2;
{u32 x=LD(u32,4,(284u+r4),7312897u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f9838;
L6f960f:steps+=5;
r7=LD(u32,4,(88u+r5),7312911u);
r6=(84u+r5);
r3=(56u+r4);
r0=(76u+r4);
{u32 t=7317392u,p=r4-4;ST(u32,4,p,7312930u,7312925u);r4=p;pc=t;goto out;}
L6f9622:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),7312932u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f962e;
L6f962a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f9633;
L6f962e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7312947u,7312942u);r4=p;pc=t;goto out;}
L6f9633:steps+=4;
{u32 x=LD(u32,4,(4u+r3),7312947u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f9838;
L6f9641:steps+=3;
r0=LD(u32,4,(72u+r5),7312961u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7312701u;goto out_flags;}goto L6f953d;}
L6f964c:steps+=4;
r1=LD(u32,4,(76u+r5),7312972u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf){if(steps>=X->end){pc=7312701u;goto out_flags;}goto L6f953d;}
L6f965a:steps+=4;
r2=LD(u32,4,(36u+r4),7312986u);
r7=LD(u32,4,(7963132u),7312990u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7312996u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7312999u,7312997u);r4=p;pc=t;goto out;}
L6f9667:steps+=3;
r6=LD(u32,4,(72u+r5),7312999u);
{u32 x=r6,y=(LD(u32,4,(76u+r5),7313002u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f9677;
L6f966f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7313012u,7313007u);r4=p;pc=t;goto out;}
L6f9674:steps+=1;
{u32 x=r6,y=(LD(u32,4,(76u+r5),7313012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6f9677:steps+=1;
if(cf)goto L6f967e;
L6f9679:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7313022u,7313017u);r4=p;pc=t;goto out;}
L6f967e:steps+=10;
r0=LD(u32,4,(0u+r6),7313022u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7313026u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7313028u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7313029u);r4=p;}
r1=(236u+r4);
ST(u32,4,(260u+r4),15u,7313037u);
ST(u32,4,(256u+r4),r3,7313048u);
ST(u8,1,(240u+r4),((r3>>0)&255u),7313055u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7313067u,7313062u);r4=p;pc=t;goto out;}
L6f96ab:steps+=4;
ST(u32,4,(264u+r4),r3,7313067u);
r0=LD(u32,4,(168u+r5),7313074u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7313080u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7313083u,7313081u);r4=p;pc=t;goto out;}
L6f96bb:steps+=8;
r1=LD(u32,4,(64u+r4),7313083u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7313087u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7313089u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7313090u);r4=p;}
r2=(236u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7313098u);r4=p;}
r1=r5;
{u32 t=7311344u,p=r4-4;ST(u32,4,p,7313106u,7313101u);r4=p;pc=t;goto out;}
L6f96d2:steps+=3;
ST(u32,4,(264u+r4),4294967295u,7313106u);
{u32 x=LD(u32,4,(248u+r4),7313117u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f9819;
L6f96eb:steps+=3;
r0=LD(u32,4,(228u+r4),7313131u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7313138u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7313144u,7313139u);r4=p;pc=t;goto out;}
L6f96f8:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6f9819;
L6f9700:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f971c;
L6f9705:steps+=6;
r1=LD(u32,4,(44u+r4),7313157u);
r2=LD(u32,4,(16u+r1),7313161u);
r0=LD(u32,4,(24u+r4),7313164u);
{u32 x=LD(u32,4,(32u+r0),7313168u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r0),z,7313168u);}
ST(u8,1,(48u+r0),1u,7313171u);
goto L6f97bc;
L6f971c:steps+=2;
{u32 x=r0,y=(258u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f97bc;
L6f9727:steps+=6;
r3=LD(u32,4,(32u+r4),7313191u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7313195u);r4=p;}
r7=8161924u;
r6=(200u+r4);
ST(u32,4,(32u+r4),1u,7313208u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7313221u,7313216u);r4=p;pc=t;goto out;}
L6f9745:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),7313224u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f9753;
L6f974e:steps+=2;
r0=LD(u32,4,(4u+r0),7313230u);
goto L6f9756;
L6f9753:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f9756:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7313238u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7313239u);r4=p;}
{u32 x=2031619u,p=r4-4;ST(u32,4,p,x,7313241u);r4=p;}
{u32 t=LD(u32,4,(7963124u),7313246u),p=r4-4;ST(u32,4,p,7313252u,7313246u);r4=p;pc=t;goto out;}
L6f9764:steps+=3;
r1=(196u+r4);
r6=r0;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7313266u,7313261u);r4=p;pc=t;goto out;}
L6f9772:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f97b5;
L6f9776:steps+=4;
r0=LD(u32,4,(168u+r5),7313270u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7313276u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7313278u);r4=p;}
{u32 t=LD(u32,4,(7962808u),7313279u),p=r4-4;ST(u32,4,p,7313285u,7313279u);r4=p;pc=t;goto out;}
L6f9785:steps+=4;
r6=(40u+r5);
r0=r3;
r1=r6;
{u32 t=4345712u,p=r4-4;ST(u32,4,p,7313297u,7313292u);r4=p;pc=t;goto out;}
L6f9791:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f97a1;
L6f9795:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7313301u);r4=p;}
r1=r6;
{u32 t=4214160u,p=r4-4;ST(u32,4,p,7313313u,7313308u);r4=p;pc=t;goto out;}
L6f97a1:steps+=4;
r1=LD(u32,4,(168u+r5),7313313u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7313319u);r4=p;}
ST(u8,1,(27u+r4),0u,7313320u);
{u32 t=LD(u32,4,(7963132u),7313325u),p=r4-4;ST(u32,4,p,7313331u,7313325u);r4=p;pc=t;goto out;}
L6f97b3:steps+=1;
goto L6f97bc;
L6f97b5:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7313333u);r4=p;}
{u32 t=LD(u32,4,(7962772u),7313334u),p=r4-4;ST(u32,4,p,7313340u,7313334u);r4=p;pc=t;goto out;}
L6f97bc:steps+=2;
{u32 x=LD(u8,1,(22u+r4),7313340u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f97e1;
L6f97c3:steps+=3;
r0=LD(u32,4,(24u+r4),7313347u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f97d1;
L6f97cb:steps+=2;
{u32 x=LD(u8,1,(48u+r0),7313355u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f982b;
L6f97d1:steps+=3;
r2=LD(u32,4,(36u+r4),7313361u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7313365u);r4=p;}
{u32 t=LD(u32,4,(7963132u),7313366u),p=r4-4;ST(u32,4,p,7313372u,7313366u);r4=p;pc=t;goto out;}
L6f97dc:steps+=1;
ST(u8,1,(22u+r4),0u,7313372u);
L6f97e1:steps+=1;
{u32 t=LD(u32,4,(7962776u),7313377u),p=r4-4;ST(u32,4,p,7313383u,7313377u);r4=p;pc=t;goto out;}
L6f97e7:steps+=2;
{u32 x=r0,y=(LD(u32,4,(140u+r5),7313383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f9812;
L6f97ef:steps+=4;
r0=LD(u32,4,(168u+r5),7313391u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7313397u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7313399u);r4=p;}
{u32 t=LD(u32,4,(7962808u),7313400u),p=r4-4;ST(u32,4,p,7313406u,7313400u);r4=p;pc=t;goto out;}
L6f97fe:steps+=2;
r1=r5;
{u32 t=7313824u,p=r4-4;ST(u32,4,p,7313413u,7313408u);r4=p;pc=t;goto out;}
L6f9805:steps+=3;
r1=LD(u32,4,(168u+r5),7313413u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7313419u);r4=p;}
{u32 t=LD(u32,4,(7963132u),7313420u),p=r4-4;ST(u32,4,p,7313426u,7313420u);r4=p;pc=t;goto out;}
L6f9812:steps+=2;
{u32 x=LD(u8,1,(22u+r4),7313426u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f982b;
L6f9819:steps+=4;
r2=LD(u32,4,(36u+r4),7313433u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7313437u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7313439u);r4=p;}
{u32 t=LD(u32,4,(7962808u),7313440u),p=r4-4;ST(u32,4,p,7313446u,7313440u);r4=p;pc=t;goto out;}
L6f9826:steps+=1;
ST(u8,1,(22u+r4),1u,7313446u);
L6f982b:steps+=2;
{u32 x=LD(u8,1,(23u+r4),7313451u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7312224u;goto out_flags;}goto L6f9360;}
L6f9836:steps+=1;
goto L6f984c;
L6f9838:steps+=3;
r0=LD(u32,4,(168u+r5),7313464u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7313470u);r4=p;}
{u32 t=LD(u32,4,(7963132u),7313471u),p=r4-4;ST(u32,4,p,7313477u,7313471u);r4=p;pc=t;goto out;}
L6f9845:steps+=1;
goto L6f984c;
L6f9847:steps+=1;
ST(u8,1,(23u+r4),0u,7313479u);
L6f984c:steps+=3;
r0=LD(u32,4,(40u+r4),7313484u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f986a;
L6f9854:steps+=7;
r0=LD(u32,4,(20u+r0),7313492u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(!zf)goto L6f986a;
L6f9865:steps+=1;
ST(u8,1,(23u+r4),0u,7313509u);
L6f986a:steps+=3;
r1=LD(u32,4,(44u+r4),7313514u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7313518u);r4=p;}
{u32 t=LD(u32,4,(7962812u),7313519u),p=r4-4;ST(u32,4,p,7313525u,7313519u);r4=p;pc=t;goto out;}
L6f9875:steps+=4;
r2=LD(u32,4,(72u+r4),7313525u);
r6=LD(u32,4,(7962772u),7313529u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7313535u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7313538u,7313536u);r4=p;pc=t;goto out;}
L6f9882:steps+=3;
r0=LD(u32,4,(52u+r4),7313538u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7313542u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7313545u,7313543u);r4=p;pc=t;goto out;}
L6f9889:steps+=3;
r1=LD(u32,4,(48u+r4),7313545u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7313549u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7313552u,7313550u);r4=p;pc=t;goto out;}
L6f9890:steps+=3;
r7=LD(u32,4,(36u+r4),7313552u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f989f;
L6f9898:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7313560u);r4=p;}
{u32 t=LD(u32,4,(7963132u),7313561u),p=r4-4;ST(u32,4,p,7313567u,7313561u);r4=p;pc=t;goto out;}
L6f989f:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7313567u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7313570u,7313568u);r4=p;pc=t;goto out;}
L6f98a2:steps+=11;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(23u+r4),7313570u)))<<0)&255u);
r1=LD(u32,4,(256u+r4),7313574u);
ST(u32,4,(0u+X->fs),r1,7313581u);
{u32 x=LD(u32,4,r4,7313588u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7313589u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7313590u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7313591u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7313592u);r4+=4;r3=x;}
r1=LD(u32,4,(232u+r4),7313593u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7313607u,7313602u);r4=p;pc=t;goto out;}
L6f98c7:steps+=2;
{u32 x=r4,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7313613u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f98d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7313616u:goto L6f98d0;
default:goto out_flags;}
L6f98d0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r0),15u,7313618u);
ST(u32,4,(20u+r0),r1,7313625u);
ST(u8,1,(4u+r0),((r1>>0)&255u),7313628u);
{pc=LD(u32,4,r4,7313631u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f98e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7313632u:goto L6f98e0;
case 7313699u:goto L6f9923;
case 7313733u:goto L6f9945;
case 7313750u:goto L6f9956;
case 7313766u:goto L6f9966;
case 7313775u:goto L6f996f;
case 7313785u:goto L6f9979;
case 7313788u:goto L6f997c;
case 7313815u:goto L6f9997;
default:goto out_flags;}
L6f98e0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7313632u);r4=p;}
{u32 x=7883512u,p=r4-4;ST(u32,4,p,x,7313634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7313639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7313645u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7313649u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,7313656u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7313660u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7313661u);r4=p;}
r0=LD(u32,4,(8474856u),7313662u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7313669u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,7313674u);
r0=LD(u32,4,(144u+r6),7313680u);
r5=LD(u32,4,(60u+r4),7313686u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7313690u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7313692u);r4=p;}
{u32 t=LD(u32,4,(7962808u),7313693u),p=r4-4;ST(u32,4,p,7313699u,7313693u);r4=p;pc=t;goto out;}
L6f9923:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7313701u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7313703u);r4=p;}
r1=(40u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7313707u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,7313712u);
ST(u32,4,(44u+r4),r3,7313720u);
ST(u8,1,(28u+r4),((r3>>0)&255u),7313724u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7313733u,7313728u);r4=p;pc=t;goto out;}
L6f9945:steps+=4;
ST(u32,4,(52u+r4),r3,7313733u);
r2=LD(u32,4,(144u+r6),7313737u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7313743u);r4=p;}
{u32 t=LD(u32,4,(7963132u),7313744u),p=r4-4;ST(u32,4,p,7313750u,7313744u);r4=p;pc=t;goto out;}
L6f9956:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7313750u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7313752u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7313753u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7313758u);r4=p;}
r1=r6;
{u32 t=7311344u,p=r4-4;ST(u32,4,p,7313766u,7313761u);r4=p;pc=t;goto out;}
L6f9966:steps+=3;
{u32 x=LD(u32,4,(36u+r4),7313766u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L6f997c;
L6f996f:steps+=3;
r1=LD(u32,4,(16u+r4),7313775u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7313779u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7313785u,7313780u);r4=p;pc=t;goto out;}
L6f9979:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f997c:steps+=9;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(44u+r4),7313790u);
ST(u32,4,(0u+X->fs),r1,7313794u);
{u32 x=LD(u32,4,r4,7313801u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7313802u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7313803u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),7313804u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7313815u,7313810u);r4=p;pc=t;goto out;}
L6f9997:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7313818u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f99a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7313824u:goto L6f99a0;
case 7313884u:goto L6f99dc;
case 7313888u:goto L6f99e0;
case 7313897u:goto L6f99e9;
case 7313902u:goto L6f99ee;
case 7313914u:goto L6f99fa;
case 7313919u:goto L6f99ff;
case 7313924u:goto L6f9a04;
case 7313947u:goto L6f9a1b;
case 7313954u:goto L6f9a22;
case 7313961u:goto L6f9a29;
case 7313989u:goto L6f9a45;
case 7314007u:goto L6f9a57;
case 7314054u:goto L6f9a86;
case 7314070u:goto L6f9a96;
case 7314084u:goto L6f9aa4;
case 7314090u:goto L6f9aaa;
case 7314093u:goto L6f9aad;
case 7314108u:goto L6f9abc;
case 7314117u:goto L6f9ac5;
case 7314120u:goto L6f9ac8;
case 7314139u:goto L6f9adb;
case 7314149u:goto L6f9ae5;
case 7314164u:goto L6f9af4;
case 7314198u:goto L6f9b16;
case 7314204u:goto L6f9b1c;
case 7314207u:goto L6f9b1f;
case 7314216u:goto L6f9b28;
default:goto out_flags;}
L6f99a0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7313824u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7313830u);r4=p;}
{u32 x=7883464u,p=r4-4;ST(u32,4,p,x,7313832u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7313837u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7313843u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7313847u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7313848u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7313849u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7313850u);r4=p;}
r0=LD(u32,4,(8474856u),7313851u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7313858u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,7313863u);
r7=r1;
r0=LD(u32,4,(116u+r7),7313871u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f9b28;
L6f99dc:steps+=1;
r4=(0u+r4);
L6f99e0:steps+=4;
r0=LD(u32,4,(112u+r7),7313888u);
r6=LD(u32,4,(0u+r0),7313891u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f99ee;
L6f99e9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7313902u,7313897u);r4=p;pc=t;goto out;}
L6f99ee:steps+=5;
r0=LD(u32,4,(112u+r7),7313902u);
r5=LD(u32,4,(0u+r0),7313905u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8u+r6),7313909u);
if(!zf)goto L6f99ff;
L6f99fa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7313919u,7313914u);r4=p;pc=t;goto out;}
L6f99ff:steps+=2;
{u32 x=r5,y=(LD(u32,4,(112u+r7),7313919u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f9a22;
L6f9a04:steps+=8;
r0=LD(u32,4,(4u+r5),7313924u);
r1=LD(u32,4,(0u+r5),7313927u);
ST(u32,4,(0u+r0),r1,7313930u);
r2=LD(u32,4,(0u+r5),7313932u);
r0=LD(u32,4,(4u+r5),7313935u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7313938u);r4=p;}
ST(u32,4,(4u+r2),r0,7313939u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7313947u,7313942u);r4=p;pc=t;goto out;}
L6f9a1b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(116u+r7),7313950u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(116u+r7),z,7313950u);}
L6f9a22:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7313954u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7313955u);r4=p;}
{u32 t=7309104u,p=r4-4;ST(u32,4,p,7313961u,7313956u);r4=p;pc=t;goto out;}
L6f9a29:steps+=8;
r1=LD(u32,4,(0u+r0),7313961u);
r2=LD(u32,4,(60u+r6),7313963u);
ST(u32,4,(24u+r4),r0,7313966u);
ST(u32,4,(0u+r0),r2,7313970u);
r0=LD(u32,4,(168u+r7),7313972u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7313978u);r4=p;}
ST(u32,4,(24u+r4),r1,7313979u);
{u32 t=LD(u32,4,(7963132u),7313983u),p=r4-4;ST(u32,4,p,7313989u,7313983u);r4=p;pc=t;goto out;}
L6f9a45:steps+=9;
r1=LD(u32,4,(4u+r7),7313989u);
r2=LD(u32,4,(0u+r1),7313992u);
r0=LD(u32,4,(8u+r7),7313994u);
r2=LD(u32,4,(0u+r2),7313997u);
r5=(28u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7314002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7314003u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7314004u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7314007u,7314005u);r4=p;pc=t;goto out;}
L6f9a57:steps+=12;
ST(u32,4,(28u+r4),8160884u,7314007u);
ST(u32,4,(36u+r4),r3,7314015u);
ST(u32,4,(40u+r4),r3,7314019u);
ST(u32,4,(44u+r4),r3,7314023u);
ST(u32,4,(48u+r4),r3,7314027u);
ST(u32,4,(52u+r4),r3,7314031u);
ST(u32,4,(56u+r4),r3,7314035u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7314039u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7314044u);r4=p;}
ST(u32,4,(80u+r4),r3,7314045u);
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7314054u,7314049u);r4=p;pc=t;goto out;}
L6f9a86:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7314054u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7314056u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7314061u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7314062u);r4=p;}
r1=r7;
{u32 t=7311344u,p=r4-4;ST(u32,4,p,7314070u,7314065u);r4=p;pc=t;goto out;}
L6f9a96:steps+=4;
ST(u32,4,(0u+r5),8160884u,7314070u);
r0=LD(u32,4,(8u+r5),7314077u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f9aad;
L6f9aa4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7314084u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7314090u,7314085u);r4=p;pc=t;goto out;}
L6f9aaa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f9aad:steps+=5;
ST(u32,4,(8u+r5),r3,7314093u);
ST(u32,4,(12u+r5),r3,7314096u);
ST(u32,4,(16u+r5),r3,7314099u);
{u32 x=LD(u32,4,(24u+r6),7314102u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f9ac8;
L6f9abc:steps+=3;
r0=LD(u32,4,(4u+r6),7314108u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7314111u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7314117u,7314112u);r4=p;pc=t;goto out;}
L6f9ac5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f9ac8:steps+=5;
ST(u32,4,(24u+r6),15u,7314120u);
ST(u32,4,(20u+r6),r3,7314127u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7314130u);r4=p;}
ST(u8,1,(4u+r6),((r3>>0)&255u),7314131u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7314139u,7314134u);r4=p;pc=t;goto out;}
L6f9adb:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7314142u);r4=p;}
{u32 t=LD(u32,4,(7962984u),7314143u),p=r4-4;ST(u32,4,p,7314149u,7314143u);r4=p;pc=t;goto out;}
L6f9ae5:steps+=4;
r2=LD(u32,4,(168u+r7),7314149u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7314155u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7314157u);r4=p;}
{u32 t=LD(u32,4,(7962808u),7314158u),p=r4-4;ST(u32,4,p,7314164u,7314158u);r4=p;pc=t;goto out;}
L6f9af4:steps+=8;
r0=LD(u32,4,(20u+r4),7314164u);
r1=LD(u32,4,(24u+r4),7314168u);
ST(u32,4,(0u+r1),r0,7314172u);
ST(u32,4,(72u+r4),4294967295u,7314174u);
r0=LD(u32,4,(36u+r4),7314182u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),8160884u,7314188u);
if(zf)goto L6f9b1f;
L6f9b16:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7314198u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7314204u,7314199u);r4=p;pc=t;goto out;}
L6f9b1c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f9b1f:steps+=2;
{u32 x=LD(u32,4,(116u+r7),7314207u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7313888u;goto out_flags;}goto L6f99e0;}
L6f9b28:steps+=10;
r1=LD(u32,4,(64u+r4),7314216u);
ST(u32,4,(0u+X->fs),r1,7314220u);
{u32 x=LD(u32,4,r4,7314227u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7314228u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7314229u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7314230u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7314231u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7314234u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7314235u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f9b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7314240u:goto L6f9b40;
case 7314321u:goto L6f9b91;
case 7314368u:goto L6f9bc0;
case 7314377u:goto L6f9bc9;
case 7314393u:goto L6f9bd9;
case 7314476u:goto L6f9c2c;
case 7314501u:goto L6f9c45;
case 7314530u:goto L6f9c62;
case 7314536u:goto L6f9c68;
case 7314539u:goto L6f9c6b;
case 7314564u:goto L6f9c84;
case 7314574u:goto L6f9c8e;
case 7314577u:goto L6f9c91;
case 7314616u:goto L6f9cb8;
case 7314622u:goto L6f9cbe;
case 7314625u:goto L6f9cc1;
case 7314643u:goto L6f9cd3;
case 7314648u:goto L6f9cd8;
case 7314657u:goto L6f9ce1;
case 7314662u:goto L6f9ce6;
case 7314697u:goto L6f9d09;
case 7314704u:goto L6f9d10;
case 7314708u:goto L6f9d14;
case 7314723u:goto L6f9d23;
case 7314732u:goto L6f9d2c;
case 7314747u:goto L6f9d3b;
case 7314760u:goto L6f9d48;
case 7314773u:goto L6f9d55;
case 7314780u:goto L6f9d5c;
case 7314799u:goto L6f9d6f;
case 7314805u:goto L6f9d75;
case 7314811u:goto L6f9d7b;
case 7314815u:goto L6f9d7f;
case 7314848u:goto L6f9da0;
case 7314858u:goto L6f9daa;
case 7314886u:goto L6f9dc6;
case 7314914u:goto L6f9de2;
case 7314921u:goto L6f9de9;
case 7314925u:goto L6f9ded;
case 7314932u:goto L6f9df4;
case 7314937u:goto L6f9df9;
case 7314940u:goto L6f9dfc;
case 7314956u:goto L6f9e0c;
case 7314972u:goto L6f9e1c;
case 7314977u:goto L6f9e21;
case 7314993u:goto L6f9e31;
case 7315004u:goto L6f9e3c;
case 7315008u:goto L6f9e40;
case 7315013u:goto L6f9e45;
case 7315023u:goto L6f9e4f;
case 7315032u:goto L6f9e58;
case 7315042u:goto L6f9e62;
case 7315067u:goto L6f9e7b;
case 7315078u:goto L6f9e86;
case 7315087u:goto L6f9e8f;
case 7315089u:goto L6f9e91;
case 7315094u:goto L6f9e96;
case 7315112u:goto L6f9ea8;
case 7315123u:goto L6f9eb3;
case 7315127u:goto L6f9eb7;
case 7315132u:goto L6f9ebc;
case 7315138u:goto L6f9ec2;
case 7315147u:goto L6f9ecb;
case 7315157u:goto L6f9ed5;
case 7315167u:goto L6f9edf;
case 7315184u:goto L6f9ef0;
case 7315208u:goto L6f9f08;
case 7315210u:goto L6f9f0a;
case 7315228u:goto L6f9f1c;
case 7315241u:goto L6f9f29;
case 7315251u:goto L6f9f33;
case 7315264u:goto L6f9f40;
case 7315267u:goto L6f9f43;
case 7315304u:goto L6f9f68;
default:goto out_flags;}
L6f9b40:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7314240u);r4=p;}
{u32 x=7873561u,p=r4-4;ST(u32,4,p,x,7314242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7314247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7314253u);r4=p;}
{u32 x=r4,y=(176u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7314260u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(168u+r4),r0,7314267u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7314274u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7314275u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7314276u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7314277u);r4=p;}
r0=LD(u32,4,(8474856u),7314278u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7314285u);r4=p;}
r0=(196u+r4);
ST(u32,4,(0u+X->fs),r0,7314293u);
r5=LD(u32,4,(212u+r4),7314299u);
r0=LD(u32,4,(168u+r5),7314306u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7314312u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7314314u);r4=p;}
{u32 t=LD(u32,4,(7962808u),7314315u),p=r4-4;ST(u32,4,p,7314321u,7314315u);r4=p;pc=t;goto out;}
L6f9b91:steps+=10;
r6=LD(u32,4,(164u+r5),7314321u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(20u+r6);
r0=r7;
ST(u8,1,(23u+r4),((r3>>0)&255u),7314334u);
ST(u32,4,(184u+r4),15u,7314338u);
ST(u32,4,(180u+r4),r3,7314349u);
ST(u8,1,(164u+r4),((r3>>0)&255u),7314356u);
r1=(1u+r0);
r7=r7;
L6f9bc0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7314368u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7314368u;goto out_flags;}goto L6f9bc0;}
L6f9bc9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7314379u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7314380u);r4=p;}
r1=(168u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7314393u,7314388u);r4=p;pc=t;goto out;}
L6f9bd9:steps+=20;
ST(u32,4,(204u+r4),r3,7314393u);
r1=LD(u32,4,(0u+r6),7314400u);
r2=LD(u32,4,(4u+r6),7314402u);
ST(u32,4,(24u+r4),r1,7314405u);
ST(u32,4,(36u+r4),r2,7314409u);
ST(u32,4,(56u+r4),8160884u,7314413u);
ST(u32,4,(64u+r4),r3,7314421u);
ST(u32,4,(68u+r4),r3,7314425u);
ST(u32,4,(72u+r4),r3,7314429u);
ST(u32,4,(76u+r4),r3,7314433u);
ST(u32,4,(80u+r4),r3,7314437u);
ST(u32,4,(84u+r4),r3,7314441u);
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7314449u);r4=p;}
r1=(164u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7314457u);r4=p;}
r2=(96u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7314462u);r4=p;}
ST(u8,1,(216u+r4),1u,7314463u);
{u32 t=7320624u,p=r4-4;ST(u32,4,p,7314476u,7314471u);r4=p;pc=t;goto out;}
L6f9c2c:steps+=6;
r2=(148u+r4);
r1=(96u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7314486u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7314487u);r4=p;}
ST(u8,1,(212u+r4),2u,7314488u);
{u32 t=7317568u,p=r4-4;ST(u32,4,p,7314501u,7314496u);r4=p;pc=t;goto out;}
L6f9c45:steps+=8;
r1=LD(u32,4,(0u+r0),7314501u);
r7=LD(u32,4,(4u+r0),7314503u);
r0=LD(u32,4,(124u+r4),7314506u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r1,7314512u);
ST(u32,4,(48u+r4),r7,7314516u);
ST(u32,4,(116u+r4),8160884u,7314520u);
if(zf)goto L6f9c6b;
L6f9c62:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7314530u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7314536u,7314531u);r4=p;pc=t;goto out;}
L6f9c68:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f9c6b:steps+=5;
{u32 x=LD(u32,4,(112u+r4),7314539u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r3,7314544u);
ST(u32,4,(128u+r4),r3,7314548u);
ST(u32,4,(132u+r4),r3,7314555u);
if(cf)goto L6f9c91;
L6f9c84:steps+=3;
r2=LD(u32,4,(92u+r4),7314564u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7314568u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7314574u,7314569u);r4=p;pc=t;goto out;}
L6f9c8e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f9c91:steps+=8;
ST(u8,1,(204u+r4),((r3>>0)&255u),7314577u);
r0=LD(u32,4,(64u+r4),7314584u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),15u,7314590u);
ST(u32,4,(108u+r4),r3,7314598u);
ST(u8,1,(92u+r4),((r3>>0)&255u),7314602u);
ST(u32,4,(56u+r4),8160884u,7314606u);
if(zf)goto L6f9cc1;
L6f9cb8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7314616u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7314622u,7314617u);r4=p;pc=t;goto out;}
L6f9cbe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f9cc1:steps+=5;
{u32 x=LD(u32,4,(44u+r4),7314625u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r3,7314629u);
ST(u32,4,(68u+r4),r3,7314633u);
ST(u32,4,(72u+r4),r3,7314637u);
if(!zf)goto L6f9cd8;
L6f9cd3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7314648u,7314643u);r4=p;pc=t;goto out;}
L6f9cd8:steps+=3;
r0=LD(u32,4,(44u+r4),7314648u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),7314652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f9ce6;
L6f9ce1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7314662u,7314657u);r4=p;pc=t;goto out;}
L6f9ce6:steps+=10;
r1=LD(u32,4,(16u+r6),7314662u);
r0=LD(u32,4,(164u+r5),7314665u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(40u+r4),r7,7314674u);
{u32 x=r0,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r1,7314687u);
ST(u32,4,(32u+r4),r0,7314691u);
if(((sf^of)|zf))goto L6f9d2c;
L6f9d09:steps+=1;
goto L6f9d14;
L6f9d10:steps+=1;
r0=LD(u32,4,(32u+r4),7314704u);
L6f9d14:steps+=5;
r1=LD(u8,1,(0u+r7+(r0<<0)),7314708u);
r2=LD(u32,4,(40u+r4),7314712u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7314716u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7314717u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7314723u,7314718u);r4=p;pc=t;goto out;}
L6f9d23:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(52u+r4),7314726u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7314704u;goto out_flags;}goto L6f9d10;}
L6f9d2c:steps+=4;
r0=LD(u32,4,(12u+r6),7314732u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),7314735u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7314738u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6f9f0a;
L6f9d3b:steps+=3;
r1=LD(u32,4,(180u+r5),7314747u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7314753u);r4=p;}
{u32 t=LD(u32,4,(7962804u),7314754u),p=r4-4;ST(u32,4,p,7314760u,7314754u);r4=p;pc=t;goto out;}
L6f9d48:steps+=3;
r0=LD(u32,4,(24u+r4),7314760u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f9e1c;
L6f9d55:steps+=2;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,7314773u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7314780u,7314775u);r4=p;pc=t;goto out;}
L6f9d5c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,7314783u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(204u+r4),3u,7314789u);
if(zf)goto L6f9d7b;
L6f9d6f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7314799u);r4=p;}
{u32 t=7315408u,p=r4-4;ST(u32,4,p,7314805u,7314800u);r4=p;pc=t;goto out;}
L6f9d75:steps+=2;
ST(u32,4,(32u+r4),r0,7314805u);
goto L6f9d7f;
L6f9d7b:steps+=1;
ST(u32,4,(32u+r4),r3,7314811u);
L6f9d7f:steps+=10;
r2=LD(u32,4,(32u+r4),7314815u);
ST(u8,1,(204u+r4),((r3>>0)&255u),7314819u);
r6=LD(u32,4,(112u+r5),7314826u);
r1=LD(u32,4,(4u+r6),7314829u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7314836u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7314837u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7314838u);r4=p;}
ST(u32,4,(36u+r4),r2,7314839u);
{u32 t=7327264u,p=r4-4;ST(u32,4,p,7314848u,7314843u);r4=p;pc=t;goto out;}
L6f9da0:steps+=3;
r1=(108u+r5);
r7=r0;
{u32 t=7327328u,p=r4-4;ST(u32,4,p,7314858u,7314853u);r4=p;pc=t;goto out;}
L6f9daa:steps+=9;
r1=LD(u32,4,(32u+r4),7314858u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7314862u);r4=p;}
ST(u32,4,(4u+r6),r7,7314864u);
r2=LD(u32,4,(4u+r7),7314867u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7314870u);r4=p;}
r0=(168u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7314878u);r4=p;}
ST(u32,4,(0u+r2),r7,7314879u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7314886u,7314881u);r4=p;pc=t;goto out;}
L6f9dc6:steps+=11;
r6=LD(u32,4,(40u+r4),7314886u);
r0=LD(u32,4,(20u+r6),7314890u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
r0=LD(u32,4,(8u+r6),7314904u);
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f9dfc;
L6f9de2:steps+=3;
r1=LD(u32,4,(12u+r6),7314914u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6f9dfc;
L6f9de9:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f9df4;
L6f9ded:steps+=3;
r2=LD(u32,4,(12u+r6),7314925u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L6f9df9;
L6f9df4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7314937u,7314932u);r4=p;pc=t;goto out;}
L6f9df9:steps+=1;
r3=LD(u32,4,(8u+r6),7314937u);
L6f9dfc:steps+=6;
r0=LD(u32,4,(32u+r4),7314940u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7314944u);r4=p;}
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7314948u);r4=p;}
r7=r3;
{u32 t=7277936u,p=r4-4;ST(u32,4,p,7314956u,7314951u);r4=p;pc=t;goto out;}
L6f9e0c:steps+=4;
r1=LD(u32,4,(36u+r4),7314956u);
r2=LD(u32,4,(32u+r4),7314960u);
ST(u32,4,(60u+r2),r1,7314964u);
goto L6f9ef0;
L6f9e1c:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f9e91;
L6f9e21:steps+=4;
r6=(84u+r5);
r3=(36u+r4);
r0=(24u+r4);
{u32 t=7317392u,p=r4-4;ST(u32,4,p,7314993u,7314988u);r4=p;pc=t;goto out;}
L6f9e31:steps+=4;
r0=LD(u32,4,(24u+r4),7314993u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r6),7314999u);
if(zf)goto L6f9e40;
L6f9e3c:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f9e45;
L6f9e40:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7315013u,7315008u);r4=p;pc=t;goto out;}
L6f9e45:steps+=2;
{u32 x=LD(u32,4,(28u+r4),7315013u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f9ef0;
L6f9e4f:steps+=2;
r6=(24u+r4);
{u32 t=7320384u,p=r4-4;ST(u32,4,p,7315032u,7315027u);r4=p;pc=t;goto out;}
L6f9e58:steps+=2;
{u32 x=LD(u32,4,(4u+r0),7315032u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f9ef0;
L6f9e62:steps+=9;
r6=LD(u32,4,(40u+r4),7315042u);
r0=LD(u32,4,(20u+r6),7315046u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7315061u);r4=p;}
{u32 t=7279376u,p=r4-4;ST(u32,4,p,7315067u,7315062u);r4=p;pc=t;goto out;}
L6f9e7b:steps+=3;
r6=(28u+r4);
r7=r0;
{u32 t=7320384u,p=r4-4;ST(u32,4,p,7315078u,7315073u);r4=p;pc=t;goto out;}
L6f9e86:steps+=3;
r0=LD(u32,4,(4u+r0),7315078u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7315081u);r4=p;}
{u32 t=7277936u,p=r4-4;ST(u32,4,p,7315087u,7315082u);r4=p;pc=t;goto out;}
L6f9e8f:steps+=1;
goto L6f9ef0;
L6f9e91:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f9ef0;
L6f9e96:steps+=5;
r7=(84u+r5);
r3=(36u+r4);
r0=(24u+r4);
r6=r7;
{u32 t=7317392u,p=r4-4;ST(u32,4,p,7315112u,7315107u);r4=p;pc=t;goto out;}
L6f9ea8:steps+=4;
r3=LD(u32,4,(24u+r4),7315112u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),7315118u);
if(zf)goto L6f9eb7;
L6f9eb3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f9ebc;
L6f9eb7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7315132u,7315127u);r4=p;pc=t;goto out;}
L6f9ebc:steps+=2;
{u32 x=LD(u32,4,(28u+r4),7315132u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f9ef0;
L6f9ec2:steps+=2;
r6=(24u+r4);
{u32 t=7320384u,p=r4-4;ST(u32,4,p,7315147u,7315142u);r4=p;pc=t;goto out;}
L6f9ecb:steps+=4;
r1=LD(u32,4,(8u+r0),7315147u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7315150u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7315151u);r4=p;}
{u32 t=7309104u,p=r4-4;ST(u32,4,p,7315157u,7315152u);r4=p;pc=t;goto out;}
L6f9ed5:steps+=3;
r2=LD(u32,4,(4u+r0),7315157u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7315160u);r4=p;}
{u32 t=LD(u32,4,(7962804u),7315161u),p=r4-4;ST(u32,4,p,7315167u,7315161u);r4=p;pc=t;goto out;}
L6f9edf:steps+=7;
r0=LD(u32,4,(28u+r4),7315167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7315171u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7315172u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7315177u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7315178u);r4=p;}
{u32 t=7316688u,p=r4-4;ST(u32,4,p,7315184u,7315179u);r4=p;pc=t;goto out;}
L6f9ef0:steps+=9;
r2=LD(u32,4,(48u+r4),7315184u);
r0=LD(u32,4,(44u+r4),7315188u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7315192u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7315193u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7315198u);r4=p;}
r0=(96u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7315202u);r4=p;}
{u32 t=7317872u,p=r4-4;ST(u32,4,p,7315208u,7315203u);r4=p;pc=t;goto out;}
L6f9f08:steps+=1;
goto L6f9f1c;
L6f9f0a:steps+=4;
r2=LD(u32,4,(180u+r5),7315210u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7315216u);r4=p;}
ST(u8,1,(27u+r4),1u,7315217u);
{u32 t=LD(u32,4,(7962804u),7315222u),p=r4-4;ST(u32,4,p,7315228u,7315222u);r4=p;pc=t;goto out;}
L6f9f1c:steps+=3;
r0=LD(u32,4,(168u+r5),7315228u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7315234u);r4=p;}
{u32 t=LD(u32,4,(7963132u),7315235u),p=r4-4;ST(u32,4,p,7315241u,7315235u);r4=p;pc=t;goto out;}
L6f9f29:steps+=2;
{u32 x=LD(u32,4,(184u+r4),7315241u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f9f43;
L6f9f33:steps+=3;
r1=LD(u32,4,(164u+r4),7315251u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7315258u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7315264u,7315259u);r4=p;pc=t;goto out;}
L6f9f40:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f9f43:steps+=11;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(23u+r4),7315267u)))<<0)&255u);
r1=LD(u32,4,(196u+r4),7315271u);
ST(u32,4,(0u+X->fs),r1,7315278u);
{u32 x=LD(u32,4,r4,7315285u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7315286u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7315287u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7315288u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7315289u);r4+=4;r3=x;}
r1=LD(u32,4,(168u+r4),7315290u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7315304u,7315299u);r4=p;pc=t;goto out;}
L6f9f68:steps+=2;
{u32 x=r4,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7315310u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f9f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7315328u:goto L6f9f80;
case 7315345u:goto L6f9f91;
case 7315351u:goto L6f9f97;
case 7315354u:goto L6f9f9a;
case 7315369u:goto L6f9fa9;
case 7315378u:goto L6f9fb2;
case 7315381u:goto L6f9fb5;
default:goto out_flags;}
L6f9f80:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7315328u);r4=p;}
ST(u32,4,(28u+r6),8160884u,7315329u);
r0=LD(u32,4,(36u+r6),7315336u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f9f9a;
L6f9f91:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7315345u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7315351u,7315346u);r4=p;pc=t;goto out;}
L6f9f97:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f9f9a:steps+=5;
ST(u32,4,(36u+r6),r3,7315354u);
ST(u32,4,(40u+r6),r3,7315357u);
ST(u32,4,(44u+r6),r3,7315360u);
{u32 x=LD(u32,4,(24u+r6),7315363u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f9fb5;
L6f9fa9:steps+=3;
r0=LD(u32,4,(4u+r6),7315369u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7315372u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7315378u,7315373u);r4=p;pc=t;goto out;}
L6f9fb2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f9fb5:steps+=5;
ST(u32,4,(20u+r6),r3,7315381u);
ST(u32,4,(24u+r6),15u,7315384u);
ST(u8,1,(4u+r6),((r3>>0)&255u),7315391u);
{u32 x=LD(u32,4,r4,7315394u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7315395u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f9fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7315408u:goto L6f9fd0;
default:goto out_flags;}
L6f9fd0:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7315408u);r4=p;}
{u32 x=7853352u,p=r4-4;ST(u32,4,p,x,7315410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7315415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7315421u);r4=p;}
r0=LD(u32,4,(8474856u),7315422u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7315429u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,7315434u);
r0=LD(u32,4,(20u+r4),7315440u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r0),15u,7315446u);
ST(u32,4,(20u+r0),r1,7315453u);
ST(u8,1,(4u+r0),((r1>>0)&255u),7315456u);
ST(u32,4,(28u+r0),8160884u,7315459u);
ST(u32,4,(36u+r0),r1,7315466u);
ST(u32,4,(40u+r0),r1,7315469u);
ST(u32,4,(44u+r0),r1,7315472u);
ST(u32,4,(48u+r0),r1,7315475u);
ST(u32,4,(52u+r0),r1,7315478u);
ST(u32,4,(56u+r0),r1,7315481u);
r1=LD(u32,4,(4u+r4),7315484u);
ST(u32,4,(0u+X->fs),r1,7315488u);
{u32 x=LD(u32,4,r4,7315495u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7315499u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fa030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7315504u:goto L6fa030;
case 7315522u:goto L6fa042;
case 7315526u:goto L6fa046;
case 7315532u:goto L6fa04c;
case 7315543u:goto L6fa057;
case 7315550u:goto L6fa05e;
case 7315563u:goto L6fa06b;
default:goto out_flags;}
L6fa030:steps+=6;
r0=LD(u32,4,(176u+r6),7315504u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7315510u);r4=p;}
r7=LD(u32,4,(7962808u),7315511u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7315517u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7315519u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7315522u,7315520u);r4=p;pc=t;goto out;}
L6fa042:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fa04c;
L6fa046:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7315526u);r4=p;}
{u32 t=7314240u,p=r4-4;ST(u32,4,p,7315532u,7315527u);r4=p;pc=t;goto out;}
L6fa04c:steps+=4;
r1=LD(u32,4,(168u+r6),7315532u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7315538u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7315540u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7315543u,7315541u);r4=p;pc=t;goto out;}
L6fa057:steps+=2;
r1=r6;
{u32 t=7313824u,p=r4-4;ST(u32,4,p,7315550u,7315545u);r4=p;pc=t;goto out;}
L6fa05e:steps+=3;
r2=LD(u32,4,(168u+r6),7315550u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7315556u);r4=p;}
{u32 t=LD(u32,4,(7963132u),7315557u),p=r4-4;ST(u32,4,p,7315563u,7315557u);r4=p;pc=t;goto out;}
L6fa06b:steps+=2;
{u32 x=LD(u32,4,r4,7315563u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7315564u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fa070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7315568u:goto L6fa070;
case 7315627u:goto L6fa0ab;
case 7315639u:goto L6fa0b7;
case 7315655u:goto L6fa0c7;
case 7315665u:goto L6fa0d1;
case 7315680u:goto L6fa0e0;
case 7315685u:goto L6fa0e5;
case 7315689u:goto L6fa0e9;
case 7315699u:goto L6fa0f3;
case 7315768u:goto L6fa138;
case 7315780u:goto L6fa144;
case 7315782u:goto L6fa146;
case 7315787u:goto L6fa14b;
case 7315809u:goto L6fa161;
case 7315812u:goto L6fa164;
case 7315820u:goto L6fa16c;
case 7315826u:goto L6fa172;
case 7315833u:goto L6fa179;
case 7315844u:goto L6fa184;
case 7315854u:goto L6fa18e;
case 7315857u:goto L6fa191;
case 7315864u:goto L6fa198;
case 7315880u:goto L6fa1a8;
default:goto out_flags;}
L6fa070:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7315568u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7315571u);r4=p;}
{u32 x=7864098u,p=r4-4;ST(u32,4,p,x,7315573u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7315578u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7315584u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7315588u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7315589u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7315590u);r4=p;}
r0=LD(u32,4,(8474856u),7315591u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7315598u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7315602u);
ST(u32,4,(4294967280u+r5),r4,7315608u);
r6=LD(u32,4,(8u+r5),7315611u);
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7315617u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4965872u,p=r4-4;ST(u32,4,p,7315627u,7315622u);r4=p;pc=t;goto out;}
L6fa0ab:steps+=3;
ST(u32,4,(4294967292u+r5),r3,7315627u);
{u32 x=LD(u8,1,(4294967264u+r5),7315630u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fa179;
L6fa0b7:steps+=6;
r2=LD(u32,4,(0u+r6),7315639u);
r1=(4294967272u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7315644u);r4=p;}
r1=LD(u32,4,(4u+r2),7315645u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5313216u,p=r4-4;ST(u32,4,p,7315655u,7315650u);r4=p;pc=t;goto out;}
L6fa0c7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7315655u);r4=p;}
ST(u8,1,(4294967292u+r5),1u,7315656u);
{u32 t=5620464u,p=r4-4;ST(u32,4,p,7315665u,7315660u);r4=p;pc=t;goto out;}
L6fa0d1:steps+=6;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),7315665u);
r1=LD(u32,4,(4294967272u+r5),7315668u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(zf)goto L6fa0f3;
L6fa0e0:steps+=1;
{u32 t=5311472u,p=r4-4;ST(u32,4,p,7315685u,7315680u);r4=p;pc=t;goto out;}
L6fa0e5:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fa0f3;
L6fa0e9:steps+=5;
r2=LD(u32,4,(0u+r0),7315689u);
r1=r0;
r0=LD(u32,4,(0u+r2),7315693u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7315695u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7315699u,7315697u);r4=p;pc=t;goto out;}
L6fa0f3:steps+=28;
ST(u8,1,(4294967292u+r5),2u,7315699u);
r1=LD(u32,4,(0u+r6),7315703u);
r0=LD(u32,4,(4u+r1),7315705u);
r1=LD(u32,4,(4u+r1),7315708u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(48u+r1+(r6<<0)),7315711u)))<<0)&255u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(40u+r1),7315717u);
ST(u8,1,(4294967268u+r5),((r2>>0)&255u),7315720u);
r2=LD(u32,4,(12u+r5),7315723u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7315726u);r4=p;}
r2=LD(u32,4,(4294967268u+r5),7315727u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7315730u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7315733u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,7315741u);
ST(u8,1,(4294967252u+r5),((r3>>0)&255u),7315743u);
r2=LD(u32,4,(4294967252u+r5),7315746u);
r3=LD(u32,4,(0u+r7),7315749u);
ST(u32,4,(4u+r0),r2,7315751u);
r2=LD(u32,4,(24u+r3),7315754u);
ST(u32,4,(8u+r0),r1,7315757u);
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7315763u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,7315768u,7315766u);r4=p;pc=t;goto out;}
L6fa138:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4294967252u+r5),7315770u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=4u;
if(!zf)goto L6fa146;
L6fa144:steps+=1;
r7=r3;
L6fa146:steps+=2;
ST(u32,4,(4294967292u+r5),r3,7315782u);
goto L6fa179;
L6fa14b:steps+=8;
r0=LD(u32,4,(8u+r5),7315787u);
r1=LD(u32,4,(0u+r0),7315790u);
r1=LD(u32,4,(4u+r1),7315792u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r1),7315797u);
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),7315803u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fa164;
L6fa161:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6fa164:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7315812u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7315814u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,7315820u,7315815u);r4=p;pc=t;goto out;}
L6fa16c:steps+=2;
r0=7315826u;
{pc=LD(u32,4,r4,7315825u);r4+=4;goto out;}
L6fa172:steps+=3;
r6=LD(u32,4,(8u+r5),7315826u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r3;
L6fa179:steps+=5;
r2=LD(u32,4,(0u+r6),7315833u);
r1=LD(u32,4,(4u+r2),7315835u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fa198;
L6fa184:steps+=4;
r0=LD(u32,4,(8u+r1),7315844u);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),7315849u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fa191;
L6fa18e:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6fa191:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7315857u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7315858u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,7315864u,7315859u);r4=p;pc=t;goto out;}
L6fa198:steps+=4;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7315867u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,7315868u);
{u32 t=4966016u,p=r4-4;ST(u32,4,p,7315880u,7315875u);r4=p;pc=t;goto out;}
L6fa1a8:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7315882u);
ST(u32,4,(0u+X->fs),r1,7315885u);
{u32 x=LD(u32,4,r4,7315892u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7315893u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7315894u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7315895u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7315898u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7315899u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fa1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7315904u:goto L6fa1c0;
case 7315920u:goto L6fa1d0;
case 7315927u:goto L6fa1d7;
case 7315933u:goto L6fa1dd;
case 7315936u:goto L6fa1e0;
default:goto out_flags;}
L6fa1c0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,7315906u);
ST(u32,4,(8u+r0),r1,7315909u);
ST(u32,4,(12u+r0),r1,7315912u);
{pc=LD(u32,4,r4,7315915u);r4+=4;goto out;}
L6fa1d0:steps+=3;
r0=LD(u32,4,(4u+r6),7315920u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fa1e0;
L6fa1d7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7315927u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7315933u,7315928u);r4=p;pc=t;goto out;}
L6fa1dd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fa1e0:steps+=4;
ST(u32,4,(4u+r6),0u,7315936u);
ST(u32,4,(8u+r6),0u,7315943u);
ST(u32,4,(12u+r6),0u,7315950u);
{pc=LD(u32,4,r4,7315957u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fa200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7315968u:goto L6fa200;
case 7315983u:goto L6fa20f;
case 7315988u:goto L6fa214;
default:goto out_flags;}
L6fa200:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7315968u);r4=p;}
r3=LD(u32,4,(4u+r7),7315969u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),7315972u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7315975u);
if((cf|zf))goto L6fa214;
L6fa20f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7315988u,7315983u);r4=p;pc=t;goto out;}
L6fa214:steps+=5;
ST(u32,4,(4u+r6),r3,7315988u);
ST(u32,4,(0u+r6),r7,7315991u);
r0=r6;
{u32 x=LD(u32,4,r4,7315995u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7315996u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fa220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7316000u:goto L6fa220;
case 7316015u:goto L6fa22f;
case 7316020u:goto L6fa234;
case 7316042u:goto L6fa24a;
case 7316081u:goto L6fa271;
case 7316083u:goto L6fa273;
case 7316088u:goto L6fa278;
default:goto out_flags;}
L6fa220:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7316000u);r4=p;}
r3=LD(u32,4,(8u+r7),7316001u);
{u32 x=LD(u32,4,(4u+r7),7316004u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7316007u);
if((cf|zf))goto L6fa234;
L6fa22f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7316020u,7316015u);r4=p;pc=t;goto out;}
L6fa234:steps+=5;
ST(u32,4,(4u+r6),r3,7316020u);
ST(u32,4,(0u+r6),r7,7316023u);
r0=r6;
{u32 x=LD(u32,4,r4,7316027u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7316028u);r4+=4;goto out;}
L6fa24a:steps+=4;
r0=LD(u32,4,(8u+r0),7316042u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7316050u);r4+=4;goto out;}
L6fa271:steps+=1;
if(cf)goto L6fa278;
L6fa273:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7316088u,7316083u);r4=p;pc=t;goto out;}
L6fa278:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7316090u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7316091u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fa280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7316096u:goto L6fa280;
case 7316111u:goto L6fa28f;
case 7316116u:goto L6fa294;
case 7316131u:goto L6fa2a3;
case 7316136u:goto L6fa2a8;
case 7316141u:goto L6fa2ad;
case 7316150u:goto L6fa2b6;
case 7316155u:goto L6fa2bb;
default:goto out_flags;}
L6fa280:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7316099u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7316102u);r4=p;}
r7=LD(u32,4,(8u+r6),7316103u);
{u32 x=LD(u32,4,(4u+r6),7316106u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6fa294;
L6fa28f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7316116u,7316111u);r4=p;pc=t;goto out;}
L6fa294:steps+=6;
r0=(4294967292u+r7);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7316119u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7316122u);r4=p;}
r3=r6;
ST(u32,4,(16u+r4),r7,7316125u);
if(!(cf|zf))goto L6fa2a8;
L6fa2a3:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),7316131u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fa2ad;
L6fa2a8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7316141u,7316136u);r4=p;pc=t;goto out;}
L6fa2ad:steps+=4;
r6=(4294967292u+r7);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7316144u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7316147u);r4+=4;r3=x;}
if(cf)goto L6fa2bb;
L6fa2b6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7316155u,7316150u);r4=p;pc=t;goto out;}
L6fa2bb:steps+=5;
{u32 x=LD(u32,4,r4,7316155u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7316158u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7316162u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fa2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7316176u:goto L6fa2d0;
case 7316187u:goto L6fa2db;
case 7316191u:goto L6fa2df;
case 7316199u:goto L6fa2e7;
case 7316203u:goto L6fa2eb;
case 7316215u:goto L6fa2f7;
case 7316233u:goto L6fa309;
case 7316240u:goto L6fa310;
case 7316245u:goto L6fa315;
case 7316260u:goto L6fa324;
case 7316300u:goto L6fa34c;
case 7316340u:goto L6fa374;
default:goto out_flags;}
L6fa2d0:steps+=5;
r1=LD(u32,4,(4u+r6),7316176u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7316184u);r4=p;}
if(!zf)goto L6fa2df;
L6fa2db:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6fa2e7;
L6fa2df:steps+=3;
r2=LD(u32,4,(8u+r6),7316191u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L6fa2e7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fa309;
L6fa2eb:steps+=5;
r0=LD(u32,4,(12u+r6),7316203u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fa309;
L6fa2f7:steps+=8;
r0=LD(u32,4,(8u+r6),7316215u);
r1=LD(u32,4,(0u+r3),7316218u);
ST(u32,4,(0u+r0),r1,7316220u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7316225u);
{u32 x=LD(u32,4,r4,7316228u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7316232u);r4+=4;goto out;}
L6fa309:steps+=3;
r7=LD(u32,4,(8u+r6),7316233u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6fa315;
L6fa310:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7316245u,7316240u);r4=p;pc=t;goto out;}
L6fa315:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7316245u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7316246u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7316247u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7316252u);r4=p;}
r0=r6;
{u32 t=7320912u,p=r4-4;ST(u32,4,p,7316260u,7316255u);r4=p;pc=t;goto out;}
L6fa324:steps+=3;
{u32 x=LD(u32,4,r4,7316260u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7316264u);r4+=4;goto out;}
L6fa34c:steps+=2;
{u32 x=LD(u32,4,r4,7316300u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7316301u);r4+=4;goto out;}
L6fa374:steps+=7;
r0=LD(u32,4,(8u+r4),7316340u);
{u32 x=LD(u32,4,(8u+r7),7316344u),y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7316344u);}
ST(u32,4,(0u+r3),r0,7316348u);
ST(u32,4,(4u+r3),r6,7316350u);
r0=r3;
{u32 x=LD(u32,4,r4,7316355u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7316356u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fa3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7316416u:goto L6fa3c0;
default:goto out_flags;}
L6fa3c0:steps+=1;
{pc=7322208u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fa3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7316432u:goto L6fa3d0;
default:goto out_flags;}
L6fa3d0:steps+=4;
r2=LD(u32,4,(4u+r1),7316432u);
ST(u32,4,(4u+r0),r2,7316435u);
ST(u32,4,(0u+r0),r1,7316438u);
{pc=LD(u32,4,r4,7316440u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fa3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7316448u:goto L6fa3e0;
default:goto out_flags;}
L6fa3e0:steps+=2;
r0=LD(u32,4,(8u+r0),7316448u);
{pc=LD(u32,4,r4,7316451u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fa3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7316464u:goto L6fa3f0;
case 7316496u:goto L6fa410;
case 7316498u:goto L6fa412;
case 7316514u:goto L6fa422;
case 7316518u:goto L6fa426;
case 7316521u:goto L6fa429;
case 7316527u:goto L6fa42f;
case 7316541u:goto L6fa43d;
case 7316548u:goto L6fa444;
case 7316564u:goto L6fa454;
case 7316590u:goto L6fa46e;
case 7316599u:goto L6fa477;
case 7316607u:goto L6fa47f;
case 7316614u:goto L6fa486;
case 7316633u:goto L6fa499;
case 7316659u:goto L6fa4b3;
default:goto out_flags;}
L6fa3f0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7316467u);r4=p;}
r5=LD(u32,4,(24u+r4),7316468u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7316472u);r4=p;}
r6=LD(u32,4,(32u+r4),7316473u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7316477u);r4=p;}
r7=LD(u32,4,(4u+r3),7316478u);
r0=LD(u32,4,(4u+r7),7316481u);
{u32 x=LD(u8,1,(25u+r0),7316484u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),7316490u);
if(!zf)goto L6fa42f;
L6fa410:steps+=1;
r2=LD(u32,4,(0u+r6),7316496u);
L6fa412:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),7316498u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),7316508u);
if(zf)goto L6fa426;
L6fa422:steps+=2;
r0=LD(u32,4,(0u+r0),7316514u);
goto L6fa429;
L6fa426:steps+=1;
r0=LD(u32,4,(8u+r0),7316518u);
L6fa429:steps+=2;
{u32 x=LD(u8,1,(25u+r0),7316521u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7316498u;goto out_flags;}goto L6fa412;}
L6fa42f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,7316531u);
ST(u32,4,(16u+r4),r3,7316535u);
if(zf)goto L6fa47f;
L6fa43d:steps+=3;
r0=LD(u32,4,(4u+r3),7316541u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),7316544u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fa46e;
L6fa444:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7316548u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7316549u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7316550u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7316556u);r4=p;}
r7=r3;
{u32 t=7321488u,p=r4-4;ST(u32,4,p,7316564u,7316559u);r4=p;pc=t;goto out;}
L6fa454:steps+=11;
r2=LD(u32,4,(0u+r0),7316564u);
r0=LD(u32,4,(4u+r0),7316566u);
ST(u32,4,(4u+r5),r0,7316569u);
ST(u32,4,(0u+r5),r2,7316572u);
ST(u8,1,(8u+r5),1u,7316575u);
r0=r5;
{u32 x=LD(u32,4,r4,7316581u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7316582u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7316583u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7316587u);r4+=12;goto out;}
L6fa46e:steps+=2;
r6=(16u+r4);
{u32 t=7329696u,p=r4-4;ST(u32,4,p,7316599u,7316594u);r4=p;pc=t;goto out;}
L6fa477:steps+=2;
r0=LD(u32,4,(20u+r4),7316599u);
r6=LD(u32,4,(36u+r4),7316603u);
L6fa47f:steps+=3;
r1=LD(u32,4,(12u+r0),7316607u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),7316610u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6fa4b3;
L6fa486:steps+=8;
r2=LD(u32,4,(32u+r4),7316614u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7316618u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7316619u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7316620u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7316625u);r4=p;}
r7=r3;
{u32 t=7321488u,p=r4-4;ST(u32,4,p,7316633u,7316628u);r4=p;pc=t;goto out;}
L6fa499:steps+=11;
r1=LD(u32,4,(0u+r0),7316633u);
r2=LD(u32,4,(4u+r0),7316635u);
ST(u32,4,(0u+r5),r1,7316638u);
ST(u32,4,(4u+r5),r2,7316641u);
ST(u8,1,(8u+r5),1u,7316644u);
r0=r5;
{u32 x=LD(u32,4,r4,7316650u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7316651u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7316652u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7316656u);r4+=12;goto out;}
L6fa4b3:steps+=10;
r1=LD(u32,4,(16u+r4),7316659u);
{u32 x=LD(u32,4,r4,7316663u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,7316664u);
{u32 x=LD(u32,4,r4,7316667u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,7316668u);
ST(u8,1,(8u+r5),0u,7316671u);
r0=r5;
{u32 x=LD(u32,4,r4,7316677u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7316681u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fa4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7316688u:goto L6fa4d0;
case 7316741u:goto L6fa505;
case 7316776u:goto L6fa528;
case 7316794u:goto L6fa53a;
case 7316817u:goto L6fa551;
case 7316832u:goto L6fa560;
case 7316840u:goto L6fa568;
case 7316845u:goto L6fa56d;
case 7316854u:goto L6fa576;
case 7316858u:goto L6fa57a;
case 7316869u:goto L6fa585;
case 7316878u:goto L6fa58e;
case 7316881u:goto L6fa591;
case 7316889u:goto L6fa599;
case 7316894u:goto L6fa59e;
case 7316898u:goto L6fa5a2;
case 7316902u:goto L6fa5a6;
case 7316905u:goto L6fa5a9;
case 7316916u:goto L6fa5b4;
case 7316922u:goto L6fa5ba;
case 7316926u:goto L6fa5be;
case 7316933u:goto L6fa5c5;
case 7316935u:goto L6fa5c7;
case 7316947u:goto L6fa5d3;
case 7316953u:goto L6fa5d9;
case 7316960u:goto L6fa5e0;
case 7316967u:goto L6fa5e7;
case 7316972u:goto L6fa5ec;
case 7316984u:goto L6fa5f8;
case 7316988u:goto L6fa5fc;
case 7316997u:goto L6fa605;
case 7317000u:goto L6fa608;
case 7317014u:goto L6fa616;
case 7317022u:goto L6fa61e;
case 7317027u:goto L6fa623;
case 7317034u:goto L6fa62a;
case 7317038u:goto L6fa62e;
case 7317041u:goto L6fa631;
case 7317059u:goto L6fa643;
case 7317074u:goto L6fa652;
case 7317086u:goto L6fa65e;
case 7317088u:goto L6fa660;
case 7317097u:goto L6fa669;
case 7317103u:goto L6fa66f;
case 7317112u:goto L6fa678;
case 7317127u:goto L6fa687;
case 7317130u:goto L6fa68a;
case 7317136u:goto L6fa690;
case 7317143u:goto L6fa697;
case 7317151u:goto L6fa69f;
case 7317159u:goto L6fa6a7;
case 7317174u:goto L6fa6b6;
case 7317177u:goto L6fa6b9;
case 7317200u:goto L6fa6d0;
case 7317202u:goto L6fa6d2;
case 7317208u:goto L6fa6d8;
case 7317223u:goto L6fa6e7;
case 7317225u:goto L6fa6e9;
case 7317231u:goto L6fa6ef;
case 7317239u:goto L6fa6f7;
case 7317246u:goto L6fa6fe;
case 7317250u:goto L6fa702;
case 7317267u:goto L6fa713;
case 7317269u:goto L6fa715;
case 7317276u:goto L6fa71c;
case 7317292u:goto L6fa72c;
case 7317294u:goto L6fa72e;
case 7317316u:goto L6fa744;
case 7317319u:goto L6fa747;
case 7317329u:goto L6fa751;
case 7317339u:goto L6fa75b;
case 7317345u:goto L6fa761;
default:goto out_flags;}
L6fa4d0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7316688u);r4=p;}
{u32 x=7813656u,p=r4-4;ST(u32,4,p,x,7316690u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7316695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7316701u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7316705u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7316706u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7316707u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7316708u);r4=p;}
r0=LD(u32,4,(8474856u),7316709u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7316716u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7316721u);
r5=LD(u32,4,(104u+r4),7316727u);
r0=LD(u32,4,(116u+r4),7316731u);
{u32 x=LD(u8,1,(25u+r0),7316735u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fa551;
L6fa505:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,7316741u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,7316745u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7316754u);
ST(u32,4,(48u+r4),r6,7316762u);
ST(u8,1,(32u+r4),0u,7316766u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7316776u,7316771u);r4=p;pc=t;goto out;}
L6fa528:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7316780u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,7316785u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7316794u,7316789u);r4=p;pc=t;goto out;}
L6fa53a:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,7316794u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7316803u);r4=p;}
ST(u32,4,(56u+r4),7964384u,7316804u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7316817u,7316812u);r4=p;pc=t;goto out;}
L6fa551:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,7316823u);
{u32 t=7329824u,p=r4-4;ST(u32,4,p,7316832u,7316827u);r4=p;pc=t;goto out;}
L6fa560:steps+=3;
r0=LD(u32,4,(0u+r3),7316832u);
{u32 x=LD(u8,1,(25u+r0),7316834u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fa56d;
L6fa568:steps+=2;
r7=LD(u32,4,(8u+r3),7316840u);
goto L6fa585;
L6fa56d:steps+=3;
r2=LD(u32,4,(8u+r3),7316845u);
{u32 x=LD(u8,1,(25u+r2),7316848u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fa57a;
L6fa576:steps+=2;
r7=r0;
goto L6fa585;
L6fa57a:steps+=4;
r1=LD(u32,4,(116u+r4),7316858u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),7316864u);
if(!zf)goto L6fa5ec;
L6fa585:steps+=3;
{u32 x=LD(u8,1,(25u+r7),7316869u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),7316873u);
if(!zf)goto L6fa591;
L6fa58e:steps+=1;
ST(u32,4,(4u+r7),r6,7316878u);
L6fa591:steps+=3;
r0=LD(u32,4,(4u+r5),7316881u);
{u32 x=LD(u32,4,(4u+r0),7316884u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fa59e;
L6fa599:steps+=2;
ST(u32,4,(4u+r0),r7,7316889u);
goto L6fa5a9;
L6fa59e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7316894u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fa5a6;
L6fa5a2:steps+=2;
ST(u32,4,(0u+r6),r7,7316898u);
goto L6fa5a9;
L6fa5a6:steps+=1;
ST(u32,4,(8u+r6),r7,7316902u);
L6fa5a9:steps+=4;
r3=LD(u32,4,(4u+r5),7316905u);
r0=LD(u32,4,(0u+r3),7316908u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),7316910u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fa5c7;
L6fa5b4:steps+=2;
{u32 x=LD(u8,1,(25u+r7),7316916u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fa5be;
L6fa5ba:steps+=2;
r0=r6;
goto L6fa5c5;
L6fa5be:steps+=2;
r0=r7;
{u32 t=7322064u,p=r4-4;ST(u32,4,p,7316933u,7316928u);r4=p;pc=t;goto out;}
L6fa5c5:steps+=1;
ST(u32,4,(0u+r3),r0,7316933u);
L6fa5c7:steps+=4;
r3=LD(u32,4,(4u+r5),7316935u);
r1=LD(u32,4,(104u+r4),7316938u);
{u32 x=LD(u32,4,(8u+r3),7316942u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fa643;
L6fa5d3:steps+=2;
{u32 x=LD(u8,1,(25u+r7),7316947u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fa5e0;
L6fa5d9:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,7316955u);
goto L6fa643;
L6fa5e0:steps+=2;
r0=r7;
{u32 t=7322032u,p=r4-4;ST(u32,4,p,7316967u,7316962u);r4=p;pc=t;goto out;}
L6fa5e7:steps+=2;
ST(u32,4,(8u+r3),r0,7316967u);
goto L6fa643;
L6fa5ec:steps+=5;
ST(u32,4,(4u+r0),r1,7316972u);
r2=LD(u32,4,(0u+r3),7316975u);
ST(u32,4,(0u+r1),r2,7316977u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),7316979u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fa5fc;
L6fa5f8:steps+=2;
r6=r1;
goto L6fa616;
L6fa5fc:steps+=3;
{u32 x=LD(u8,1,(25u+r7),7316988u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),7316992u);
if(!zf)goto L6fa608;
L6fa605:steps+=1;
ST(u32,4,(4u+r7),r6,7316997u);
L6fa608:steps+=5;
ST(u32,4,(0u+r6),r7,7317000u);
r0=LD(u32,4,(8u+r3),7317002u);
ST(u32,4,(8u+r1),r0,7317005u);
r2=LD(u32,4,(8u+r3),7317008u);
ST(u32,4,(4u+r2),r1,7317011u);
L6fa616:steps+=3;
r0=LD(u32,4,(4u+r5),7317014u);
{u32 x=LD(u32,4,(4u+r0),7317017u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fa623;
L6fa61e:steps+=2;
ST(u32,4,(4u+r0),r1,7317022u);
goto L6fa631;
L6fa623:steps+=3;
r0=LD(u32,4,(4u+r3),7317027u);
{u32 x=LD(u32,4,(0u+r0),7317030u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fa62e;
L6fa62a:steps+=2;
ST(u32,4,(0u+r0),r1,7317034u);
goto L6fa631;
L6fa62e:steps+=1;
ST(u32,4,(8u+r0),r1,7317038u);
L6fa631:steps+=6;
r0=LD(u32,4,(4u+r3),7317041u);
ST(u32,4,(4u+r1),r0,7317044u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r3),7317047u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(24u+r1),7317050u)))<<0)&255u);
ST(u8,1,(24u+r1),((r2>>0)&255u),7317053u);
ST(u8,1,(24u+r3),((r0>>0)&255u),7317056u);
L6fa643:steps+=4;
r0=LD(u32,4,(104u+r4),7317059u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(24u+r0),7317065u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fa747;
L6fa652:steps+=3;
r1=LD(u32,4,(4u+r5),7317074u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),7317077u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fa744;
L6fa65e:steps+=1;
r7=r7;
L6fa660:steps+=2;
{u32 x=LD(u8,1,(24u+r7),7317088u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fa744;
L6fa669:steps+=3;
r1=LD(u32,4,(0u+r6),7317097u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fa6d2;
L6fa66f:steps+=3;
r1=LD(u32,4,(8u+r6),7317103u);
{u32 x=LD(u8,1,(24u+r1),7317106u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fa68a;
L6fa678:steps+=5;
ST(u8,1,(24u+r1),((r3>>0)&255u),7317112u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7317115u);r4=p;}
r1=r6;
ST(u8,1,(24u+r6),0u,7317118u);
{u32 t=7321952u,p=r4-4;ST(u32,4,p,7317127u,7317122u);r4=p;pc=t;goto out;}
L6fa687:steps+=1;
r1=LD(u32,4,(8u+r6),7317127u);
L6fa68a:steps+=2;
{u32 x=LD(u8,1,(25u+r1),7317130u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fa702;
L6fa690:steps+=3;
r2=LD(u32,4,(0u+r1),7317136u);
{u32 x=LD(u8,1,(24u+r2),7317138u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fa69f;
L6fa697:steps+=3;
r0=LD(u32,4,(8u+r1),7317143u);
{u32 x=LD(u8,1,(24u+r0),7317146u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fa6fe;
L6fa69f:steps+=3;
r2=LD(u32,4,(8u+r1),7317151u);
{u32 x=LD(u8,1,(24u+r2),7317154u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fa6b9;
L6fa6a7:steps+=5;
r0=LD(u32,4,(0u+r1),7317159u);
ST(u8,1,(24u+r0),((r3>>0)&255u),7317161u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7317164u);r4=p;}
ST(u8,1,(24u+r1),0u,7317165u);
{u32 t=7322128u,p=r4-4;ST(u32,4,p,7317174u,7317169u);r4=p;pc=t;goto out;}
L6fa6b6:steps+=1;
r1=LD(u32,4,(8u+r6),7317174u);
L6fa6b9:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r6),7317177u)))<<0)&255u);
ST(u8,1,(24u+r1),((r2>>0)&255u),7317180u);
ST(u8,1,(24u+r6),((r3>>0)&255u),7317183u);
r0=LD(u32,4,(8u+r1),7317186u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7317189u);r4=p;}
r1=r6;
ST(u8,1,(24u+r0),((r3>>0)&255u),7317192u);
{u32 t=7321952u,p=r4-4;ST(u32,4,p,7317200u,7317195u);r4=p;pc=t;goto out;}
L6fa6d0:steps+=1;
goto L6fa744;
L6fa6d2:steps+=2;
{u32 x=LD(u8,1,(24u+r1),7317202u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fa6e9;
L6fa6d8:steps+=5;
ST(u8,1,(24u+r1),((r3>>0)&255u),7317208u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7317211u);r4=p;}
r1=r6;
ST(u8,1,(24u+r6),0u,7317214u);
{u32 t=7322128u,p=r4-4;ST(u32,4,p,7317223u,7317218u);r4=p;pc=t;goto out;}
L6fa6e7:steps+=1;
r1=LD(u32,4,(0u+r6),7317223u);
L6fa6e9:steps+=2;
{u32 x=LD(u8,1,(25u+r1),7317225u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fa702;
L6fa6ef:steps+=3;
r2=LD(u32,4,(8u+r1),7317231u);
{u32 x=LD(u8,1,(24u+r2),7317234u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fa715;
L6fa6f7:steps+=3;
r0=LD(u32,4,(0u+r1),7317239u);
{u32 x=LD(u8,1,(24u+r0),7317241u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fa715;
L6fa6fe:steps+=1;
ST(u8,1,(24u+r1),0u,7317246u);
L6fa702:steps+=5;
r1=LD(u32,4,(4u+r5),7317250u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),7317255u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),7317258u);
if(!zf){if(steps>=X->end){pc=7317088u;goto out_flags;}goto L6fa660;}
L6fa713:steps+=1;
goto L6fa744;
L6fa715:steps+=3;
r2=LD(u32,4,(0u+r1),7317269u);
{u32 x=LD(u8,1,(24u+r2),7317271u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fa72e;
L6fa71c:steps+=5;
r0=LD(u32,4,(8u+r1),7317276u);
ST(u8,1,(24u+r0),((r3>>0)&255u),7317279u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7317282u);r4=p;}
ST(u8,1,(24u+r1),0u,7317283u);
{u32 t=7321952u,p=r4-4;ST(u32,4,p,7317292u,7317287u);r4=p;pc=t;goto out;}
L6fa72c:steps+=1;
r1=LD(u32,4,(0u+r6),7317292u);
L6fa72e:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r6),7317294u)))<<0)&255u);
ST(u8,1,(24u+r1),((r2>>0)&255u),7317297u);
ST(u8,1,(24u+r6),((r3>>0)&255u),7317300u);
r0=LD(u32,4,(0u+r1),7317303u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7317305u);r4=p;}
r1=r6;
ST(u8,1,(24u+r0),((r3>>0)&255u),7317308u);
{u32 t=7322128u,p=r4-4;ST(u32,4,p,7317316u,7317311u);r4=p;pc=t;goto out;}
L6fa744:steps+=1;
ST(u8,1,(24u+r7),((r3>>0)&255u),7317316u);
L6fa747:steps+=3;
r1=LD(u32,4,(104u+r4),7317319u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7317323u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7317329u,7317324u);r4=p;pc=t;goto out;}
L6fa751:steps+=4;
r0=LD(u32,4,(8u+r5),7317329u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6fa761;
L6fa75b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,7317342u);
L6fa761:steps+=14;
r0=LD(u32,4,(108u+r4),7317345u);
r2=LD(u32,4,(112u+r4),7317349u);
r1=LD(u32,4,(116u+r4),7317353u);
ST(u32,4,(0u+r0),r2,7317357u);
ST(u32,4,(4u+r0),r1,7317359u);
r1=LD(u32,4,(88u+r4),7317362u);
ST(u32,4,(0u+X->fs),r1,7317366u);
{u32 x=LD(u32,4,r4,7317373u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7317374u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7317375u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7317376u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7317377u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7317381u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fa790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7317392u:goto L6fa790;
case 7317408u:goto L6fa7a0;
case 7317410u:goto L6fa7a2;
case 7317415u:goto L6fa7a7;
case 7317420u:goto L6fa7ac;
case 7317424u:goto L6fa7b0;
case 7317430u:goto L6fa7b6;
case 7317445u:goto L6fa7c5;
case 7317452u:goto L6fa7cc;
case 7317471u:goto L6fa7df;
default:goto out_flags;}
L6fa790:steps+=6;
r2=LD(u32,4,(4u+r6),7317392u);
r1=LD(u32,4,(4u+r2),7317395u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(25u+r1),7317401u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7317405u);r4=p;}
if(!zf)goto L6fa7b6;
L6fa7a0:steps+=1;
r7=LD(u32,4,(0u+r3),7317408u);
L6fa7a2:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7317410u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6fa7ac;
L6fa7a7:steps+=2;
r1=LD(u32,4,(8u+r1),7317415u);
goto L6fa7b0;
L6fa7ac:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),7317422u);
L6fa7b0:steps+=2;
{u32 x=LD(u8,1,(25u+r1),7317424u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7317410u;goto out_flags;}goto L6fa7a2;}
L6fa7b6:steps+=5;
r1=LD(u32,4,(4u+r6),7317430u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,7317435u);
ST(u32,4,(8u+r4),r6,7317439u);
if(zf)goto L6fa7df;
L6fa7c5:steps+=3;
r7=LD(u32,4,(0u+r3),7317445u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),7317447u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6fa7df;
L6fa7cc:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),7317456u);
r1=LD(u32,4,(4u+r1),7317458u);
ST(u32,4,(0u+r0),r2,7317461u);
ST(u32,4,(4u+r0),r1,7317463u);
{u32 x=LD(u32,4,r4,7317466u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7317470u);r4+=4;goto out;}
L6fa7df:steps+=10;
ST(u32,4,(20u+r4),r1,7317471u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,7317479u);
r2=LD(u32,4,(0u+r1),7317483u);
r1=LD(u32,4,(4u+r1),7317485u);
ST(u32,4,(0u+r0),r2,7317488u);
ST(u32,4,(4u+r0),r1,7317490u);
{u32 x=LD(u32,4,r4,7317493u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7317497u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fa830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7317552u:goto L6fa830;
default:goto out_flags;}
L6fa830:steps+=1;
{pc=7323216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fa840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7317568u:goto L6fa840;
case 7317605u:goto L6fa865;
case 7317616u:goto L6fa870;
case 7317621u:goto L6fa875;
case 7317624u:goto L6fa878;
case 7317639u:goto L6fa887;
case 7317652u:goto L6fa894;
case 7317656u:goto L6fa898;
case 7317659u:goto L6fa89b;
case 7317665u:goto L6fa8a1;
case 7317669u:goto L6fa8a5;
case 7317683u:goto L6fa8b3;
case 7317690u:goto L6fa8ba;
case 7317707u:goto L6fa8cb;
case 7317734u:goto L6fa8e6;
case 7317743u:goto L6fa8ef;
case 7317747u:goto L6fa8f3;
case 7317759u:goto L6fa8ff;
case 7317764u:goto L6fa904;
case 7317767u:goto L6fa907;
case 7317780u:goto L6fa914;
case 7317784u:goto L6fa918;
case 7317806u:goto L6fa92e;
case 7317833u:goto L6fa949;
default:goto out_flags;}
L6fa840:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),7317571u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7317575u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7317576u);r4=p;}
r5=LD(u32,4,(28u+r4),7317577u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7317581u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7317582u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),7317585u);
r6=LD(u32,4,(4u+r0),7317588u);
{u32 x=LD(u8,1,(73u+r6),7317591u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(36u+r4),((r0>>0)&255u),7317599u);
if(!zf)goto L6fa8a5;
L6fa865:steps+=4;
{u32 x=LD(u32,4,(36u+r6),7317605u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),7317609u);
r3=r6;
if(cf)goto L6fa875;
L6fa870:steps+=2;
r0=LD(u32,4,(16u+r6),7317616u);
goto L6fa878;
L6fa875:steps+=1;
r0=(16u+r6);
L6fa878:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7317624u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7317625u);r4=p;}
r0=LD(u32,4,(20u+r7),7317626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7317629u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7317630u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7317639u,7317634u);r4=p;pc=t;goto out;}
L6fa887:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),7317646u);
if(zf)goto L6fa898;
L6fa894:steps+=2;
r6=LD(u32,4,(0u+r6),7317652u);
goto L6fa89b;
L6fa898:steps+=1;
r6=LD(u32,4,(8u+r6),7317656u);
L6fa89b:steps+=2;
{u32 x=LD(u8,1,(73u+r6),7317659u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7317605u;goto out_flags;}goto L6fa865;}
L6fa8a1:steps+=1;
r2=LD(u32,4,(32u+r4),7317665u);
L6fa8a5:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,7317673u);
ST(u32,4,(16u+r4),r2,7317677u);
if(zf)goto L6fa8f3;
L6fa8b3:steps+=3;
r1=LD(u32,4,(4u+r2),7317683u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),7317686u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fa8e6;
L6fa8ba:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7317690u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7317691u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7317697u);r4=p;}
r1=r3;
r7=r2;
{u32 t=7322496u,p=r4-4;ST(u32,4,p,7317707u,7317702u);r4=p;pc=t;goto out;}
L6fa8cb:steps+=12;
r1=LD(u32,4,(0u+r0),7317707u);
r2=LD(u32,4,(4u+r0),7317709u);
ST(u32,4,(0u+r5),r1,7317712u);
ST(u32,4,(4u+r5),r2,7317715u);
ST(u8,1,(8u+r5),1u,7317718u);
r0=r5;
{u32 x=LD(u32,4,r4,7317724u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7317725u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7317726u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7317727u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7317731u);r4+=12;goto out;}
L6fa8e6:steps+=2;
r6=(16u+r4);
{u32 t=7330096u,p=r4-4;ST(u32,4,p,7317743u,7317738u);r4=p;pc=t;goto out;}
L6fa8ef:steps+=1;
r6=LD(u32,4,(20u+r4),7317743u);
L6fa8f3:steps+=4;
{u32 x=LD(u32,4,(24u+r7),7317747u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),7317751u);
r1=(12u+r6);
if(cf)goto L6fa904;
L6fa8ff:steps+=2;
r0=LD(u32,4,(4u+r7),7317759u);
goto L6fa907;
L6fa904:steps+=1;
r0=(4u+r7);
L6fa907:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7317767u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7317768u);r4=p;}
r0=LD(u32,4,(20u+r1),7317769u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7317772u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7317773u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7317780u,7317775u);r4=p;pc=t;goto out;}
L6fa914:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6fa949;
L6fa918:steps+=8;
r1=LD(u32,4,(36u+r4),7317784u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7317788u);r4=p;}
r7=LD(u32,4,(36u+r4),7317789u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7317793u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7317798u);r4=p;}
r1=r3;
{u32 t=7322496u,p=r4-4;ST(u32,4,p,7317806u,7317801u);r4=p;pc=t;goto out;}
L6fa92e:steps+=12;
r1=LD(u32,4,(0u+r0),7317806u);
r2=LD(u32,4,(4u+r0),7317808u);
ST(u32,4,(0u+r5),r1,7317811u);
ST(u32,4,(4u+r5),r2,7317814u);
ST(u8,1,(8u+r5),1u,7317817u);
r0=r5;
{u32 x=LD(u32,4,r4,7317823u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7317824u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7317825u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7317826u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7317830u);r4+=12;goto out;}
L6fa949:steps+=11;
r0=LD(u32,4,(16u+r4),7317833u);
{u32 x=LD(u32,4,r4,7317837u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,7317838u);
ST(u32,4,(0u+r5),r0,7317841u);
{u32 x=LD(u32,4,r4,7317844u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,7317845u);
r0=r5;
{u32 x=LD(u32,4,r4,7317851u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7317852u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7317856u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fa970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7317872u:goto L6fa970;
case 7317921u:goto L6fa9a1;
case 7317956u:goto L6fa9c4;
case 7317974u:goto L6fa9d6;
case 7317997u:goto L6fa9ed;
case 7318006u:goto L6fa9f6;
case 7318015u:goto L6fa9ff;
case 7318020u:goto L6faa04;
case 7318029u:goto L6faa0d;
case 7318033u:goto L6faa11;
case 7318044u:goto L6faa1c;
case 7318053u:goto L6faa25;
case 7318056u:goto L6faa28;
case 7318068u:goto L6faa34;
case 7318073u:goto L6faa39;
case 7318077u:goto L6faa3d;
case 7318081u:goto L6faa41;
case 7318084u:goto L6faa44;
case 7318091u:goto L6faa4b;
case 7318097u:goto L6faa51;
case 7318101u:goto L6faa55;
case 7318108u:goto L6faa5c;
case 7318112u:goto L6faa60;
case 7318114u:goto L6faa62;
case 7318122u:goto L6faa6a;
case 7318128u:goto L6faa70;
case 7318135u:goto L6faa77;
case 7318142u:goto L6faa7e;
case 7318151u:goto L6faa87;
case 7318164u:goto L6faa94;
case 7318168u:goto L6faa98;
case 7318177u:goto L6faaa1;
case 7318180u:goto L6faaa4;
case 7318194u:goto L6faab2;
case 7318206u:goto L6faabe;
case 7318211u:goto L6faac3;
case 7318218u:goto L6faaca;
case 7318222u:goto L6faace;
case 7318225u:goto L6faad1;
case 7318246u:goto L6faae6;
case 7318247u:goto L6faae7;
case 7318258u:goto L6faaf2;
case 7318270u:goto L6faafe;
case 7318272u:goto L6fab00;
case 7318281u:goto L6fab09;
case 7318287u:goto L6fab0f;
case 7318296u:goto L6fab18;
case 7318311u:goto L6fab27;
case 7318318u:goto L6fab2e;
case 7318324u:goto L6fab34;
case 7318331u:goto L6fab3b;
case 7318339u:goto L6fab43;
case 7318347u:goto L6fab4b;
case 7318362u:goto L6fab5a;
case 7318369u:goto L6fab61;
case 7318392u:goto L6fab78;
case 7318394u:goto L6fab7a;
case 7318400u:goto L6fab80;
case 7318415u:goto L6fab8f;
case 7318421u:goto L6fab95;
case 7318427u:goto L6fab9b;
case 7318435u:goto L6faba3;
case 7318442u:goto L6fabaa;
case 7318446u:goto L6fabae;
case 7318463u:goto L6fabbf;
case 7318465u:goto L6fabc1;
case 7318472u:goto L6fabc8;
case 7318488u:goto L6fabd8;
case 7318494u:goto L6fabde;
case 7318516u:goto L6fabf4;
case 7318519u:goto L6fabf7;
case 7318535u:goto L6fac07;
case 7318541u:goto L6fac0d;
case 7318544u:goto L6fac10;
case 7318559u:goto L6fac1f;
case 7318568u:goto L6fac28;
case 7318571u:goto L6fac2b;
case 7318591u:goto L6fac3f;
case 7318605u:goto L6fac4d;
case 7318611u:goto L6fac53;
case 7318688u:goto L6faca0;
case 7318696u:goto L6faca8;
case 7318705u:goto L6facb1;
default:goto out_flags;}
L6fa970:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7317872u);r4=p;}
{u32 x=7813608u,p=r4-4;ST(u32,4,p,x,7317874u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7317879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7317885u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7317889u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7317890u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7317891u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7317892u);r4=p;}
r0=LD(u32,4,(8474856u),7317893u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7317900u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7317905u);
r5=LD(u32,4,(116u+r4),7317911u);
{u32 x=LD(u8,1,(73u+r5),7317915u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fa9ed;
L6fa9a1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,7317921u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,7317925u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7317934u);
ST(u32,4,(48u+r4),r6,7317942u);
ST(u8,1,(32u+r4),0u,7317946u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7317956u,7317951u);r4=p;pc=t;goto out;}
L6fa9c4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7317960u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,7317965u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7317974u,7317969u);r4=p;pc=t;goto out;}
L6fa9d6:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,7317974u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7317983u);r4=p;}
ST(u32,4,(56u+r4),7964384u,7317984u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7317997u,7317992u);r4=p;pc=t;goto out;}
L6fa9ed:steps+=2;
r6=(112u+r4);
{u32 t=7330224u,p=r4-4;ST(u32,4,p,7318006u,7318001u);r4=p;pc=t;goto out;}
L6fa9f6:steps+=3;
r0=LD(u32,4,(0u+r5),7318006u);
{u32 x=LD(u8,1,(73u+r0),7318009u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6faa04;
L6fa9ff:steps+=2;
r7=LD(u32,4,(8u+r5),7318015u);
goto L6faa1c;
L6faa04:steps+=3;
r2=LD(u32,4,(8u+r5),7318020u);
{u32 x=LD(u8,1,(73u+r2),7318023u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6faa11;
L6faa0d:steps+=2;
r7=r0;
goto L6faa1c;
L6faa11:steps+=4;
r1=LD(u32,4,(116u+r4),7318033u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),7318039u);
if(!zf)goto L6faa87;
L6faa1c:steps+=3;
{u32 x=LD(u8,1,(73u+r7),7318044u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),7318048u);
if(!zf)goto L6faa28;
L6faa25:steps+=1;
ST(u32,4,(4u+r7),r6,7318053u);
L6faa28:steps+=4;
r2=LD(u32,4,(104u+r4),7318056u);
r0=LD(u32,4,(4u+r2),7318060u);
{u32 x=LD(u32,4,(4u+r0),7318063u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6faa39;
L6faa34:steps+=2;
ST(u32,4,(4u+r0),r7,7318068u);
goto L6faa44;
L6faa39:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7318073u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6faa41;
L6faa3d:steps+=2;
ST(u32,4,(0u+r6),r7,7318077u);
goto L6faa44;
L6faa41:steps+=1;
ST(u32,4,(8u+r6),r7,7318081u);
L6faa44:steps+=3;
r3=LD(u32,4,(4u+r2),7318084u);
{u32 x=LD(u32,4,(0u+r3),7318087u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6faa62;
L6faa4b:steps+=2;
{u32 x=LD(u8,1,(73u+r7),7318091u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6faa55;
L6faa51:steps+=2;
r0=r6;
goto L6faa60;
L6faa55:steps+=2;
r0=r7;
{u32 t=7323072u,p=r4-4;ST(u32,4,p,7318108u,7318103u);r4=p;pc=t;goto out;}
L6faa5c:steps+=1;
r2=LD(u32,4,(104u+r4),7318108u);
L6faa60:steps+=1;
ST(u32,4,(0u+r3),r0,7318112u);
L6faa62:steps+=3;
r3=LD(u32,4,(4u+r2),7318114u);
{u32 x=LD(u32,4,(8u+r3),7318117u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6faae7;
L6faa6a:steps+=2;
{u32 x=LD(u8,1,(73u+r7),7318122u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6faa77;
L6faa70:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,7318130u);
goto L6faae7;
L6faa77:steps+=2;
r0=r7;
{u32 t=7323040u,p=r4-4;ST(u32,4,p,7318142u,7318137u);r4=p;pc=t;goto out;}
L6faa7e:steps+=3;
r2=LD(u32,4,(104u+r4),7318142u);
ST(u32,4,(8u+r3),r0,7318146u);
goto L6faae7;
L6faa87:steps+=5;
ST(u32,4,(4u+r0),r1,7318151u);
r0=LD(u32,4,(0u+r5),7318154u);
ST(u32,4,(0u+r1),r0,7318157u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),7318159u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6faa98;
L6faa94:steps+=2;
r6=r1;
goto L6faab2;
L6faa98:steps+=3;
{u32 x=LD(u8,1,(73u+r7),7318168u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),7318172u);
if(!zf)goto L6faaa4;
L6faaa1:steps+=1;
ST(u32,4,(4u+r7),r6,7318177u);
L6faaa4:steps+=5;
ST(u32,4,(0u+r6),r7,7318180u);
r2=LD(u32,4,(8u+r5),7318182u);
ST(u32,4,(8u+r1),r2,7318185u);
r0=LD(u32,4,(8u+r5),7318188u);
ST(u32,4,(4u+r0),r1,7318191u);
L6faab2:steps+=4;
r2=LD(u32,4,(104u+r4),7318194u);
r0=LD(u32,4,(4u+r2),7318198u);
{u32 x=LD(u32,4,(4u+r0),7318201u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6faac3;
L6faabe:steps+=2;
ST(u32,4,(4u+r0),r1,7318206u);
goto L6faad1;
L6faac3:steps+=3;
r0=LD(u32,4,(4u+r5),7318211u);
{u32 x=LD(u32,4,(0u+r0),7318214u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6faace;
L6faaca:steps+=2;
ST(u32,4,(0u+r0),r1,7318218u);
goto L6faad1;
L6faace:steps+=1;
ST(u32,4,(8u+r0),r1,7318222u);
L6faad1:steps+=7;
r0=LD(u32,4,(4u+r5),7318225u);
ST(u32,4,(4u+r1),r0,7318228u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(72u+r5),7318231u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(72u+r1),7318234u)))<<0)&255u);
ST(u8,1,(72u+r1),((r2>>0)&255u),7318237u);
r2=LD(u32,4,(104u+r4),7318240u);
ST(u8,1,(72u+r5),((r0>>0)&255u),7318244u);
goto L6faae7;
L6faae6:steps+=1;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6faae7:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(72u+r5),7318249u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fabf7;
L6faaf2:steps+=3;
r0=LD(u32,4,(4u+r2),7318258u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),7318261u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fabf4;
L6faafe:steps+=1;
r7=r7;
L6fab00:steps+=2;
{u32 x=LD(u8,1,(72u+r7),7318272u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fabf4;
L6fab09:steps+=3;
r1=LD(u32,4,(0u+r6),7318281u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fab7a;
L6fab0f:steps+=3;
r1=LD(u32,4,(8u+r6),7318287u);
{u32 x=LD(u8,1,(72u+r1),7318290u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fab2e;
L6fab18:steps+=5;
ST(u8,1,(72u+r1),((r3>>0)&255u),7318296u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7318299u);r4=p;}
r1=r6;
ST(u8,1,(72u+r6),0u,7318302u);
{u32 t=7322960u,p=r4-4;ST(u32,4,p,7318311u,7318306u);r4=p;pc=t;goto out;}
L6fab27:steps+=2;
r1=LD(u32,4,(8u+r6),7318311u);
r2=LD(u32,4,(104u+r4),7318314u);
L6fab2e:steps+=2;
{u32 x=LD(u8,1,(73u+r1),7318318u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fabae;
L6fab34:steps+=3;
r0=LD(u32,4,(0u+r1),7318324u);
{u32 x=LD(u8,1,(72u+r0),7318326u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fab43;
L6fab3b:steps+=3;
r0=LD(u32,4,(8u+r1),7318331u);
{u32 x=LD(u8,1,(72u+r0),7318334u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fabaa;
L6fab43:steps+=3;
r0=LD(u32,4,(8u+r1),7318339u);
{u32 x=LD(u8,1,(72u+r0),7318342u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fab61;
L6fab4b:steps+=5;
r0=LD(u32,4,(0u+r1),7318347u);
ST(u8,1,(72u+r0),((r3>>0)&255u),7318349u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7318352u);r4=p;}
ST(u8,1,(72u+r1),0u,7318353u);
{u32 t=7323136u,p=r4-4;ST(u32,4,p,7318362u,7318357u);r4=p;pc=t;goto out;}
L6fab5a:steps+=2;
r1=LD(u32,4,(8u+r6),7318362u);
r2=LD(u32,4,(104u+r4),7318365u);
L6fab61:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(72u+r6),7318369u)))<<0)&255u);
ST(u8,1,(72u+r1),((r0>>0)&255u),7318372u);
ST(u8,1,(72u+r6),((r3>>0)&255u),7318375u);
r1=LD(u32,4,(8u+r1),7318378u);
ST(u8,1,(72u+r1),((r3>>0)&255u),7318381u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7318384u);r4=p;}
r1=r6;
{u32 t=7322960u,p=r4-4;ST(u32,4,p,7318392u,7318387u);r4=p;pc=t;goto out;}
L6fab78:steps+=1;
goto L6fabf4;
L6fab7a:steps+=2;
{u32 x=LD(u8,1,(72u+r1),7318394u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fab95;
L6fab80:steps+=5;
ST(u8,1,(72u+r1),((r3>>0)&255u),7318400u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7318403u);r4=p;}
r1=r6;
ST(u8,1,(72u+r6),0u,7318406u);
{u32 t=7323136u,p=r4-4;ST(u32,4,p,7318415u,7318410u);r4=p;pc=t;goto out;}
L6fab8f:steps+=2;
r1=LD(u32,4,(0u+r6),7318415u);
r2=LD(u32,4,(104u+r4),7318417u);
L6fab95:steps+=2;
{u32 x=LD(u8,1,(73u+r1),7318421u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fabae;
L6fab9b:steps+=3;
r0=LD(u32,4,(8u+r1),7318427u);
{u32 x=LD(u8,1,(72u+r0),7318430u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fabc1;
L6faba3:steps+=3;
r0=LD(u32,4,(0u+r1),7318435u);
{u32 x=LD(u8,1,(72u+r0),7318437u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fabc1;
L6fabaa:steps+=1;
ST(u8,1,(72u+r1),0u,7318442u);
L6fabae:steps+=5;
r1=LD(u32,4,(4u+r2),7318446u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),7318451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),7318454u);
if(!zf){if(steps>=X->end){pc=7318272u;goto out_flags;}goto L6fab00;}
L6fabbf:steps+=1;
goto L6fabf4;
L6fabc1:steps+=3;
r0=LD(u32,4,(0u+r1),7318465u);
{u32 x=LD(u8,1,(72u+r0),7318467u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fabde;
L6fabc8:steps+=5;
r0=LD(u32,4,(8u+r1),7318472u);
ST(u8,1,(72u+r0),((r3>>0)&255u),7318475u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7318478u);r4=p;}
ST(u8,1,(72u+r1),0u,7318479u);
{u32 t=7322960u,p=r4-4;ST(u32,4,p,7318488u,7318483u);r4=p;pc=t;goto out;}
L6fabd8:steps+=2;
r1=LD(u32,4,(0u+r6),7318488u);
r2=LD(u32,4,(104u+r4),7318490u);
L6fabde:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(72u+r6),7318494u)))<<0)&255u);
ST(u8,1,(72u+r1),((r0>>0)&255u),7318497u);
ST(u8,1,(72u+r6),((r3>>0)&255u),7318500u);
r1=LD(u32,4,(0u+r1),7318503u);
ST(u8,1,(72u+r1),((r3>>0)&255u),7318505u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7318508u);r4=p;}
r1=r6;
{u32 t=7323136u,p=r4-4;ST(u32,4,p,7318516u,7318511u);r4=p;pc=t;goto out;}
L6fabf4:steps+=1;
ST(u8,1,(72u+r7),((r3>>0)&255u),7318516u);
L6fabf7:steps+=5;
ST(u32,4,(40u+r5),8160884u,7318519u);
r0=LD(u32,4,(48u+r5),7318526u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fac10;
L6fac07:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7318535u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7318541u,7318536u);r4=p;pc=t;goto out;}
L6fac0d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fac10:steps+=5;
ST(u32,4,(48u+r5),r6,7318544u);
ST(u32,4,(52u+r5),r6,7318547u);
ST(u32,4,(56u+r5),r6,7318550u);
{u32 x=LD(u32,4,(36u+r5),7318553u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6fac2b;
L6fac1f:steps+=3;
r2=LD(u32,4,(16u+r5),7318559u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7318562u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7318568u,7318563u);r4=p;pc=t;goto out;}
L6fac28:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fac2b:steps+=5;
ST(u32,4,(36u+r5),15u,7318571u);
ST(u32,4,(32u+r5),r6,7318578u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7318581u);r4=p;}
ST(u8,1,(16u+r5),0u,7318582u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7318591u,7318586u);r4=p;pc=t;goto out;}
L6fac3f:steps+=5;
r1=LD(u32,4,(108u+r4),7318591u);
r0=LD(u32,4,(8u+r1),7318595u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6fac53;
L6fac4d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,7318608u);
L6fac53:steps+=14;
r0=LD(u32,4,(108u+r4),7318611u);
r1=LD(u32,4,(112u+r4),7318615u);
r2=LD(u32,4,(116u+r4),7318619u);
ST(u32,4,(0u+r0),r1,7318623u);
ST(u32,4,(4u+r0),r2,7318625u);
r1=LD(u32,4,(88u+r4),7318628u);
ST(u32,4,(0u+X->fs),r1,7318632u);
{u32 x=LD(u32,4,r4,7318639u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7318640u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7318641u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7318642u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7318643u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7318647u);r4+=20;goto out;}
L6faca0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7318688u);r4=p;}
r6=r0;
{u32 t=7327200u,p=r4-4;ST(u32,4,p,7318696u,7318691u);r4=p;pc=t;goto out;}
L6faca8:steps+=3;
r0=LD(u32,4,(4u+r6),7318696u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7318699u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7318705u,7318700u);r4=p;pc=t;goto out;}
L6facb1:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,7318708u);
{u32 x=LD(u32,4,r4,7318715u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7318716u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6facc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7318720u:goto L6facc0;
case 7318751u:goto L6facdf;
case 7318784u:goto L6fad00;
case 7318789u:goto L6fad05;
case 7318794u:goto L6fad0a;
default:goto out_flags;}
L6facc0:steps+=2;
r0=LD(u32,4,(8u+r0),7318720u);
{pc=LD(u32,4,r4,7318723u);r4+=4;goto out;}
L6facdf:steps+=3;
r0=(8u+r6);
{u32 x=LD(u32,4,r4,7318754u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7318755u);r4+=4;goto out;}
L6fad00:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),7318784u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fad0a;
L6fad05:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7318794u,7318789u);r4=p;pc=t;goto out;}
L6fad0a:steps+=3;
r0=(8u+r6);
{u32 x=LD(u32,4,r4,7318797u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7318798u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
