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
u32 a1_f6e0830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7211056u:goto L6e0830;
case 7211105u:goto L6e0861;
case 7211140u:goto L6e0884;
case 7211158u:goto L6e0896;
case 7211181u:goto L6e08ad;
case 7211190u:goto L6e08b6;
case 7211198u:goto L6e08be;
case 7211203u:goto L6e08c3;
case 7211212u:goto L6e08cc;
case 7211216u:goto L6e08d0;
case 7211227u:goto L6e08db;
case 7211236u:goto L6e08e4;
case 7211239u:goto L6e08e7;
case 7211251u:goto L6e08f3;
case 7211256u:goto L6e08f8;
case 7211260u:goto L6e08fc;
case 7211264u:goto L6e0900;
case 7211267u:goto L6e0903;
case 7211274u:goto L6e090a;
case 7211280u:goto L6e0910;
case 7211284u:goto L6e0914;
case 7211291u:goto L6e091b;
case 7211295u:goto L6e091f;
case 7211297u:goto L6e0921;
case 7211305u:goto L6e0929;
case 7211311u:goto L6e092f;
case 7211318u:goto L6e0936;
case 7211325u:goto L6e093d;
case 7211334u:goto L6e0946;
case 7211346u:goto L6e0952;
case 7211350u:goto L6e0956;
case 7211359u:goto L6e095f;
case 7211362u:goto L6e0962;
case 7211376u:goto L6e0970;
case 7211388u:goto L6e097c;
case 7211393u:goto L6e0981;
case 7211400u:goto L6e0988;
case 7211404u:goto L6e098c;
case 7211407u:goto L6e098f;
case 7211429u:goto L6e09a5;
case 7211440u:goto L6e09b0;
case 7211452u:goto L6e09bc;
case 7211456u:goto L6e09c0;
case 7211465u:goto L6e09c9;
case 7211471u:goto L6e09cf;
case 7211480u:goto L6e09d8;
case 7211495u:goto L6e09e7;
case 7211502u:goto L6e09ee;
case 7211508u:goto L6e09f4;
case 7211515u:goto L6e09fb;
case 7211523u:goto L6e0a03;
case 7211531u:goto L6e0a0b;
case 7211546u:goto L6e0a1a;
case 7211553u:goto L6e0a21;
case 7211576u:goto L6e0a38;
case 7211578u:goto L6e0a3a;
case 7211584u:goto L6e0a40;
case 7211599u:goto L6e0a4f;
case 7211605u:goto L6e0a55;
case 7211611u:goto L6e0a5b;
case 7211619u:goto L6e0a63;
case 7211626u:goto L6e0a6a;
case 7211630u:goto L6e0a6e;
case 7211647u:goto L6e0a7f;
case 7211649u:goto L6e0a81;
case 7211656u:goto L6e0a88;
case 7211672u:goto L6e0a98;
case 7211678u:goto L6e0a9e;
case 7211700u:goto L6e0ab4;
case 7211703u:goto L6e0ab7;
case 7211713u:goto L6e0ac1;
case 7211722u:goto L6e0aca;
case 7211725u:goto L6e0acd;
case 7211747u:goto L6e0ae3;
case 7211756u:goto L6e0aec;
case 7211759u:goto L6e0aef;
case 7211775u:goto L6e0aff;
case 7211789u:goto L6e0b0d;
case 7211795u:goto L6e0b13;
default:goto out_flags;}
L6e0830:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7211056u);r4=p;}
{u32 x=7814968u,p=r4-4;ST(u32,4,p,x,7211058u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7211063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7211069u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7211073u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7211074u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7211075u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7211076u);r4=p;}
r0=LD(u32,4,(8474856u),7211077u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7211084u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7211089u);
r7=LD(u32,4,(116u+r4),7211095u);
{u32 x=LD(u8,1,(93u+r7),7211099u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e08ad;
L6e0861:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,7211105u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,7211109u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7211118u);
ST(u32,4,(48u+r4),r6,7211126u);
ST(u8,1,(32u+r4),0u,7211130u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7211140u,7211135u);r4=p;pc=t;goto out;}
L6e0884:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7211144u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,7211149u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7211158u,7211153u);r4=p;pc=t;goto out;}
L6e0896:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,7211158u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7211167u);r4=p;}
ST(u32,4,(56u+r4),7964384u,7211168u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7211181u,7211176u);r4=p;pc=t;goto out;}
L6e08ad:steps+=2;
r6=(112u+r4);
{u32 t=7246288u,p=r4-4;ST(u32,4,p,7211190u,7211185u);r4=p;pc=t;goto out;}
L6e08b6:steps+=3;
r0=LD(u32,4,(0u+r7),7211190u);
{u32 x=LD(u8,1,(93u+r0),7211192u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e08c3;
L6e08be:steps+=2;
r5=LD(u32,4,(8u+r7),7211198u);
goto L6e08db;
L6e08c3:steps+=3;
r2=LD(u32,4,(8u+r7),7211203u);
{u32 x=LD(u8,1,(93u+r2),7211206u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e08d0;
L6e08cc:steps+=2;
r5=r0;
goto L6e08db;
L6e08d0:steps+=4;
r1=LD(u32,4,(116u+r4),7211216u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(8u+r1),7211222u);
if(!zf)goto L6e0946;
L6e08db:steps+=3;
{u32 x=LD(u8,1,(93u+r5),7211227u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),7211231u);
if(!zf)goto L6e08e7;
L6e08e4:steps+=1;
ST(u32,4,(4u+r5),r6,7211236u);
L6e08e7:steps+=4;
r2=LD(u32,4,(104u+r4),7211239u);
r0=LD(u32,4,(4u+r2),7211243u);
{u32 x=LD(u32,4,(4u+r0),7211246u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e08f8;
L6e08f3:steps+=2;
ST(u32,4,(4u+r0),r5,7211251u);
goto L6e0903;
L6e08f8:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7211256u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e0900;
L6e08fc:steps+=2;
ST(u32,4,(0u+r6),r5,7211260u);
goto L6e0903;
L6e0900:steps+=1;
ST(u32,4,(8u+r6),r5,7211264u);
L6e0903:steps+=3;
r3=LD(u32,4,(4u+r2),7211267u);
{u32 x=LD(u32,4,(0u+r3),7211270u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e0921;
L6e090a:steps+=2;
{u32 x=LD(u8,1,(93u+r5),7211274u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e0914;
L6e0910:steps+=2;
r0=r6;
goto L6e091f;
L6e0914:steps+=2;
r0=r5;
{u32 t=7225136u,p=r4-4;ST(u32,4,p,7211291u,7211286u);r4=p;pc=t;goto out;}
L6e091b:steps+=1;
r2=LD(u32,4,(104u+r4),7211291u);
L6e091f:steps+=1;
ST(u32,4,(0u+r3),r0,7211295u);
L6e0921:steps+=3;
r3=LD(u32,4,(4u+r2),7211297u);
{u32 x=LD(u32,4,(8u+r3),7211300u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e09a5;
L6e0929:steps+=2;
{u32 x=LD(u8,1,(93u+r5),7211305u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e0936;
L6e092f:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,7211313u);
goto L6e09a5;
L6e0936:steps+=2;
r0=r5;
{u32 t=7225104u,p=r4-4;ST(u32,4,p,7211325u,7211320u);r4=p;pc=t;goto out;}
L6e093d:steps+=3;
r2=LD(u32,4,(104u+r4),7211325u);
ST(u32,4,(8u+r3),r0,7211329u);
goto L6e09a5;
L6e0946:steps+=5;
ST(u32,4,(4u+r0),r1,7211334u);
r0=LD(u32,4,(0u+r7),7211337u);
ST(u32,4,(0u+r1),r0,7211339u);
{u32 x=r1,y=(LD(u32,4,(8u+r7),7211341u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e0956;
L6e0952:steps+=2;
r6=r1;
goto L6e0970;
L6e0956:steps+=3;
{u32 x=LD(u8,1,(93u+r5),7211350u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),7211354u);
if(!zf)goto L6e0962;
L6e095f:steps+=1;
ST(u32,4,(4u+r5),r6,7211359u);
L6e0962:steps+=5;
ST(u32,4,(0u+r6),r5,7211362u);
r2=LD(u32,4,(8u+r7),7211364u);
ST(u32,4,(8u+r1),r2,7211367u);
r0=LD(u32,4,(8u+r7),7211370u);
ST(u32,4,(4u+r0),r1,7211373u);
L6e0970:steps+=4;
r2=LD(u32,4,(104u+r4),7211376u);
r0=LD(u32,4,(4u+r2),7211380u);
{u32 x=LD(u32,4,(4u+r0),7211383u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e0981;
L6e097c:steps+=2;
ST(u32,4,(4u+r0),r1,7211388u);
goto L6e098f;
L6e0981:steps+=3;
r0=LD(u32,4,(4u+r7),7211393u);
{u32 x=LD(u32,4,(0u+r0),7211396u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e098c;
L6e0988:steps+=2;
ST(u32,4,(0u+r0),r1,7211400u);
goto L6e098f;
L6e098c:steps+=1;
ST(u32,4,(8u+r0),r1,7211404u);
L6e098f:steps+=7;
r0=LD(u32,4,(4u+r7),7211407u);
ST(u32,4,(4u+r1),r0,7211410u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(92u+r7),7211413u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(92u+r1),7211416u)))<<0)&255u);
ST(u8,1,(92u+r1),((r2>>0)&255u),7211419u);
r2=LD(u32,4,(104u+r4),7211422u);
ST(u8,1,(92u+r7),((r0>>0)&255u),7211426u);
L6e09a5:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(92u+r7),7211431u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e0ab7;
L6e09b0:steps+=3;
r0=LD(u32,4,(4u+r2),7211440u);
{u32 x=r5,y=(LD(u32,4,(4u+r0),7211443u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e0ab4;
L6e09bc:steps+=1;
r4=(0u+r4);
L6e09c0:steps+=2;
{u32 x=LD(u8,1,(92u+r5),7211456u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e0ab4;
L6e09c9:steps+=3;
r1=LD(u32,4,(0u+r6),7211465u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e0a3a;
L6e09cf:steps+=3;
r1=LD(u32,4,(8u+r6),7211471u);
{u32 x=LD(u8,1,(92u+r1),7211474u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e09ee;
L6e09d8:steps+=5;
ST(u8,1,(92u+r1),((r3>>0)&255u),7211480u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7211483u);r4=p;}
r1=r6;
ST(u8,1,(92u+r6),0u,7211486u);
{u32 t=7225024u,p=r4-4;ST(u32,4,p,7211495u,7211490u);r4=p;pc=t;goto out;}
L6e09e7:steps+=2;
r1=LD(u32,4,(8u+r6),7211495u);
r2=LD(u32,4,(104u+r4),7211498u);
L6e09ee:steps+=2;
{u32 x=LD(u8,1,(93u+r1),7211502u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e0a6e;
L6e09f4:steps+=3;
r0=LD(u32,4,(0u+r1),7211508u);
{u32 x=LD(u8,1,(92u+r0),7211510u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e0a03;
L6e09fb:steps+=3;
r0=LD(u32,4,(8u+r1),7211515u);
{u32 x=LD(u8,1,(92u+r0),7211518u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e0a6a;
L6e0a03:steps+=3;
r0=LD(u32,4,(8u+r1),7211523u);
{u32 x=LD(u8,1,(92u+r0),7211526u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e0a21;
L6e0a0b:steps+=5;
r0=LD(u32,4,(0u+r1),7211531u);
ST(u8,1,(92u+r0),((r3>>0)&255u),7211533u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7211536u);r4=p;}
ST(u8,1,(92u+r1),0u,7211537u);
{u32 t=7225200u,p=r4-4;ST(u32,4,p,7211546u,7211541u);r4=p;pc=t;goto out;}
L6e0a1a:steps+=2;
r1=LD(u32,4,(8u+r6),7211546u);
r2=LD(u32,4,(104u+r4),7211549u);
L6e0a21:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(92u+r6),7211553u)))<<0)&255u);
ST(u8,1,(92u+r1),((r0>>0)&255u),7211556u);
ST(u8,1,(92u+r6),((r3>>0)&255u),7211559u);
r1=LD(u32,4,(8u+r1),7211562u);
ST(u8,1,(92u+r1),((r3>>0)&255u),7211565u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7211568u);r4=p;}
r1=r6;
{u32 t=7225024u,p=r4-4;ST(u32,4,p,7211576u,7211571u);r4=p;pc=t;goto out;}
L6e0a38:steps+=1;
goto L6e0ab4;
L6e0a3a:steps+=2;
{u32 x=LD(u8,1,(92u+r1),7211578u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e0a55;
L6e0a40:steps+=5;
ST(u8,1,(92u+r1),((r3>>0)&255u),7211584u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7211587u);r4=p;}
r1=r6;
ST(u8,1,(92u+r6),0u,7211590u);
{u32 t=7225200u,p=r4-4;ST(u32,4,p,7211599u,7211594u);r4=p;pc=t;goto out;}
L6e0a4f:steps+=2;
r1=LD(u32,4,(0u+r6),7211599u);
r2=LD(u32,4,(104u+r4),7211601u);
L6e0a55:steps+=2;
{u32 x=LD(u8,1,(93u+r1),7211605u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e0a6e;
L6e0a5b:steps+=3;
r0=LD(u32,4,(8u+r1),7211611u);
{u32 x=LD(u8,1,(92u+r0),7211614u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e0a81;
L6e0a63:steps+=3;
r0=LD(u32,4,(0u+r1),7211619u);
{u32 x=LD(u8,1,(92u+r0),7211621u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e0a81;
L6e0a6a:steps+=1;
ST(u8,1,(92u+r1),0u,7211626u);
L6e0a6e:steps+=5;
r1=LD(u32,4,(4u+r2),7211630u);
r5=r6;
{u32 x=r5,y=(LD(u32,4,(4u+r1),7211635u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),7211638u);
if(!zf){if(steps>=X->end){pc=7211456u;goto out_flags;}goto L6e09c0;}
L6e0a7f:steps+=1;
goto L6e0ab4;
L6e0a81:steps+=3;
r0=LD(u32,4,(0u+r1),7211649u);
{u32 x=LD(u8,1,(92u+r0),7211651u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e0a9e;
L6e0a88:steps+=5;
r0=LD(u32,4,(8u+r1),7211656u);
ST(u8,1,(92u+r0),((r3>>0)&255u),7211659u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7211662u);r4=p;}
ST(u8,1,(92u+r1),0u,7211663u);
{u32 t=7225024u,p=r4-4;ST(u32,4,p,7211672u,7211667u);r4=p;pc=t;goto out;}
L6e0a98:steps+=2;
r1=LD(u32,4,(0u+r6),7211672u);
r2=LD(u32,4,(104u+r4),7211674u);
L6e0a9e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(92u+r6),7211678u)))<<0)&255u);
ST(u8,1,(92u+r1),((r0>>0)&255u),7211681u);
ST(u8,1,(92u+r6),((r3>>0)&255u),7211684u);
r1=LD(u32,4,(0u+r1),7211687u);
ST(u8,1,(92u+r1),((r3>>0)&255u),7211689u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7211692u);r4=p;}
r1=r6;
{u32 t=7225200u,p=r4-4;ST(u32,4,p,7211700u,7211695u);r4=p;pc=t;goto out;}
L6e0ab4:steps+=1;
ST(u8,1,(92u+r5),((r3>>0)&255u),7211700u);
L6e0ab7:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(80u+r7),7211708u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e0acd;
L6e0ac1:steps+=3;
r2=LD(u32,4,(60u+r7),7211713u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7211716u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7211722u,7211717u);r4=p;pc=t;goto out;}
L6e0aca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e0acd:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=15u;
ST(u32,4,(80u+r7),r3,7211732u);
ST(u32,4,(76u+r7),r6,7211735u);
ST(u8,1,(60u+r7),0u,7211738u);
{u32 x=LD(u32,4,(44u+r7),7211742u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e0aef;
L6e0ae3:steps+=3;
r0=LD(u32,4,(24u+r7),7211747u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7211750u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7211756u,7211751u);r4=p;pc=t;goto out;}
L6e0aec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e0aef:steps+=5;
ST(u32,4,(44u+r7),r3,7211759u);
ST(u32,4,(40u+r7),r6,7211762u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7211765u);r4=p;}
ST(u8,1,(24u+r7),0u,7211766u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7211775u,7211770u);r4=p;pc=t;goto out;}
L6e0aff:steps+=5;
r1=LD(u32,4,(108u+r4),7211775u);
r0=LD(u32,4,(8u+r1),7211779u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e0b13;
L6e0b0d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,7211792u);
L6e0b13:steps+=14;
r0=LD(u32,4,(108u+r4),7211795u);
r1=LD(u32,4,(112u+r4),7211799u);
r2=LD(u32,4,(116u+r4),7211803u);
ST(u32,4,(0u+r0),r1,7211807u);
ST(u32,4,(4u+r0),r2,7211809u);
r1=LD(u32,4,(88u+r4),7211812u);
ST(u32,4,(0u+X->fs),r1,7211816u);
{u32 x=LD(u32,4,r4,7211823u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7211824u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7211825u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7211826u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7211827u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7211831u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7211840u:goto L6e0b40;
case 7211856u:goto L6e0b50;
case 7211858u:goto L6e0b52;
case 7211863u:goto L6e0b57;
case 7211868u:goto L6e0b5c;
case 7211872u:goto L6e0b60;
case 7211878u:goto L6e0b66;
case 7211893u:goto L6e0b75;
case 7211900u:goto L6e0b7c;
case 7211919u:goto L6e0b8f;
default:goto out_flags;}
L6e0b40:steps+=6;
r2=LD(u32,4,(4u+r6),7211840u);
r1=LD(u32,4,(4u+r2),7211843u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(93u+r1),7211849u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7211853u);r4=p;}
if(!zf)goto L6e0b66;
L6e0b50:steps+=1;
r7=LD(u32,4,(0u+r3),7211856u);
L6e0b52:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7211858u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6e0b5c;
L6e0b57:steps+=2;
r1=LD(u32,4,(8u+r1),7211863u);
goto L6e0b60;
L6e0b5c:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),7211870u);
L6e0b60:steps+=2;
{u32 x=LD(u8,1,(93u+r1),7211872u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7211858u;goto out_flags;}goto L6e0b52;}
L6e0b66:steps+=5;
r1=LD(u32,4,(4u+r6),7211878u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,7211883u);
ST(u32,4,(8u+r4),r6,7211887u);
if(zf)goto L6e0b8f;
L6e0b75:steps+=3;
r7=LD(u32,4,(0u+r3),7211893u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),7211895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6e0b8f;
L6e0b7c:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),7211904u);
r1=LD(u32,4,(4u+r1),7211906u);
ST(u32,4,(0u+r0),r2,7211909u);
ST(u32,4,(4u+r0),r1,7211911u);
{u32 x=LD(u32,4,r4,7211914u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7211918u);r4+=4;goto out;}
L6e0b8f:steps+=10;
ST(u32,4,(20u+r4),r1,7211919u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,7211927u);
r2=LD(u32,4,(0u+r1),7211931u);
r1=LD(u32,4,(4u+r1),7211933u);
ST(u32,4,(0u+r0),r2,7211936u);
ST(u32,4,(4u+r0),r1,7211938u);
{u32 x=LD(u32,4,r4,7211941u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7211945u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7211952u:goto L6e0bb0;
case 7212008u:goto L6e0be8;
case 7212013u:goto L6e0bed;
case 7212020u:goto L6e0bf4;
case 7212044u:goto L6e0c0c;
case 7212052u:goto L6e0c14;
case 7212056u:goto L6e0c18;
case 7212063u:goto L6e0c1f;
case 7212068u:goto L6e0c24;
case 7212075u:goto L6e0c2b;
case 7212093u:goto L6e0c3d;
case 7212098u:goto L6e0c42;
case 7212106u:goto L6e0c4a;
case 7212111u:goto L6e0c4f;
case 7212134u:goto L6e0c66;
case 7212144u:goto L6e0c70;
case 7212148u:goto L6e0c74;
case 7212172u:goto L6e0c8c;
case 7212176u:goto L6e0c90;
case 7212190u:goto L6e0c9e;
case 7212202u:goto L6e0caa;
case 7212205u:goto L6e0cad;
case 7212244u:goto L6e0cd4;
case 7212264u:goto L6e0ce8;
case 7212273u:goto L6e0cf1;
case 7212285u:goto L6e0cfd;
default:goto out_flags;}
L6e0bb0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7211952u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7211955u);r4=p;}
{u32 x=7840352u,p=r4-4;ST(u32,4,p,x,7211957u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7211962u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7211968u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7211972u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7211973u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7211974u);r4=p;}
r0=LD(u32,4,(8474856u),7211975u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7211982u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7211986u);
ST(u32,4,(4294967280u+r5),r4,7211992u);
r6=r1;
r7=LD(u32,4,(8u+r5),7211997u);
{u32 x=r7,y=(153391689u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e0bed;
L6e0be8:steps+=1;
{u32 t=4219936u,p=r4-4;ST(u32,4,p,7212013u,7212008u);r4=p;pc=t;goto out;}
L6e0bed:steps+=3;
r0=LD(u32,4,(4u+r6),7212013u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e0c0c;
L6e0bf4:steps+=9;
r1=LD(u32,4,(12u+r6),7212020u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7212030u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7212030u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6e0c0c:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e0cd4;
L6e0c14:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6e0c24;
L6e0c18:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7212056u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7212063u,7212058u);r4=p;pc=t;goto out;}
L6e0c1f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6e0c2b;
L6e0c24:steps+=2;
r1=r7;
{u32 t=4231440u,p=r4-4;ST(u32,4,p,7212075u,7212070u);r4=p;pc=t;goto out;}
L6e0c2b:steps+=5;
ST(u32,4,(4294967292u+r5),0u,7212075u);
r3=LD(u32,4,(8u+r6),7212082u);
{u32 x=LD(u32,4,(4u+r6),7212085u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r0,7212088u);
if((cf|zf))goto L6e0c42;
L6e0c3d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7212098u,7212093u);r4=p;pc=t;goto out;}
L6e0c42:steps+=3;
r7=LD(u32,4,(4u+r6),7212098u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),7212101u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e0c4f;
L6e0c4a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7212111u,7212106u);r4=p;pc=t;goto out;}
L6e0c4f:steps+=9;
r1=LD(u32,4,(8u+r5),7212111u);
r2=LD(u32,4,(4294967276u+r5),7212114u);
ST(u8,1,(4294967272u+r5),0u,7212117u);
r0=LD(u32,4,(4294967272u+r5),7212121u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7212124u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7212125u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7212126u);r4=p;}
r1=r7;
{u32 t=4236000u,p=r4-4;ST(u32,4,p,7212134u,7212129u);r4=p;pc=t;goto out;}
L6e0c66:steps+=4;
r1=LD(u32,4,(4u+r6),7212134u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e0c74;
L6e0c70:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6e0c8c;
L6e0c74:steps+=9;
r3=LD(u32,4,(8u+r6),7212148u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7212158u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7212158u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6e0c8c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e0cad;
L6e0c90:steps+=5;
r2=LD(u32,4,(8u+r5),7212176u);
r7=LD(u32,4,(8u+r6),7212179u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7212182u);r4=p;}
r0=r1;
{u32 t=4234880u,p=r4-4;ST(u32,4,p,7212190u,7212185u);r4=p;pc=t;goto out;}
L6e0c9e:steps+=4;
r0=LD(u32,4,(4u+r6),7212190u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7212196u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7212202u,7212197u);r4=p;pc=t;goto out;}
L6e0caa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e0cad:steps+=11;
r0=LD(u32,4,(8u+r5),7212205u);
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(4294967276u+r5),7212217u);
r2=(0u+r0+(r1<<2));
r1=(0u+(r3<<3));
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r6),r2,7212232u);
r2=(0u+r0+(r1<<2));
ST(u32,4,(8u+r6),r2,7212238u);
ST(u32,4,(4u+r6),r0,7212241u);
L6e0cd4:steps+=9;
r1=LD(u32,4,(4294967284u+r5),7212244u);
ST(u32,4,(0u+X->fs),r1,7212247u);
{u32 x=LD(u32,4,r4,7212254u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7212255u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7212256u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7212257u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7212260u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7212261u);r4+=8;goto out;}
L6e0ce8:steps+=3;
r0=LD(u32,4,(4294967276u+r5),7212264u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7212267u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7212273u,7212268u);r4=p;pc=t;goto out;}
L6e0cf1:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7212276u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7212278u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7212285u,7212280u);r4=p;pc=t;goto out;}
L6e0cfd:steps+=1;
X->fpc=7212285u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7212288u:goto L6e0d00;
case 7212304u:goto L6e0d10;
case 7212309u:goto L6e0d15;
case 7212323u:goto L6e0d23;
case 7212328u:goto L6e0d28;
case 7212333u:goto L6e0d2d;
case 7212341u:goto L6e0d35;
case 7212346u:goto L6e0d3a;
default:goto out_flags;}
L6e0d00:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7212291u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7212292u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7212295u);r4=p;}
r7=LD(u32,4,(8u+r6),7212296u);
{u32 x=LD(u32,4,(4u+r6),7212299u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e0d15;
L6e0d10:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7212309u,7212304u);r4=p;pc=t;goto out;}
L6e0d15:steps+=5;
r0=(4294967268u+r7);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7212312u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r6;
ST(u32,4,(16u+r4),r7,7212317u);
if(!(cf|zf))goto L6e0d28;
L6e0d23:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),7212323u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e0d2d;
L6e0d28:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7212333u,7212328u);r4=p;pc=t;goto out;}
L6e0d2d:steps+=3;
r6=(4294967268u+r7);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7212336u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e0d3a;
L6e0d35:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7212346u,7212341u);r4=p;pc=t;goto out;}
L6e0d3a:steps+=6;
{u32 x=LD(u32,4,r4,7212346u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7212349u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7212350u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7212354u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7212368u:goto L6e0d50;
case 7212376u:goto L6e0d58;
case 7212405u:goto L6e0d75;
case 7212418u:goto L6e0d82;
case 7212425u:goto L6e0d89;
case 7212426u:goto L6e0d8a;
default:goto out_flags;}
L6e0d50:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7212368u);r4=p;}
r0=LD(u32,4,(4u+r6),7212369u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e0d8a;
L6e0d58:steps+=12;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7212376u);r4=p;}
r7=LD(u32,4,(8u+r6),7212377u);
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7212389u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7212389u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6e0d89;
L6e0d75:steps+=4;
r1=LD(u32,4,(4u+r4),7212405u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7212409u);r4=p;}
r0=(4294967268u+r7);
{u32 t=4234880u,p=r4-4;ST(u32,4,p,7212418u,7212413u);r4=p;pc=t;goto out;}
L6e0d82:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),7212421u),y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7212421u);}
L6e0d89:steps+=1;
{u32 x=LD(u32,4,r4,7212425u);r4+=4;r7=x;}
L6e0d8a:steps+=2;
{u32 x=LD(u32,4,r4,7212426u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7212427u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7212480u:goto L6e0dc0;
default:goto out_flags;}
L6e0dc0:steps+=1;
{pc=7225984u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7212496u:goto L6e0dd0;
default:goto out_flags;}
L6e0dd0:steps+=5;
r2=LD(u32,4,(4u+r1),7212496u);
r2=LD(u32,4,(0u+r2),7212499u);
ST(u32,4,(4u+r0),r2,7212501u);
ST(u32,4,(0u+r0),r1,7212504u);
{pc=LD(u32,4,r4,7212506u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7212512u:goto L6e0de0;
default:goto out_flags;}
L6e0de0:steps+=4;
r2=LD(u32,4,(4u+r1),7212512u);
ST(u32,4,(4u+r0),r2,7212515u);
ST(u32,4,(0u+r0),r1,7212518u);
{pc=LD(u32,4,r4,7212520u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7212528u:goto L6e0df0;
case 7212565u:goto L6e0e15;
case 7212576u:goto L6e0e20;
case 7212581u:goto L6e0e25;
case 7212584u:goto L6e0e28;
case 7212599u:goto L6e0e37;
case 7212612u:goto L6e0e44;
case 7212616u:goto L6e0e48;
case 7212619u:goto L6e0e4b;
case 7212625u:goto L6e0e51;
case 7212629u:goto L6e0e55;
case 7212643u:goto L6e0e63;
case 7212650u:goto L6e0e6a;
case 7212667u:goto L6e0e7b;
case 7212694u:goto L6e0e96;
case 7212703u:goto L6e0e9f;
case 7212707u:goto L6e0ea3;
case 7212719u:goto L6e0eaf;
case 7212724u:goto L6e0eb4;
case 7212727u:goto L6e0eb7;
case 7212740u:goto L6e0ec4;
case 7212744u:goto L6e0ec8;
case 7212766u:goto L6e0ede;
case 7212793u:goto L6e0ef9;
default:goto out_flags;}
L6e0df0:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),7212531u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7212535u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7212536u);r4=p;}
r5=LD(u32,4,(28u+r4),7212537u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7212541u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7212542u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),7212545u);
r6=LD(u32,4,(4u+r0),7212548u);
{u32 x=LD(u8,1,(45u+r6),7212551u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(36u+r4),((r0>>0)&255u),7212559u);
if(!zf)goto L6e0e55;
L6e0e15:steps+=4;
{u32 x=LD(u32,4,(36u+r6),7212565u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),7212569u);
r3=r6;
if(cf)goto L6e0e25;
L6e0e20:steps+=2;
r0=LD(u32,4,(16u+r6),7212576u);
goto L6e0e28;
L6e0e25:steps+=1;
r0=(16u+r6);
L6e0e28:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7212584u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7212585u);r4=p;}
r0=LD(u32,4,(20u+r7),7212586u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7212589u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7212590u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7212599u,7212594u);r4=p;pc=t;goto out;}
L6e0e37:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),7212606u);
if(zf)goto L6e0e48;
L6e0e44:steps+=2;
r6=LD(u32,4,(0u+r6),7212612u);
goto L6e0e4b;
L6e0e48:steps+=1;
r6=LD(u32,4,(8u+r6),7212616u);
L6e0e4b:steps+=2;
{u32 x=LD(u8,1,(45u+r6),7212619u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7212565u;goto out_flags;}goto L6e0e15;}
L6e0e51:steps+=1;
r2=LD(u32,4,(32u+r4),7212625u);
L6e0e55:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,7212633u);
ST(u32,4,(16u+r4),r2,7212637u);
if(zf)goto L6e0ea3;
L6e0e63:steps+=3;
r1=LD(u32,4,(4u+r2),7212643u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),7212646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e0e96;
L6e0e6a:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7212650u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7212651u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7212657u);r4=p;}
r1=r3;
r7=r2;
{u32 t=7225536u,p=r4-4;ST(u32,4,p,7212667u,7212662u);r4=p;pc=t;goto out;}
L6e0e7b:steps+=12;
r1=LD(u32,4,(0u+r0),7212667u);
r2=LD(u32,4,(4u+r0),7212669u);
ST(u32,4,(0u+r5),r1,7212672u);
ST(u32,4,(4u+r5),r2,7212675u);
ST(u8,1,(8u+r5),1u,7212678u);
r0=r5;
{u32 x=LD(u32,4,r4,7212684u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7212685u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7212686u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7212687u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7212691u);r4+=12;goto out;}
L6e0e96:steps+=2;
r6=(16u+r4);
{u32 t=7254400u,p=r4-4;ST(u32,4,p,7212703u,7212698u);r4=p;pc=t;goto out;}
L6e0e9f:steps+=1;
r6=LD(u32,4,(20u+r4),7212703u);
L6e0ea3:steps+=4;
{u32 x=LD(u32,4,(24u+r7),7212707u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),7212711u);
r1=(12u+r6);
if(cf)goto L6e0eb4;
L6e0eaf:steps+=2;
r0=LD(u32,4,(4u+r7),7212719u);
goto L6e0eb7;
L6e0eb4:steps+=1;
r0=(4u+r7);
L6e0eb7:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7212727u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7212728u);r4=p;}
r0=LD(u32,4,(20u+r1),7212729u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7212732u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7212733u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7212740u,7212735u);r4=p;pc=t;goto out;}
L6e0ec4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6e0ef9;
L6e0ec8:steps+=8;
r1=LD(u32,4,(36u+r4),7212744u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7212748u);r4=p;}
r7=LD(u32,4,(36u+r4),7212749u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7212753u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7212758u);r4=p;}
r1=r3;
{u32 t=7225536u,p=r4-4;ST(u32,4,p,7212766u,7212761u);r4=p;pc=t;goto out;}
L6e0ede:steps+=12;
r1=LD(u32,4,(0u+r0),7212766u);
r2=LD(u32,4,(4u+r0),7212768u);
ST(u32,4,(0u+r5),r1,7212771u);
ST(u32,4,(4u+r5),r2,7212774u);
ST(u8,1,(8u+r5),1u,7212777u);
r0=r5;
{u32 x=LD(u32,4,r4,7212783u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7212784u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7212785u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7212786u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7212790u);r4+=12;goto out;}
L6e0ef9:steps+=11;
r0=LD(u32,4,(16u+r4),7212793u);
{u32 x=LD(u32,4,r4,7212797u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,7212798u);
ST(u32,4,(0u+r5),r0,7212801u);
{u32 x=LD(u32,4,r4,7212804u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,7212805u);
r0=r5;
{u32 x=LD(u32,4,r4,7212811u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7212812u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7212816u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7212880u:goto L6e0f50;
default:goto out_flags;}
L6e0f50:steps+=1;
{pc=7226624u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7212896u:goto L6e0f60;
default:goto out_flags;}
L6e0f60:steps+=5;
r2=LD(u32,4,(4u+r1),7212896u);
r2=LD(u32,4,(0u+r2),7212899u);
ST(u32,4,(4u+r0),r2,7212901u);
ST(u32,4,(0u+r0),r1,7212904u);
{pc=LD(u32,4,r4,7212906u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7212912u:goto L6e0f70;
default:goto out_flags;}
L6e0f70:steps+=4;
r2=LD(u32,4,(4u+r1),7212912u);
ST(u32,4,(4u+r0),r2,7212915u);
ST(u32,4,(0u+r0),r1,7212918u);
{pc=LD(u32,4,r4,7212920u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e0f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7212928u:goto L6e0f80;
case 7212965u:goto L6e0fa5;
case 7212976u:goto L6e0fb0;
case 7212981u:goto L6e0fb5;
case 7212984u:goto L6e0fb8;
case 7212999u:goto L6e0fc7;
case 7213012u:goto L6e0fd4;
case 7213016u:goto L6e0fd8;
case 7213019u:goto L6e0fdb;
case 7213025u:goto L6e0fe1;
case 7213029u:goto L6e0fe5;
case 7213043u:goto L6e0ff3;
case 7213050u:goto L6e0ffa;
case 7213067u:goto L6e100b;
case 7213094u:goto L6e1026;
case 7213103u:goto L6e102f;
case 7213107u:goto L6e1033;
case 7213119u:goto L6e103f;
case 7213124u:goto L6e1044;
case 7213127u:goto L6e1047;
case 7213140u:goto L6e1054;
case 7213144u:goto L6e1058;
case 7213166u:goto L6e106e;
case 7213193u:goto L6e1089;
default:goto out_flags;}
L6e0f80:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),7212931u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7212935u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7212936u);r4=p;}
r5=LD(u32,4,(28u+r4),7212937u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7212941u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7212942u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),7212945u);
r6=LD(u32,4,(4u+r0),7212948u);
{u32 x=LD(u8,1,(77u+r6),7212951u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(36u+r4),((r0>>0)&255u),7212959u);
if(!zf)goto L6e0fe5;
L6e0fa5:steps+=4;
{u32 x=LD(u32,4,(36u+r6),7212965u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),7212969u);
r3=r6;
if(cf)goto L6e0fb5;
L6e0fb0:steps+=2;
r0=LD(u32,4,(16u+r6),7212976u);
goto L6e0fb8;
L6e0fb5:steps+=1;
r0=(16u+r6);
L6e0fb8:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7212984u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7212985u);r4=p;}
r0=LD(u32,4,(20u+r7),7212986u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7212989u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7212990u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7212999u,7212994u);r4=p;pc=t;goto out;}
L6e0fc7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),7213006u);
if(zf)goto L6e0fd8;
L6e0fd4:steps+=2;
r6=LD(u32,4,(0u+r6),7213012u);
goto L6e0fdb;
L6e0fd8:steps+=1;
r6=LD(u32,4,(8u+r6),7213016u);
L6e0fdb:steps+=2;
{u32 x=LD(u8,1,(77u+r6),7213019u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7212965u;goto out_flags;}goto L6e0fa5;}
L6e0fe1:steps+=1;
r2=LD(u32,4,(32u+r4),7213025u);
L6e0fe5:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,7213033u);
ST(u32,4,(16u+r4),r2,7213037u);
if(zf)goto L6e1033;
L6e0ff3:steps+=3;
r1=LD(u32,4,(4u+r2),7213043u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),7213046u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e1026;
L6e0ffa:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7213050u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7213051u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7213057u);r4=p;}
r1=r3;
r7=r2;
{u32 t=7226176u,p=r4-4;ST(u32,4,p,7213067u,7213062u);r4=p;pc=t;goto out;}
L6e100b:steps+=12;
r1=LD(u32,4,(0u+r0),7213067u);
r2=LD(u32,4,(4u+r0),7213069u);
ST(u32,4,(0u+r5),r1,7213072u);
ST(u32,4,(4u+r5),r2,7213075u);
ST(u8,1,(8u+r5),1u,7213078u);
r0=r5;
{u32 x=LD(u32,4,r4,7213084u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7213085u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7213086u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7213087u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7213091u);r4+=12;goto out;}
L6e1026:steps+=2;
r6=(16u+r4);
{u32 t=7254560u,p=r4-4;ST(u32,4,p,7213103u,7213098u);r4=p;pc=t;goto out;}
L6e102f:steps+=1;
r6=LD(u32,4,(20u+r4),7213103u);
L6e1033:steps+=4;
{u32 x=LD(u32,4,(24u+r7),7213107u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),7213111u);
r1=(12u+r6);
if(cf)goto L6e1044;
L6e103f:steps+=2;
r0=LD(u32,4,(4u+r7),7213119u);
goto L6e1047;
L6e1044:steps+=1;
r0=(4u+r7);
L6e1047:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7213127u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7213128u);r4=p;}
r0=LD(u32,4,(20u+r1),7213129u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7213132u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7213133u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7213140u,7213135u);r4=p;pc=t;goto out;}
L6e1054:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6e1089;
L6e1058:steps+=8;
r1=LD(u32,4,(36u+r4),7213144u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7213148u);r4=p;}
r7=LD(u32,4,(36u+r4),7213149u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7213153u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7213158u);r4=p;}
r1=r3;
{u32 t=7226176u,p=r4-4;ST(u32,4,p,7213166u,7213161u);r4=p;pc=t;goto out;}
L6e106e:steps+=12;
r1=LD(u32,4,(0u+r0),7213166u);
r2=LD(u32,4,(4u+r0),7213168u);
ST(u32,4,(0u+r5),r1,7213171u);
ST(u32,4,(4u+r5),r2,7213174u);
ST(u8,1,(8u+r5),1u,7213177u);
r0=r5;
{u32 x=LD(u32,4,r4,7213183u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7213184u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7213185u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7213186u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7213190u);r4+=12;goto out;}
L6e1089:steps+=11;
r0=LD(u32,4,(16u+r4),7213193u);
{u32 x=LD(u32,4,r4,7213197u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,7213198u);
ST(u32,4,(0u+r5),r0,7213201u);
{u32 x=LD(u32,4,r4,7213204u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,7213205u);
r0=r5;
{u32 x=LD(u32,4,r4,7213211u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7213212u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7213216u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e10b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7213232u:goto L6e10b0;
case 7213251u:goto L6e10c3;
case 7213261u:goto L6e10cd;
case 7213266u:goto L6e10d2;
case 7213275u:goto L6e10db;
case 7213284u:goto L6e10e4;
case 7213289u:goto L6e10e9;
case 7213292u:goto L6e10ec;
case 7213307u:goto L6e10fb;
case 7213311u:goto L6e10ff;
case 7213317u:goto L6e1105;
case 7213332u:goto L6e1114;
default:goto out_flags;}
L6e10b0:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7213235u);r4=p;}
r5=LD(u32,4,(28u+r4),7213236u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7213240u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7213241u);r4=p;}
r7=r0;
r0=r3;
{u32 t=7239920u,p=r4-4;ST(u32,4,p,7213251u,7213246u);r4=p;pc=t;goto out;}
L6e10c3:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(20u+r4),r6,7213255u);
if(!zf)goto L6e10d2;
L6e10cd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7213266u,7213261u);r4=p;pc=t;goto out;}
L6e10d2:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),7213266u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,7213269u);
if(zf)goto L6e1105;
L6e10db:steps+=3;
{u32 x=LD(u32,4,(36u+r6),7213275u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),7213279u);
if(cf)goto L6e10e9;
L6e10e4:steps+=2;
r6=LD(u32,4,(16u+r6),7213284u);
goto L6e10ec;
L6e10e9:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6e10ec:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7213292u);r4=p;}
r0=LD(u32,4,(20u+r7),7213293u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7213296u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7213297u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7213298u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7213307u,7213302u);r4=p;pc=t;goto out;}
L6e10fb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6e1105;
L6e10ff:steps+=2;
r0=(16u+r4);
goto L6e1114;
L6e1105:steps+=4;
r1=LD(u32,4,(4u+r3),7213317u);
ST(u32,4,(28u+r4),r1,7213320u);
ST(u32,4,(24u+r4),r3,7213324u);
r0=(24u+r4);
L6e1114:steps+=10;
r2=LD(u32,4,(0u+r0),7213332u);
r0=LD(u32,4,(4u+r0),7213334u);
{u32 x=LD(u32,4,r4,7213337u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,7213338u);
{u32 x=LD(u32,4,r4,7213341u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,7213342u);
r0=r5;
{u32 x=LD(u32,4,r4,7213347u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7213351u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7213408u:goto L6e1160;
case 7213421u:goto L6e116d;
default:goto out_flags;}
L6e1160:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7213411u);r4=p;}
r6=(8u+r4);
{u32 t=7226864u,p=r4-4;ST(u32,4,p,7213421u,7213416u);r4=p;pc=t;goto out;}
L6e116d:steps+=8;
r1=LD(u32,4,(0u+r0),7213421u);
r2=LD(u32,4,(4u+r0),7213423u);
ST(u32,4,(0u+r7),r1,7213426u);
ST(u32,4,(4u+r7),r2,7213428u);
r0=r7;
{u32 x=LD(u32,4,r4,7213433u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7213437u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7213440u:goto L6e1180;
default:goto out_flags;}
L6e1180:steps+=1;
{pc=7227360u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7213456u:goto L6e1190;
default:goto out_flags;}
L6e1190:steps+=4;
r2=LD(u32,4,(4u+r1),7213456u);
ST(u32,4,(4u+r0),r2,7213459u);
ST(u32,4,(0u+r0),r1,7213462u);
{pc=LD(u32,4,r4,7213464u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e11a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7213472u:goto L6e11a0;
case 7213525u:goto L6e11d5;
case 7213560u:goto L6e11f8;
case 7213578u:goto L6e120a;
case 7213601u:goto L6e1221;
case 7213616u:goto L6e1230;
case 7213624u:goto L6e1238;
case 7213629u:goto L6e123d;
case 7213638u:goto L6e1246;
case 7213642u:goto L6e124a;
case 7213653u:goto L6e1255;
case 7213662u:goto L6e125e;
case 7213665u:goto L6e1261;
case 7213673u:goto L6e1269;
case 7213678u:goto L6e126e;
case 7213682u:goto L6e1272;
case 7213686u:goto L6e1276;
case 7213689u:goto L6e1279;
case 7213700u:goto L6e1284;
case 7213706u:goto L6e128a;
case 7213710u:goto L6e128e;
case 7213717u:goto L6e1295;
case 7213719u:goto L6e1297;
case 7213731u:goto L6e12a3;
case 7213737u:goto L6e12a9;
case 7213744u:goto L6e12b0;
case 7213751u:goto L6e12b7;
case 7213756u:goto L6e12bc;
case 7213768u:goto L6e12c8;
case 7213772u:goto L6e12cc;
case 7213781u:goto L6e12d5;
case 7213784u:goto L6e12d8;
case 7213798u:goto L6e12e6;
case 7213806u:goto L6e12ee;
case 7213811u:goto L6e12f3;
case 7213818u:goto L6e12fa;
case 7213822u:goto L6e12fe;
case 7213825u:goto L6e1301;
case 7213843u:goto L6e1313;
case 7213858u:goto L6e1322;
case 7213870u:goto L6e132e;
case 7213872u:goto L6e1330;
case 7213881u:goto L6e1339;
case 7213887u:goto L6e133f;
case 7213896u:goto L6e1348;
case 7213911u:goto L6e1357;
case 7213914u:goto L6e135a;
case 7213920u:goto L6e1360;
case 7213927u:goto L6e1367;
case 7213935u:goto L6e136f;
case 7213943u:goto L6e1377;
case 7213958u:goto L6e1386;
case 7213961u:goto L6e1389;
case 7213984u:goto L6e13a0;
case 7213986u:goto L6e13a2;
case 7213992u:goto L6e13a8;
case 7214007u:goto L6e13b7;
case 7214009u:goto L6e13b9;
case 7214015u:goto L6e13bf;
case 7214023u:goto L6e13c7;
case 7214030u:goto L6e13ce;
case 7214034u:goto L6e13d2;
case 7214051u:goto L6e13e3;
case 7214053u:goto L6e13e5;
case 7214060u:goto L6e13ec;
case 7214076u:goto L6e13fc;
case 7214078u:goto L6e13fe;
case 7214100u:goto L6e1414;
case 7214103u:goto L6e1417;
case 7214113u:goto L6e1421;
case 7214123u:goto L6e142b;
case 7214129u:goto L6e1431;
default:goto out_flags;}
L6e11a0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7213472u);r4=p;}
{u32 x=7814920u,p=r4-4;ST(u32,4,p,x,7213474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7213479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7213485u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7213489u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7213490u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7213491u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7213492u);r4=p;}
r0=LD(u32,4,(8474856u),7213493u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7213500u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7213505u);
r5=LD(u32,4,(104u+r4),7213511u);
r0=LD(u32,4,(116u+r4),7213515u);
{u32 x=LD(u8,1,(21u+r0),7213519u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e1221;
L6e11d5:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,7213525u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,7213529u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7213538u);
ST(u32,4,(48u+r4),r6,7213546u);
ST(u8,1,(32u+r4),0u,7213550u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7213560u,7213555u);r4=p;pc=t;goto out;}
L6e11f8:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7213564u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,7213569u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7213578u,7213573u);r4=p;pc=t;goto out;}
L6e120a:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,7213578u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7213587u);r4=p;}
ST(u32,4,(56u+r4),7964384u,7213588u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7213601u,7213596u);r4=p;pc=t;goto out;}
L6e1221:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,7213607u);
{u32 t=7244544u,p=r4-4;ST(u32,4,p,7213616u,7213611u);r4=p;pc=t;goto out;}
L6e1230:steps+=3;
r0=LD(u32,4,(0u+r3),7213616u);
{u32 x=LD(u8,1,(21u+r0),7213618u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e123d;
L6e1238:steps+=2;
r7=LD(u32,4,(8u+r3),7213624u);
goto L6e1255;
L6e123d:steps+=3;
r2=LD(u32,4,(8u+r3),7213629u);
{u32 x=LD(u8,1,(21u+r2),7213632u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e124a;
L6e1246:steps+=2;
r7=r0;
goto L6e1255;
L6e124a:steps+=4;
r1=LD(u32,4,(116u+r4),7213642u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),7213648u);
if(!zf)goto L6e12bc;
L6e1255:steps+=3;
{u32 x=LD(u8,1,(21u+r7),7213653u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),7213657u);
if(!zf)goto L6e1261;
L6e125e:steps+=1;
ST(u32,4,(4u+r7),r6,7213662u);
L6e1261:steps+=3;
r0=LD(u32,4,(4u+r5),7213665u);
{u32 x=LD(u32,4,(4u+r0),7213668u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e126e;
L6e1269:steps+=2;
ST(u32,4,(4u+r0),r7,7213673u);
goto L6e1279;
L6e126e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7213678u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e1276;
L6e1272:steps+=2;
ST(u32,4,(0u+r6),r7,7213682u);
goto L6e1279;
L6e1276:steps+=1;
ST(u32,4,(8u+r6),r7,7213686u);
L6e1279:steps+=4;
r3=LD(u32,4,(4u+r5),7213689u);
r0=LD(u32,4,(0u+r3),7213692u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),7213694u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e1297;
L6e1284:steps+=2;
{u32 x=LD(u8,1,(21u+r7),7213700u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e128e;
L6e128a:steps+=2;
r0=r6;
goto L6e1295;
L6e128e:steps+=2;
r0=r7;
{u32 t=7227216u,p=r4-4;ST(u32,4,p,7213717u,7213712u);r4=p;pc=t;goto out;}
L6e1295:steps+=1;
ST(u32,4,(0u+r3),r0,7213717u);
L6e1297:steps+=4;
r3=LD(u32,4,(4u+r5),7213719u);
r1=LD(u32,4,(104u+r4),7213722u);
{u32 x=LD(u32,4,(8u+r3),7213726u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e1313;
L6e12a3:steps+=2;
{u32 x=LD(u8,1,(21u+r7),7213731u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e12b0;
L6e12a9:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,7213739u);
goto L6e1313;
L6e12b0:steps+=2;
r0=r7;
{u32 t=7227184u,p=r4-4;ST(u32,4,p,7213751u,7213746u);r4=p;pc=t;goto out;}
L6e12b7:steps+=2;
ST(u32,4,(8u+r3),r0,7213751u);
goto L6e1313;
L6e12bc:steps+=5;
ST(u32,4,(4u+r0),r1,7213756u);
r2=LD(u32,4,(0u+r3),7213759u);
ST(u32,4,(0u+r1),r2,7213761u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),7213763u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e12cc;
L6e12c8:steps+=2;
r6=r1;
goto L6e12e6;
L6e12cc:steps+=3;
{u32 x=LD(u8,1,(21u+r7),7213772u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),7213776u);
if(!zf)goto L6e12d8;
L6e12d5:steps+=1;
ST(u32,4,(4u+r7),r6,7213781u);
L6e12d8:steps+=5;
ST(u32,4,(0u+r6),r7,7213784u);
r0=LD(u32,4,(8u+r3),7213786u);
ST(u32,4,(8u+r1),r0,7213789u);
r2=LD(u32,4,(8u+r3),7213792u);
ST(u32,4,(4u+r2),r1,7213795u);
L6e12e6:steps+=3;
r0=LD(u32,4,(4u+r5),7213798u);
{u32 x=LD(u32,4,(4u+r0),7213801u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e12f3;
L6e12ee:steps+=2;
ST(u32,4,(4u+r0),r1,7213806u);
goto L6e1301;
L6e12f3:steps+=3;
r0=LD(u32,4,(4u+r3),7213811u);
{u32 x=LD(u32,4,(0u+r0),7213814u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e12fe;
L6e12fa:steps+=2;
ST(u32,4,(0u+r0),r1,7213818u);
goto L6e1301;
L6e12fe:steps+=1;
ST(u32,4,(8u+r0),r1,7213822u);
L6e1301:steps+=6;
r0=LD(u32,4,(4u+r3),7213825u);
ST(u32,4,(4u+r1),r0,7213828u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r3),7213831u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r1),7213834u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),7213837u);
ST(u8,1,(20u+r3),((r0>>0)&255u),7213840u);
L6e1313:steps+=4;
r0=LD(u32,4,(104u+r4),7213843u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(20u+r0),7213849u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e1417;
L6e1322:steps+=3;
r1=LD(u32,4,(4u+r5),7213858u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),7213861u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e1414;
L6e132e:steps+=1;
r7=r7;
L6e1330:steps+=2;
{u32 x=LD(u8,1,(20u+r7),7213872u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e1414;
L6e1339:steps+=3;
r1=LD(u32,4,(0u+r6),7213881u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e13a2;
L6e133f:steps+=3;
r1=LD(u32,4,(8u+r6),7213887u);
{u32 x=LD(u8,1,(20u+r1),7213890u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e135a;
L6e1348:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),7213896u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7213899u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,7213902u);
{u32 t=7227104u,p=r4-4;ST(u32,4,p,7213911u,7213906u);r4=p;pc=t;goto out;}
L6e1357:steps+=1;
r1=LD(u32,4,(8u+r6),7213911u);
L6e135a:steps+=2;
{u32 x=LD(u8,1,(21u+r1),7213914u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e13d2;
L6e1360:steps+=3;
r2=LD(u32,4,(0u+r1),7213920u);
{u32 x=LD(u8,1,(20u+r2),7213922u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e136f;
L6e1367:steps+=3;
r0=LD(u32,4,(8u+r1),7213927u);
{u32 x=LD(u8,1,(20u+r0),7213930u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e13ce;
L6e136f:steps+=3;
r2=LD(u32,4,(8u+r1),7213935u);
{u32 x=LD(u8,1,(20u+r2),7213938u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e1389;
L6e1377:steps+=5;
r0=LD(u32,4,(0u+r1),7213943u);
ST(u8,1,(20u+r0),((r3>>0)&255u),7213945u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7213948u);r4=p;}
ST(u8,1,(20u+r1),0u,7213949u);
{u32 t=7227280u,p=r4-4;ST(u32,4,p,7213958u,7213953u);r4=p;pc=t;goto out;}
L6e1386:steps+=1;
r1=LD(u32,4,(8u+r6),7213958u);
L6e1389:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),7213961u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),7213964u);
ST(u8,1,(20u+r6),((r3>>0)&255u),7213967u);
r0=LD(u32,4,(8u+r1),7213970u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7213973u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),7213976u);
{u32 t=7227104u,p=r4-4;ST(u32,4,p,7213984u,7213979u);r4=p;pc=t;goto out;}
L6e13a0:steps+=1;
goto L6e1414;
L6e13a2:steps+=2;
{u32 x=LD(u8,1,(20u+r1),7213986u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e13b9;
L6e13a8:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),7213992u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7213995u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,7213998u);
{u32 t=7227280u,p=r4-4;ST(u32,4,p,7214007u,7214002u);r4=p;pc=t;goto out;}
L6e13b7:steps+=1;
r1=LD(u32,4,(0u+r6),7214007u);
L6e13b9:steps+=2;
{u32 x=LD(u8,1,(21u+r1),7214009u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e13d2;
L6e13bf:steps+=3;
r2=LD(u32,4,(8u+r1),7214015u);
{u32 x=LD(u8,1,(20u+r2),7214018u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e13e5;
L6e13c7:steps+=3;
r0=LD(u32,4,(0u+r1),7214023u);
{u32 x=LD(u8,1,(20u+r0),7214025u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e13e5;
L6e13ce:steps+=1;
ST(u8,1,(20u+r1),0u,7214030u);
L6e13d2:steps+=5;
r1=LD(u32,4,(4u+r5),7214034u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),7214039u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),7214042u);
if(!zf){if(steps>=X->end){pc=7213872u;goto out_flags;}goto L6e1330;}
L6e13e3:steps+=1;
goto L6e1414;
L6e13e5:steps+=3;
r2=LD(u32,4,(0u+r1),7214053u);
{u32 x=LD(u8,1,(20u+r2),7214055u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e13fe;
L6e13ec:steps+=5;
r0=LD(u32,4,(8u+r1),7214060u);
ST(u8,1,(20u+r0),((r3>>0)&255u),7214063u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7214066u);r4=p;}
ST(u8,1,(20u+r1),0u,7214067u);
{u32 t=7227104u,p=r4-4;ST(u32,4,p,7214076u,7214071u);r4=p;pc=t;goto out;}
L6e13fc:steps+=1;
r1=LD(u32,4,(0u+r6),7214076u);
L6e13fe:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),7214078u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),7214081u);
ST(u8,1,(20u+r6),((r3>>0)&255u),7214084u);
r0=LD(u32,4,(0u+r1),7214087u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7214089u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),7214092u);
{u32 t=7227280u,p=r4-4;ST(u32,4,p,7214100u,7214095u);r4=p;pc=t;goto out;}
L6e1414:steps+=1;
ST(u8,1,(20u+r7),((r3>>0)&255u),7214100u);
L6e1417:steps+=3;
r1=LD(u32,4,(104u+r4),7214103u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7214107u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7214113u,7214108u);r4=p;pc=t;goto out;}
L6e1421:steps+=4;
r0=LD(u32,4,(8u+r5),7214113u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e1431;
L6e142b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,7214126u);
L6e1431:steps+=14;
r0=LD(u32,4,(108u+r4),7214129u);
r2=LD(u32,4,(112u+r4),7214133u);
r1=LD(u32,4,(116u+r4),7214137u);
ST(u32,4,(0u+r0),r2,7214141u);
ST(u32,4,(4u+r0),r1,7214143u);
r1=LD(u32,4,(88u+r4),7214146u);
ST(u32,4,(0u+X->fs),r1,7214150u);
{u32 x=LD(u32,4,r4,7214157u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7214158u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7214159u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7214160u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7214161u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7214165u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7214224u:goto L6e1490;
case 7214240u:goto L6e14a0;
case 7214242u:goto L6e14a2;
case 7214247u:goto L6e14a7;
case 7214252u:goto L6e14ac;
case 7214256u:goto L6e14b0;
case 7214262u:goto L6e14b6;
case 7214277u:goto L6e14c5;
case 7214284u:goto L6e14cc;
case 7214303u:goto L6e14df;
default:goto out_flags;}
L6e1490:steps+=6;
r2=LD(u32,4,(4u+r6),7214224u);
r1=LD(u32,4,(4u+r2),7214227u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r1),7214233u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7214237u);r4=p;}
if(!zf)goto L6e14b6;
L6e14a0:steps+=1;
r7=LD(u32,4,(0u+r3),7214240u);
L6e14a2:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7214242u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e14ac;
L6e14a7:steps+=2;
r1=LD(u32,4,(8u+r1),7214247u);
goto L6e14b0;
L6e14ac:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),7214254u);
L6e14b0:steps+=2;
{u32 x=LD(u8,1,(21u+r1),7214256u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7214242u;goto out_flags;}goto L6e14a2;}
L6e14b6:steps+=5;
r1=LD(u32,4,(4u+r6),7214262u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,7214267u);
ST(u32,4,(8u+r4),r6,7214271u);
if(zf)goto L6e14df;
L6e14c5:steps+=3;
r7=LD(u32,4,(0u+r3),7214277u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),7214279u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e14df;
L6e14cc:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),7214288u);
r1=LD(u32,4,(4u+r1),7214290u);
ST(u32,4,(0u+r0),r2,7214293u);
ST(u32,4,(4u+r0),r1,7214295u);
{u32 x=LD(u32,4,r4,7214298u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7214302u);r4+=4;goto out;}
L6e14df:steps+=10;
ST(u32,4,(20u+r4),r1,7214303u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,7214311u);
r2=LD(u32,4,(0u+r1),7214315u);
r1=LD(u32,4,(4u+r1),7214317u);
ST(u32,4,(0u+r0),r2,7214320u);
ST(u32,4,(4u+r0),r1,7214322u);
{u32 x=LD(u32,4,r4,7214325u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7214329u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7214384u:goto L6e1530;
default:goto out_flags;}
L6e1530:steps+=1;
{pc=7228464u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7214400u:goto L6e1540;
default:goto out_flags;}
L6e1540:steps+=5;
r2=LD(u32,4,(4u+r1),7214400u);
r2=LD(u32,4,(0u+r2),7214403u);
ST(u32,4,(4u+r0),r2,7214405u);
ST(u32,4,(0u+r0),r1,7214408u);
{pc=LD(u32,4,r4,7214410u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7214416u:goto L6e1550;
default:goto out_flags;}
L6e1550:steps+=4;
r2=LD(u32,4,(4u+r1),7214416u);
ST(u32,4,(4u+r0),r2,7214419u);
ST(u32,4,(0u+r0),r1,7214422u);
{pc=LD(u32,4,r4,7214424u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7214432u:goto L6e1560;
case 7214469u:goto L6e1585;
case 7214480u:goto L6e1590;
case 7214485u:goto L6e1595;
case 7214488u:goto L6e1598;
case 7214503u:goto L6e15a7;
case 7214516u:goto L6e15b4;
case 7214520u:goto L6e15b8;
case 7214523u:goto L6e15bb;
case 7214529u:goto L6e15c1;
case 7214533u:goto L6e15c5;
case 7214547u:goto L6e15d3;
case 7214554u:goto L6e15da;
case 7214571u:goto L6e15eb;
case 7214598u:goto L6e1606;
case 7214607u:goto L6e160f;
case 7214611u:goto L6e1613;
case 7214623u:goto L6e161f;
case 7214628u:goto L6e1624;
case 7214631u:goto L6e1627;
case 7214644u:goto L6e1634;
case 7214648u:goto L6e1638;
case 7214670u:goto L6e164e;
case 7214697u:goto L6e1669;
default:goto out_flags;}
L6e1560:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),7214435u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7214439u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7214440u);r4=p;}
r5=LD(u32,4,(28u+r4),7214441u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7214445u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7214446u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),7214449u);
r6=LD(u32,4,(4u+r0),7214452u);
{u32 x=LD(u8,1,(45u+r6),7214455u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(36u+r4),((r0>>0)&255u),7214463u);
if(!zf)goto L6e15c5;
L6e1585:steps+=4;
{u32 x=LD(u32,4,(36u+r6),7214469u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),7214473u);
r3=r6;
if(cf)goto L6e1595;
L6e1590:steps+=2;
r0=LD(u32,4,(16u+r6),7214480u);
goto L6e1598;
L6e1595:steps+=1;
r0=(16u+r6);
L6e1598:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7214488u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7214489u);r4=p;}
r0=LD(u32,4,(20u+r7),7214490u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7214493u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7214494u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7214503u,7214498u);r4=p;pc=t;goto out;}
L6e15a7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),7214510u);
if(zf)goto L6e15b8;
L6e15b4:steps+=2;
r6=LD(u32,4,(0u+r6),7214516u);
goto L6e15bb;
L6e15b8:steps+=1;
r6=LD(u32,4,(8u+r6),7214520u);
L6e15bb:steps+=2;
{u32 x=LD(u8,1,(45u+r6),7214523u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7214469u;goto out_flags;}goto L6e1585;}
L6e15c1:steps+=1;
r2=LD(u32,4,(32u+r4),7214529u);
L6e15c5:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,7214537u);
ST(u32,4,(16u+r4),r2,7214541u);
if(zf)goto L6e1613;
L6e15d3:steps+=3;
r1=LD(u32,4,(4u+r2),7214547u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),7214550u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e1606;
L6e15da:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7214554u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7214555u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7214561u);r4=p;}
r1=r3;
r7=r2;
{u32 t=7227744u,p=r4-4;ST(u32,4,p,7214571u,7214566u);r4=p;pc=t;goto out;}
L6e15eb:steps+=12;
r1=LD(u32,4,(0u+r0),7214571u);
r2=LD(u32,4,(4u+r0),7214573u);
ST(u32,4,(0u+r5),r1,7214576u);
ST(u32,4,(4u+r5),r2,7214579u);
ST(u8,1,(8u+r5),1u,7214582u);
r0=r5;
{u32 x=LD(u32,4,r4,7214588u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7214589u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7214590u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7214591u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7214595u);r4+=12;goto out;}
L6e1606:steps+=2;
r6=(16u+r4);
{u32 t=7255456u,p=r4-4;ST(u32,4,p,7214607u,7214602u);r4=p;pc=t;goto out;}
L6e160f:steps+=1;
r6=LD(u32,4,(20u+r4),7214607u);
L6e1613:steps+=4;
{u32 x=LD(u32,4,(24u+r7),7214611u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),7214615u);
r1=(12u+r6);
if(cf)goto L6e1624;
L6e161f:steps+=2;
r0=LD(u32,4,(4u+r7),7214623u);
goto L6e1627;
L6e1624:steps+=1;
r0=(4u+r7);
L6e1627:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7214631u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7214632u);r4=p;}
r0=LD(u32,4,(20u+r1),7214633u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7214636u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7214637u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7214644u,7214639u);r4=p;pc=t;goto out;}
L6e1634:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6e1669;
L6e1638:steps+=8;
r1=LD(u32,4,(36u+r4),7214648u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7214652u);r4=p;}
r7=LD(u32,4,(36u+r4),7214653u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7214657u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7214662u);r4=p;}
r1=r3;
{u32 t=7227744u,p=r4-4;ST(u32,4,p,7214670u,7214665u);r4=p;pc=t;goto out;}
L6e164e:steps+=12;
r1=LD(u32,4,(0u+r0),7214670u);
r2=LD(u32,4,(4u+r0),7214672u);
ST(u32,4,(0u+r5),r1,7214675u);
ST(u32,4,(4u+r5),r2,7214678u);
ST(u8,1,(8u+r5),1u,7214681u);
r0=r5;
{u32 x=LD(u32,4,r4,7214687u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7214688u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7214689u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7214690u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7214694u);r4+=12;goto out;}
L6e1669:steps+=11;
r0=LD(u32,4,(16u+r4),7214697u);
{u32 x=LD(u32,4,r4,7214701u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,7214702u);
ST(u32,4,(0u+r5),r0,7214705u);
{u32 x=LD(u32,4,r4,7214708u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,7214709u);
r0=r5;
{u32 x=LD(u32,4,r4,7214715u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7214716u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7214720u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7214736u:goto L6e1690;
case 7214785u:goto L6e16c1;
case 7214820u:goto L6e16e4;
case 7214838u:goto L6e16f6;
case 7214861u:goto L6e170d;
case 7214872u:goto L6e1718;
case 7214881u:goto L6e1721;
case 7214886u:goto L6e1726;
case 7214895u:goto L6e172f;
case 7214899u:goto L6e1733;
case 7214910u:goto L6e173e;
case 7214919u:goto L6e1747;
case 7214922u:goto L6e174a;
case 7214934u:goto L6e1756;
case 7214939u:goto L6e175b;
case 7214943u:goto L6e175f;
case 7214947u:goto L6e1763;
case 7214950u:goto L6e1766;
case 7214957u:goto L6e176d;
case 7214963u:goto L6e1773;
case 7214967u:goto L6e1777;
case 7214974u:goto L6e177e;
case 7214978u:goto L6e1782;
case 7214980u:goto L6e1784;
case 7214988u:goto L6e178c;
case 7214994u:goto L6e1792;
case 7215001u:goto L6e1799;
case 7215008u:goto L6e17a0;
case 7215017u:goto L6e17a9;
case 7215030u:goto L6e17b6;
case 7215034u:goto L6e17ba;
case 7215043u:goto L6e17c3;
case 7215046u:goto L6e17c6;
case 7215060u:goto L6e17d4;
case 7215072u:goto L6e17e0;
case 7215077u:goto L6e17e5;
case 7215084u:goto L6e17ec;
case 7215088u:goto L6e17f0;
case 7215091u:goto L6e17f3;
case 7215113u:goto L6e1809;
case 7215124u:goto L6e1814;
case 7215136u:goto L6e1820;
case 7215145u:goto L6e1829;
case 7215151u:goto L6e182f;
case 7215160u:goto L6e1838;
case 7215175u:goto L6e1847;
case 7215182u:goto L6e184e;
case 7215188u:goto L6e1854;
case 7215195u:goto L6e185b;
case 7215203u:goto L6e1863;
case 7215211u:goto L6e186b;
case 7215226u:goto L6e187a;
case 7215233u:goto L6e1881;
case 7215256u:goto L6e1898;
case 7215258u:goto L6e189a;
case 7215264u:goto L6e18a0;
case 7215279u:goto L6e18af;
case 7215285u:goto L6e18b5;
case 7215291u:goto L6e18bb;
case 7215299u:goto L6e18c3;
case 7215306u:goto L6e18ca;
case 7215310u:goto L6e18ce;
case 7215327u:goto L6e18df;
case 7215329u:goto L6e18e1;
case 7215336u:goto L6e18e8;
case 7215352u:goto L6e18f8;
case 7215358u:goto L6e18fe;
case 7215380u:goto L6e1914;
case 7215383u:goto L6e1917;
case 7215389u:goto L6e191d;
case 7215398u:goto L6e1926;
case 7215401u:goto L6e1929;
case 7215425u:goto L6e1941;
case 7215439u:goto L6e194f;
case 7215445u:goto L6e1955;
default:goto out_flags;}
L6e1690:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7214736u);r4=p;}
{u32 x=7814872u,p=r4-4;ST(u32,4,p,x,7214738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7214743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7214749u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7214753u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7214754u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7214755u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7214756u);r4=p;}
r0=LD(u32,4,(8474856u),7214757u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7214764u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7214769u);
r0=LD(u32,4,(116u+r4),7214775u);
{u32 x=LD(u8,1,(45u+r0),7214779u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e170d;
L6e16c1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,7214785u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,7214789u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7214798u);
ST(u32,4,(48u+r4),r6,7214806u);
ST(u8,1,(32u+r4),0u,7214810u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7214820u,7214815u);r4=p;pc=t;goto out;}
L6e16e4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7214824u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,7214829u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7214838u,7214833u);r4=p;pc=t;goto out;}
L6e16f6:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,7214838u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7214847u);r4=p;}
ST(u32,4,(56u+r4),7964384u,7214848u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7214861u,7214856u);r4=p;pc=t;goto out;}
L6e170d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=7246048u,p=r4-4;ST(u32,4,p,7214872u,7214867u);r4=p;pc=t;goto out;}
L6e1718:steps+=3;
r0=LD(u32,4,(0u+r5),7214872u);
{u32 x=LD(u8,1,(45u+r0),7214875u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e1726;
L6e1721:steps+=2;
r7=LD(u32,4,(8u+r5),7214881u);
goto L6e173e;
L6e1726:steps+=3;
r2=LD(u32,4,(8u+r5),7214886u);
{u32 x=LD(u8,1,(45u+r2),7214889u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e1733;
L6e172f:steps+=2;
r7=r0;
goto L6e173e;
L6e1733:steps+=4;
r1=LD(u32,4,(116u+r4),7214899u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),7214905u);
if(!zf)goto L6e17a9;
L6e173e:steps+=3;
{u32 x=LD(u8,1,(45u+r7),7214910u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),7214914u);
if(!zf)goto L6e174a;
L6e1747:steps+=1;
ST(u32,4,(4u+r7),r6,7214919u);
L6e174a:steps+=4;
r2=LD(u32,4,(104u+r4),7214922u);
r0=LD(u32,4,(4u+r2),7214926u);
{u32 x=LD(u32,4,(4u+r0),7214929u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e175b;
L6e1756:steps+=2;
ST(u32,4,(4u+r0),r7,7214934u);
goto L6e1766;
L6e175b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7214939u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e1763;
L6e175f:steps+=2;
ST(u32,4,(0u+r6),r7,7214943u);
goto L6e1766;
L6e1763:steps+=1;
ST(u32,4,(8u+r6),r7,7214947u);
L6e1766:steps+=3;
r3=LD(u32,4,(4u+r2),7214950u);
{u32 x=LD(u32,4,(0u+r3),7214953u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e1784;
L6e176d:steps+=2;
{u32 x=LD(u8,1,(45u+r7),7214957u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e1777;
L6e1773:steps+=2;
r0=r6;
goto L6e1782;
L6e1777:steps+=2;
r0=r7;
{u32 t=7228320u,p=r4-4;ST(u32,4,p,7214974u,7214969u);r4=p;pc=t;goto out;}
L6e177e:steps+=1;
r2=LD(u32,4,(104u+r4),7214974u);
L6e1782:steps+=1;
ST(u32,4,(0u+r3),r0,7214978u);
L6e1784:steps+=3;
r3=LD(u32,4,(4u+r2),7214980u);
{u32 x=LD(u32,4,(8u+r3),7214983u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e1809;
L6e178c:steps+=2;
{u32 x=LD(u8,1,(45u+r7),7214988u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e1799;
L6e1792:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,7214996u);
goto L6e1809;
L6e1799:steps+=2;
r0=r7;
{u32 t=7228288u,p=r4-4;ST(u32,4,p,7215008u,7215003u);r4=p;pc=t;goto out;}
L6e17a0:steps+=3;
r2=LD(u32,4,(104u+r4),7215008u);
ST(u32,4,(8u+r3),r0,7215012u);
goto L6e1809;
L6e17a9:steps+=5;
ST(u32,4,(4u+r0),r1,7215017u);
r0=LD(u32,4,(0u+r5),7215020u);
ST(u32,4,(0u+r1),r0,7215023u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),7215025u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e17ba;
L6e17b6:steps+=2;
r6=r1;
goto L6e17d4;
L6e17ba:steps+=3;
{u32 x=LD(u8,1,(45u+r7),7215034u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),7215038u);
if(!zf)goto L6e17c6;
L6e17c3:steps+=1;
ST(u32,4,(4u+r7),r6,7215043u);
L6e17c6:steps+=5;
ST(u32,4,(0u+r6),r7,7215046u);
r2=LD(u32,4,(8u+r5),7215048u);
ST(u32,4,(8u+r1),r2,7215051u);
r0=LD(u32,4,(8u+r5),7215054u);
ST(u32,4,(4u+r0),r1,7215057u);
L6e17d4:steps+=4;
r2=LD(u32,4,(104u+r4),7215060u);
r0=LD(u32,4,(4u+r2),7215064u);
{u32 x=LD(u32,4,(4u+r0),7215067u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e17e5;
L6e17e0:steps+=2;
ST(u32,4,(4u+r0),r1,7215072u);
goto L6e17f3;
L6e17e5:steps+=3;
r0=LD(u32,4,(4u+r5),7215077u);
{u32 x=LD(u32,4,(0u+r0),7215080u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e17f0;
L6e17ec:steps+=2;
ST(u32,4,(0u+r0),r1,7215084u);
goto L6e17f3;
L6e17f0:steps+=1;
ST(u32,4,(8u+r0),r1,7215088u);
L6e17f3:steps+=7;
r0=LD(u32,4,(4u+r5),7215091u);
ST(u32,4,(4u+r1),r0,7215094u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r5),7215097u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),7215100u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),7215103u);
r2=LD(u32,4,(104u+r4),7215106u);
ST(u8,1,(44u+r5),((r0>>0)&255u),7215110u);
L6e1809:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r5),7215115u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e1917;
L6e1814:steps+=3;
r0=LD(u32,4,(4u+r2),7215124u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),7215127u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e1914;
L6e1820:steps+=2;
{u32 x=LD(u8,1,(44u+r7),7215136u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e1914;
L6e1829:steps+=3;
r1=LD(u32,4,(0u+r6),7215145u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e189a;
L6e182f:steps+=3;
r1=LD(u32,4,(8u+r6),7215151u);
{u32 x=LD(u8,1,(44u+r1),7215154u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e184e;
L6e1838:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),7215160u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7215163u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,7215166u);
{u32 t=7228208u,p=r4-4;ST(u32,4,p,7215175u,7215170u);r4=p;pc=t;goto out;}
L6e1847:steps+=2;
r1=LD(u32,4,(8u+r6),7215175u);
r2=LD(u32,4,(104u+r4),7215178u);
L6e184e:steps+=2;
{u32 x=LD(u8,1,(45u+r1),7215182u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e18ce;
L6e1854:steps+=3;
r0=LD(u32,4,(0u+r1),7215188u);
{u32 x=LD(u8,1,(44u+r0),7215190u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e1863;
L6e185b:steps+=3;
r0=LD(u32,4,(8u+r1),7215195u);
{u32 x=LD(u8,1,(44u+r0),7215198u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e18ca;
L6e1863:steps+=3;
r0=LD(u32,4,(8u+r1),7215203u);
{u32 x=LD(u8,1,(44u+r0),7215206u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e1881;
L6e186b:steps+=5;
r0=LD(u32,4,(0u+r1),7215211u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7215213u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7215216u);r4=p;}
ST(u8,1,(44u+r1),0u,7215217u);
{u32 t=7228384u,p=r4-4;ST(u32,4,p,7215226u,7215221u);r4=p;pc=t;goto out;}
L6e187a:steps+=2;
r1=LD(u32,4,(8u+r6),7215226u);
r2=LD(u32,4,(104u+r4),7215229u);
L6e1881:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),7215233u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),7215236u);
ST(u8,1,(44u+r6),((r3>>0)&255u),7215239u);
r1=LD(u32,4,(8u+r1),7215242u);
ST(u8,1,(44u+r1),((r3>>0)&255u),7215245u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7215248u);r4=p;}
r1=r6;
{u32 t=7228208u,p=r4-4;ST(u32,4,p,7215256u,7215251u);r4=p;pc=t;goto out;}
L6e1898:steps+=1;
goto L6e1914;
L6e189a:steps+=2;
{u32 x=LD(u8,1,(44u+r1),7215258u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e18b5;
L6e18a0:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),7215264u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7215267u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,7215270u);
{u32 t=7228384u,p=r4-4;ST(u32,4,p,7215279u,7215274u);r4=p;pc=t;goto out;}
L6e18af:steps+=2;
r1=LD(u32,4,(0u+r6),7215279u);
r2=LD(u32,4,(104u+r4),7215281u);
L6e18b5:steps+=2;
{u32 x=LD(u8,1,(45u+r1),7215285u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e18ce;
L6e18bb:steps+=3;
r0=LD(u32,4,(8u+r1),7215291u);
{u32 x=LD(u8,1,(44u+r0),7215294u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e18e1;
L6e18c3:steps+=3;
r0=LD(u32,4,(0u+r1),7215299u);
{u32 x=LD(u8,1,(44u+r0),7215301u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e18e1;
L6e18ca:steps+=1;
ST(u8,1,(44u+r1),0u,7215306u);
L6e18ce:steps+=5;
r1=LD(u32,4,(4u+r2),7215310u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),7215315u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),7215318u);
if(!zf){if(steps>=X->end){pc=7215136u;goto out_flags;}goto L6e1820;}
L6e18df:steps+=1;
goto L6e1914;
L6e18e1:steps+=3;
r0=LD(u32,4,(0u+r1),7215329u);
{u32 x=LD(u8,1,(44u+r0),7215331u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e18fe;
L6e18e8:steps+=5;
r0=LD(u32,4,(8u+r1),7215336u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7215339u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7215342u);r4=p;}
ST(u8,1,(44u+r1),0u,7215343u);
{u32 t=7228208u,p=r4-4;ST(u32,4,p,7215352u,7215347u);r4=p;pc=t;goto out;}
L6e18f8:steps+=2;
r1=LD(u32,4,(0u+r6),7215352u);
r2=LD(u32,4,(104u+r4),7215354u);
L6e18fe:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),7215358u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),7215361u);
ST(u8,1,(44u+r6),((r3>>0)&255u),7215364u);
r1=LD(u32,4,(0u+r1),7215367u);
ST(u8,1,(44u+r1),((r3>>0)&255u),7215369u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7215372u);r4=p;}
r1=r6;
{u32 t=7228384u,p=r4-4;ST(u32,4,p,7215380u,7215375u);r4=p;pc=t;goto out;}
L6e1914:steps+=1;
ST(u8,1,(44u+r7),((r3>>0)&255u),7215380u);
L6e1917:steps+=2;
{u32 x=LD(u32,4,(36u+r5),7215383u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e1929;
L6e191d:steps+=3;
r2=LD(u32,4,(16u+r5),7215389u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7215392u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7215398u,7215393u);r4=p;pc=t;goto out;}
L6e1926:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e1929:steps+=5;
ST(u32,4,(36u+r5),15u,7215401u);
ST(u32,4,(32u+r5),0u,7215408u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7215415u);r4=p;}
ST(u8,1,(16u+r5),0u,7215416u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7215425u,7215420u);r4=p;pc=t;goto out;}
L6e1941:steps+=5;
r1=LD(u32,4,(108u+r4),7215425u);
r0=LD(u32,4,(8u+r1),7215429u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e1955;
L6e194f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,7215442u);
L6e1955:steps+=14;
r0=LD(u32,4,(108u+r4),7215445u);
r1=LD(u32,4,(112u+r4),7215449u);
r2=LD(u32,4,(116u+r4),7215453u);
ST(u32,4,(0u+r0),r1,7215457u);
ST(u32,4,(4u+r0),r2,7215459u);
r1=LD(u32,4,(88u+r4),7215462u);
ST(u32,4,(0u+X->fs),r1,7215466u);
{u32 x=LD(u32,4,r4,7215473u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7215474u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7215475u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7215476u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7215477u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7215481u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e19b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7215536u:goto L6e19b0;
case 7215555u:goto L6e19c3;
case 7215565u:goto L6e19cd;
case 7215570u:goto L6e19d2;
case 7215579u:goto L6e19db;
case 7215588u:goto L6e19e4;
case 7215593u:goto L6e19e9;
case 7215596u:goto L6e19ec;
case 7215611u:goto L6e19fb;
case 7215615u:goto L6e19ff;
case 7215621u:goto L6e1a05;
case 7215636u:goto L6e1a14;
default:goto out_flags;}
L6e19b0:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7215539u);r4=p;}
r5=LD(u32,4,(28u+r4),7215540u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7215544u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7215545u);r4=p;}
r7=r0;
r0=r3;
{u32 t=7241504u,p=r4-4;ST(u32,4,p,7215555u,7215550u);r4=p;pc=t;goto out;}
L6e19c3:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(20u+r4),r6,7215559u);
if(!zf)goto L6e19d2;
L6e19cd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7215570u,7215565u);r4=p;pc=t;goto out;}
L6e19d2:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),7215570u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,7215573u);
if(zf)goto L6e1a05;
L6e19db:steps+=3;
{u32 x=LD(u32,4,(36u+r6),7215579u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),7215583u);
if(cf)goto L6e19e9;
L6e19e4:steps+=2;
r6=LD(u32,4,(16u+r6),7215588u);
goto L6e19ec;
L6e19e9:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6e19ec:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7215596u);r4=p;}
r0=LD(u32,4,(20u+r7),7215597u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7215600u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7215601u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7215602u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7215611u,7215606u);r4=p;pc=t;goto out;}
L6e19fb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6e1a05;
L6e19ff:steps+=2;
r0=(16u+r4);
goto L6e1a14;
L6e1a05:steps+=4;
r1=LD(u32,4,(4u+r3),7215621u);
ST(u32,4,(28u+r4),r1,7215624u);
ST(u32,4,(24u+r4),r3,7215628u);
r0=(24u+r4);
L6e1a14:steps+=10;
r2=LD(u32,4,(0u+r0),7215636u);
r0=LD(u32,4,(4u+r0),7215638u);
{u32 x=LD(u32,4,r4,7215641u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,7215642u);
{u32 x=LD(u32,4,r4,7215645u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,7215646u);
r0=r5;
{u32 x=LD(u32,4,r4,7215651u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7215655u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7215712u:goto L6e1a60;
default:goto out_flags;}
L6e1a60:steps+=1;
{pc=7229376u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7215728u:goto L6e1a70;
default:goto out_flags;}
L6e1a70:steps+=5;
r2=LD(u32,4,(4u+r1),7215728u);
r2=LD(u32,4,(0u+r2),7215731u);
ST(u32,4,(4u+r0),r2,7215733u);
ST(u32,4,(0u+r0),r1,7215736u);
{pc=LD(u32,4,r4,7215738u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7215744u:goto L6e1a80;
default:goto out_flags;}
L6e1a80:steps+=4;
r2=LD(u32,4,(4u+r1),7215744u);
ST(u32,4,(4u+r0),r2,7215747u);
ST(u32,4,(0u+r0),r1,7215750u);
{pc=LD(u32,4,r4,7215752u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7215760u:goto L6e1a90;
default:goto out_flags;}
L6e1a90:steps+=2;
r0=LD(u32,4,(8u+r0),7215760u);
{pc=LD(u32,4,r4,7215763u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7215776u:goto L6e1aa0;
case 7215808u:goto L6e1ac0;
case 7215810u:goto L6e1ac2;
case 7215826u:goto L6e1ad2;
case 7215830u:goto L6e1ad6;
case 7215833u:goto L6e1ad9;
case 7215839u:goto L6e1adf;
case 7215853u:goto L6e1aed;
case 7215860u:goto L6e1af4;
case 7215877u:goto L6e1b05;
case 7215903u:goto L6e1b1f;
case 7215912u:goto L6e1b28;
case 7215920u:goto L6e1b30;
case 7215927u:goto L6e1b37;
case 7215947u:goto L6e1b4b;
case 7215973u:goto L6e1b65;
default:goto out_flags;}
L6e1aa0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7215779u);r4=p;}
r5=LD(u32,4,(24u+r4),7215780u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7215784u);r4=p;}
r6=LD(u32,4,(32u+r4),7215785u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7215789u);r4=p;}
r7=LD(u32,4,(4u+r3),7215790u);
r0=LD(u32,4,(4u+r7),7215793u);
{u32 x=LD(u8,1,(37u+r0),7215796u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),7215802u);
if(!zf)goto L6e1adf;
L6e1ac0:steps+=1;
r2=LD(u32,4,(0u+r6),7215808u);
L6e1ac2:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),7215810u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),7215820u);
if(zf)goto L6e1ad6;
L6e1ad2:steps+=2;
r0=LD(u32,4,(0u+r0),7215826u);
goto L6e1ad9;
L6e1ad6:steps+=1;
r0=LD(u32,4,(8u+r0),7215830u);
L6e1ad9:steps+=2;
{u32 x=LD(u8,1,(37u+r0),7215833u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7215810u;goto out_flags;}goto L6e1ac2;}
L6e1adf:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,7215843u);
ST(u32,4,(16u+r4),r3,7215847u);
if(zf)goto L6e1b30;
L6e1aed:steps+=3;
r0=LD(u32,4,(4u+r3),7215853u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),7215856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e1b1f;
L6e1af4:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7215860u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7215861u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7215867u);r4=p;}
r1=r7;
r7=r3;
{u32 t=7228896u,p=r4-4;ST(u32,4,p,7215877u,7215872u);r4=p;pc=t;goto out;}
L6e1b05:steps+=11;
r2=LD(u32,4,(0u+r0),7215877u);
r0=LD(u32,4,(4u+r0),7215879u);
ST(u32,4,(4u+r5),r0,7215882u);
ST(u32,4,(0u+r5),r2,7215885u);
ST(u8,1,(8u+r5),1u,7215888u);
r0=r5;
{u32 x=LD(u32,4,r4,7215894u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7215895u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7215896u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7215900u);r4+=12;goto out;}
L6e1b1f:steps+=2;
r6=(16u+r4);
{u32 t=7254848u,p=r4-4;ST(u32,4,p,7215912u,7215907u);r4=p;pc=t;goto out;}
L6e1b28:steps+=2;
r0=LD(u32,4,(20u+r4),7215912u);
r6=LD(u32,4,(36u+r4),7215916u);
L6e1b30:steps+=3;
r1=LD(u32,4,(12u+r0),7215920u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),7215923u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6e1b65;
L6e1b37:steps+=8;
r2=LD(u32,4,(32u+r4),7215927u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7215931u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7215932u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7215939u);r4=p;}
r7=r3;
{u32 t=7228896u,p=r4-4;ST(u32,4,p,7215947u,7215942u);r4=p;pc=t;goto out;}
L6e1b4b:steps+=11;
r1=LD(u32,4,(0u+r0),7215947u);
r2=LD(u32,4,(4u+r0),7215949u);
ST(u32,4,(0u+r5),r1,7215952u);
ST(u32,4,(4u+r5),r2,7215955u);
ST(u8,1,(8u+r5),1u,7215958u);
r0=r5;
{u32 x=LD(u32,4,r4,7215964u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7215965u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7215966u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7215970u);r4+=12;goto out;}
L6e1b65:steps+=10;
r1=LD(u32,4,(16u+r4),7215973u);
{u32 x=LD(u32,4,r4,7215977u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,7215978u);
{u32 x=LD(u32,4,r4,7215981u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,7215982u);
ST(u8,1,(8u+r5),0u,7215985u);
r0=r5;
{u32 x=LD(u32,4,r4,7215991u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7215995u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7216048u:goto L6e1bb0;
case 7216064u:goto L6e1bc0;
case 7216066u:goto L6e1bc2;
case 7216071u:goto L6e1bc7;
case 7216076u:goto L6e1bcc;
case 7216080u:goto L6e1bd0;
case 7216086u:goto L6e1bd6;
case 7216101u:goto L6e1be5;
case 7216108u:goto L6e1bec;
case 7216127u:goto L6e1bff;
default:goto out_flags;}
L6e1bb0:steps+=6;
r2=LD(u32,4,(4u+r6),7216048u);
r1=LD(u32,4,(4u+r2),7216051u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(37u+r1),7216057u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7216061u);r4=p;}
if(!zf)goto L6e1bd6;
L6e1bc0:steps+=1;
r7=LD(u32,4,(0u+r3),7216064u);
L6e1bc2:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7216066u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6e1bcc;
L6e1bc7:steps+=2;
r1=LD(u32,4,(8u+r1),7216071u);
goto L6e1bd0;
L6e1bcc:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),7216078u);
L6e1bd0:steps+=2;
{u32 x=LD(u8,1,(37u+r1),7216080u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7216066u;goto out_flags;}goto L6e1bc2;}
L6e1bd6:steps+=5;
r1=LD(u32,4,(4u+r6),7216086u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,7216091u);
ST(u32,4,(8u+r4),r6,7216095u);
if(zf)goto L6e1bff;
L6e1be5:steps+=3;
r7=LD(u32,4,(0u+r3),7216101u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),7216103u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6e1bff;
L6e1bec:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),7216112u);
r1=LD(u32,4,(4u+r1),7216114u);
ST(u32,4,(0u+r0),r2,7216117u);
ST(u32,4,(4u+r0),r1,7216119u);
{u32 x=LD(u32,4,r4,7216122u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7216126u);r4+=4;goto out;}
L6e1bff:steps+=10;
ST(u32,4,(20u+r4),r1,7216127u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,7216135u);
r2=LD(u32,4,(0u+r1),7216139u);
r1=LD(u32,4,(4u+r1),7216141u);
ST(u32,4,(0u+r0),r2,7216144u);
ST(u32,4,(4u+r0),r1,7216146u);
{u32 x=LD(u32,4,r4,7216149u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7216153u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7216160u:goto L6e1c20;
default:goto out_flags;}
L6e1c20:steps+=2;
r0=LD(u32,4,(8u+r0),7216160u);
{pc=LD(u32,4,r4,7216163u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7216176u:goto L6e1c30;
case 7216192u:goto L6e1c40;
case 7216199u:goto L6e1c47;
case 7216205u:goto L6e1c4d;
case 7216208u:goto L6e1c50;
default:goto out_flags;}
L6e1c30:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,7216178u);
ST(u32,4,(8u+r0),r1,7216181u);
ST(u32,4,(12u+r0),r1,7216184u);
{pc=LD(u32,4,r4,7216187u);r4+=4;goto out;}
L6e1c40:steps+=3;
r0=LD(u32,4,(4u+r6),7216192u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e1c50;
L6e1c47:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7216199u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7216205u,7216200u);r4=p;pc=t;goto out;}
L6e1c4d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e1c50:steps+=4;
ST(u32,4,(4u+r6),0u,7216208u);
ST(u32,4,(8u+r6),0u,7216215u);
ST(u32,4,(12u+r6),0u,7216222u);
{pc=LD(u32,4,r4,7216229u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7216240u:goto L6e1c70;
case 7216247u:goto L6e1c77;
case 7216250u:goto L6e1c7a;
default:goto out_flags;}
L6e1c70:steps+=3;
r1=LD(u32,4,(4u+r0),7216240u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e1c7a;
L6e1c77:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7216249u);r4+=4;goto out;}
L6e1c7a:steps+=4;
r0=LD(u32,4,(8u+r0),7216250u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7216258u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7216272u:goto L6e1c90;
case 7216279u:goto L6e1c97;
case 7216291u:goto L6e1ca3;
case 7216296u:goto L6e1ca8;
default:goto out_flags;}
L6e1c90:steps+=3;
r1=LD(u32,4,(4u+r6),7216272u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e1ca3;
L6e1c97:steps+=5;
r0=LD(u32,4,(8u+r6),7216279u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e1ca8;
L6e1ca3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7216296u,7216291u);r4=p;pc=t;goto out;}
L6e1ca8:steps+=3;
r0=LD(u32,4,(4u+r6),7216296u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,7216302u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7216304u:goto L6e1cb0;
case 7216315u:goto L6e1cbb;
case 7216319u:goto L6e1cbf;
case 7216327u:goto L6e1cc7;
case 7216331u:goto L6e1ccb;
case 7216343u:goto L6e1cd7;
case 7216361u:goto L6e1ce9;
case 7216368u:goto L6e1cf0;
case 7216373u:goto L6e1cf5;
case 7216388u:goto L6e1d04;
default:goto out_flags;}
L6e1cb0:steps+=5;
r1=LD(u32,4,(4u+r6),7216304u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7216312u);r4=p;}
if(!zf)goto L6e1cbf;
L6e1cbb:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6e1cc7;
L6e1cbf:steps+=3;
r2=LD(u32,4,(8u+r6),7216319u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L6e1cc7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e1ce9;
L6e1ccb:steps+=5;
r0=LD(u32,4,(12u+r6),7216331u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e1ce9;
L6e1cd7:steps+=8;
r0=LD(u32,4,(8u+r6),7216343u);
r1=LD(u32,4,(0u+r3),7216346u);
ST(u32,4,(0u+r0),r1,7216348u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7216353u);
{u32 x=LD(u32,4,r4,7216356u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7216360u);r4+=4;goto out;}
L6e1ce9:steps+=3;
r7=LD(u32,4,(8u+r6),7216361u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e1cf5;
L6e1cf0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7216373u,7216368u);r4=p;pc=t;goto out;}
L6e1cf5:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7216373u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7216374u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7216375u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7216380u);r4=p;}
r0=r6;
{u32 t=7229568u,p=r4-4;ST(u32,4,p,7216388u,7216383u);r4=p;pc=t;goto out;}
L6e1d04:steps+=3;
{u32 x=LD(u32,4,r4,7216388u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7216392u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7216400u:goto L6e1d10;
case 7216416u:goto L6e1d20;
case 7216421u:goto L6e1d25;
case 7216429u:goto L6e1d2d;
case 7216434u:goto L6e1d32;
case 7216448u:goto L6e1d40;
default:goto out_flags;}
L6e1d10:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7216403u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7216404u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7216407u);r4=p;}
r7=LD(u32,4,(8u+r3),7216408u);
{u32 x=LD(u32,4,(4u+r3),7216411u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e1d25;
L6e1d20:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7216421u,7216416u);r4=p;pc=t;goto out;}
L6e1d25:steps+=3;
r6=LD(u32,4,(4u+r3),7216421u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7216424u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e1d32;
L6e1d2d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7216434u,7216429u);r4=p;pc=t;goto out;}
L6e1d32:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7216434u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7216435u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7216436u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7216437u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7216442u);r4=p;}
{u32 t=7229712u,p=r4-4;ST(u32,4,p,7216448u,7216443u);r4=p;pc=t;goto out;}
L6e1d40:steps+=5;
{u32 x=LD(u32,4,r4,7216448u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7216449u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7216450u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7216454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7216464u:goto L6e1d50;
case 7216480u:goto L6e1d60;
case 7216487u:goto L6e1d67;
case 7216493u:goto L6e1d6d;
case 7216496u:goto L6e1d70;
default:goto out_flags;}
L6e1d50:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,7216466u);
ST(u32,4,(8u+r0),r1,7216469u);
ST(u32,4,(12u+r0),r1,7216472u);
{pc=LD(u32,4,r4,7216475u);r4+=4;goto out;}
L6e1d60:steps+=3;
r0=LD(u32,4,(4u+r6),7216480u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e1d70;
L6e1d67:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7216487u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7216493u,7216488u);r4=p;pc=t;goto out;}
L6e1d6d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e1d70:steps+=4;
ST(u32,4,(4u+r6),0u,7216496u);
ST(u32,4,(8u+r6),0u,7216503u);
ST(u32,4,(12u+r6),0u,7216510u);
{pc=LD(u32,4,r4,7216517u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7216528u:goto L6e1d90;
case 7216535u:goto L6e1d97;
case 7216536u:goto L6e1d98;
case 7216593u:goto L6e1dd1;
case 7216598u:goto L6e1dd6;
default:goto out_flags;}
L6e1d90:steps+=3;
r0=LD(u32,4,(4u+r1),7216528u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e1d98;
L6e1d97:steps+=1;
{pc=LD(u32,4,r4,7216535u);r4+=4;goto out;}
L6e1d98:steps+=9;
r1=LD(u32,4,(8u+r1),7216536u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7216546u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7216546u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7216558u);r4+=4;goto out;}
L6e1dd1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7216598u,7216593u);r4=p;pc=t;goto out;}
L6e1dd6:steps+=4;
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(152u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7216606u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7216609u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7216624u:goto L6e1df0;
case 7216639u:goto L6e1dff;
case 7216643u:goto L6e1e03;
case 7216665u:goto L6e1e19;
case 7216669u:goto L6e1e1d;
case 7216695u:goto L6e1e37;
case 7216725u:goto L6e1e55;
case 7216744u:goto L6e1e68;
case 7216751u:goto L6e1e6f;
case 7216756u:goto L6e1e74;
case 7216771u:goto L6e1e83;
default:goto out_flags;}
L6e1df0:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7216627u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7216628u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7216629u);r4=p;}
r7=LD(u32,4,(4u+r6),7216630u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(!zf)goto L6e1e03;
L6e1dff:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6e1e19;
L6e1e03:steps+=8;
r1=LD(u32,4,(8u+r6),7216643u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7216653u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7216653u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6e1e19:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e1e68;
L6e1e1d:steps+=10;
r2=LD(u32,4,(12u+r6),7216669u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7216679u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7216679u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e1e68;
L6e1e37:steps+=9;
r7=LD(u32,4,(8u+r6),7216695u);
ST(u8,1,(16u+r4),0u,7216698u);
r0=LD(u32,4,(16u+r4),7216703u);
r1=LD(u32,4,(16u+r4),7216707u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7216711u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7216712u);r4=p;}
r2=1u;
r0=r7;
{u32 t=7266640u,p=r4-4;ST(u32,4,p,7216725u,7216720u);r4=p;pc=t;goto out;}
L6e1e55:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,7216734u);
{u32 x=LD(u32,4,r4,7216737u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7216738u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7216739u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7216743u);r4+=4;goto out;}
L6e1e68:steps+=3;
r5=LD(u32,4,(8u+r6),7216744u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e1e74;
L6e1e6f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7216756u,7216751u);r4=p;pc=t;goto out;}
L6e1e74:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7216756u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7216757u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7216758u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7216763u);r4=p;}
r0=r6;
{u32 t=7230112u,p=r4-4;ST(u32,4,p,7216771u,7216766u);r4=p;pc=t;goto out;}
L6e1e83:steps+=5;
{u32 x=LD(u32,4,r4,7216771u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7216772u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7216773u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7216777u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7216784u:goto L6e1e90;
case 7216800u:goto L6e1ea0;
case 7216805u:goto L6e1ea5;
case 7216813u:goto L6e1ead;
case 7216818u:goto L6e1eb2;
case 7216832u:goto L6e1ec0;
default:goto out_flags;}
L6e1e90:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7216787u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7216788u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7216789u);r4=p;}
r7=r0;
r3=LD(u32,4,(8u+r7),7216792u);
{u32 x=LD(u32,4,(4u+r7),7216795u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e1ea5;
L6e1ea0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7216805u,7216800u);r4=p;pc=t;goto out;}
L6e1ea5:steps+=3;
r6=LD(u32,4,(4u+r7),7216805u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),7216808u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e1eb2;
L6e1ead:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7216818u,7216813u);r4=p;pc=t;goto out;}
L6e1eb2:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7216818u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7216819u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7216820u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7216821u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7216826u);r4=p;}
{u32 t=7230288u,p=r4-4;ST(u32,4,p,7216832u,7216827u);r4=p;pc=t;goto out;}
L6e1ec0:steps+=5;
{u32 x=LD(u32,4,r4,7216832u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7216833u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7216834u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7216838u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7216848u:goto L6e1ed0;
case 7216880u:goto L6e1ef0;
case 7216922u:goto L6e1f1a;
case 7216932u:goto L6e1f24;
case 7216937u:goto L6e1f29;
case 7216954u:goto L6e1f3a;
case 7216964u:goto L6e1f44;
case 7216969u:goto L6e1f49;
default:goto out_flags;}
L6e1ed0:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(0u+r1),7216851u);
r1=LD(u32,4,(4u+r1),7216853u);
r2=LD(u32,4,(20u+r4),7216856u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r4),r1,7216862u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7216866u);r4=p;}
r1=(4u+r4);
ST(u32,4,(4u+r4),r0,7216871u);
{u32 t=5796848u,p=r4-4;ST(u32,4,p,7216880u,7216875u);r4=p;pc=t;goto out;}
L6e1ef0:steps+=7;
r0=LD(u32,4,(16u+r4),7216880u);
r1=LD(u32,4,(0u+r4),7216884u);
r2=LD(u32,4,(4u+r4),7216887u);
ST(u32,4,(0u+r0),r1,7216891u);
ST(u32,4,(4u+r0),r2,7216893u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7216899u);r4+=12;goto out;}
L6e1f1a:steps+=4;
r0=LD(u32,4,(0u+r6),7216922u);
r1=LD(u32,4,(4u+r6),7216924u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7216927u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e1f29;
L6e1f24:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7216937u,7216932u);r4=p;pc=t;goto out;}
L6e1f29:steps+=3;
r0=LD(u32,4,(4u+r6),7216937u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7216943u);r4+=4;goto out;}
L6e1f3a:steps+=4;
r0=LD(u32,4,(0u+r6),7216954u);
r1=LD(u32,4,(4u+r6),7216956u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7216959u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e1f49;
L6e1f44:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7216969u,7216964u);r4=p;pc=t;goto out;}
L6e1f49:steps+=5;
r2=LD(u32,4,(4u+r6),7216969u);
r0=LD(u32,4,(0u+r2),7216972u);
ST(u32,4,(4u+r6),r0,7216974u);
r0=r6;
{pc=LD(u32,4,r4,7216979u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7216992u:goto L6e1f60;
case 7216998u:goto L6e1f66;
case 7217002u:goto L6e1f6a;
case 7217007u:goto L6e1f6f;
case 7217034u:goto L6e1f8a;
case 7217044u:goto L6e1f94;
case 7217049u:goto L6e1f99;
case 7217066u:goto L6e1faa;
case 7217076u:goto L6e1fb4;
case 7217081u:goto L6e1fb9;
default:goto out_flags;}
L6e1f60:steps+=3;
r0=LD(u32,4,(0u+r7),7216992u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e1f6a;
L6e1f66:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),7216998u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e1f6f;
L6e1f6a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7217007u,7217002u);r4=p;pc=t;goto out;}
L6e1f6f:steps+=6;
r0=LD(u32,4,(4u+r7),7217007u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7217012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7217020u);r4+=4;goto out;}
L6e1f8a:steps+=4;
r0=LD(u32,4,(0u+r6),7217034u);
r1=LD(u32,4,(4u+r6),7217036u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7217039u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e1f99;
L6e1f94:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7217049u,7217044u);r4=p;pc=t;goto out;}
L6e1f99:steps+=3;
r0=LD(u32,4,(4u+r6),7217049u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7217055u);r4+=4;goto out;}
L6e1faa:steps+=4;
r0=LD(u32,4,(0u+r6),7217066u);
r1=LD(u32,4,(4u+r6),7217068u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7217071u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e1fb9;
L6e1fb4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7217081u,7217076u);r4=p;pc=t;goto out;}
L6e1fb9:steps+=5;
r2=LD(u32,4,(4u+r6),7217081u);
r0=LD(u32,4,(0u+r2),7217084u);
ST(u32,4,(4u+r6),r0,7217086u);
r0=r6;
{pc=LD(u32,4,r4,7217091u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e1fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7217104u:goto L6e1fd0;
case 7217110u:goto L6e1fd6;
case 7217114u:goto L6e1fda;
case 7217119u:goto L6e1fdf;
case 7217146u:goto L6e1ffa;
case 7217156u:goto L6e2004;
case 7217161u:goto L6e2009;
case 7217226u:goto L6e204a;
case 7217231u:goto L6e204f;
case 7217258u:goto L6e206a;
case 7217268u:goto L6e2074;
case 7217273u:goto L6e2079;
case 7217306u:goto L6e209a;
case 7217311u:goto L6e209f;
case 7217338u:goto L6e20ba;
case 7217343u:goto L6e20bf;
default:goto out_flags;}
L6e1fd0:steps+=3;
r0=LD(u32,4,(0u+r7),7217104u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e1fda;
L6e1fd6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),7217110u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e1fdf;
L6e1fda:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7217119u,7217114u);r4=p;pc=t;goto out;}
L6e1fdf:steps+=6;
r0=LD(u32,4,(4u+r7),7217119u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7217124u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7217132u);r4+=4;goto out;}
L6e1ffa:steps+=4;
r0=LD(u32,4,(0u+r6),7217146u);
r1=LD(u32,4,(4u+r6),7217148u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7217151u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e2009;
L6e2004:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7217161u,7217156u);r4=p;pc=t;goto out;}
L6e2009:steps+=3;
r0=LD(u32,4,(4u+r6),7217161u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7217167u);r4+=4;goto out;}
L6e204a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7217231u,7217226u);r4=p;pc=t;goto out;}
L6e204f:steps+=6;
r0=LD(u32,4,(4u+r7),7217231u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7217236u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7217244u);r4+=4;goto out;}
L6e206a:steps+=4;
r0=LD(u32,4,(0u+r6),7217258u);
r1=LD(u32,4,(4u+r6),7217260u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7217263u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e2079;
L6e2074:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7217273u,7217268u);r4=p;pc=t;goto out;}
L6e2079:steps+=3;
r0=LD(u32,4,(4u+r6),7217273u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7217279u);r4+=4;goto out;}
L6e209a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7217311u,7217306u);r4=p;pc=t;goto out;}
L6e209f:steps+=6;
r0=LD(u32,4,(4u+r7),7217311u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7217316u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7217324u);r4+=4;goto out;}
L6e20ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7217343u,7217338u);r4=p;pc=t;goto out;}
L6e20bf:steps+=6;
r0=LD(u32,4,(4u+r7),7217343u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7217348u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7217356u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e20d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7217360u:goto L6e20d0;
case 7217432u:goto L6e2118;
case 7217454u:goto L6e212e;
case 7217498u:goto L6e215a;
case 7217508u:goto L6e2164;
case 7217513u:goto L6e2169;
case 7217546u:goto L6e218a;
case 7217551u:goto L6e218f;
default:goto out_flags;}
L6e20d0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7217360u);r4=p;}
{u32 x=7840312u,p=r4-4;ST(u32,4,p,x,7217362u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7217367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7217373u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7217374u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7217375u);r4=p;}
r0=LD(u32,4,(8474856u),7217376u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7217383u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,7217388u);
r6=LD(u32,4,(28u+r4),7217394u);
r0=LD(u32,4,(32u+r4),7217398u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7217402u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7217404u);r4=p;}
ST(u32,4,(24u+r6),15u,7217406u);
ST(u32,4,(20u+r6),0u,7217413u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7217420u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,7217423u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7217432u,7217427u);r4=p;pc=t;goto out;}
L6e2118:steps+=6;
r1=LD(u32,4,(36u+r4),7217432u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7217436u);r4=p;}
r2=(28u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7217440u);r4=p;}
ST(u32,4,(28u+r4),0u,7217441u);
{u32 t=7220464u,p=r4-4;ST(u32,4,p,7217454u,7217449u);r4=p;pc=t;goto out;}
L6e212e:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),7217456u);
ST(u32,4,(0u+X->fs),r1,7217460u);
{u32 x=LD(u32,4,r4,7217467u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7217468u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7217472u);r4+=16;goto out;}
L6e215a:steps+=4;
r0=LD(u32,4,(0u+r6),7217498u);
r1=LD(u32,4,(4u+r6),7217500u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7217503u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e2169;
L6e2164:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7217513u,7217508u);r4=p;pc=t;goto out;}
L6e2169:steps+=3;
r0=LD(u32,4,(4u+r6),7217513u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7217519u);r4+=4;goto out;}
L6e218a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7217551u,7217546u);r4=p;pc=t;goto out;}
L6e218f:steps+=6;
r0=LD(u32,4,(4u+r7),7217551u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7217556u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7217564u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e21d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7217616u:goto L6e21d0;
case 7217621u:goto L6e21d5;
case 7217626u:goto L6e21da;
case 7217636u:goto L6e21e4;
case 7217641u:goto L6e21e9;
case 7217674u:goto L6e220a;
case 7217679u:goto L6e220f;
default:goto out_flags;}
L6e21d0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7217616u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e21da;
L6e21d5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7217626u,7217621u);r4=p;pc=t;goto out;}
L6e21da:steps+=4;
r0=LD(u32,4,(0u+r6),7217626u);
r1=LD(u32,4,(4u+r6),7217628u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7217631u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e21e9;
L6e21e4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7217641u,7217636u);r4=p;pc=t;goto out;}
L6e21e9:steps+=3;
r0=LD(u32,4,(4u+r6),7217641u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7217647u);r4+=4;goto out;}
L6e220a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7217679u,7217674u);r4=p;pc=t;goto out;}
L6e220f:steps+=6;
r0=LD(u32,4,(4u+r7),7217679u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7217684u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7217692u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e2220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7217696u:goto L6e2220;
case 7217702u:goto L6e2226;
case 7217706u:goto L6e222a;
case 7217711u:goto L6e222f;
default:goto out_flags;}
L6e2220:steps+=3;
r0=LD(u32,4,(0u+r7),7217696u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e222a;
L6e2226:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),7217702u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e222f;
L6e222a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7217711u,7217706u);r4=p;pc=t;goto out;}
L6e222f:steps+=6;
r0=LD(u32,4,(4u+r7),7217711u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7217716u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7217724u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e2240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7217728u:goto L6e2240;
case 7217803u:goto L6e228b;
case 7217859u:goto L6e22c3;
case 7217898u:goto L6e22ea;
case 7217908u:goto L6e22f4;
case 7217913u:goto L6e22f9;
default:goto out_flags;}
L6e2240:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7217728u);r4=p;}
{u32 x=7840264u,p=r4-4;ST(u32,4,p,x,7217730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7217735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7217741u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7217742u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7217743u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7217744u);r4=p;}
r0=LD(u32,4,(8474856u),7217745u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7217752u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,7217757u);
r7=r1;
r6=LD(u32,4,(32u+r4),7217765u);
r0=LD(u32,4,(36u+r4),7217769u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7217773u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7217775u);r4=p;}
ST(u32,4,(24u+r6),15u,7217777u);
ST(u32,4,(20u+r6),0u,7217784u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7217791u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,7217794u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7217803u,7217798u);r4=p;pc=t;goto out;}
L6e228b:steps+=18;
ST(u32,4,(24u+r4),0u,7217803u);
r1=LD(u32,4,(0u+r7),7217811u);
ST(u32,4,(28u+r6),r1,7217813u);
r2=LD(u32,4,(4u+r7),7217816u);
ST(u32,4,(32u+r6),r2,7217819u);
r0=LD(u32,4,(8u+r7),7217822u);
ST(u32,4,(36u+r6),r0,7217825u);
r1=LD(u32,4,(12u+r7),7217828u);
ST(u32,4,(40u+r6),r1,7217831u);
r2=LD(u32,4,(16u+r7),7217834u);
ST(u32,4,(44u+r6),r2,7217837u);
r0=LD(u32,4,(20u+r7),7217840u);
{u32 x=r7,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7217846u);r4=p;}
r1=(52u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7217850u);r4=p;}
ST(u32,4,(48u+r6),r0,7217851u);
{u32 t=7221776u,p=r4-4;ST(u32,4,p,7217859u,7217854u);r4=p;pc=t;goto out;}
L6e22c3:steps+=8;
r0=r6;
r1=LD(u32,4,(16u+r4),7217861u);
ST(u32,4,(0u+X->fs),r1,7217865u);
{u32 x=LD(u32,4,r4,7217872u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7217873u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7217874u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7217878u);r4+=12;goto out;}
L6e22ea:steps+=4;
r0=LD(u32,4,(0u+r6),7217898u);
r1=LD(u32,4,(4u+r6),7217900u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7217903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e22f9;
L6e22f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7217913u,7217908u);r4=p;pc=t;goto out;}
L6e22f9:steps+=3;
r0=LD(u32,4,(4u+r6),7217913u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7217919u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e2340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7217984u:goto L6e2340;
case 7217989u:goto L6e2345;
case 7217994u:goto L6e234a;
case 7218004u:goto L6e2354;
case 7218009u:goto L6e2359;
case 7218042u:goto L6e237a;
case 7218047u:goto L6e237f;
default:goto out_flags;}
L6e2340:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7217984u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e234a;
L6e2345:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7217994u,7217989u);r4=p;pc=t;goto out;}
L6e234a:steps+=4;
r0=LD(u32,4,(0u+r6),7217994u);
r1=LD(u32,4,(4u+r6),7217996u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7217999u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e2359;
L6e2354:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7218009u,7218004u);r4=p;pc=t;goto out;}
L6e2359:steps+=3;
r0=LD(u32,4,(4u+r6),7218009u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7218015u);r4+=4;goto out;}
L6e237a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7218047u,7218042u);r4=p;pc=t;goto out;}
L6e237f:steps+=6;
r0=LD(u32,4,(4u+r7),7218047u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7218052u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7218060u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e2420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7218208u:goto L6e2420;
default:goto out_flags;}
L6e2420:steps+=4;
r2=LD(u32,4,(4u+r1),7218208u);
ST(u32,4,(4u+r0),r2,7218211u);
ST(u32,4,(0u+r0),r1,7218214u);
{pc=LD(u32,4,r4,7218216u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e2430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7218224u:goto L6e2430;
case 7218256u:goto L6e2450;
case 7218258u:goto L6e2452;
case 7218274u:goto L6e2462;
case 7218278u:goto L6e2466;
case 7218281u:goto L6e2469;
case 7218287u:goto L6e246f;
case 7218301u:goto L6e247d;
case 7218308u:goto L6e2484;
case 7218325u:goto L6e2495;
case 7218351u:goto L6e24af;
case 7218360u:goto L6e24b8;
case 7218368u:goto L6e24c0;
case 7218375u:goto L6e24c7;
case 7218395u:goto L6e24db;
case 7218421u:goto L6e24f5;
default:goto out_flags;}
L6e2430:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7218227u);r4=p;}
r5=LD(u32,4,(24u+r4),7218228u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7218232u);r4=p;}
r6=LD(u32,4,(32u+r4),7218233u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7218237u);r4=p;}
r7=LD(u32,4,(4u+r3),7218238u);
r0=LD(u32,4,(4u+r7),7218241u);
{u32 x=LD(u8,1,(17u+r0),7218244u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),7218250u);
if(!zf)goto L6e246f;
L6e2450:steps+=1;
r2=LD(u32,4,(0u+r6),7218256u);
L6e2452:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),7218258u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),7218268u);
if(zf)goto L6e2466;
L6e2462:steps+=2;
r0=LD(u32,4,(0u+r0),7218274u);
goto L6e2469;
L6e2466:steps+=1;
r0=LD(u32,4,(8u+r0),7218278u);
L6e2469:steps+=2;
{u32 x=LD(u8,1,(17u+r0),7218281u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7218258u;goto out_flags;}goto L6e2452;}
L6e246f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,7218291u);
ST(u32,4,(16u+r4),r3,7218295u);
if(zf)goto L6e24c0;
L6e247d:steps+=3;
r0=LD(u32,4,(4u+r3),7218301u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),7218304u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e24af;
L6e2484:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7218308u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7218309u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7218315u);r4=p;}
r1=r7;
r7=r3;
{u32 t=7232032u,p=r4-4;ST(u32,4,p,7218325u,7218320u);r4=p;pc=t;goto out;}
L6e2495:steps+=11;
r2=LD(u32,4,(0u+r0),7218325u);
r0=LD(u32,4,(4u+r0),7218327u);
ST(u32,4,(4u+r5),r0,7218330u);
ST(u32,4,(0u+r5),r2,7218333u);
ST(u8,1,(8u+r5),1u,7218336u);
r0=r5;
{u32 x=LD(u32,4,r4,7218342u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7218343u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7218344u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7218348u);r4+=12;goto out;}
L6e24af:steps+=2;
r6=(16u+r4);
{u32 t=7255184u,p=r4-4;ST(u32,4,p,7218360u,7218355u);r4=p;pc=t;goto out;}
L6e24b8:steps+=2;
r0=LD(u32,4,(20u+r4),7218360u);
r6=LD(u32,4,(36u+r4),7218364u);
L6e24c0:steps+=3;
r1=LD(u32,4,(12u+r0),7218368u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),7218371u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e24f5;
L6e24c7:steps+=8;
r2=LD(u32,4,(32u+r4),7218375u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7218379u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7218380u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7218387u);r4=p;}
r7=r3;
{u32 t=7232032u,p=r4-4;ST(u32,4,p,7218395u,7218390u);r4=p;pc=t;goto out;}
L6e24db:steps+=11;
r1=LD(u32,4,(0u+r0),7218395u);
r2=LD(u32,4,(4u+r0),7218397u);
ST(u32,4,(0u+r5),r1,7218400u);
ST(u32,4,(4u+r5),r2,7218403u);
ST(u8,1,(8u+r5),1u,7218406u);
r0=r5;
{u32 x=LD(u32,4,r4,7218412u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7218413u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7218414u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7218418u);r4+=12;goto out;}
L6e24f5:steps+=10;
r1=LD(u32,4,(16u+r4),7218421u);
{u32 x=LD(u32,4,r4,7218425u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,7218426u);
{u32 x=LD(u32,4,r4,7218429u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,7218430u);
ST(u8,1,(8u+r5),0u,7218433u);
r0=r5;
{u32 x=LD(u32,4,r4,7218439u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7218443u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e2510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7218448u:goto L6e2510;
case 7218501u:goto L6e2545;
case 7218536u:goto L6e2568;
case 7218554u:goto L6e257a;
case 7218577u:goto L6e2591;
case 7218592u:goto L6e25a0;
case 7218600u:goto L6e25a8;
case 7218605u:goto L6e25ad;
case 7218614u:goto L6e25b6;
case 7218618u:goto L6e25ba;
case 7218629u:goto L6e25c5;
case 7218638u:goto L6e25ce;
case 7218641u:goto L6e25d1;
case 7218649u:goto L6e25d9;
case 7218654u:goto L6e25de;
case 7218658u:goto L6e25e2;
case 7218662u:goto L6e25e6;
case 7218665u:goto L6e25e9;
case 7218676u:goto L6e25f4;
case 7218682u:goto L6e25fa;
case 7218686u:goto L6e25fe;
case 7218693u:goto L6e2605;
case 7218695u:goto L6e2607;
case 7218707u:goto L6e2613;
case 7218713u:goto L6e2619;
case 7218720u:goto L6e2620;
case 7218727u:goto L6e2627;
case 7218732u:goto L6e262c;
case 7218744u:goto L6e2638;
case 7218748u:goto L6e263c;
case 7218757u:goto L6e2645;
case 7218760u:goto L6e2648;
case 7218774u:goto L6e2656;
case 7218782u:goto L6e265e;
case 7218787u:goto L6e2663;
case 7218794u:goto L6e266a;
case 7218798u:goto L6e266e;
case 7218801u:goto L6e2671;
case 7218819u:goto L6e2683;
case 7218834u:goto L6e2692;
case 7218846u:goto L6e269e;
case 7218848u:goto L6e26a0;
case 7218857u:goto L6e26a9;
case 7218863u:goto L6e26af;
case 7218872u:goto L6e26b8;
case 7218887u:goto L6e26c7;
case 7218890u:goto L6e26ca;
case 7218896u:goto L6e26d0;
case 7218903u:goto L6e26d7;
case 7218911u:goto L6e26df;
case 7218919u:goto L6e26e7;
case 7218934u:goto L6e26f6;
case 7218937u:goto L6e26f9;
case 7218960u:goto L6e2710;
case 7218962u:goto L6e2712;
case 7218968u:goto L6e2718;
case 7218983u:goto L6e2727;
case 7218985u:goto L6e2729;
case 7218991u:goto L6e272f;
case 7218999u:goto L6e2737;
case 7219006u:goto L6e273e;
case 7219010u:goto L6e2742;
case 7219027u:goto L6e2753;
case 7219029u:goto L6e2755;
case 7219036u:goto L6e275c;
case 7219052u:goto L6e276c;
case 7219054u:goto L6e276e;
case 7219076u:goto L6e2784;
case 7219079u:goto L6e2787;
case 7219089u:goto L6e2791;
case 7219099u:goto L6e279b;
case 7219105u:goto L6e27a1;
default:goto out_flags;}
L6e2510:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7218448u);r4=p;}
{u32 x=7814824u,p=r4-4;ST(u32,4,p,x,7218450u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7218455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7218461u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7218465u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7218466u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7218467u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7218468u);r4=p;}
r0=LD(u32,4,(8474856u),7218469u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7218476u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7218481u);
r5=LD(u32,4,(104u+r4),7218487u);
r0=LD(u32,4,(116u+r4),7218491u);
{u32 x=LD(u8,1,(17u+r0),7218495u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e2591;
L6e2545:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,7218501u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,7218505u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7218514u);
ST(u32,4,(48u+r4),r6,7218522u);
ST(u8,1,(32u+r4),0u,7218526u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7218536u,7218531u);r4=p;pc=t;goto out;}
L6e2568:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7218540u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,7218545u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7218554u,7218549u);r4=p;pc=t;goto out;}
L6e257a:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,7218554u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7218563u);r4=p;}
ST(u32,4,(56u+r4),7964384u,7218564u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7218577u,7218572u);r4=p;pc=t;goto out;}
L6e2591:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,7218583u);
{u32 t=7255312u,p=r4-4;ST(u32,4,p,7218592u,7218587u);r4=p;pc=t;goto out;}
L6e25a0:steps+=3;
r0=LD(u32,4,(0u+r3),7218592u);
{u32 x=LD(u8,1,(17u+r0),7218594u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e25ad;
L6e25a8:steps+=2;
r7=LD(u32,4,(8u+r3),7218600u);
goto L6e25c5;
L6e25ad:steps+=3;
r2=LD(u32,4,(8u+r3),7218605u);
{u32 x=LD(u8,1,(17u+r2),7218608u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e25ba;
L6e25b6:steps+=2;
r7=r0;
goto L6e25c5;
L6e25ba:steps+=4;
r1=LD(u32,4,(116u+r4),7218618u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),7218624u);
if(!zf)goto L6e262c;
L6e25c5:steps+=3;
{u32 x=LD(u8,1,(17u+r7),7218629u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),7218633u);
if(!zf)goto L6e25d1;
L6e25ce:steps+=1;
ST(u32,4,(4u+r7),r6,7218638u);
L6e25d1:steps+=3;
r0=LD(u32,4,(4u+r5),7218641u);
{u32 x=LD(u32,4,(4u+r0),7218644u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e25de;
L6e25d9:steps+=2;
ST(u32,4,(4u+r0),r7,7218649u);
goto L6e25e9;
L6e25de:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7218654u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e25e6;
L6e25e2:steps+=2;
ST(u32,4,(0u+r6),r7,7218658u);
goto L6e25e9;
L6e25e6:steps+=1;
ST(u32,4,(8u+r6),r7,7218662u);
L6e25e9:steps+=4;
r3=LD(u32,4,(4u+r5),7218665u);
r0=LD(u32,4,(0u+r3),7218668u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),7218670u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e2607;
L6e25f4:steps+=2;
{u32 x=LD(u8,1,(17u+r7),7218676u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e25fe;
L6e25fa:steps+=2;
r0=r6;
goto L6e2605;
L6e25fe:steps+=2;
r0=r7;
{u32 t=7232608u,p=r4-4;ST(u32,4,p,7218693u,7218688u);r4=p;pc=t;goto out;}
L6e2605:steps+=1;
ST(u32,4,(0u+r3),r0,7218693u);
L6e2607:steps+=4;
r3=LD(u32,4,(4u+r5),7218695u);
r1=LD(u32,4,(104u+r4),7218698u);
{u32 x=LD(u32,4,(8u+r3),7218702u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e2683;
L6e2613:steps+=2;
{u32 x=LD(u8,1,(17u+r7),7218707u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e2620;
L6e2619:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,7218715u);
goto L6e2683;
L6e2620:steps+=2;
r0=r7;
{u32 t=7232576u,p=r4-4;ST(u32,4,p,7218727u,7218722u);r4=p;pc=t;goto out;}
L6e2627:steps+=2;
ST(u32,4,(8u+r3),r0,7218727u);
goto L6e2683;
L6e262c:steps+=5;
ST(u32,4,(4u+r0),r1,7218732u);
r2=LD(u32,4,(0u+r3),7218735u);
ST(u32,4,(0u+r1),r2,7218737u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),7218739u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e263c;
L6e2638:steps+=2;
r6=r1;
goto L6e2656;
L6e263c:steps+=3;
{u32 x=LD(u8,1,(17u+r7),7218748u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),7218752u);
if(!zf)goto L6e2648;
L6e2645:steps+=1;
ST(u32,4,(4u+r7),r6,7218757u);
L6e2648:steps+=5;
ST(u32,4,(0u+r6),r7,7218760u);
r0=LD(u32,4,(8u+r3),7218762u);
ST(u32,4,(8u+r1),r0,7218765u);
r2=LD(u32,4,(8u+r3),7218768u);
ST(u32,4,(4u+r2),r1,7218771u);
L6e2656:steps+=3;
r0=LD(u32,4,(4u+r5),7218774u);
{u32 x=LD(u32,4,(4u+r0),7218777u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e2663;
L6e265e:steps+=2;
ST(u32,4,(4u+r0),r1,7218782u);
goto L6e2671;
L6e2663:steps+=3;
r0=LD(u32,4,(4u+r3),7218787u);
{u32 x=LD(u32,4,(0u+r0),7218790u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e266e;
L6e266a:steps+=2;
ST(u32,4,(0u+r0),r1,7218794u);
goto L6e2671;
L6e266e:steps+=1;
ST(u32,4,(8u+r0),r1,7218798u);
L6e2671:steps+=6;
r0=LD(u32,4,(4u+r3),7218801u);
ST(u32,4,(4u+r1),r0,7218804u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r3),7218807u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r1),7218810u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),7218813u);
ST(u8,1,(16u+r3),((r0>>0)&255u),7218816u);
L6e2683:steps+=4;
r0=LD(u32,4,(104u+r4),7218819u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(16u+r0),7218825u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e2787;
L6e2692:steps+=3;
r1=LD(u32,4,(4u+r5),7218834u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),7218837u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e2784;
L6e269e:steps+=1;
r7=r7;
L6e26a0:steps+=2;
{u32 x=LD(u8,1,(16u+r7),7218848u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e2784;
L6e26a9:steps+=3;
r1=LD(u32,4,(0u+r6),7218857u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e2712;
L6e26af:steps+=3;
r1=LD(u32,4,(8u+r6),7218863u);
{u32 x=LD(u8,1,(16u+r1),7218866u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e26ca;
L6e26b8:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),7218872u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7218875u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,7218878u);
{u32 t=7232496u,p=r4-4;ST(u32,4,p,7218887u,7218882u);r4=p;pc=t;goto out;}
L6e26c7:steps+=1;
r1=LD(u32,4,(8u+r6),7218887u);
L6e26ca:steps+=2;
{u32 x=LD(u8,1,(17u+r1),7218890u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e2742;
L6e26d0:steps+=3;
r2=LD(u32,4,(0u+r1),7218896u);
{u32 x=LD(u8,1,(16u+r2),7218898u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e26df;
L6e26d7:steps+=3;
r0=LD(u32,4,(8u+r1),7218903u);
{u32 x=LD(u8,1,(16u+r0),7218906u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e273e;
L6e26df:steps+=3;
r2=LD(u32,4,(8u+r1),7218911u);
{u32 x=LD(u8,1,(16u+r2),7218914u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e26f9;
L6e26e7:steps+=5;
r0=LD(u32,4,(0u+r1),7218919u);
ST(u8,1,(16u+r0),((r3>>0)&255u),7218921u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7218924u);r4=p;}
ST(u8,1,(16u+r1),0u,7218925u);
{u32 t=7232672u,p=r4-4;ST(u32,4,p,7218934u,7218929u);r4=p;pc=t;goto out;}
L6e26f6:steps+=1;
r1=LD(u32,4,(8u+r6),7218934u);
L6e26f9:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),7218937u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),7218940u);
ST(u8,1,(16u+r6),((r3>>0)&255u),7218943u);
r0=LD(u32,4,(8u+r1),7218946u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7218949u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),7218952u);
{u32 t=7232496u,p=r4-4;ST(u32,4,p,7218960u,7218955u);r4=p;pc=t;goto out;}
L6e2710:steps+=1;
goto L6e2784;
L6e2712:steps+=2;
{u32 x=LD(u8,1,(16u+r1),7218962u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e2729;
L6e2718:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),7218968u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7218971u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,7218974u);
{u32 t=7232672u,p=r4-4;ST(u32,4,p,7218983u,7218978u);r4=p;pc=t;goto out;}
L6e2727:steps+=1;
r1=LD(u32,4,(0u+r6),7218983u);
L6e2729:steps+=2;
{u32 x=LD(u8,1,(17u+r1),7218985u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e2742;
L6e272f:steps+=3;
r2=LD(u32,4,(8u+r1),7218991u);
{u32 x=LD(u8,1,(16u+r2),7218994u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e2755;
L6e2737:steps+=3;
r0=LD(u32,4,(0u+r1),7218999u);
{u32 x=LD(u8,1,(16u+r0),7219001u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e2755;
L6e273e:steps+=1;
ST(u8,1,(16u+r1),0u,7219006u);
L6e2742:steps+=5;
r1=LD(u32,4,(4u+r5),7219010u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),7219015u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),7219018u);
if(!zf){if(steps>=X->end){pc=7218848u;goto out_flags;}goto L6e26a0;}
L6e2753:steps+=1;
goto L6e2784;
L6e2755:steps+=3;
r2=LD(u32,4,(0u+r1),7219029u);
{u32 x=LD(u8,1,(16u+r2),7219031u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e276e;
L6e275c:steps+=5;
r0=LD(u32,4,(8u+r1),7219036u);
ST(u8,1,(16u+r0),((r3>>0)&255u),7219039u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7219042u);r4=p;}
ST(u8,1,(16u+r1),0u,7219043u);
{u32 t=7232496u,p=r4-4;ST(u32,4,p,7219052u,7219047u);r4=p;pc=t;goto out;}
L6e276c:steps+=1;
r1=LD(u32,4,(0u+r6),7219052u);
L6e276e:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),7219054u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),7219057u);
ST(u8,1,(16u+r6),((r3>>0)&255u),7219060u);
r0=LD(u32,4,(0u+r1),7219063u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7219065u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),7219068u);
{u32 t=7232672u,p=r4-4;ST(u32,4,p,7219076u,7219071u);r4=p;pc=t;goto out;}
L6e2784:steps+=1;
ST(u8,1,(16u+r7),((r3>>0)&255u),7219076u);
L6e2787:steps+=3;
r1=LD(u32,4,(104u+r4),7219079u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7219083u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7219089u,7219084u);r4=p;pc=t;goto out;}
L6e2791:steps+=4;
r0=LD(u32,4,(8u+r5),7219089u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e27a1;
L6e279b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,7219102u);
L6e27a1:steps+=14;
r0=LD(u32,4,(108u+r4),7219105u);
r2=LD(u32,4,(112u+r4),7219109u);
r1=LD(u32,4,(116u+r4),7219113u);
ST(u32,4,(0u+r0),r2,7219117u);
ST(u32,4,(4u+r0),r1,7219119u);
r1=LD(u32,4,(88u+r4),7219122u);
ST(u32,4,(0u+X->fs),r1,7219126u);
{u32 x=LD(u32,4,r4,7219133u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7219134u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7219135u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7219136u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7219137u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7219141u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e27d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7219152u:goto L6e27d0;
case 7219168u:goto L6e27e0;
case 7219170u:goto L6e27e2;
case 7219175u:goto L6e27e7;
case 7219180u:goto L6e27ec;
case 7219184u:goto L6e27f0;
case 7219190u:goto L6e27f6;
case 7219205u:goto L6e2805;
case 7219212u:goto L6e280c;
case 7219231u:goto L6e281f;
case 7219274u:goto L6e284a;
case 7219279u:goto L6e284f;
case 7219306u:goto L6e286a;
case 7219316u:goto L6e2874;
case 7219321u:goto L6e2879;
default:goto out_flags;}
L6e27d0:steps+=6;
r2=LD(u32,4,(4u+r6),7219152u);
r1=LD(u32,4,(4u+r2),7219155u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(17u+r1),7219161u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7219165u);r4=p;}
if(!zf)goto L6e27f6;
L6e27e0:steps+=1;
r7=LD(u32,4,(0u+r3),7219168u);
L6e27e2:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7219170u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e27ec;
L6e27e7:steps+=2;
r1=LD(u32,4,(8u+r1),7219175u);
goto L6e27f0;
L6e27ec:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),7219182u);
L6e27f0:steps+=2;
{u32 x=LD(u8,1,(17u+r1),7219184u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7219170u;goto out_flags;}goto L6e27e2;}
L6e27f6:steps+=5;
r1=LD(u32,4,(4u+r6),7219190u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,7219195u);
ST(u32,4,(8u+r4),r6,7219199u);
if(zf)goto L6e281f;
L6e2805:steps+=3;
r7=LD(u32,4,(0u+r3),7219205u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),7219207u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e281f;
L6e280c:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),7219216u);
r1=LD(u32,4,(4u+r1),7219218u);
ST(u32,4,(0u+r0),r2,7219221u);
ST(u32,4,(4u+r0),r1,7219223u);
{u32 x=LD(u32,4,r4,7219226u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7219230u);r4+=4;goto out;}
L6e281f:steps+=10;
ST(u32,4,(20u+r4),r1,7219231u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,7219239u);
r2=LD(u32,4,(0u+r1),7219243u);
r1=LD(u32,4,(4u+r1),7219245u);
ST(u32,4,(0u+r0),r2,7219248u);
ST(u32,4,(4u+r0),r1,7219250u);
{u32 x=LD(u32,4,r4,7219253u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7219257u);r4+=4;goto out;}
L6e284a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7219279u,7219274u);r4=p;pc=t;goto out;}
L6e284f:steps+=6;
r0=LD(u32,4,(4u+r7),7219279u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7219284u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7219292u);r4+=4;goto out;}
L6e286a:steps+=4;
r0=LD(u32,4,(0u+r6),7219306u);
r1=LD(u32,4,(4u+r6),7219308u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7219311u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e2879;
L6e2874:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7219321u,7219316u);r4=p;pc=t;goto out;}
L6e2879:steps+=3;
r0=LD(u32,4,(4u+r6),7219321u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7219327u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e2890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7219344u:goto L6e2890;
case 7219350u:goto L6e2896;
case 7219354u:goto L6e289a;
case 7219359u:goto L6e289f;
default:goto out_flags;}
L6e2890:steps+=3;
r0=LD(u32,4,(0u+r7),7219344u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e289a;
L6e2896:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),7219350u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e289f;
L6e289a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7219359u,7219354u);r4=p;pc=t;goto out;}
L6e289f:steps+=6;
r0=LD(u32,4,(4u+r7),7219359u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7219364u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7219372u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e28e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7219424u:goto L6e28e0;
case 7219440u:goto L6e28f0;
case 7219442u:goto L6e28f2;
case 7219447u:goto L6e28f7;
case 7219452u:goto L6e28fc;
case 7219456u:goto L6e2900;
case 7219462u:goto L6e2906;
case 7219477u:goto L6e2915;
case 7219484u:goto L6e291c;
case 7219503u:goto L6e292f;
default:goto out_flags;}
L6e28e0:steps+=6;
r2=LD(u32,4,(4u+r6),7219424u);
r1=LD(u32,4,(4u+r2),7219427u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(17u+r1),7219433u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7219437u);r4=p;}
if(!zf)goto L6e2906;
L6e28f0:steps+=1;
r7=LD(u32,4,(0u+r3),7219440u);
L6e28f2:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7219442u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6e28fc;
L6e28f7:steps+=2;
r1=LD(u32,4,(8u+r1),7219447u);
goto L6e2900;
L6e28fc:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),7219454u);
L6e2900:steps+=2;
{u32 x=LD(u8,1,(17u+r1),7219456u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7219442u;goto out_flags;}goto L6e28f2;}
L6e2906:steps+=5;
r1=LD(u32,4,(4u+r6),7219462u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,7219467u);
ST(u32,4,(8u+r4),r6,7219471u);
if(zf)goto L6e292f;
L6e2915:steps+=3;
r7=LD(u32,4,(0u+r3),7219477u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),7219479u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6e292f;
L6e291c:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),7219488u);
r1=LD(u32,4,(4u+r1),7219490u);
ST(u32,4,(0u+r0),r2,7219493u);
ST(u32,4,(4u+r0),r1,7219495u);
{u32 x=LD(u32,4,r4,7219498u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7219502u);r4+=4;goto out;}
L6e292f:steps+=10;
ST(u32,4,(20u+r4),r1,7219503u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,7219511u);
r2=LD(u32,4,(0u+r1),7219515u);
r1=LD(u32,4,(4u+r1),7219517u);
ST(u32,4,(0u+r0),r2,7219520u);
ST(u32,4,(4u+r0),r1,7219522u);
{u32 x=LD(u32,4,r4,7219525u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7219529u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e2950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7219536u:goto L6e2950;
case 7219541u:goto L6e2955;
case 7219546u:goto L6e295a;
case 7219556u:goto L6e2964;
case 7219561u:goto L6e2969;
case 7219594u:goto L6e298a;
case 7219599u:goto L6e298f;
default:goto out_flags;}
L6e2950:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7219536u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e295a;
L6e2955:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7219546u,7219541u);r4=p;pc=t;goto out;}
L6e295a:steps+=4;
r0=LD(u32,4,(0u+r6),7219546u);
r1=LD(u32,4,(4u+r6),7219548u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7219551u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e2969;
L6e2964:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7219561u,7219556u);r4=p;pc=t;goto out;}
L6e2969:steps+=3;
r0=LD(u32,4,(4u+r6),7219561u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7219567u);r4+=4;goto out;}
L6e298a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7219599u,7219594u);r4=p;pc=t;goto out;}
L6e298f:steps+=6;
r0=LD(u32,4,(4u+r7),7219599u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7219604u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7219612u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e29a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7219616u:goto L6e29a0;
case 7219622u:goto L6e29a6;
case 7219626u:goto L6e29aa;
case 7219631u:goto L6e29af;
default:goto out_flags;}
L6e29a0:steps+=3;
r0=LD(u32,4,(0u+r7),7219616u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e29aa;
L6e29a6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),7219622u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e29af;
L6e29aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7219631u,7219626u);r4=p;pc=t;goto out;}
L6e29af:steps+=6;
r0=LD(u32,4,(4u+r7),7219631u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7219636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7219644u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e29d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7219664u:goto L6e29d0;
case 7219669u:goto L6e29d5;
default:goto out_flags;}
L6e29d0:steps+=1;
{u32 t=7256832u,p=r4-4;ST(u32,4,p,7219669u,7219664u);r4=p;pc=t;goto out;}
L6e29d5:steps+=11;
ST(u32,4,(4u+r6),r0,7219669u);
ST(u8,1,(97u+r0),1u,7219672u);
r0=LD(u32,4,(4u+r6),7219676u);
ST(u32,4,(4u+r0),r0,7219679u);
r0=LD(u32,4,(4u+r6),7219682u);
ST(u32,4,(0u+r0),r0,7219685u);
r0=LD(u32,4,(4u+r6),7219687u);
ST(u32,4,(8u+r0),r0,7219690u);
ST(u32,4,(8u+r6),0u,7219693u);
r0=r6;
{pc=LD(u32,4,r4,7219702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e2a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7219712u:goto L6e2a00;
case 7219727u:goto L6e2a0f;
default:goto out_flags;}
L6e2a00:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7219715u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7219716u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7219717u);r4=p;}
r3=(16u+r4);
{u32 t=7233424u,p=r4-4;ST(u32,4,p,7219727u,7219722u);r4=p;pc=t;goto out;}
L6e2a0f:steps+=8;
r2=LD(u32,4,(0u+r0),7219727u);
r0=LD(u32,4,(4u+r0),7219729u);
ST(u32,4,(4u+r6),r0,7219732u);
ST(u32,4,(0u+r6),r2,7219735u);
r0=r6;
{u32 x=LD(u32,4,r4,7219739u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7219743u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e2a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7219808u:goto L6e2a60;
default:goto out_flags;}
L6e2a60:steps+=5;
r2=LD(u32,4,(4u+r1),7219808u);
r2=LD(u32,4,(0u+r2),7219811u);
ST(u32,4,(4u+r0),r2,7219813u);
ST(u32,4,(0u+r0),r1,7219816u);
{pc=LD(u32,4,r4,7219818u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e2a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7219824u:goto L6e2a70;
default:goto out_flags;}
L6e2a70:steps+=4;
r2=LD(u32,4,(4u+r1),7219824u);
ST(u32,4,(4u+r0),r2,7219827u);
ST(u32,4,(0u+r0),r1,7219830u);
{pc=LD(u32,4,r4,7219832u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e2a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7219840u:goto L6e2a80;
case 7219870u:goto L6e2a9e;
default:goto out_flags;}
L6e2a80:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7219842u);r4=p;}
ST(u32,4,(20u+r6),r0,7219844u);
ST(u32,4,(24u+r6),15u,7219847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7219854u);r4=p;}
ST(u8,1,(4u+r6),((r0>>0)&255u),7219855u);
r0=LD(u32,4,(12u+r4),7219858u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7219862u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7219870u,7219865u);r4=p;pc=t;goto out;}
L6e2a9e:steps+=10;
r1=LD(u32,4,(0u+r7),7219870u);
ST(u32,4,(32u+r6),r1,7219872u);
r2=LD(u32,4,(4u+r7),7219875u);
ST(u32,4,(36u+r6),r2,7219878u);
r0=LD(u32,4,(8u+r7),7219881u);
ST(u32,4,(40u+r6),r0,7219884u);
r1=LD(u32,4,(12u+r7),7219887u);
ST(u32,4,(44u+r6),r1,7219890u);
r0=r6;
{pc=LD(u32,4,r4,7219895u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e2ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7219904u:goto L6e2ac0;
case 7219978u:goto L6e2b0a;
case 7220009u:goto L6e2b29;
default:goto out_flags;}
L6e2ac0:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7219904u);r4=p;}
{u32 x=7792056u,p=r4-4;ST(u32,4,p,x,7219906u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7219911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7219917u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7219918u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7219919u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7219920u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7219921u);r4=p;}
r0=LD(u32,4,(8474856u),7219922u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7219929u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,7219934u);
r5=LD(u32,4,(44u+r4),7219940u);
r6=LD(u32,4,(36u+r4),7219944u);
r0=LD(u32,4,(40u+r4),7219948u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7219954u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7219956u);r4=p;}
ST(u32,4,(24u+r6),15u,7219957u);
ST(u32,4,(20u+r6),r3,7219964u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7219967u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),7219970u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7219978u,7219973u);r4=p;pc=t;goto out;}
L6e2b0a:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7219978u);r4=p;}
r7=(32u+r6);
ST(u32,4,(32u+r4),r3,7219983u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7219987u);r4=p;}
ST(u32,4,(24u+r7),15u,7219988u);
ST(u32,4,(20u+r7),r3,7219995u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7219998u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),7220001u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7220009u,7220004u);r4=p;pc=t;goto out;}
L6e2b29:steps+=20;
r2=LD(u32,4,(32u+r5),7220009u);
r0=(32u+r5);
r1=(32u+r7);
ST(u32,4,(0u+r1),r2,7220018u);
r2=LD(u32,4,(4u+r0),7220020u);
ST(u32,4,(4u+r1),r2,7220023u);
r2=LD(u32,4,(8u+r0),7220026u);
ST(u32,4,(8u+r1),r2,7220029u);
r0=LD(u32,4,(12u+r0),7220032u);
ST(u32,4,(12u+r1),r0,7220035u);
r0=r6;
r1=LD(u32,4,(20u+r4),7220040u);
ST(u32,4,(0u+X->fs),r1,7220044u);
{u32 x=LD(u32,4,r4,7220051u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7220052u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7220053u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7220054u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7220055u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7220059u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e2b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7220064u:goto L6e2b60;
case 7220069u:goto L6e2b65;
case 7220074u:goto L6e2b6a;
case 7220084u:goto L6e2b74;
case 7220089u:goto L6e2b79;
default:goto out_flags;}
L6e2b60:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7220064u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e2b6a;
L6e2b65:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7220074u,7220069u);r4=p;pc=t;goto out;}
L6e2b6a:steps+=4;
r0=LD(u32,4,(0u+r6),7220074u);
r1=LD(u32,4,(4u+r6),7220076u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7220079u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e2b79;
L6e2b74:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7220089u,7220084u);r4=p;pc=t;goto out;}
L6e2b79:steps+=3;
r0=LD(u32,4,(4u+r6),7220089u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7220095u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e2b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7220112u:goto L6e2b90;
case 7220118u:goto L6e2b96;
case 7220122u:goto L6e2b9a;
case 7220127u:goto L6e2b9f;
default:goto out_flags;}
L6e2b90:steps+=3;
r0=LD(u32,4,(0u+r7),7220112u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e2b9a;
L6e2b96:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),7220118u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e2b9f;
L6e2b9a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7220127u,7220122u);r4=p;pc=t;goto out;}
L6e2b9f:steps+=6;
r0=LD(u32,4,(4u+r7),7220127u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7220132u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7220140u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e2bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7220144u:goto L6e2bb0;
case 7220176u:goto L6e2bd0;
case 7220225u:goto L6e2c01;
default:goto out_flags;}
L6e2bb0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,7220146u);
ST(u32,4,(8u+r0),r1,7220149u);
ST(u32,4,(12u+r0),r1,7220152u);
{pc=LD(u32,4,r4,7220155u);r4+=4;goto out;}
L6e2bd0:steps+=4;
ST(u32,4,(4u+r6),0u,7220176u);
ST(u32,4,(8u+r6),0u,7220183u);
ST(u32,4,(12u+r6),0u,7220190u);
{pc=LD(u32,4,r4,7220197u);r4+=4;goto out;}
L6e2c01:steps+=8;
r0=LD(u32,4,(8u+r0),7220225u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7220242u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e2c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7220256u:goto L6e2c20;
case 7220271u:goto L6e2c2f;
case 7220276u:goto L6e2c34;
case 7220291u:goto L6e2c43;
case 7220296u:goto L6e2c48;
case 7220301u:goto L6e2c4d;
case 7220310u:goto L6e2c56;
case 7220315u:goto L6e2c5b;
case 7220357u:goto L6e2c85;
case 7220365u:goto L6e2c8d;
case 7220369u:goto L6e2c91;
case 7220381u:goto L6e2c9d;
case 7220399u:goto L6e2caf;
case 7220406u:goto L6e2cb6;
case 7220411u:goto L6e2cbb;
case 7220426u:goto L6e2cca;
case 7220460u:goto L6e2cec;
default:goto out_flags;}
L6e2c20:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7220259u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7220262u);r4=p;}
r7=LD(u32,4,(8u+r6),7220263u);
{u32 x=LD(u32,4,(4u+r6),7220266u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e2c34;
L6e2c2f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7220276u,7220271u);r4=p;pc=t;goto out;}
L6e2c34:steps+=6;
r0=(4294967292u+r7);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7220279u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7220282u);r4=p;}
r3=r6;
ST(u32,4,(16u+r4),r7,7220285u);
if(!(cf|zf))goto L6e2c48;
L6e2c43:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),7220291u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e2c4d;
L6e2c48:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7220301u,7220296u);r4=p;pc=t;goto out;}
L6e2c4d:steps+=4;
r6=(4294967292u+r7);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7220304u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7220307u);r4+=4;r3=x;}
if(cf)goto L6e2c5b;
L6e2c56:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7220315u,7220310u);r4=p;pc=t;goto out;}
L6e2c5b:steps+=5;
{u32 x=LD(u32,4,r4,7220315u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7220318u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7220322u);r4+=4;goto out;}
L6e2c85:steps+=3;
r2=LD(u32,4,(8u+r6),7220357u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L6e2c8d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e2caf;
L6e2c91:steps+=5;
r0=LD(u32,4,(12u+r6),7220369u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e2caf;
L6e2c9d:steps+=9;
r0=LD(u32,4,(8u+r6),7220381u);
r1=LD(u32,4,(0u+r3),7220384u);
ST(u32,4,(0u+r0),r1,7220386u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7220391u);
{u32 x=LD(u32,4,r4,7220394u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7220397u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7220398u);r4+=4;goto out;}
L6e2caf:steps+=3;
r7=LD(u32,4,(8u+r6),7220399u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e2cbb;
L6e2cb6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7220411u,7220406u);r4=p;pc=t;goto out;}
L6e2cbb:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7220411u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7220412u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7220413u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7220418u);r4=p;}
r0=r6;
{u32 t=7233872u,p=r4-4;ST(u32,4,p,7220426u,7220421u);r4=p;pc=t;goto out;}
L6e2cca:steps+=4;
{u32 x=LD(u32,4,r4,7220426u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7220429u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7220430u);r4+=4;goto out;}
L6e2cec:steps+=2;
{u32 x=LD(u32,4,r4,7220460u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7220461u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e2cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7220464u:goto L6e2cf0;
case 7220535u:goto L6e2d37;
case 7220551u:goto L6e2d47;
case 7220568u:goto L6e2d58;
case 7220590u:goto L6e2d6e;
default:goto out_flags;}
L6e2cf0:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7220464u);r4=p;}
{u32 x=7840222u,p=r4-4;ST(u32,4,p,x,7220466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7220471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7220477u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7220478u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7220479u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7220480u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7220481u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7220482u);r4=p;}
r0=LD(u32,4,(8474856u),7220483u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7220490u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,7220495u);
r5=LD(u32,4,(44u+r4),7220501u);
r6=LD(u32,4,(40u+r4),7220505u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7220511u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7220513u);r4=p;}
ST(u32,4,(24u+r6),15u,7220514u);
ST(u32,4,(20u+r6),r3,7220521u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7220524u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),7220527u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7220535u,7220530u);r4=p;pc=t;goto out;}
L6e2d37:steps+=5;
r0=(28u+r6);
r1=(28u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7220541u);r4=p;}
ST(u32,4,(36u+r4),r3,7220542u);
{u32 t=7222432u,p=r4-4;ST(u32,4,p,7220551u,7220546u);r4=p;pc=t;goto out;}
L6e2d47:steps+=5;
r2=(40u+r6);
r1=(40u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7220557u);r4=p;}
ST(u8,1,(36u+r4),1u,7220558u);
{u32 t=7222800u,p=r4-4;ST(u32,4,p,7220568u,7220563u);r4=p;pc=t;goto out;}
L6e2d58:steps+=6;
ST(u8,1,(32u+r4),2u,7220568u);
r0=LD(u32,4,(52u+r5),7220573u);
r3=(56u+r5);
r7=(56u+r6);
ST(u32,4,(52u+r6),r0,7220582u);
{u32 t=4340016u,p=r4-4;ST(u32,4,p,7220590u,7220585u);r4=p;pc=t;goto out;}
L6e2d6e:steps+=12;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(72u+r5),7220590u)))<<0)&255u);
ST(u8,1,(72u+r6),((r1>>0)&255u),7220593u);
r0=r6;
r1=LD(u32,4,(24u+r4),7220598u);
ST(u32,4,(0u+X->fs),r1,7220602u);
{u32 x=LD(u32,4,r4,7220609u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7220610u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7220611u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7220612u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7220613u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7220617u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e2df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7220720u:goto L6e2df0;
case 7220792u:goto L6e2e38;
case 7220836u:goto L6e2e64;
default:goto out_flags;}
L6e2df0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7220720u);r4=p;}
{u32 x=7792011u,p=r4-4;ST(u32,4,p,x,7220722u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7220727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7220733u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7220734u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7220735u);r4=p;}
r0=LD(u32,4,(8474856u),7220736u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7220743u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,7220748u);
r6=LD(u32,4,(28u+r4),7220754u);
r0=LD(u32,4,(0u+r7),7220758u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7220762u);r4=p;}
r1=(4u+r6);
ST(u32,4,(0u+r6),r0,7220767u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7220769u);r4=p;}
r2=(4u+r7);
ST(u32,4,(24u+r1),15u,7220773u);
ST(u32,4,(20u+r1),r3,7220780u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7220783u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),7220784u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7220792u,7220787u);r4=p;pc=t;goto out;}
L6e2e38:steps+=14;
ST(u32,4,(20u+r4),r3,7220792u);
r0=LD(u32,4,(32u+r7),7220796u);
ST(u32,4,(32u+r6),r0,7220799u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(36u+r7),7220802u)))<<0)&255u);
ST(u8,1,(36u+r6),((r1>>0)&255u),7220805u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7220808u);r4=p;}
r1=(40u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7220813u);r4=p;}
r2=(40u+r7);
ST(u32,4,(24u+r1),15u,7220817u);
ST(u32,4,(20u+r1),r3,7220824u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7220827u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),7220828u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7220836u,7220831u);r4=p;pc=t;goto out;}
L6e2e64:steps+=12;
r0=LD(u32,4,(68u+r7),7220836u);
ST(u32,4,(68u+r6),r0,7220839u);
r1=LD(u32,4,(72u+r7),7220842u);
ST(u32,4,(72u+r6),r1,7220845u);
r0=r6;
r1=LD(u32,4,(12u+r4),7220850u);
ST(u32,4,(0u+X->fs),r1,7220854u);
{u32 x=LD(u32,4,r4,7220861u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7220862u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7220863u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7220867u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e2ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7220960u:goto L6e2ee0;
case 7221017u:goto L6e2f19;
case 7221021u:goto L6e2f1d;
case 7221047u:goto L6e2f37;
case 7221060u:goto L6e2f44;
case 7221068u:goto L6e2f4c;
case 7221073u:goto L6e2f51;
case 7221077u:goto L6e2f55;
case 7221083u:goto L6e2f5b;
case 7221088u:goto L6e2f60;
case 7221095u:goto L6e2f67;
case 7221131u:goto L6e2f8b;
case 7221136u:goto L6e2f90;
case 7221147u:goto L6e2f9b;
case 7221152u:goto L6e2fa0;
case 7221155u:goto L6e2fa3;
case 7221177u:goto L6e2fb9;
case 7221183u:goto L6e2fbf;
case 7221205u:goto L6e2fd5;
case 7221213u:goto L6e2fdd;
case 7221222u:goto L6e2fe6;
case 7221240u:goto L6e2ff8;
default:goto out_flags;}
L6e2ee0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7220960u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7220963u);r4=p;}
{u32 x=7814784u,p=r4-4;ST(u32,4,p,x,7220965u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7220970u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7220976u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7220980u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7220981u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7220982u);r4=p;}
r0=LD(u32,4,(8474856u),7220983u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7220990u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7220994u);
ST(u32,4,(4294967280u+r5),r4,7221000u);
r3=r1;
r7=LD(u32,4,(8u+r5),7221005u);
r0=LD(u32,4,(4u+r3),7221008u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e2f1d;
L6e2f19:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6e2f37;
L6e2f1d:steps+=10;
r1=LD(u32,4,(8u+r3),7221021u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7221031u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7221031u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6e2f37:steps+=5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,7221049u);
ST(u32,4,(8u+r7),r1,7221052u);
ST(u32,4,(12u+r7),r1,7221055u);
if(zf)goto L6e2fbf;
L6e2f44:steps+=2;
{u32 x=r6,y=(76695844u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e2f51;
L6e2f4c:steps+=1;
{u32 t=7235344u,p=r4-4;ST(u32,4,p,7221073u,7221068u);r4=p;pc=t;goto out;}
L6e2f51:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6e2f60;
L6e2f55:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7221077u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7221083u,7221078u);r4=p;pc=t;goto out;}
L6e2f5b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6e2f67;
L6e2f60:steps+=2;
r1=r6;
{u32 t=7261920u,p=r4-4;ST(u32,4,p,7221095u,7221090u);r4=p;pc=t;goto out;}
L6e2f67:steps+=10;
r1=(0u+(r6<<3));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r0+(r1<<3));
ST(u32,4,(4u+r7),r0,7221107u);
ST(u32,4,(8u+r7),r0,7221110u);
ST(u32,4,(12u+r7),r2,7221113u);
ST(u32,4,(4294967292u+r5),0u,7221116u);
r6=LD(u32,4,(8u+r3),7221123u);
{u32 x=LD(u32,4,(4u+r3),7221126u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e2f90;
L6e2f8b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7221136u,7221131u);r4=p;pc=t;goto out;}
L6e2f90:steps+=4;
r1=LD(u32,4,(4u+r3),7221136u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),7221139u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r1,7221142u);
if((cf|zf))goto L6e2fa3;
L6e2f9b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7221152u,7221147u);r4=p;pc=t;goto out;}
L6e2fa0:steps+=1;
r1=LD(u32,4,(4294967276u+r5),7221152u);
L6e2fa3:steps+=9;
r0=LD(u32,4,(4u+r7),7221155u);
ST(u8,1,(4294967276u+r5),0u,7221158u);
r2=LD(u32,4,(4294967276u+r5),7221162u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7221165u);r4=p;}
r2=LD(u32,4,(8u+r5),7221166u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7221169u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7221170u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7221171u);r4=p;}
{u32 t=7268240u,p=r4-4;ST(u32,4,p,7221177u,7221172u);r4=p;pc=t;goto out;}
L6e2fb9:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,7221180u);
L6e2fbf:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),7221185u);
ST(u32,4,(0u+X->fs),r1,7221188u);
{u32 x=LD(u32,4,r4,7221195u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7221196u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7221197u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7221198u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7221201u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7221202u);r4+=8;goto out;}
L6e2fd5:steps+=2;
r6=LD(u32,4,(8u+r5),7221205u);
{u32 t=7221568u,p=r4-4;ST(u32,4,p,7221213u,7221208u);r4=p;pc=t;goto out;}
L6e2fdd:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7221213u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7221215u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7221222u,7221217u);r4=p;pc=t;goto out;}
L6e2fe6:steps+=1;
X->fpc=7221222u;X->fault=2;goto fault;
L6e2ff8:steps+=10;
r1=LD(u32,4,(12u+r1),7221240u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7221250u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7221250u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7221264u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7221280u:goto L6e3020;
case 7221295u:goto L6e302f;
case 7221300u:goto L6e3034;
default:goto out_flags;}
L6e3020:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7221280u);r4=p;}
r3=LD(u32,4,(8u+r7),7221281u);
{u32 x=LD(u32,4,(4u+r7),7221284u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7221287u);
if((cf|zf))goto L6e3034;
L6e302f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7221300u,7221295u);r4=p;pc=t;goto out;}
L6e3034:steps+=5;
ST(u32,4,(4u+r6),r3,7221300u);
ST(u32,4,(0u+r6),r7,7221303u);
r0=r6;
{u32 x=LD(u32,4,r4,7221307u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7221308u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7221312u:goto L6e3040;
case 7221330u:goto L6e3052;
case 7221358u:goto L6e306e;
case 7221366u:goto L6e3076;
case 7221370u:goto L6e307a;
case 7221375u:goto L6e307f;
case 7221383u:goto L6e3087;
case 7221387u:goto L6e308b;
case 7221392u:goto L6e3090;
case 7221415u:goto L6e30a7;
case 7221428u:goto L6e30b4;
case 7221436u:goto L6e30bc;
case 7221441u:goto L6e30c1;
case 7221462u:goto L6e30d6;
case 7221467u:goto L6e30db;
case 7221472u:goto L6e30e0;
case 7221518u:goto L6e310e;
case 7221522u:goto L6e3112;
case 7221529u:goto L6e3119;
case 7221534u:goto L6e311e;
case 7221541u:goto L6e3125;
default:goto out_flags;}
L6e3040:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7221312u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7221313u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7221314u);r4=p;}
r5=LD(u32,4,(28u+r4),7221315u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7221319u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7221322u);r4=p;}
r7=LD(u32,4,(4u+r6),7221323u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e306e;
L6e3052:steps+=11;
r3=LD(u32,4,(8u+r6),7221330u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7221342u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7221342u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6e3076;
L6e306e:steps+=3;
r3=LD(u32,4,(32u+r4),7221358u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6e30a7;
L6e3076:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e307f;
L6e307a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7221375u,7221370u);r4=p;pc=t;goto out;}
L6e307f:steps+=3;
r3=LD(u32,4,(32u+r4),7221375u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e308b;
L6e3087:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e3090;
L6e308b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7221392u,7221387u);r4=p;pc=t;goto out;}
L6e3090:steps+=9;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7221401u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7221401u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6e30a7:steps+=5;
r1=LD(u32,4,(28u+r4),7221415u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7221419u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7221420u);r4=p;}
r2=r6;
{u32 t=7234512u,p=r4-4;ST(u32,4,p,7221428u,7221423u);r4=p;pc=t;goto out;}
L6e30b4:steps+=3;
r3=LD(u32,4,(4u+r6),7221428u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),7221431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e30c1;
L6e30bc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7221441u,7221436u);r4=p;pc=t;goto out;}
L6e30c1:steps+=6;
r1=(0u+(r7<<3));
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(0u+r3+(r1<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),7221453u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,7221456u);
if(!(cf|zf))goto L6e30db;
L6e30d6:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7221462u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e30e0;
L6e30db:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7221472u,7221467u);r4=p;pc=t;goto out;}
L6e30e0:steps+=9;
r0=LD(u32,4,(24u+r4),7221472u);
ST(u32,4,(4u+r0),r7,7221476u);
{u32 x=LD(u32,4,r4,7221479u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,7221480u);
{u32 x=LD(u32,4,r4,7221482u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7221483u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7221484u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7221485u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7221486u);r4+=20;goto out;}
L6e310e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6e311e;
L6e3112:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7221522u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7221529u,7221524u);r4=p;pc=t;goto out;}
L6e3119:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6e3125;
L6e311e:steps+=2;
r1=r6;
{u32 t=7261920u,p=r4-4;ST(u32,4,p,7221541u,7221536u);r4=p;pc=t;goto out;}
L6e3125:steps+=9;
r1=(0u+(r6<<3));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r0+(r1<<3));
ST(u32,4,(4u+r7),r0,7221553u);
ST(u32,4,(8u+r7),r0,7221556u);
ST(u32,4,(12u+r7),r2,7221559u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7221564u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7221565u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7221568u:goto L6e3140;
case 7221576u:goto L6e3148;
case 7221589u:goto L6e3155;
case 7221598u:goto L6e315e;
case 7221601u:goto L6e3161;
default:goto out_flags;}
L6e3140:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7221568u);r4=p;}
r0=LD(u32,4,(4u+r6),7221569u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e3161;
L6e3148:steps+=5;
r1=LD(u32,4,(0u+r4),7221576u);
r2=LD(u32,4,(8u+r6),7221579u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7221582u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7221583u);r4=p;}
{u32 t=7266752u,p=r4-4;ST(u32,4,p,7221589u,7221584u);r4=p;pc=t;goto out;}
L6e3155:steps+=3;
r0=LD(u32,4,(4u+r6),7221589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7221592u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7221598u,7221593u);r4=p;pc=t;goto out;}
L6e315e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e3161:steps+=5;
ST(u32,4,(4u+r6),0u,7221601u);
ST(u32,4,(8u+r6),0u,7221608u);
ST(u32,4,(12u+r6),0u,7221615u);
{u32 x=LD(u32,4,r4,7221622u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7221623u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7221632u:goto L6e3180;
case 7221654u:goto L6e3196;
default:goto out_flags;}
L6e3180:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7221632u);r4=p;}
ST(u8,1,(0u+r4),0u,7221633u);
r0=LD(u32,4,(0u+r4),7221637u);
r1=LD(u32,4,(0u+r4),7221640u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7221643u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7221644u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7221645u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7221646u);r4=p;}
r1=r6;
{u32 t=7265552u,p=r4-4;ST(u32,4,p,7221654u,7221649u);r4=p;pc=t;goto out;}
L6e3196:steps+=5;
r0=(0u+(r6<<3));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r7+(r0<<3));
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7221669u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e31d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7221712u:goto L6e31d0;
default:goto out_flags;}
L6e31d0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7221715u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7221776u:goto L6e3210;
case 7221825u:goto L6e3241;
case 7221873u:goto L6e3271;
case 7221895u:goto L6e3287;
case 7221903u:goto L6e328f;
case 7221912u:goto L6e3298;
default:goto out_flags;}
L6e3210:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7221776u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7221779u);r4=p;}
{u32 x=7840160u,p=r4-4;ST(u32,4,p,x,7221781u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7221786u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7221792u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7221793u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7221794u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7221795u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7221796u);r4=p;}
r0=LD(u32,4,(8474856u),7221797u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7221804u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7221808u);
ST(u32,4,(4294967280u+r5),r4,7221814u);
r6=LD(u32,4,(8u+r5),7221817u);
{u32 t=7249776u,p=r4-4;ST(u32,4,p,7221825u,7221820u);r4=p;pc=t;goto out;}
L6e3241:steps+=13;
r3=LD(u32,4,(12u+r5),7221825u);
ST(u32,4,(4u+r6),r0,7221828u);
ST(u8,1,(53u+r0),1u,7221831u);
r0=LD(u32,4,(4u+r6),7221835u);
ST(u32,4,(4u+r0),r0,7221838u);
r0=LD(u32,4,(4u+r6),7221841u);
ST(u32,4,(0u+r0),r0,7221844u);
r0=LD(u32,4,(4u+r6),7221846u);
ST(u32,4,(8u+r0),r0,7221849u);
r0=r6;
ST(u32,4,(8u+r6),0u,7221854u);
ST(u32,4,(4294967292u+r5),0u,7221861u);
{u32 t=7235600u,p=r4-4;ST(u32,4,p,7221873u,7221868u);r4=p;pc=t;goto out;}
L6e3271:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7221875u);
ST(u32,4,(0u+X->fs),r1,7221878u);
{u32 x=LD(u32,4,r4,7221885u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7221886u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7221887u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7221888u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7221891u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7221892u);r4+=12;goto out;}
L6e3287:steps+=2;
r0=LD(u32,4,(8u+r5),7221895u);
{u32 t=5012448u,p=r4-4;ST(u32,4,p,7221903u,7221898u);r4=p;pc=t;goto out;}
L6e328f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7221903u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7221905u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7221912u,7221907u);r4=p;pc=t;goto out;}
L6e3298:steps+=1;
X->fpc=7221912u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e32a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7221920u:goto L6e32a0;
case 7221969u:goto L6e32d1;
case 7222004u:goto L6e32f4;
case 7222022u:goto L6e3306;
case 7222045u:goto L6e331d;
case 7222063u:goto L6e332f;
case 7222080u:goto L6e3340;
case 7222096u:goto L6e3350;
case 7222103u:goto L6e3357;
case 7222112u:goto L6e3360;
case 7222116u:goto L6e3364;
case 7222127u:goto L6e336f;
case 7222130u:goto L6e3372;
case 7222148u:goto L6e3384;
case 7222157u:goto L6e338d;
case 7222166u:goto L6e3396;
case 7222188u:goto L6e33ac;
case 7222193u:goto L6e33b1;
case 7222201u:goto L6e33b9;
case 7222229u:goto L6e33d5;
case 7222231u:goto L6e33d7;
case 7222239u:goto L6e33df;
case 7222261u:goto L6e33f5;
case 7222265u:goto L6e33f9;
case 7222273u:goto L6e3401;
case 7222301u:goto L6e341d;
case 7222317u:goto L6e342d;
default:goto out_flags;}
L6e32a0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7221920u);r4=p;}
{u32 x=7814744u,p=r4-4;ST(u32,4,p,x,7221922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7221927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7221933u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7221937u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7221938u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7221939u);r4=p;}
r0=LD(u32,4,(8474856u),7221940u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7221947u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,7221952u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),7221960u),y=(107374181u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e331d;
L6e32d1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7221969u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,7221973u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7221982u);
ST(u32,4,(48u+r4),r6,7221990u);
ST(u8,1,(32u+r4),0u,7221994u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7222004u,7221999u);r4=p;pc=t;goto out;}
L6e32f4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7222008u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,7222013u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7222022u,7222017u);r4=p;pc=t;goto out;}
L6e3306:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7222022u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7222031u);r4=p;}
ST(u32,4,(56u+r4),7964372u,7222032u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7222045u,7222040u);r4=p;pc=t;goto out;}
L6e331d:steps+=8;
r2=LD(u32,4,(116u+r4),7222045u);
r0=LD(u32,4,(4u+r7),7222049u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7222052u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7222054u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7222055u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7222056u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7222057u);r4=p;}
{u32 t=7235760u,p=r4-4;ST(u32,4,p,7222063u,7222058u);r4=p;pc=t;goto out;}
L6e332f:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),7222065u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),7222073u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7222073u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e3350;
L6e3340:steps+=6;
ST(u32,4,(4u+r0),r5,7222080u);
r0=LD(u32,4,(4u+r7),7222083u);
ST(u32,4,(0u+r0),r5,7222086u);
r1=LD(u32,4,(4u+r7),7222088u);
ST(u32,4,(8u+r1),r5,7222091u);
goto L6e3372;
L6e3350:steps+=2;
{u32 x=LD(u8,1,(112u+r4),7222096u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e3364;
L6e3357:steps+=4;
ST(u32,4,(0u+r6),r5,7222103u);
r0=LD(u32,4,(4u+r7),7222105u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),7222108u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e3372;
L6e3360:steps+=2;
ST(u32,4,(0u+r0),r5,7222112u);
goto L6e3372;
L6e3364:steps+=4;
ST(u32,4,(8u+r6),r5,7222116u);
r0=LD(u32,4,(4u+r7),7222119u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),7222122u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e3372;
L6e336f:steps+=1;
ST(u32,4,(8u+r0),r5,7222127u);
L6e3372:steps+=5;
r2=LD(u32,4,(4u+r5),7222130u);
{u32 x=LD(u8,1,(52u+r2),7222133u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L6e342d;
L6e3384:steps+=4;
r1=LD(u32,4,(0u+r0),7222148u);
r2=LD(u32,4,(4u+r1),7222150u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7222153u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e33d7;
L6e338d:steps+=3;
r2=LD(u32,4,(8u+r2),7222157u);
{u32 x=LD(u8,1,(52u+r2),7222160u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e33ac;
L6e3396:steps+=8;
ST(u8,1,(52u+r1),((r3>>0)&255u),7222166u);
ST(u8,1,(52u+r2),((r3>>0)&255u),7222169u);
r2=LD(u32,4,(0u+r0),7222172u);
r1=LD(u32,4,(4u+r2),7222174u);
ST(u8,1,(52u+r1),0u,7222177u);
r2=LD(u32,4,(0u+r0),7222181u);
r6=LD(u32,4,(4u+r2),7222183u);
goto L6e341d;
L6e33ac:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),7222188u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e33b9;
L6e33b1:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7222193u);r4=p;}
r6=r1;
{u32 t=5013904u,p=r4-4;ST(u32,4,p,7222201u,7222196u);r4=p;pc=t;goto out;}
L6e33b9:steps+=9;
r0=LD(u32,4,(4u+r6),7222201u);
ST(u8,1,(52u+r0),((r3>>0)&255u),7222204u);
r1=LD(u32,4,(4u+r6),7222207u);
r2=LD(u32,4,(4u+r1),7222210u);
ST(u8,1,(52u+r2),0u,7222213u);
r0=LD(u32,4,(4u+r6),7222217u);
r1=LD(u32,4,(4u+r0),7222220u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7222223u);r4=p;}
{u32 t=5014080u,p=r4-4;ST(u32,4,p,7222229u,7222224u);r4=p;pc=t;goto out;}
L6e33d5:steps+=1;
goto L6e341d;
L6e33d7:steps+=3;
r2=LD(u32,4,(0u+r2),7222231u);
{u32 x=LD(u8,1,(52u+r2),7222233u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e33f5;
L6e33df:steps+=8;
ST(u8,1,(52u+r1),((r3>>0)&255u),7222239u);
ST(u8,1,(52u+r2),((r3>>0)&255u),7222242u);
r2=LD(u32,4,(0u+r0),7222245u);
r1=LD(u32,4,(4u+r2),7222247u);
ST(u8,1,(52u+r1),0u,7222250u);
r2=LD(u32,4,(0u+r0),7222254u);
r6=LD(u32,4,(4u+r2),7222256u);
goto L6e341d;
L6e33f5:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7222261u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e3401;
L6e33f9:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7222265u);r4=p;}
r6=r1;
{u32 t=5014080u,p=r4-4;ST(u32,4,p,7222273u,7222268u);r4=p;pc=t;goto out;}
L6e3401:steps+=9;
r0=LD(u32,4,(4u+r6),7222273u);
ST(u8,1,(52u+r0),((r3>>0)&255u),7222276u);
r1=LD(u32,4,(4u+r6),7222279u);
r2=LD(u32,4,(4u+r1),7222282u);
ST(u8,1,(52u+r2),0u,7222285u);
r0=LD(u32,4,(4u+r6),7222289u);
r1=LD(u32,4,(4u+r0),7222292u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7222295u);r4=p;}
{u32 t=5013904u,p=r4-4;ST(u32,4,p,7222301u,7222296u);r4=p;pc=t;goto out;}
L6e341d:steps+=4;
r1=LD(u32,4,(4u+r6),7222301u);
{u32 x=LD(u8,1,(52u+r1),7222304u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=7222148u;goto out_flags;}goto L6e3384;}
L6e342d:steps+=14;
r2=LD(u32,4,(4u+r7),7222317u);
r0=LD(u32,4,(4u+r2),7222320u);
ST(u8,1,(52u+r0),((r3>>0)&255u),7222323u);
r0=LD(u32,4,(108u+r4),7222326u);
ST(u32,4,(4u+r0),r5,7222330u);
ST(u32,4,(0u+r0),r7,7222333u);
r1=LD(u32,4,(92u+r4),7222335u);
ST(u32,4,(0u+X->fs),r1,7222339u);
{u32 x=LD(u32,4,r4,7222346u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7222347u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7222348u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7222349u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7222353u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7222416u:goto L6e3490;
default:goto out_flags;}
L6e3490:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7222419u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e34a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7222432u:goto L6e34a0;
case 7222485u:goto L6e34d5;
case 7222525u:goto L6e34fd;
case 7222547u:goto L6e3513;
case 7222555u:goto L6e351b;
case 7222564u:goto L6e3524;
default:goto out_flags;}
L6e34a0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7222432u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7222435u);r4=p;}
{u32 x=7840128u,p=r4-4;ST(u32,4,p,x,7222437u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7222442u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7222448u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7222452u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7222453u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7222454u);r4=p;}
r0=LD(u32,4,(8474856u),7222455u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7222462u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7222466u);
ST(u32,4,(4294967280u+r5),r4,7222472u);
r7=r1;
r6=LD(u32,4,(8u+r5),7222477u);
{u32 t=7222624u,p=r4-4;ST(u32,4,p,7222485u,7222480u);r4=p;pc=t;goto out;}
L6e34d5:steps+=16;
ST(u32,4,(4u+r6),r0,7222485u);
ST(u32,4,(4294967292u+r5),0u,7222488u);
ST(u32,4,(8u+r6),0u,7222495u);
r1=LD(u32,4,(4u+r7),7222502u);
r2=LD(u32,4,(0u+r1),7222505u);
r0=LD(u32,4,(0u+r0),7222507u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7222509u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7222510u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7222511u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7222512u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7222513u);r4=p;}
r0=LD(u32,4,(8u+r5),7222514u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7222517u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7222518u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7222519u);r4=p;}
{u32 t=7265728u,p=r4-4;ST(u32,4,p,7222525u,7222520u);r4=p;pc=t;goto out;}
L6e34fd:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7222527u);
ST(u32,4,(0u+X->fs),r1,7222530u);
{u32 x=LD(u32,4,r4,7222537u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7222538u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7222539u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7222540u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7222543u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7222544u);r4+=8;goto out;}
L6e3513:steps+=2;
r0=LD(u32,4,(8u+r5),7222547u);
{u32 t=7222656u,p=r4-4;ST(u32,4,p,7222555u,7222550u);r4=p;pc=t;goto out;}
L6e351b:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7222555u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7222557u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7222564u,7222559u);r4=p;pc=t;goto out;}
L6e3524:steps+=1;
X->fpc=7222564u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7222576u:goto L6e3530;
case 7222594u:goto L6e3542;
case 7222605u:goto L6e354d;
default:goto out_flags;}
L6e3530:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7222576u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7222577u);r4=p;}
r7=LD(u32,4,(20u+r4),7222578u);
r0=LD(u32,4,(4u+r7),7222582u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7222585u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7222586u);r4=p;}
r6=r1;
{u32 t=7236000u,p=r4-4;ST(u32,4,p,7222594u,7222589u);r4=p;pc=t;goto out;}
L6e3542:steps+=3;
r1=LD(u32,4,(12u+r4),7222594u);
r6=r0;
{u32 t=7236096u,p=r4-4;ST(u32,4,p,7222605u,7222600u);r4=p;pc=t;goto out;}
L6e354d:steps+=6;
ST(u32,4,(4u+r7),r6,7222605u);
r1=LD(u32,4,(4u+r6),7222608u);
{u32 x=LD(u32,4,r4,7222611u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),r6,7222612u);
{u32 x=LD(u32,4,r4,7222614u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7222615u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7222624u:goto L6e3560;
case 7222634u:goto L6e356a;
case 7222638u:goto L6e356e;
case 7222640u:goto L6e3570;
case 7222647u:goto L6e3577;
case 7222649u:goto L6e3579;
default:goto out_flags;}
L6e3560:steps+=2;
r1=1u;
{u32 t=7262032u,p=r4-4;ST(u32,4,p,7222634u,7222629u);r4=p;pc=t;goto out;}
L6e356a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e3570;
L6e356e:steps+=1;
ST(u32,4,(0u+r0),r0,7222638u);
L6e3570:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e3579;
L6e3577:steps+=1;
ST(u32,4,(0u+r1),r0,7222647u);
L6e3579:steps+=1;
{pc=LD(u32,4,r4,7222649u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7222656u:goto L6e3580;
case 7222664u:goto L6e3588;
case 7222673u:goto L6e3591;
case 7222762u:goto L6e35ea;
default:goto out_flags;}
L6e3580:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7222656u);r4=p;}
r7=r0;
{u32 t=7209408u,p=r4-4;ST(u32,4,p,7222664u,7222659u);r4=p;pc=t;goto out;}
L6e3588:steps+=3;
r0=LD(u32,4,(4u+r7),7222664u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7222667u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7222673u,7222668u);r4=p;pc=t;goto out;}
L6e3591:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r7),0u,7222676u);
{u32 x=LD(u32,4,r4,7222683u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7222684u);r4+=4;goto out;}
L6e35ea:steps+=1;
{pc=LD(u32,4,r4,7222762u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7222784u:goto L6e3600;
default:goto out_flags;}
L6e3600:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7222787u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7222800u:goto L6e3610;
case 7222853u:goto L6e3645;
case 7222893u:goto L6e366d;
case 7222915u:goto L6e3683;
case 7222923u:goto L6e368b;
case 7222932u:goto L6e3694;
default:goto out_flags;}
L6e3610:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7222800u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7222803u);r4=p;}
{u32 x=7840096u,p=r4-4;ST(u32,4,p,x,7222805u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7222810u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7222816u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7222820u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7222821u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7222822u);r4=p;}
r0=LD(u32,4,(8474856u),7222823u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7222830u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7222834u);
ST(u32,4,(4294967280u+r5),r4,7222840u);
r7=r1;
r6=LD(u32,4,(8u+r5),7222845u);
{u32 t=7222992u,p=r4-4;ST(u32,4,p,7222853u,7222848u);r4=p;pc=t;goto out;}
L6e3645:steps+=16;
ST(u32,4,(4u+r6),r0,7222853u);
ST(u32,4,(4294967292u+r5),0u,7222856u);
ST(u32,4,(8u+r6),0u,7222863u);
r1=LD(u32,4,(4u+r7),7222870u);
r2=LD(u32,4,(0u+r1),7222873u);
r0=LD(u32,4,(0u+r0),7222875u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7222877u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7222878u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7222879u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7222880u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7222881u);r4=p;}
r0=LD(u32,4,(8u+r5),7222882u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7222885u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7222886u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7222887u);r4=p;}
{u32 t=7266016u,p=r4-4;ST(u32,4,p,7222893u,7222888u);r4=p;pc=t;goto out;}
L6e366d:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7222895u);
ST(u32,4,(0u+X->fs),r1,7222898u);
{u32 x=LD(u32,4,r4,7222905u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7222906u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7222907u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7222908u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7222911u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7222912u);r4+=8;goto out;}
L6e3683:steps+=2;
r0=LD(u32,4,(8u+r5),7222915u);
{u32 t=7223024u,p=r4-4;ST(u32,4,p,7222923u,7222918u);r4=p;pc=t;goto out;}
L6e368b:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7222923u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7222925u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7222932u,7222927u);r4=p;pc=t;goto out;}
L6e3694:steps+=1;
X->fpc=7222932u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e36a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7222944u:goto L6e36a0;
case 7222961u:goto L6e36b1;
case 7222972u:goto L6e36bc;
default:goto out_flags;}
L6e36a0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7222944u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7222945u);r4=p;}
r7=LD(u32,4,(20u+r4),7222946u);
r1=LD(u32,4,(4u+r7),7222950u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7222953u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7222954u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7222955u);r4=p;}
{u32 t=7236448u,p=r4-4;ST(u32,4,p,7222961u,7222956u);r4=p;pc=t;goto out;}
L6e36b1:steps+=3;
r1=LD(u32,4,(12u+r4),7222961u);
r6=r0;
{u32 t=7236512u,p=r4-4;ST(u32,4,p,7222972u,7222967u);r4=p;pc=t;goto out;}
L6e36bc:steps+=6;
ST(u32,4,(4u+r7),r6,7222972u);
r2=LD(u32,4,(4u+r6),7222975u);
{u32 x=LD(u32,4,r4,7222978u);r4+=4;r7=x;}
ST(u32,4,(0u+r2),r6,7222979u);
{u32 x=LD(u32,4,r4,7222981u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7222982u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e36d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7222992u:goto L6e36d0;
case 7223002u:goto L6e36da;
case 7223006u:goto L6e36de;
case 7223008u:goto L6e36e0;
case 7223015u:goto L6e36e7;
case 7223017u:goto L6e36e9;
default:goto out_flags;}
L6e36d0:steps+=2;
r1=1u;
{u32 t=7262256u,p=r4-4;ST(u32,4,p,7223002u,7222997u);r4=p;pc=t;goto out;}
L6e36da:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e36e0;
L6e36de:steps+=1;
ST(u32,4,(0u+r0),r0,7223006u);
L6e36e0:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e36e9;
L6e36e7:steps+=1;
ST(u32,4,(0u+r1),r0,7223015u);
L6e36e9:steps+=1;
{pc=LD(u32,4,r4,7223017u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e36f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223024u:goto L6e36f0;
case 7223032u:goto L6e36f8;
case 7223041u:goto L6e3701;
default:goto out_flags;}
L6e36f0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7223024u);r4=p;}
r6=r0;
{u32 t=7236384u,p=r4-4;ST(u32,4,p,7223032u,7223027u);r4=p;pc=t;goto out;}
L6e36f8:steps+=3;
r0=LD(u32,4,(4u+r6),7223032u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7223035u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7223041u,7223036u);r4=p;pc=t;goto out;}
L6e3701:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,7223044u);
{u32 x=LD(u32,4,r4,7223051u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7223052u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223120u:goto L6e3750;
default:goto out_flags;}
L6e3750:steps+=2;
{u32 x=r0,y=(117u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7223123u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223136u:goto L6e3760;
default:goto out_flags;}
L6e3760:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7223139u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223168u:goto L6e3780;
case 7223257u:goto L6e37d9;
default:goto out_flags;}
L6e3780:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7223171u);r4+=4;goto out;}
L6e37d9:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,7223259u);
{pc=LD(u32,4,r4,7223261u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e37e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223264u:goto L6e37e0;
case 7223313u:goto L6e3811;
case 7223348u:goto L6e3834;
case 7223366u:goto L6e3846;
case 7223389u:goto L6e385d;
case 7223405u:goto L6e386d;
case 7223422u:goto L6e387e;
case 7223438u:goto L6e388e;
case 7223445u:goto L6e3895;
case 7223454u:goto L6e389e;
case 7223458u:goto L6e38a2;
case 7223469u:goto L6e38ad;
case 7223472u:goto L6e38b0;
case 7223490u:goto L6e38c2;
case 7223499u:goto L6e38cb;
case 7223508u:goto L6e38d4;
case 7223530u:goto L6e38ea;
case 7223535u:goto L6e38ef;
case 7223543u:goto L6e38f7;
case 7223571u:goto L6e3913;
case 7223573u:goto L6e3915;
case 7223581u:goto L6e391d;
case 7223603u:goto L6e3933;
case 7223607u:goto L6e3937;
case 7223615u:goto L6e393f;
case 7223643u:goto L6e395b;
case 7223659u:goto L6e396b;
default:goto out_flags;}
L6e37e0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7223264u);r4=p;}
{u32 x=7853960u,p=r4-4;ST(u32,4,p,x,7223266u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7223271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7223277u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7223281u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7223282u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7223283u);r4=p;}
r0=LD(u32,4,(8474856u),7223284u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7223291u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,7223296u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),7223304u),y=(41297761u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e385d;
L6e3811:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7223313u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,7223317u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7223326u);
ST(u32,4,(48u+r4),r6,7223334u);
ST(u8,1,(32u+r4),0u,7223338u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7223348u,7223343u);r4=p;pc=t;goto out;}
L6e3834:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7223352u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,7223357u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7223366u,7223361u);r4=p;pc=t;goto out;}
L6e3846:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7223366u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7223375u);r4=p;}
ST(u32,4,(56u+r4),7964372u,7223376u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7223389u,7223384u);r4=p;pc=t;goto out;}
L6e385d:steps+=7;
r2=LD(u32,4,(116u+r4),7223389u);
r0=LD(u32,4,(4u+r7),7223393u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7223396u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7223397u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7223398u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7223399u);r4=p;}
{u32 t=7237376u,p=r4-4;ST(u32,4,p,7223405u,7223400u);r4=p;pc=t;goto out;}
L6e386d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),7223407u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),7223415u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7223415u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e388e;
L6e387e:steps+=6;
ST(u32,4,(4u+r0),r5,7223422u);
r0=LD(u32,4,(4u+r7),7223425u);
ST(u32,4,(0u+r0),r5,7223428u);
r1=LD(u32,4,(4u+r7),7223430u);
ST(u32,4,(8u+r1),r5,7223433u);
goto L6e38b0;
L6e388e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),7223438u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e38a2;
L6e3895:steps+=4;
ST(u32,4,(0u+r6),r5,7223445u);
r0=LD(u32,4,(4u+r7),7223447u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),7223450u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e38b0;
L6e389e:steps+=2;
ST(u32,4,(0u+r0),r5,7223454u);
goto L6e38b0;
L6e38a2:steps+=4;
ST(u32,4,(8u+r6),r5,7223458u);
r0=LD(u32,4,(4u+r7),7223461u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),7223464u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e38b0;
L6e38ad:steps+=1;
ST(u32,4,(8u+r0),r5,7223469u);
L6e38b0:steps+=5;
r2=LD(u32,4,(4u+r5),7223472u);
{u32 x=LD(u8,1,(116u+r2),7223475u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L6e396b;
L6e38c2:steps+=4;
r1=LD(u32,4,(0u+r0),7223490u);
r2=LD(u32,4,(4u+r1),7223492u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7223495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e3915;
L6e38cb:steps+=3;
r2=LD(u32,4,(8u+r2),7223499u);
{u32 x=LD(u8,1,(116u+r2),7223502u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e38ea;
L6e38d4:steps+=8;
ST(u8,1,(116u+r1),((r3>>0)&255u),7223508u);
ST(u8,1,(116u+r2),((r3>>0)&255u),7223511u);
r2=LD(u32,4,(0u+r0),7223514u);
r1=LD(u32,4,(4u+r2),7223516u);
ST(u8,1,(116u+r1),0u,7223519u);
r2=LD(u32,4,(0u+r0),7223523u);
r6=LD(u32,4,(4u+r2),7223525u);
goto L6e395b;
L6e38ea:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),7223530u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e38f7;
L6e38ef:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7223535u);r4=p;}
r6=r1;
{u32 t=7237200u,p=r4-4;ST(u32,4,p,7223543u,7223538u);r4=p;pc=t;goto out;}
L6e38f7:steps+=9;
r0=LD(u32,4,(4u+r6),7223543u);
ST(u8,1,(116u+r0),((r3>>0)&255u),7223546u);
r1=LD(u32,4,(4u+r6),7223549u);
r2=LD(u32,4,(4u+r1),7223552u);
ST(u8,1,(116u+r2),0u,7223555u);
r0=LD(u32,4,(4u+r6),7223559u);
r1=LD(u32,4,(4u+r0),7223562u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7223565u);r4=p;}
{u32 t=7237296u,p=r4-4;ST(u32,4,p,7223571u,7223566u);r4=p;pc=t;goto out;}
L6e3913:steps+=1;
goto L6e395b;
L6e3915:steps+=3;
r2=LD(u32,4,(0u+r2),7223573u);
{u32 x=LD(u8,1,(116u+r2),7223575u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e3933;
L6e391d:steps+=8;
ST(u8,1,(116u+r1),((r3>>0)&255u),7223581u);
ST(u8,1,(116u+r2),((r3>>0)&255u),7223584u);
r2=LD(u32,4,(0u+r0),7223587u);
r1=LD(u32,4,(4u+r2),7223589u);
ST(u8,1,(116u+r1),0u,7223592u);
r2=LD(u32,4,(0u+r0),7223596u);
r6=LD(u32,4,(4u+r2),7223598u);
goto L6e395b;
L6e3933:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7223603u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e393f;
L6e3937:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7223607u);r4=p;}
r6=r1;
{u32 t=7237296u,p=r4-4;ST(u32,4,p,7223615u,7223610u);r4=p;pc=t;goto out;}
L6e393f:steps+=9;
r0=LD(u32,4,(4u+r6),7223615u);
ST(u8,1,(116u+r0),((r3>>0)&255u),7223618u);
r1=LD(u32,4,(4u+r6),7223621u);
r2=LD(u32,4,(4u+r1),7223624u);
ST(u8,1,(116u+r2),0u,7223627u);
r0=LD(u32,4,(4u+r6),7223631u);
r1=LD(u32,4,(4u+r0),7223634u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7223637u);r4=p;}
{u32 t=7237200u,p=r4-4;ST(u32,4,p,7223643u,7223638u);r4=p;pc=t;goto out;}
L6e395b:steps+=4;
r1=LD(u32,4,(4u+r6),7223643u);
{u32 x=LD(u8,1,(116u+r1),7223646u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=7223490u;goto out_flags;}goto L6e38c2;}
L6e396b:steps+=14;
r2=LD(u32,4,(4u+r7),7223659u);
r0=LD(u32,4,(4u+r2),7223662u);
ST(u8,1,(116u+r0),((r3>>0)&255u),7223665u);
r0=LD(u32,4,(108u+r4),7223668u);
ST(u32,4,(4u+r0),r5,7223672u);
ST(u32,4,(0u+r0),r7,7223675u);
r1=LD(u32,4,(92u+r4),7223677u);
ST(u32,4,(0u+X->fs),r1,7223681u);
{u32 x=LD(u32,4,r4,7223688u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7223689u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7223690u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7223691u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7223695u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e39a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223712u:goto L6e39a0;
default:goto out_flags;}
L6e39a0:steps+=2;
r0=LD(u32,4,(4u+r0),7223712u);
{pc=LD(u32,4,r4,7223715u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e39b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223728u:goto L6e39b0;
default:goto out_flags;}
L6e39b0:steps+=3;
r0=LD(u32,4,(4u+r0),7223728u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7223734u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e39c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223744u:goto L6e39c0;
case 7223775u:goto L6e39df;
case 7223784u:goto L6e39e8;
case 7223850u:goto L6e3a2a;
default:goto out_flags;}
L6e39c0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7223744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7223753u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),7223756u);
r1=LD(u32,4,(0u+r0),7223759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7223761u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7223762u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7223763u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7223764u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7223769u);r4=p;}
{u32 t=7236864u,p=r4-4;ST(u32,4,p,7223775u,7223770u);r4=p;pc=t;goto out;}
L6e39df:steps+=3;
r1=LD(u32,4,(4u+r7),7223775u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7223778u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7223784u,7223779u);r4=p;pc=t;goto out;}
L6e39e8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,7223789u);
ST(u32,4,(8u+r7),r0,7223792u);
{u32 x=LD(u32,4,r4,7223795u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7223798u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7223799u);r4+=4;goto out;}
L6e3a2a:steps+=4;
r0=LD(u32,4,(12u+r0),7223850u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7223858u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223872u:goto L6e3a40;
case 7223887u:goto L6e3a4f;
case 7223892u:goto L6e3a54;
default:goto out_flags;}
L6e3a40:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7223872u);r4=p;}
r3=LD(u32,4,(4u+r7),7223873u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),7223876u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7223879u);
if((cf|zf))goto L6e3a54;
L6e3a4f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7223892u,7223887u);r4=p;pc=t;goto out;}
L6e3a54:steps+=5;
ST(u32,4,(4u+r6),r3,7223892u);
ST(u32,4,(0u+r6),r7,7223895u);
r0=r6;
{u32 x=LD(u32,4,r4,7223899u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7223900u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223904u:goto L6e3a60;
case 7223919u:goto L6e3a6f;
case 7223924u:goto L6e3a74;
default:goto out_flags;}
L6e3a60:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7223904u);r4=p;}
r3=LD(u32,4,(8u+r7),7223905u);
{u32 x=LD(u32,4,(4u+r7),7223908u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7223911u);
if((cf|zf))goto L6e3a74;
L6e3a6f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7223924u,7223919u);r4=p;pc=t;goto out;}
L6e3a74:steps+=5;
ST(u32,4,(4u+r6),r3,7223924u);
ST(u32,4,(0u+r6),r7,7223927u);
r0=r6;
{u32 x=LD(u32,4,r4,7223931u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7223932u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7223936u:goto L6e3a80;
case 7223954u:goto L6e3a92;
case 7223966u:goto L6e3a9e;
case 7223970u:goto L6e3aa2;
case 7223974u:goto L6e3aa6;
case 7223979u:goto L6e3aab;
case 7223983u:goto L6e3aaf;
case 7223987u:goto L6e3ab3;
case 7223992u:goto L6e3ab8;
case 7224001u:goto L6e3ac1;
case 7224017u:goto L6e3ad1;
case 7224025u:goto L6e3ad9;
case 7224030u:goto L6e3ade;
case 7224042u:goto L6e3aea;
case 7224047u:goto L6e3aef;
case 7224052u:goto L6e3af4;
default:goto out_flags;}
L6e3a80:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7223936u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7223937u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7223938u);r4=p;}
r5=LD(u32,4,(24u+r4),7223939u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7223943u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7223946u);r4=p;}
r7=LD(u32,4,(4u+r6),7223947u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e3a9e;
L6e3a92:steps+=5;
r0=LD(u32,4,(8u+r6),7223954u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L6e3aa2;
L6e3a9e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6e3ac1;
L6e3aa2:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e3aab;
L6e3aa6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7223979u,7223974u);r4=p;pc=t;goto out;}
L6e3aab:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e3ab3;
L6e3aaf:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e3ab8;
L6e3ab3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7223992u,7223987u);r4=p;pc=t;goto out;}
L6e3ab8:steps+=3;
r3=LD(u32,4,(36u+r4),7223992u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L6e3ac1:steps+=6;
r2=LD(u32,4,(36u+r4),7224001u);
r0=LD(u32,4,(28u+r4),7224005u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7224009u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7224010u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7224011u);r4=p;}
{u32 t=7237632u,p=r4-4;ST(u32,4,p,7224017u,7224012u);r4=p;pc=t;goto out;}
L6e3ad1:steps+=3;
r7=LD(u32,4,(4u+r6),7224017u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),7224020u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6e3ade;
L6e3ad9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7224030u,7224025u);r4=p;pc=t;goto out;}
L6e3ade:steps+=4;
ST(u32,4,(36u+r4),r7,7224030u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),7224037u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6e3aef;
L6e3aea:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7224042u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e3af4;
L6e3aef:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7224052u,7224047u);r4=p;pc=t;goto out;}
L6e3af4:steps+=9;
r0=LD(u32,4,(24u+r4),7224052u);
ST(u32,4,(4u+r0),r7,7224056u);
{u32 x=LD(u32,4,r4,7224059u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,7224060u);
{u32 x=LD(u32,4,r4,7224062u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7224063u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7224064u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7224065u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7224066u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7224080u:goto L6e3b10;
case 7224095u:goto L6e3b1f;
case 7224101u:goto L6e3b25;
case 7224106u:goto L6e3b2a;
case 7224118u:goto L6e3b36;
case 7224140u:goto L6e3b4c;
case 7224149u:goto L6e3b55;
case 7224152u:goto L6e3b58;
case 7224159u:goto L6e3b5f;
case 7224190u:goto L6e3b7e;
case 7224194u:goto L6e3b82;
case 7224201u:goto L6e3b89;
case 7224220u:goto L6e3b9c;
case 7224227u:goto L6e3ba3;
case 7224272u:goto L6e3bd0;
default:goto out_flags;}
L6e3b10:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7224080u);r4=p;}
r5=LD(u32,4,(8u+r4),7224081u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7224085u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7224086u);r4=p;}
r7=LD(u32,4,(20u+r4),7224087u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e3b25;
L6e3b1f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),7224095u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e3b2a;
L6e3b25:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7224106u,7224101u);r4=p;pc=t;goto out;}
L6e3b2a:steps+=4;
r6=LD(u32,4,(24u+r4),7224106u);
r2=LD(u32,4,(32u+r4),7224110u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e3b5f;
L6e3b36:steps+=7;
r0=LD(u32,4,(8u+r3),7224118u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
r7=(0u+r1+(r6<<0));
if(((sf^of)|zf))goto L6e3b58;
L6e3b4c:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7224140u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7224141u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7224142u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7224143u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7224149u,7224144u);r4=p;pc=t;goto out;}
L6e3b55:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e3b58:steps+=2;
ST(u32,4,(8u+r3),r7,7224152u);
r7=LD(u32,4,(20u+r4),7224155u);
L6e3b5f:steps+=7;
ST(u32,4,(0u+r5),r7,7224159u);
{u32 x=LD(u32,4,r4,7224162u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,7224163u);
{u32 x=LD(u32,4,r4,7224166u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7224169u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7224170u);r4+=24;goto out;}
L6e3b7e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6e3b9c;
L6e3b82:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7224194u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7224201u,7224196u);r4=p;pc=t;goto out;}
L6e3b89:steps+=8;
ST(u32,4,(4u+r7),r0,7224201u);
ST(u32,4,(8u+r7),r0,7224204u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,7224210u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7224218u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7224219u);r4+=4;goto out;}
L6e3b9c:steps+=2;
r1=r6;
{u32 t=7262512u,p=r4-4;ST(u32,4,p,7224227u,7224222u);r4=p;pc=t;goto out;}
L6e3ba3:steps+=7;
ST(u32,4,(4u+r7),r0,7224227u);
ST(u32,4,(8u+r7),r0,7224230u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,7224236u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7224241u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7224242u);r4+=4;goto out;}
L6e3bd0:steps+=4;
ST(u32,4,(4u+r6),0u,7224272u);
ST(u32,4,(8u+r6),0u,7224279u);
ST(u32,4,(12u+r6),0u,7224286u);
{pc=LD(u32,4,r4,7224293u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7224304u:goto L6e3bf0;
case 7224312u:goto L6e3bf8;
case 7224320u:goto L6e3c00;
case 7224334u:goto L6e3c0e;
case 7224335u:goto L6e3c0f;
default:goto out_flags;}
L6e3bf0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L6e3c0f;
L6e3bf8:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7224312u);r4=p;}
r4=(0u+r4);
L6e3c00:steps+=6;
r3=LD(u32,4,(0u+r2),7224320u);
ST(u32,4,(0u+r1),r3,7224322u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7224320u;goto out_flags;}goto L6e3c00;}
L6e3c0e:steps+=1;
{u32 x=LD(u32,4,r4,7224334u);r4+=4;r3=x;}
L6e3c0f:steps+=2;
r0=(0u+r7+(r6<<2));
{pc=LD(u32,4,r4,7224338u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7224384u:goto L6e3c40;
default:goto out_flags;}
L6e3c40:steps+=2;
{u32 x=r0,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7224387u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7224400u:goto L6e3c50;
default:goto out_flags;}
L6e3c50:steps+=2;
{u32 x=r0,y=(93u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7224403u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7224416u:goto L6e3c60;
default:goto out_flags;}
L6e3c60:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7224419u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7224448u:goto L6e3c80;
default:goto out_flags;}
L6e3c80:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7224451u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7224464u:goto L6e3c90;
case 7224547u:goto L6e3ce3;
case 7224552u:goto L6e3ce8;
case 7224557u:goto L6e3ced;
case 7224561u:goto L6e3cf1;
case 7224567u:goto L6e3cf7;
case 7224568u:goto L6e3cf8;
default:goto out_flags;}
L6e3c90:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7224467u);r4+=4;goto out;}
L6e3ce3:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7224547u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6e3ced;
L6e3ce8:steps+=2;
r1=LD(u32,4,(8u+r1),7224552u);
goto L6e3cf1;
L6e3ced:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),7224559u);
L6e3cf1:steps+=2;
{u32 x=LD(u8,1,(93u+r1),7224561u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7224547u;goto out_flags;}goto L6e3ce3;}
L6e3cf7:steps+=1;
{u32 x=LD(u32,4,r4,7224567u);r4+=4;r7=x;}
L6e3cf8:steps+=3;
ST(u32,4,(4u+r0),r2,7224568u);
ST(u32,4,(0u+r0),r6,7224571u);
{pc=LD(u32,4,r4,7224573u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7224576u:goto L6e3d00;
case 7224625u:goto L6e3d31;
case 7224660u:goto L6e3d54;
case 7224678u:goto L6e3d66;
case 7224701u:goto L6e3d7d;
case 7224716u:goto L6e3d8c;
case 7224733u:goto L6e3d9d;
case 7224746u:goto L6e3daa;
case 7224753u:goto L6e3db1;
case 7224762u:goto L6e3dba;
case 7224766u:goto L6e3dbe;
case 7224777u:goto L6e3dc9;
case 7224780u:goto L6e3dcc;
case 7224798u:goto L6e3dde;
case 7224800u:goto L6e3de0;
case 7224809u:goto L6e3de9;
case 7224818u:goto L6e3df2;
case 7224840u:goto L6e3e08;
case 7224845u:goto L6e3e0d;
case 7224853u:goto L6e3e15;
case 7224881u:goto L6e3e31;
case 7224883u:goto L6e3e33;
case 7224891u:goto L6e3e3b;
case 7224913u:goto L6e3e51;
case 7224917u:goto L6e3e55;
case 7224925u:goto L6e3e5d;
case 7224953u:goto L6e3e79;
case 7224969u:goto L6e3e89;
default:goto out_flags;}
L6e3d00:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7224576u);r4=p;}
{u32 x=7814696u,p=r4-4;ST(u32,4,p,x,7224578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7224583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7224589u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7224593u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7224594u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7224595u);r4=p;}
r0=LD(u32,4,(8474856u),7224596u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7224603u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,7224608u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),7224616u),y=(53687090u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e3d7d;
L6e3d31:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7224625u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,7224629u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7224638u);
ST(u32,4,(48u+r4),r6,7224646u);
ST(u8,1,(32u+r4),0u,7224650u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7224660u,7224655u);r4=p;pc=t;goto out;}
L6e3d54:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7224664u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,7224669u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7224678u,7224673u);r4=p;pc=t;goto out;}
L6e3d66:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7224678u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7224687u);r4=p;}
ST(u32,4,(56u+r4),7964372u,7224688u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7224701u,7224696u);r4=p;pc=t;goto out;}
L6e3d7d:steps+=6;
r0=LD(u32,4,(4u+r7),7224701u);
r1=LD(u32,4,(116u+r4),7224704u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7224708u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7224709u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7224710u);r4=p;}
{u32 t=7238688u,p=r4-4;ST(u32,4,p,7224716u,7224711u);r4=p;pc=t;goto out;}
L6e3d8c:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),7224718u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),7224726u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7224726u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e3daa;
L6e3d9d:steps+=5;
ST(u32,4,(4u+r0),r5,7224733u);
r2=LD(u32,4,(4u+r7),7224736u);
ST(u32,4,(0u+r2),r5,7224739u);
r0=LD(u32,4,(4u+r7),7224741u);
goto L6e3dc9;
L6e3daa:steps+=2;
{u32 x=LD(u8,1,(112u+r4),7224746u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e3dbe;
L6e3db1:steps+=4;
ST(u32,4,(0u+r6),r5,7224753u);
r0=LD(u32,4,(4u+r7),7224755u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),7224758u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e3dcc;
L6e3dba:steps+=2;
ST(u32,4,(0u+r0),r5,7224762u);
goto L6e3dcc;
L6e3dbe:steps+=4;
ST(u32,4,(8u+r6),r5,7224766u);
r0=LD(u32,4,(4u+r7),7224769u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),7224772u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e3dcc;
L6e3dc9:steps+=1;
ST(u32,4,(8u+r0),r5,7224777u);
L6e3dcc:steps+=5;
r1=LD(u32,4,(4u+r5),7224780u);
{u32 x=LD(u8,1,(92u+r1),7224783u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L6e3e89;
L6e3dde:steps+=1;
r7=r7;
L6e3de0:steps+=4;
r1=LD(u32,4,(0u+r0),7224800u);
r2=LD(u32,4,(4u+r1),7224802u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7224805u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e3e33;
L6e3de9:steps+=3;
r2=LD(u32,4,(8u+r2),7224809u);
{u32 x=LD(u8,1,(92u+r2),7224812u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e3e08;
L6e3df2:steps+=8;
ST(u8,1,(92u+r1),((r3>>0)&255u),7224818u);
ST(u8,1,(92u+r2),((r3>>0)&255u),7224821u);
r2=LD(u32,4,(0u+r0),7224824u);
r1=LD(u32,4,(4u+r2),7224826u);
ST(u8,1,(92u+r1),0u,7224829u);
r2=LD(u32,4,(0u+r0),7224833u);
r6=LD(u32,4,(4u+r2),7224835u);
goto L6e3e79;
L6e3e08:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),7224840u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e3e15;
L6e3e0d:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7224845u);r4=p;}
r6=r1;
{u32 t=7225024u,p=r4-4;ST(u32,4,p,7224853u,7224848u);r4=p;pc=t;goto out;}
L6e3e15:steps+=9;
r0=LD(u32,4,(4u+r6),7224853u);
ST(u8,1,(92u+r0),((r3>>0)&255u),7224856u);
r1=LD(u32,4,(4u+r6),7224859u);
r2=LD(u32,4,(4u+r1),7224862u);
ST(u8,1,(92u+r2),0u,7224865u);
r0=LD(u32,4,(4u+r6),7224869u);
r1=LD(u32,4,(4u+r0),7224872u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7224875u);r4=p;}
{u32 t=7225200u,p=r4-4;ST(u32,4,p,7224881u,7224876u);r4=p;pc=t;goto out;}
L6e3e31:steps+=1;
goto L6e3e79;
L6e3e33:steps+=3;
r2=LD(u32,4,(0u+r2),7224883u);
{u32 x=LD(u8,1,(92u+r2),7224885u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e3e51;
L6e3e3b:steps+=8;
ST(u8,1,(92u+r1),((r3>>0)&255u),7224891u);
ST(u8,1,(92u+r2),((r3>>0)&255u),7224894u);
r2=LD(u32,4,(0u+r0),7224897u);
r1=LD(u32,4,(4u+r2),7224899u);
ST(u8,1,(92u+r1),0u,7224902u);
r2=LD(u32,4,(0u+r0),7224906u);
r6=LD(u32,4,(4u+r2),7224908u);
goto L6e3e79;
L6e3e51:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7224913u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e3e5d;
L6e3e55:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7224917u);r4=p;}
r6=r1;
{u32 t=7225200u,p=r4-4;ST(u32,4,p,7224925u,7224920u);r4=p;pc=t;goto out;}
L6e3e5d:steps+=9;
r0=LD(u32,4,(4u+r6),7224925u);
ST(u8,1,(92u+r0),((r3>>0)&255u),7224928u);
r1=LD(u32,4,(4u+r6),7224931u);
r2=LD(u32,4,(4u+r1),7224934u);
ST(u8,1,(92u+r2),0u,7224937u);
r0=LD(u32,4,(4u+r6),7224941u);
r1=LD(u32,4,(4u+r0),7224944u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7224947u);r4=p;}
{u32 t=7225024u,p=r4-4;ST(u32,4,p,7224953u,7224948u);r4=p;pc=t;goto out;}
L6e3e79:steps+=4;
r1=LD(u32,4,(4u+r6),7224953u);
{u32 x=LD(u8,1,(92u+r1),7224956u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=7224800u;goto out_flags;}goto L6e3de0;}
L6e3e89:steps+=14;
r2=LD(u32,4,(4u+r7),7224969u);
r0=LD(u32,4,(4u+r2),7224972u);
ST(u8,1,(92u+r0),((r3>>0)&255u),7224975u);
r0=LD(u32,4,(108u+r4),7224978u);
ST(u32,4,(4u+r0),r5,7224982u);
ST(u32,4,(0u+r0),r7,7224985u);
r1=LD(u32,4,(92u+r4),7224987u);
ST(u32,4,(0u+X->fs),r1,7224991u);
{u32 x=LD(u32,4,r4,7224998u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7224999u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7225000u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7225001u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7225005u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225008u:goto L6e3eb0;
default:goto out_flags;}
L6e3eb0:steps+=2;
r0=LD(u32,4,(4u+r0),7225008u);
{pc=LD(u32,4,r4,7225011u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225024u:goto L6e3ec0;
case 7225040u:goto L6e3ed0;
case 7225043u:goto L6e3ed3;
case 7225061u:goto L6e3ee5;
case 7225072u:goto L6e3ef0;
case 7225079u:goto L6e3ef7;
case 7225089u:goto L6e3f01;
default:goto out_flags;}
L6e3ec0:steps+=6;
r0=LD(u32,4,(8u+r1),7225024u);
r2=LD(u32,4,(0u+r0),7225027u);
ST(u32,4,(8u+r1),r2,7225029u);
r2=LD(u32,4,(0u+r0),7225032u);
{u32 x=LD(u8,1,(93u+r2),7225034u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e3ed3;
L6e3ed0:steps+=1;
ST(u32,4,(4u+r2),r1,7225040u);
L6e3ed3:steps+=6;
r2=LD(u32,4,(4u+r1),7225043u);
ST(u32,4,(4u+r0),r2,7225046u);
r2=LD(u32,4,(4u+r4),7225049u);
r2=LD(u32,4,(4u+r2),7225053u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7225056u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e3ef0;
L6e3ee5:steps+=4;
ST(u32,4,(4u+r2),r0,7225061u);
ST(u32,4,(0u+r0),r1,7225064u);
ST(u32,4,(4u+r1),r0,7225066u);
{pc=LD(u32,4,r4,7225069u);r4+=8;goto out;}
L6e3ef0:steps+=3;
r2=LD(u32,4,(4u+r1),7225072u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7225075u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e3f01;
L6e3ef7:steps+=4;
ST(u32,4,(0u+r2),r0,7225079u);
ST(u32,4,(0u+r0),r1,7225081u);
ST(u32,4,(4u+r1),r0,7225083u);
{pc=LD(u32,4,r4,7225086u);r4+=8;goto out;}
L6e3f01:steps+=4;
ST(u32,4,(8u+r2),r0,7225089u);
ST(u32,4,(0u+r0),r1,7225092u);
ST(u32,4,(4u+r1),r0,7225094u);
{pc=LD(u32,4,r4,7225097u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225104u:goto L6e3f10;
case 7225113u:goto L6e3f19;
case 7225120u:goto L6e3f20;
case 7225131u:goto L6e3f2b;
default:goto out_flags;}
L6e3f10:steps+=3;
r1=LD(u32,4,(8u+r0),7225104u);
{u32 x=LD(u8,1,(93u+r1),7225107u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e3f2b;
L6e3f19:steps+=1;
r4=(0u+r4);
L6e3f20:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),7225122u);
{u32 x=LD(u8,1,(93u+r1),7225125u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7225120u;goto out_flags;}goto L6e3f20;}
L6e3f2b:steps+=1;
{pc=LD(u32,4,r4,7225131u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225136u:goto L6e3f30;
case 7225144u:goto L6e3f38;
case 7225154u:goto L6e3f42;
default:goto out_flags;}
L6e3f30:steps+=3;
r1=LD(u32,4,(0u+r0),7225136u);
{u32 x=LD(u8,1,(93u+r1),7225138u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e3f42;
L6e3f38:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7225146u);
{u32 x=LD(u8,1,(93u+r1),7225148u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7225144u;goto out_flags;}goto L6e3f38;}
L6e3f42:steps+=1;
{pc=LD(u32,4,r4,7225154u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225168u:goto L6e3f50;
default:goto out_flags;}
L6e3f50:steps+=3;
r0=LD(u32,4,(4u+r0),7225168u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7225174u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225184u:goto L6e3f60;
default:goto out_flags;}
L6e3f60:steps+=3;
r0=LD(u32,4,(4u+r0),7225184u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7225190u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225200u:goto L6e3f70;
case 7225216u:goto L6e3f80;
case 7225219u:goto L6e3f83;
case 7225237u:goto L6e3f95;
case 7225249u:goto L6e3fa1;
case 7225257u:goto L6e3fa9;
case 7225269u:goto L6e3fb5;
default:goto out_flags;}
L6e3f70:steps+=6;
r0=LD(u32,4,(0u+r1),7225200u);
r2=LD(u32,4,(8u+r0),7225202u);
ST(u32,4,(0u+r1),r2,7225205u);
r2=LD(u32,4,(8u+r0),7225207u);
{u32 x=LD(u8,1,(93u+r2),7225210u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e3f83;
L6e3f80:steps+=1;
ST(u32,4,(4u+r2),r1,7225216u);
L6e3f83:steps+=6;
r2=LD(u32,4,(4u+r1),7225219u);
ST(u32,4,(4u+r0),r2,7225222u);
r2=LD(u32,4,(4u+r4),7225225u);
r2=LD(u32,4,(4u+r2),7225229u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7225232u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e3fa1;
L6e3f95:steps+=4;
ST(u32,4,(4u+r2),r0,7225237u);
ST(u32,4,(8u+r0),r1,7225240u);
ST(u32,4,(4u+r1),r0,7225243u);
{pc=LD(u32,4,r4,7225246u);r4+=8;goto out;}
L6e3fa1:steps+=3;
r2=LD(u32,4,(4u+r1),7225249u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),7225252u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e3fb5;
L6e3fa9:steps+=4;
ST(u32,4,(8u+r2),r0,7225257u);
ST(u32,4,(8u+r0),r1,7225260u);
ST(u32,4,(4u+r1),r0,7225263u);
{pc=LD(u32,4,r4,7225266u);r4+=8;goto out;}
L6e3fb5:steps+=4;
ST(u32,4,(0u+r2),r0,7225269u);
ST(u32,4,(8u+r0),r1,7225271u);
ST(u32,4,(4u+r1),r0,7225274u);
{pc=LD(u32,4,r4,7225277u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e3fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225280u:goto L6e3fc0;
case 7225311u:goto L6e3fdf;
case 7225320u:goto L6e3fe8;
case 7225425u:goto L6e4051;
default:goto out_flags;}
L6e3fc0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7225280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7225289u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),7225292u);
r1=LD(u32,4,(0u+r0),7225295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7225297u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7225298u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7225299u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7225300u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7225305u);r4=p;}
{u32 t=7238384u,p=r4-4;ST(u32,4,p,7225311u,7225306u);r4=p;pc=t;goto out;}
L6e3fdf:steps+=3;
r1=LD(u32,4,(4u+r7),7225311u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7225314u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7225320u,7225315u);r4=p;pc=t;goto out;}
L6e3fe8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,7225325u);
ST(u32,4,(8u+r7),r0,7225328u);
{u32 x=LD(u32,4,r4,7225331u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7225334u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7225335u);r4+=4;goto out;}
L6e4051:steps+=14;
r1=LD(u32,4,(8u+r1),7225425u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7225435u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7225435u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7225458u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225472u:goto L6e4080;
default:goto out_flags;}
L6e4080:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7225475u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e40c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225536u:goto L6e40c0;
case 7225585u:goto L6e40f1;
case 7225620u:goto L6e4114;
case 7225638u:goto L6e4126;
case 7225661u:goto L6e413d;
case 7225677u:goto L6e414d;
case 7225694u:goto L6e415e;
case 7225710u:goto L6e416e;
case 7225717u:goto L6e4175;
case 7225726u:goto L6e417e;
case 7225730u:goto L6e4182;
case 7225741u:goto L6e418d;
case 7225744u:goto L6e4190;
case 7225762u:goto L6e41a2;
case 7225771u:goto L6e41ab;
case 7225780u:goto L6e41b4;
case 7225802u:goto L6e41ca;
case 7225807u:goto L6e41cf;
case 7225815u:goto L6e41d7;
case 7225843u:goto L6e41f3;
case 7225845u:goto L6e41f5;
case 7225853u:goto L6e41fd;
case 7225875u:goto L6e4213;
case 7225879u:goto L6e4217;
case 7225887u:goto L6e421f;
case 7225915u:goto L6e423b;
case 7225931u:goto L6e424b;
default:goto out_flags;}
L6e40c0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7225536u);r4=p;}
{u32 x=7814648u,p=r4-4;ST(u32,4,p,x,7225538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7225543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7225549u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7225553u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7225554u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7225555u);r4=p;}
r0=LD(u32,4,(8474856u),7225556u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7225563u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,7225568u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),7225576u),y=(134217726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e413d;
L6e40f1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7225585u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,7225589u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7225598u);
ST(u32,4,(48u+r4),r6,7225606u);
ST(u8,1,(32u+r4),0u,7225610u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7225620u,7225615u);r4=p;pc=t;goto out;}
L6e4114:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7225624u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,7225629u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7225638u,7225633u);r4=p;pc=t;goto out;}
L6e4126:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7225638u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7225647u);r4=p;}
ST(u32,4,(56u+r4),7964372u,7225648u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7225661u,7225656u);r4=p;pc=t;goto out;}
L6e413d:steps+=7;
r2=LD(u32,4,(116u+r4),7225661u);
r0=LD(u32,4,(4u+r7),7225665u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7225668u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7225669u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7225670u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7225671u);r4=p;}
{u32 t=7239376u,p=r4-4;ST(u32,4,p,7225677u,7225672u);r4=p;pc=t;goto out;}
L6e414d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),7225679u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),7225687u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7225687u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e416e;
L6e415e:steps+=6;
ST(u32,4,(4u+r0),r5,7225694u);
r0=LD(u32,4,(4u+r7),7225697u);
ST(u32,4,(0u+r0),r5,7225700u);
r1=LD(u32,4,(4u+r7),7225702u);
ST(u32,4,(8u+r1),r5,7225705u);
goto L6e4190;
L6e416e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),7225710u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e4182;
L6e4175:steps+=4;
ST(u32,4,(0u+r6),r5,7225717u);
r0=LD(u32,4,(4u+r7),7225719u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),7225722u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4190;
L6e417e:steps+=2;
ST(u32,4,(0u+r0),r5,7225726u);
goto L6e4190;
L6e4182:steps+=4;
ST(u32,4,(8u+r6),r5,7225730u);
r0=LD(u32,4,(4u+r7),7225733u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),7225736u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4190;
L6e418d:steps+=1;
ST(u32,4,(8u+r0),r5,7225741u);
L6e4190:steps+=5;
r2=LD(u32,4,(4u+r5),7225744u);
{u32 x=LD(u8,1,(44u+r2),7225747u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L6e424b;
L6e41a2:steps+=4;
r1=LD(u32,4,(0u+r0),7225762u);
r2=LD(u32,4,(4u+r1),7225764u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7225767u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e41f5;
L6e41ab:steps+=3;
r2=LD(u32,4,(8u+r2),7225771u);
{u32 x=LD(u8,1,(44u+r2),7225774u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e41ca;
L6e41b4:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),7225780u);
ST(u8,1,(44u+r2),((r3>>0)&255u),7225783u);
r2=LD(u32,4,(0u+r0),7225786u);
r1=LD(u32,4,(4u+r2),7225788u);
ST(u8,1,(44u+r1),0u,7225791u);
r2=LD(u32,4,(0u+r0),7225795u);
r6=LD(u32,4,(4u+r2),7225797u);
goto L6e423b;
L6e41ca:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),7225802u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e41d7;
L6e41cf:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7225807u);r4=p;}
r6=r1;
{u32 t=7239216u,p=r4-4;ST(u32,4,p,7225815u,7225810u);r4=p;pc=t;goto out;}
L6e41d7:steps+=9;
r0=LD(u32,4,(4u+r6),7225815u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7225818u);
r1=LD(u32,4,(4u+r6),7225821u);
r2=LD(u32,4,(4u+r1),7225824u);
ST(u8,1,(44u+r2),0u,7225827u);
r0=LD(u32,4,(4u+r6),7225831u);
r1=LD(u32,4,(4u+r0),7225834u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7225837u);r4=p;}
{u32 t=7239296u,p=r4-4;ST(u32,4,p,7225843u,7225838u);r4=p;pc=t;goto out;}
L6e41f3:steps+=1;
goto L6e423b;
L6e41f5:steps+=3;
r2=LD(u32,4,(0u+r2),7225845u);
{u32 x=LD(u8,1,(44u+r2),7225847u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4213;
L6e41fd:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),7225853u);
ST(u8,1,(44u+r2),((r3>>0)&255u),7225856u);
r2=LD(u32,4,(0u+r0),7225859u);
r1=LD(u32,4,(4u+r2),7225861u);
ST(u8,1,(44u+r1),0u,7225864u);
r2=LD(u32,4,(0u+r0),7225868u);
r6=LD(u32,4,(4u+r2),7225870u);
goto L6e423b;
L6e4213:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7225875u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e421f;
L6e4217:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7225879u);r4=p;}
r6=r1;
{u32 t=7239296u,p=r4-4;ST(u32,4,p,7225887u,7225882u);r4=p;pc=t;goto out;}
L6e421f:steps+=9;
r0=LD(u32,4,(4u+r6),7225887u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7225890u);
r1=LD(u32,4,(4u+r6),7225893u);
r2=LD(u32,4,(4u+r1),7225896u);
ST(u8,1,(44u+r2),0u,7225899u);
r0=LD(u32,4,(4u+r6),7225903u);
r1=LD(u32,4,(4u+r0),7225906u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7225909u);r4=p;}
{u32 t=7239216u,p=r4-4;ST(u32,4,p,7225915u,7225910u);r4=p;pc=t;goto out;}
L6e423b:steps+=4;
r1=LD(u32,4,(4u+r6),7225915u);
{u32 x=LD(u8,1,(44u+r1),7225918u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=7225762u;goto out_flags;}goto L6e41a2;}
L6e424b:steps+=14;
r2=LD(u32,4,(4u+r7),7225931u);
r0=LD(u32,4,(4u+r2),7225934u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7225937u);
r0=LD(u32,4,(108u+r4),7225940u);
ST(u32,4,(4u+r0),r5,7225944u);
ST(u32,4,(0u+r0),r7,7225947u);
r1=LD(u32,4,(92u+r4),7225949u);
ST(u32,4,(0u+X->fs),r1,7225953u);
{u32 x=LD(u32,4,r4,7225960u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7225961u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7225962u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7225963u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7225967u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7225984u:goto L6e4280;
case 7226015u:goto L6e429f;
case 7226024u:goto L6e42a8;
default:goto out_flags;}
L6e4280:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7225984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7225993u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),7225996u);
r1=LD(u32,4,(0u+r0),7225999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226001u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7226002u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7226003u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7226004u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226009u);r4=p;}
{u32 t=7238960u,p=r4-4;ST(u32,4,p,7226015u,7226010u);r4=p;pc=t;goto out;}
L6e429f:steps+=3;
r1=LD(u32,4,(4u+r7),7226015u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7226018u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7226024u,7226019u);r4=p;pc=t;goto out;}
L6e42a8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,7226029u);
ST(u32,4,(8u+r7),r0,7226032u);
{u32 x=LD(u32,4,r4,7226035u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7226038u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7226039u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e42e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226080u:goto L6e42e0;
case 7226169u:goto L6e4339;
default:goto out_flags;}
L6e42e0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7226083u);r4+=4;goto out;}
L6e4339:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,7226171u);
{pc=LD(u32,4,r4,7226173u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226176u:goto L6e4340;
case 7226225u:goto L6e4371;
case 7226260u:goto L6e4394;
case 7226278u:goto L6e43a6;
case 7226301u:goto L6e43bd;
case 7226317u:goto L6e43cd;
case 7226334u:goto L6e43de;
case 7226350u:goto L6e43ee;
case 7226357u:goto L6e43f5;
case 7226366u:goto L6e43fe;
case 7226370u:goto L6e4402;
case 7226381u:goto L6e440d;
case 7226384u:goto L6e4410;
case 7226402u:goto L6e4422;
case 7226411u:goto L6e442b;
case 7226420u:goto L6e4434;
case 7226442u:goto L6e444a;
case 7226447u:goto L6e444f;
case 7226455u:goto L6e4457;
case 7226483u:goto L6e4473;
case 7226485u:goto L6e4475;
case 7226493u:goto L6e447d;
case 7226515u:goto L6e4493;
case 7226519u:goto L6e4497;
case 7226527u:goto L6e449f;
case 7226555u:goto L6e44bb;
case 7226571u:goto L6e44cb;
default:goto out_flags;}
L6e4340:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7226176u);r4=p;}
{u32 x=7853912u,p=r4-4;ST(u32,4,p,x,7226178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7226183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226189u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7226193u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7226194u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7226195u);r4=p;}
r0=LD(u32,4,(8474856u),7226196u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226203u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,7226208u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),7226216u),y=(67108862u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e43bd;
L6e4371:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7226225u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,7226229u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7226238u);
ST(u32,4,(48u+r4),r6,7226246u);
ST(u8,1,(32u+r4),0u,7226250u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7226260u,7226255u);r4=p;pc=t;goto out;}
L6e4394:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226264u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,7226269u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7226278u,7226273u);r4=p;pc=t;goto out;}
L6e43a6:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7226278u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7226287u);r4=p;}
ST(u32,4,(56u+r4),7964372u,7226288u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7226301u,7226296u);r4=p;pc=t;goto out;}
L6e43bd:steps+=7;
r2=LD(u32,4,(116u+r4),7226301u);
r0=LD(u32,4,(4u+r7),7226305u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7226308u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226309u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7226310u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226311u);r4=p;}
{u32 t=7240160u,p=r4-4;ST(u32,4,p,7226317u,7226312u);r4=p;pc=t;goto out;}
L6e43cd:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),7226319u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),7226327u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7226327u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e43ee;
L6e43de:steps+=6;
ST(u32,4,(4u+r0),r5,7226334u);
r0=LD(u32,4,(4u+r7),7226337u);
ST(u32,4,(0u+r0),r5,7226340u);
r1=LD(u32,4,(4u+r7),7226342u);
ST(u32,4,(8u+r1),r5,7226345u);
goto L6e4410;
L6e43ee:steps+=2;
{u32 x=LD(u8,1,(112u+r4),7226350u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e4402;
L6e43f5:steps+=4;
ST(u32,4,(0u+r6),r5,7226357u);
r0=LD(u32,4,(4u+r7),7226359u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),7226362u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4410;
L6e43fe:steps+=2;
ST(u32,4,(0u+r0),r5,7226366u);
goto L6e4410;
L6e4402:steps+=4;
ST(u32,4,(8u+r6),r5,7226370u);
r0=LD(u32,4,(4u+r7),7226373u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),7226376u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4410;
L6e440d:steps+=1;
ST(u32,4,(8u+r0),r5,7226381u);
L6e4410:steps+=5;
r2=LD(u32,4,(4u+r5),7226384u);
{u32 x=LD(u8,1,(76u+r2),7226387u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L6e44cb;
L6e4422:steps+=4;
r1=LD(u32,4,(0u+r0),7226402u);
r2=LD(u32,4,(4u+r1),7226404u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7226407u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4475;
L6e442b:steps+=3;
r2=LD(u32,4,(8u+r2),7226411u);
{u32 x=LD(u8,1,(76u+r2),7226414u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e444a;
L6e4434:steps+=8;
ST(u8,1,(76u+r1),((r3>>0)&255u),7226420u);
ST(u8,1,(76u+r2),((r3>>0)&255u),7226423u);
r2=LD(u32,4,(0u+r0),7226426u);
r1=LD(u32,4,(4u+r2),7226428u);
ST(u8,1,(76u+r1),0u,7226431u);
r2=LD(u32,4,(0u+r0),7226435u);
r6=LD(u32,4,(4u+r2),7226437u);
goto L6e44bb;
L6e444a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),7226442u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4457;
L6e444f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7226447u);r4=p;}
r6=r1;
{u32 t=7240000u,p=r4-4;ST(u32,4,p,7226455u,7226450u);r4=p;pc=t;goto out;}
L6e4457:steps+=9;
r0=LD(u32,4,(4u+r6),7226455u);
ST(u8,1,(76u+r0),((r3>>0)&255u),7226458u);
r1=LD(u32,4,(4u+r6),7226461u);
r2=LD(u32,4,(4u+r1),7226464u);
ST(u8,1,(76u+r2),0u,7226467u);
r0=LD(u32,4,(4u+r6),7226471u);
r1=LD(u32,4,(4u+r0),7226474u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7226477u);r4=p;}
{u32 t=7240080u,p=r4-4;ST(u32,4,p,7226483u,7226478u);r4=p;pc=t;goto out;}
L6e4473:steps+=1;
goto L6e44bb;
L6e4475:steps+=3;
r2=LD(u32,4,(0u+r2),7226485u);
{u32 x=LD(u8,1,(76u+r2),7226487u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4493;
L6e447d:steps+=8;
ST(u8,1,(76u+r1),((r3>>0)&255u),7226493u);
ST(u8,1,(76u+r2),((r3>>0)&255u),7226496u);
r2=LD(u32,4,(0u+r0),7226499u);
r1=LD(u32,4,(4u+r2),7226501u);
ST(u8,1,(76u+r1),0u,7226504u);
r2=LD(u32,4,(0u+r0),7226508u);
r6=LD(u32,4,(4u+r2),7226510u);
goto L6e44bb;
L6e4493:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7226515u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e449f;
L6e4497:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7226519u);r4=p;}
r6=r1;
{u32 t=7240080u,p=r4-4;ST(u32,4,p,7226527u,7226522u);r4=p;pc=t;goto out;}
L6e449f:steps+=9;
r0=LD(u32,4,(4u+r6),7226527u);
ST(u8,1,(76u+r0),((r3>>0)&255u),7226530u);
r1=LD(u32,4,(4u+r6),7226533u);
r2=LD(u32,4,(4u+r1),7226536u);
ST(u8,1,(76u+r2),0u,7226539u);
r0=LD(u32,4,(4u+r6),7226543u);
r1=LD(u32,4,(4u+r0),7226546u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7226549u);r4=p;}
{u32 t=7240000u,p=r4-4;ST(u32,4,p,7226555u,7226550u);r4=p;pc=t;goto out;}
L6e44bb:steps+=4;
r1=LD(u32,4,(4u+r6),7226555u);
{u32 x=LD(u8,1,(76u+r1),7226558u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=7226402u;goto out_flags;}goto L6e4422;}
L6e44cb:steps+=14;
r2=LD(u32,4,(4u+r7),7226571u);
r0=LD(u32,4,(4u+r2),7226574u);
ST(u8,1,(76u+r0),((r3>>0)&255u),7226577u);
r0=LD(u32,4,(108u+r4),7226580u);
ST(u32,4,(4u+r0),r5,7226584u);
ST(u32,4,(0u+r0),r7,7226587u);
r1=LD(u32,4,(92u+r4),7226589u);
ST(u32,4,(0u+X->fs),r1,7226593u);
{u32 x=LD(u32,4,r4,7226600u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7226601u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7226602u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7226603u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7226607u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226624u:goto L6e4500;
case 7226655u:goto L6e451f;
case 7226664u:goto L6e4528;
default:goto out_flags;}
L6e4500:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7226624u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7226633u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),7226636u);
r1=LD(u32,4,(0u+r0),7226639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226641u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7226642u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7226643u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7226644u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226649u);r4=p;}
{u32 t=7239664u,p=r4-4;ST(u32,4,p,7226655u,7226650u);r4=p;pc=t;goto out;}
L6e451f:steps+=3;
r1=LD(u32,4,(4u+r7),7226655u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7226658u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7226664u,7226659u);r4=p;pc=t;goto out;}
L6e4528:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,7226669u);
ST(u32,4,(8u+r7),r0,7226672u);
{u32 x=LD(u32,4,r4,7226675u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7226678u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7226679u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226720u:goto L6e4560;
default:goto out_flags;}
L6e4560:steps+=2;
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7226723u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226736u:goto L6e4570;
default:goto out_flags;}
L6e4570:steps+=2;
{u32 x=r0,y=(21u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7226739u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226752u:goto L6e4580;
default:goto out_flags;}
L6e4580:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7226755u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e45a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226784u:goto L6e45a0;
default:goto out_flags;}
L6e45a0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7226787u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e45b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226800u:goto L6e45b0;
default:goto out_flags;}
L6e45b0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7226803u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e45f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7226864u:goto L6e45f0;
case 7226888u:goto L6e4608;
case 7226896u:goto L6e4610;
case 7226912u:goto L6e4620;
case 7226916u:goto L6e4624;
case 7226919u:goto L6e4627;
case 7226925u:goto L6e462d;
case 7226942u:goto L6e463e;
case 7226995u:goto L6e4673;
case 7227000u:goto L6e4678;
case 7227005u:goto L6e467d;
case 7227009u:goto L6e4681;
case 7227015u:goto L6e4687;
case 7227016u:goto L6e4688;
default:goto out_flags;}
L6e45f0:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7226867u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7226868u);r4=p;}
r7=r0;
r1=LD(u32,4,(4u+r7),7226871u);
r0=LD(u32,4,(4u+r1),7226874u);
{u32 x=LD(u8,1,(21u+r0),7226877u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8u+r4),1u,7226881u);
if(!zf)goto L6e462d;
L6e4608:steps+=2;
r5=LD(u32,4,(0u+r3),7226888u);
r3=(0u+r3);
L6e4610:steps+=6;
{u32 x=r5,y=(LD(u32,4,(12u+r0),7226896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
r2=(r2&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8u+r4),((r2>>0)&255u),7226906u);
if(zf)goto L6e4624;
L6e4620:steps+=2;
r0=LD(u32,4,(0u+r0),7226912u);
goto L6e4627;
L6e4624:steps+=1;
r0=LD(u32,4,(8u+r0),7226916u);
L6e4627:steps+=2;
{u32 x=LD(u8,1,(21u+r0),7226919u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7226896u;goto out_flags;}goto L6e4610;}
L6e462d:steps+=7;
r0=LD(u32,4,(8u+r4),7226925u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7226929u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7226930u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7226931u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7226936u);r4=p;}
{u32 t=7240656u,p=r4-4;ST(u32,4,p,7226942u,7226937u);r4=p;pc=t;goto out;}
L6e463e:steps+=10;
r2=LD(u32,4,(0u+r0),7226942u);
r0=LD(u32,4,(4u+r0),7226944u);
{u32 x=LD(u32,4,r4,7226947u);r4+=4;r7=x;}
ST(u32,4,(4u+r6),r0,7226948u);
ST(u32,4,(0u+r6),r2,7226951u);
ST(u8,1,(8u+r6),1u,7226953u);
r0=r6;
{u32 x=LD(u32,4,r4,7226959u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7226963u);r4+=4;goto out;}
L6e4673:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7226995u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e467d;
L6e4678:steps+=2;
r1=LD(u32,4,(8u+r1),7227000u);
goto L6e4681;
L6e467d:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),7227007u);
L6e4681:steps+=2;
{u32 x=LD(u8,1,(21u+r1),7227009u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7226995u;goto out_flags;}goto L6e4673;}
L6e4687:steps+=1;
{u32 x=LD(u32,4,r4,7227015u);r4+=4;r7=x;}
L6e4688:steps+=3;
ST(u32,4,(4u+r0),r2,7227016u);
ST(u32,4,(0u+r0),r6,7227019u);
{pc=LD(u32,4,r4,7227021u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227024u:goto L6e4690;
case 7227041u:goto L6e46a1;
case 7227052u:goto L6e46ac;
case 7227060u:goto L6e46b4;
case 7227071u:goto L6e46bf;
default:goto out_flags;}
L6e4690:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7227024u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7227025u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7227026u);r4=p;}
r7=LD(u32,4,(16u+r4),7227027u);
{u32 x=LD(u8,1,(21u+r7),7227031u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L6e46bf;
L6e46a1:steps+=4;
r0=LD(u32,4,(8u+r6),7227041u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7227044u);r4=p;}
r1=r3;
{u32 t=7227024u,p=r4-4;ST(u32,4,p,7227052u,7227047u);r4=p;pc=t;goto out;}
L6e46ac:steps+=3;
r6=LD(u32,4,(0u+r6),7227052u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7227054u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7227060u,7227055u);r4=p;pc=t;goto out;}
L6e46b4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r6),7227063u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=7227041u;goto out_flags;}goto L6e46a1;}
L6e46bf:steps+=4;
{u32 x=LD(u32,4,r4,7227071u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7227072u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7227073u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7227074u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e46d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227088u:goto L6e46d0;
default:goto out_flags;}
L6e46d0:steps+=2;
r0=LD(u32,4,(4u+r0),7227088u);
{pc=LD(u32,4,r4,7227091u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e46e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227104u:goto L6e46e0;
case 7227120u:goto L6e46f0;
case 7227123u:goto L6e46f3;
case 7227141u:goto L6e4705;
case 7227152u:goto L6e4710;
case 7227159u:goto L6e4717;
case 7227169u:goto L6e4721;
default:goto out_flags;}
L6e46e0:steps+=6;
r0=LD(u32,4,(8u+r1),7227104u);
r2=LD(u32,4,(0u+r0),7227107u);
ST(u32,4,(8u+r1),r2,7227109u);
r2=LD(u32,4,(0u+r0),7227112u);
{u32 x=LD(u8,1,(21u+r2),7227114u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e46f3;
L6e46f0:steps+=1;
ST(u32,4,(4u+r2),r1,7227120u);
L6e46f3:steps+=6;
r2=LD(u32,4,(4u+r1),7227123u);
ST(u32,4,(4u+r0),r2,7227126u);
r2=LD(u32,4,(4u+r4),7227129u);
r2=LD(u32,4,(4u+r2),7227133u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7227136u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4710;
L6e4705:steps+=4;
ST(u32,4,(4u+r2),r0,7227141u);
ST(u32,4,(0u+r0),r1,7227144u);
ST(u32,4,(4u+r1),r0,7227146u);
{pc=LD(u32,4,r4,7227149u);r4+=8;goto out;}
L6e4710:steps+=3;
r2=LD(u32,4,(4u+r1),7227152u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7227155u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4721;
L6e4717:steps+=4;
ST(u32,4,(0u+r2),r0,7227159u);
ST(u32,4,(0u+r0),r1,7227161u);
ST(u32,4,(4u+r1),r0,7227163u);
{pc=LD(u32,4,r4,7227166u);r4+=8;goto out;}
L6e4721:steps+=4;
ST(u32,4,(8u+r2),r0,7227169u);
ST(u32,4,(0u+r0),r1,7227172u);
ST(u32,4,(4u+r1),r0,7227174u);
{pc=LD(u32,4,r4,7227177u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227184u:goto L6e4730;
case 7227193u:goto L6e4739;
case 7227200u:goto L6e4740;
case 7227211u:goto L6e474b;
default:goto out_flags;}
L6e4730:steps+=3;
r1=LD(u32,4,(8u+r0),7227184u);
{u32 x=LD(u8,1,(21u+r1),7227187u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e474b;
L6e4739:steps+=1;
r4=(0u+r4);
L6e4740:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),7227202u);
{u32 x=LD(u8,1,(21u+r1),7227205u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7227200u;goto out_flags;}goto L6e4740;}
L6e474b:steps+=1;
{pc=LD(u32,4,r4,7227211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227216u:goto L6e4750;
case 7227224u:goto L6e4758;
case 7227234u:goto L6e4762;
default:goto out_flags;}
L6e4750:steps+=3;
r1=LD(u32,4,(0u+r0),7227216u);
{u32 x=LD(u8,1,(21u+r1),7227218u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4762;
L6e4758:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7227226u);
{u32 x=LD(u8,1,(21u+r1),7227228u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7227224u;goto out_flags;}goto L6e4758;}
L6e4762:steps+=1;
{pc=LD(u32,4,r4,7227234u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227248u:goto L6e4770;
default:goto out_flags;}
L6e4770:steps+=3;
r0=LD(u32,4,(4u+r0),7227248u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7227254u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227264u:goto L6e4780;
default:goto out_flags;}
L6e4780:steps+=3;
r0=LD(u32,4,(4u+r0),7227264u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7227270u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227280u:goto L6e4790;
case 7227296u:goto L6e47a0;
case 7227299u:goto L6e47a3;
case 7227317u:goto L6e47b5;
case 7227329u:goto L6e47c1;
case 7227337u:goto L6e47c9;
case 7227349u:goto L6e47d5;
default:goto out_flags;}
L6e4790:steps+=6;
r0=LD(u32,4,(0u+r1),7227280u);
r2=LD(u32,4,(8u+r0),7227282u);
ST(u32,4,(0u+r1),r2,7227285u);
r2=LD(u32,4,(8u+r0),7227287u);
{u32 x=LD(u8,1,(21u+r2),7227290u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e47a3;
L6e47a0:steps+=1;
ST(u32,4,(4u+r2),r1,7227296u);
L6e47a3:steps+=6;
r2=LD(u32,4,(4u+r1),7227299u);
ST(u32,4,(4u+r0),r2,7227302u);
r2=LD(u32,4,(4u+r4),7227305u);
r2=LD(u32,4,(4u+r2),7227309u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7227312u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e47c1;
L6e47b5:steps+=4;
ST(u32,4,(4u+r2),r0,7227317u);
ST(u32,4,(8u+r0),r1,7227320u);
ST(u32,4,(4u+r1),r0,7227323u);
{pc=LD(u32,4,r4,7227326u);r4+=8;goto out;}
L6e47c1:steps+=3;
r2=LD(u32,4,(4u+r1),7227329u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),7227332u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e47d5;
L6e47c9:steps+=4;
ST(u32,4,(8u+r2),r0,7227337u);
ST(u32,4,(8u+r0),r1,7227340u);
ST(u32,4,(4u+r1),r0,7227343u);
{pc=LD(u32,4,r4,7227346u);r4+=8;goto out;}
L6e47d5:steps+=4;
ST(u32,4,(0u+r2),r0,7227349u);
ST(u32,4,(8u+r0),r1,7227351u);
ST(u32,4,(4u+r1),r0,7227354u);
{pc=LD(u32,4,r4,7227357u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e47e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227360u:goto L6e47e0;
case 7227391u:goto L6e47ff;
case 7227400u:goto L6e4808;
default:goto out_flags;}
L6e47e0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7227360u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7227369u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),7227372u);
r1=LD(u32,4,(0u+r0),7227375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7227377u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7227378u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7227379u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7227380u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7227385u);r4=p;}
{u32 t=7240400u,p=r4-4;ST(u32,4,p,7227391u,7227386u);r4=p;pc=t;goto out;}
L6e47ff:steps+=3;
r1=LD(u32,4,(4u+r7),7227391u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7227394u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7227400u,7227395u);r4=p;pc=t;goto out;}
L6e4808:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,7227405u);
ST(u32,4,(8u+r7),r0,7227408u);
{u32 x=LD(u32,4,r4,7227411u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7227414u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7227415u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227472u:goto L6e4850;
default:goto out_flags;}
L6e4850:steps+=2;
{u32 x=r0,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7227475u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227488u:goto L6e4860;
default:goto out_flags;}
L6e4860:steps+=2;
{u32 x=r0,y=(45u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7227491u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227504u:goto L6e4870;
default:goto out_flags;}
L6e4870:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7227507u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227536u:goto L6e4890;
default:goto out_flags;}
L6e4890:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7227539u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e48a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227552u:goto L6e48a0;
case 7227641u:goto L6e48f9;
default:goto out_flags;}
L6e48a0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7227555u);r4+=4;goto out;}
L6e48f9:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,7227643u);
{pc=LD(u32,4,r4,7227645u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227648u:goto L6e4900;
case 7227667u:goto L6e4913;
case 7227678u:goto L6e491e;
case 7227686u:goto L6e4926;
case 7227695u:goto L6e492f;
case 7227698u:goto L6e4932;
case 7227717u:goto L6e4945;
case 7227727u:goto L6e494f;
default:goto out_flags;}
L6e4900:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7227648u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7227649u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7227650u);r4=p;}
r6=LD(u32,4,(16u+r4),7227651u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(45u+r6),7227657u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7227660u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L6e494f;
L6e4913:steps+=4;
r0=LD(u32,4,(8u+r7),7227667u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7227670u);r4=p;}
r1=r5;
{u32 t=7227648u,p=r4-4;ST(u32,4,p,7227678u,7227673u);r4=p;pc=t;goto out;}
L6e491e:steps+=3;
{u32 x=LD(u32,4,(36u+r6),7227678u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),7227682u);
if(cf)goto L6e4932;
L6e4926:steps+=3;
r1=LD(u32,4,(16u+r6),7227686u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7227689u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7227695u,7227690u);r4=p;pc=t;goto out;}
L6e492f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6e4932:steps+=5;
ST(u32,4,(36u+r6),15u,7227698u);
ST(u32,4,(32u+r6),r3,7227705u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7227708u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),7227709u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7227717u,7227712u);r4=p;pc=t;goto out;}
L6e4945:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(45u+r7),7227720u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=7227667u;goto out_flags;}goto L6e4913;}
L6e494f:steps+=5;
{u32 x=LD(u32,4,r4,7227727u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7227728u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7227729u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7227730u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7227731u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7227744u:goto L6e4960;
case 7227749u:goto L6e4965;
case 7227751u:goto L6e4967;
case 7227793u:goto L6e4991;
case 7227828u:goto L6e49b4;
case 7227846u:goto L6e49c6;
case 7227869u:goto L6e49dd;
case 7227885u:goto L6e49ed;
case 7227902u:goto L6e49fe;
case 7227918u:goto L6e4a0e;
case 7227925u:goto L6e4a15;
case 7227934u:goto L6e4a1e;
case 7227938u:goto L6e4a22;
case 7227949u:goto L6e4a2d;
case 7227952u:goto L6e4a30;
case 7227970u:goto L6e4a42;
case 7227979u:goto L6e4a4b;
case 7227988u:goto L6e4a54;
case 7228010u:goto L6e4a6a;
case 7228015u:goto L6e4a6f;
case 7228023u:goto L6e4a77;
case 7228051u:goto L6e4a93;
case 7228053u:goto L6e4a95;
case 7228061u:goto L6e4a9d;
case 7228083u:goto L6e4ab3;
case 7228087u:goto L6e4ab7;
case 7228095u:goto L6e4abf;
case 7228123u:goto L6e4adb;
case 7228139u:goto L6e4aeb;
default:goto out_flags;}
L6e4960:steps+=2;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7227744u);r4=p;}
{u32 x=7814600u,p=r4-4;ST(u32,4,p,x,7227746u);r4=p;}
goto L6e4967;
L6e4965:steps+=1;
if(!(cf|zf))goto L6e4967;
L6e4967:steps+=14;
r0=LD(u32,4,(0u+X->fs),7227751u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7227757u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7227761u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7227762u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7227763u);r4=p;}
r0=LD(u32,4,(8474856u),7227764u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7227771u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,7227776u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),7227784u),y=(134217726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e49dd;
L6e4991:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7227793u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,7227797u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7227806u);
ST(u32,4,(48u+r4),r6,7227814u);
ST(u8,1,(32u+r4),0u,7227818u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7227828u,7227823u);r4=p;pc=t;goto out;}
L6e49b4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7227832u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,7227837u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7227846u,7227841u);r4=p;pc=t;goto out;}
L6e49c6:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7227846u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7227855u);r4=p;}
ST(u32,4,(56u+r4),7964372u,7227856u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7227869u,7227864u);r4=p;pc=t;goto out;}
L6e49dd:steps+=7;
r2=LD(u32,4,(116u+r4),7227869u);
r0=LD(u32,4,(4u+r7),7227873u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7227876u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7227877u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7227878u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7227879u);r4=p;}
{u32 t=7241584u,p=r4-4;ST(u32,4,p,7227885u,7227880u);r4=p;pc=t;goto out;}
L6e49ed:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),7227887u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),7227895u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7227895u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4a0e;
L6e49fe:steps+=6;
ST(u32,4,(4u+r0),r5,7227902u);
r0=LD(u32,4,(4u+r7),7227905u);
ST(u32,4,(0u+r0),r5,7227908u);
r1=LD(u32,4,(4u+r7),7227910u);
ST(u32,4,(8u+r1),r5,7227913u);
goto L6e4a30;
L6e4a0e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),7227918u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e4a22;
L6e4a15:steps+=4;
ST(u32,4,(0u+r6),r5,7227925u);
r0=LD(u32,4,(4u+r7),7227927u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),7227930u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4a30;
L6e4a1e:steps+=2;
ST(u32,4,(0u+r0),r5,7227934u);
goto L6e4a30;
L6e4a22:steps+=4;
ST(u32,4,(8u+r6),r5,7227938u);
r0=LD(u32,4,(4u+r7),7227941u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),7227944u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4a30;
L6e4a2d:steps+=1;
ST(u32,4,(8u+r0),r5,7227949u);
L6e4a30:steps+=5;
r2=LD(u32,4,(4u+r5),7227952u);
{u32 x=LD(u8,1,(44u+r2),7227955u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L6e4aeb;
L6e4a42:steps+=4;
r1=LD(u32,4,(0u+r0),7227970u);
r2=LD(u32,4,(4u+r1),7227972u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7227975u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4a95;
L6e4a4b:steps+=3;
r2=LD(u32,4,(8u+r2),7227979u);
{u32 x=LD(u8,1,(44u+r2),7227982u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4a6a;
L6e4a54:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),7227988u);
ST(u8,1,(44u+r2),((r3>>0)&255u),7227991u);
r2=LD(u32,4,(0u+r0),7227994u);
r1=LD(u32,4,(4u+r2),7227996u);
ST(u8,1,(44u+r1),0u,7227999u);
r2=LD(u32,4,(0u+r0),7228003u);
r6=LD(u32,4,(4u+r2),7228005u);
goto L6e4adb;
L6e4a6a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),7228010u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4a77;
L6e4a6f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7228015u);r4=p;}
r6=r1;
{u32 t=7228208u,p=r4-4;ST(u32,4,p,7228023u,7228018u);r4=p;pc=t;goto out;}
L6e4a77:steps+=9;
r0=LD(u32,4,(4u+r6),7228023u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7228026u);
r1=LD(u32,4,(4u+r6),7228029u);
r2=LD(u32,4,(4u+r1),7228032u);
ST(u8,1,(44u+r2),0u,7228035u);
r0=LD(u32,4,(4u+r6),7228039u);
r1=LD(u32,4,(4u+r0),7228042u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7228045u);r4=p;}
{u32 t=7228384u,p=r4-4;ST(u32,4,p,7228051u,7228046u);r4=p;pc=t;goto out;}
L6e4a93:steps+=1;
goto L6e4adb;
L6e4a95:steps+=3;
r2=LD(u32,4,(0u+r2),7228053u);
{u32 x=LD(u8,1,(44u+r2),7228055u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4ab3;
L6e4a9d:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),7228061u);
ST(u8,1,(44u+r2),((r3>>0)&255u),7228064u);
r2=LD(u32,4,(0u+r0),7228067u);
r1=LD(u32,4,(4u+r2),7228069u);
ST(u8,1,(44u+r1),0u,7228072u);
r2=LD(u32,4,(0u+r0),7228076u);
r6=LD(u32,4,(4u+r2),7228078u);
goto L6e4adb;
L6e4ab3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7228083u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4abf;
L6e4ab7:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7228087u);r4=p;}
r6=r1;
{u32 t=7228384u,p=r4-4;ST(u32,4,p,7228095u,7228090u);r4=p;pc=t;goto out;}
L6e4abf:steps+=9;
r0=LD(u32,4,(4u+r6),7228095u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7228098u);
r1=LD(u32,4,(4u+r6),7228101u);
r2=LD(u32,4,(4u+r1),7228104u);
ST(u8,1,(44u+r2),0u,7228107u);
r0=LD(u32,4,(4u+r6),7228111u);
r1=LD(u32,4,(4u+r0),7228114u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7228117u);r4=p;}
{u32 t=7228208u,p=r4-4;ST(u32,4,p,7228123u,7228118u);r4=p;pc=t;goto out;}
L6e4adb:steps+=4;
r1=LD(u32,4,(4u+r6),7228123u);
{u32 x=LD(u8,1,(44u+r1),7228126u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=7227970u;goto out_flags;}goto L6e4a42;}
L6e4aeb:steps+=14;
r2=LD(u32,4,(4u+r7),7228139u);
r0=LD(u32,4,(4u+r2),7228142u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7228145u);
r0=LD(u32,4,(108u+r4),7228148u);
ST(u32,4,(4u+r0),r5,7228152u);
ST(u32,4,(0u+r0),r7,7228155u);
r1=LD(u32,4,(92u+r4),7228157u);
ST(u32,4,(0u+X->fs),r1,7228161u);
{u32 x=LD(u32,4,r4,7228168u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7228169u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7228170u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7228171u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7228175u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7228192u:goto L6e4b20;
default:goto out_flags;}
L6e4b20:steps+=2;
r0=LD(u32,4,(4u+r0),7228192u);
{pc=LD(u32,4,r4,7228195u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7228208u:goto L6e4b30;
case 7228224u:goto L6e4b40;
case 7228227u:goto L6e4b43;
case 7228245u:goto L6e4b55;
case 7228256u:goto L6e4b60;
case 7228263u:goto L6e4b67;
case 7228273u:goto L6e4b71;
default:goto out_flags;}
L6e4b30:steps+=6;
r0=LD(u32,4,(8u+r1),7228208u);
r2=LD(u32,4,(0u+r0),7228211u);
ST(u32,4,(8u+r1),r2,7228213u);
r2=LD(u32,4,(0u+r0),7228216u);
{u32 x=LD(u8,1,(45u+r2),7228218u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4b43;
L6e4b40:steps+=1;
ST(u32,4,(4u+r2),r1,7228224u);
L6e4b43:steps+=6;
r2=LD(u32,4,(4u+r1),7228227u);
ST(u32,4,(4u+r0),r2,7228230u);
r2=LD(u32,4,(4u+r4),7228233u);
r2=LD(u32,4,(4u+r2),7228237u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7228240u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4b60;
L6e4b55:steps+=4;
ST(u32,4,(4u+r2),r0,7228245u);
ST(u32,4,(0u+r0),r1,7228248u);
ST(u32,4,(4u+r1),r0,7228250u);
{pc=LD(u32,4,r4,7228253u);r4+=8;goto out;}
L6e4b60:steps+=3;
r2=LD(u32,4,(4u+r1),7228256u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7228259u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4b71;
L6e4b67:steps+=4;
ST(u32,4,(0u+r2),r0,7228263u);
ST(u32,4,(0u+r0),r1,7228265u);
ST(u32,4,(4u+r1),r0,7228267u);
{pc=LD(u32,4,r4,7228270u);r4+=8;goto out;}
L6e4b71:steps+=4;
ST(u32,4,(8u+r2),r0,7228273u);
ST(u32,4,(0u+r0),r1,7228276u);
ST(u32,4,(4u+r1),r0,7228278u);
{pc=LD(u32,4,r4,7228281u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7228288u:goto L6e4b80;
case 7228297u:goto L6e4b89;
case 7228304u:goto L6e4b90;
case 7228315u:goto L6e4b9b;
default:goto out_flags;}
L6e4b80:steps+=3;
r1=LD(u32,4,(8u+r0),7228288u);
{u32 x=LD(u8,1,(45u+r1),7228291u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4b9b;
L6e4b89:steps+=1;
r4=(0u+r4);
L6e4b90:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),7228306u);
{u32 x=LD(u8,1,(45u+r1),7228309u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7228304u;goto out_flags;}goto L6e4b90;}
L6e4b9b:steps+=1;
{pc=LD(u32,4,r4,7228315u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7228320u:goto L6e4ba0;
case 7228328u:goto L6e4ba8;
case 7228338u:goto L6e4bb2;
default:goto out_flags;}
L6e4ba0:steps+=3;
r1=LD(u32,4,(0u+r0),7228320u);
{u32 x=LD(u8,1,(45u+r1),7228322u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4bb2;
L6e4ba8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7228330u);
{u32 x=LD(u8,1,(45u+r1),7228332u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7228328u;goto out_flags;}goto L6e4ba8;}
L6e4bb2:steps+=1;
{pc=LD(u32,4,r4,7228338u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7228352u:goto L6e4bc0;
default:goto out_flags;}
L6e4bc0:steps+=3;
r0=LD(u32,4,(4u+r0),7228352u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7228358u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7228368u:goto L6e4bd0;
default:goto out_flags;}
L6e4bd0:steps+=3;
r0=LD(u32,4,(4u+r0),7228368u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7228374u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7228384u:goto L6e4be0;
case 7228400u:goto L6e4bf0;
case 7228403u:goto L6e4bf3;
case 7228421u:goto L6e4c05;
case 7228433u:goto L6e4c11;
case 7228441u:goto L6e4c19;
case 7228453u:goto L6e4c25;
default:goto out_flags;}
L6e4be0:steps+=6;
r0=LD(u32,4,(0u+r1),7228384u);
r2=LD(u32,4,(8u+r0),7228386u);
ST(u32,4,(0u+r1),r2,7228389u);
r2=LD(u32,4,(8u+r0),7228391u);
{u32 x=LD(u8,1,(45u+r2),7228394u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4bf3;
L6e4bf0:steps+=1;
ST(u32,4,(4u+r2),r1,7228400u);
L6e4bf3:steps+=6;
r2=LD(u32,4,(4u+r1),7228403u);
ST(u32,4,(4u+r0),r2,7228406u);
r2=LD(u32,4,(4u+r4),7228409u);
r2=LD(u32,4,(4u+r2),7228413u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7228416u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4c11;
L6e4c05:steps+=4;
ST(u32,4,(4u+r2),r0,7228421u);
ST(u32,4,(8u+r0),r1,7228424u);
ST(u32,4,(4u+r1),r0,7228427u);
{pc=LD(u32,4,r4,7228430u);r4+=8;goto out;}
L6e4c11:steps+=3;
r2=LD(u32,4,(4u+r1),7228433u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),7228436u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6e4c25;
L6e4c19:steps+=4;
ST(u32,4,(8u+r2),r0,7228441u);
ST(u32,4,(8u+r0),r1,7228444u);
ST(u32,4,(4u+r1),r0,7228447u);
{pc=LD(u32,4,r4,7228450u);r4+=8;goto out;}
L6e4c25:steps+=4;
ST(u32,4,(0u+r2),r0,7228453u);
ST(u32,4,(8u+r0),r1,7228455u);
ST(u32,4,(4u+r1),r0,7228458u);
{pc=LD(u32,4,r4,7228461u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7228464u:goto L6e4c30;
case 7228495u:goto L6e4c4f;
case 7228504u:goto L6e4c58;
case 7228594u:goto L6e4cb2;
default:goto out_flags;}
L6e4c30:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7228464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7228473u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),7228476u);
r1=LD(u32,4,(0u+r0),7228479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7228481u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7228482u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7228483u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7228484u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7228489u);r4=p;}
{u32 t=7241248u,p=r4-4;ST(u32,4,p,7228495u,7228490u);r4=p;pc=t;goto out;}
L6e4c4f:steps+=3;
r1=LD(u32,4,(4u+r7),7228495u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7228498u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7228504u,7228499u);r4=p;pc=t;goto out;}
L6e4c58:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,7228509u);
ST(u32,4,(8u+r7),r0,7228512u);
{u32 x=LD(u32,4,r4,7228515u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7228518u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7228519u);r4+=4;goto out;}
L6e4cb2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,7228596u);
ST(u32,4,(32u+r6),r0,7228603u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7228606u);
{pc=LD(u32,4,r4,7228609u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7228624u:goto L6e4cd0;
default:goto out_flags;}
L6e4cd0:steps+=2;
{u32 x=r0,y=(37u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7228627u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7228640u:goto L6e4ce0;
default:goto out_flags;}
L6e4ce0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7228643u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e4d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7228672u:goto L6e4d00;
case 7228755u:goto L6e4d53;
case 7228760u:goto L6e4d58;
case 7228765u:goto L6e4d5d;
case 7228769u:goto L6e4d61;
case 7228775u:goto L6e4d67;
case 7228776u:goto L6e4d68;
default:goto out_flags;}
L6e4d00:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7228675u);r4+=4;goto out;}
L6e4d53:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7228755u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6e4d5d;
L6e4d58:steps+=2;
r1=LD(u32,4,(8u+r1),7228760u);
goto L6e4d61;
L6e4d5d:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),7228767u);
L6e4d61:steps+=2;
{u32 x=LD(u8,1,(37u+r1),7228769u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7228755u;goto out_flags;}goto L6e4d53;}
L6e4d67:steps+=1;
{u32 x=LD(u32,4,r4,7228775u);r4+=4;r7=x;}
L6e4d68:steps+=3;
ST(u32,4,(4u+r0),r2,7228776u);
ST(u32,4,(0u+r0),r6,7228779u);
{pc=LD(u32,4,r4,7228781u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
