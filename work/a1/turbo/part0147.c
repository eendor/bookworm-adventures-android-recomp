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
u32 a1_f6a2bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6958032u:goto L6a2bd0;
case 6958113u:goto L6a2c21;
case 6958117u:goto L6a2c25;
case 6958122u:goto L6a2c2a;
case 6958131u:goto L6a2c33;
case 6958135u:goto L6a2c37;
case 6958146u:goto L6a2c42;
case 6958154u:goto L6a2c4a;
case 6958158u:goto L6a2c4e;
case 6958163u:goto L6a2c53;
case 6958172u:goto L6a2c5c;
case 6958176u:goto L6a2c60;
case 6958191u:goto L6a2c6f;
case 6958197u:goto L6a2c75;
case 6958236u:goto L6a2c9c;
case 6958240u:goto L6a2ca0;
case 6958245u:goto L6a2ca5;
case 6958253u:goto L6a2cad;
case 6958258u:goto L6a2cb2;
case 6958262u:goto L6a2cb6;
case 6958270u:goto L6a2cbe;
case 6958272u:goto L6a2cc0;
case 6958283u:goto L6a2ccb;
case 6958290u:goto L6a2cd2;
case 6958292u:goto L6a2cd4;
case 6958296u:goto L6a2cd8;
case 6958311u:goto L6a2ce7;
case 6958320u:goto L6a2cf0;
case 6958329u:goto L6a2cf9;
case 6958342u:goto L6a2d06;
case 6958365u:goto L6a2d1d;
case 6958372u:goto L6a2d24;
case 6958382u:goto L6a2d2e;
case 6958385u:goto L6a2d31;
case 6958413u:goto L6a2d4d;
default:goto out_flags;}
L6a2bd0:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6958032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6958038u);r4=p;}
{u32 x=7941848u,p=r4-4;ST(u32,4,p,x,6958040u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6958045u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6958051u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6958055u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6958062u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6958066u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958067u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6958068u);r4=p;}
r0=LD(u32,4,(8474856u),6958069u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6958076u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6958081u);
r0=LD(u32,4,(8u+r5),6958087u);
r1=LD(u32,4,(8547524u),6958090u);
r6=LD(u32,4,(120u+r1),6958096u);
ST(u32,4,(24u+r4),r0,6958099u);
r0=LD(u32,4,(12u+r6),6958103u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6958108u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2c6f;
L6a2c21:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2c6f;
L6a2c25:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6958117u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2c37;
L6a2c2a:steps+=2;
r7=(28u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6958131u,6958126u);r4=p;pc=t;goto out;}
L6a2c33:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2c6f;
L6a2c37:steps+=4;
r0=LD(u32,4,(8u+r0),6958135u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6958140u);
if(!zf)goto L6a2c75;
L6a2c42:steps+=3;
r0=LD(u32,4,(12u+r6),6958146u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6958149u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2c60;
L6a2c4a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2c60;
L6a2c4e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6958158u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2c75;
L6a2c53:steps+=2;
r7=(44u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6958172u,6958167u);r4=p;pc=t;goto out;}
L6a2c5c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2c75;
L6a2c60:steps+=5;
r2=LD(u32,4,(7980672u),6958176u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6958182u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6958183u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958185u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6958191u,6958186u);r4=p;pc=t;goto out;}
L6a2c6f:steps+=2;
ST(u32,4,(20u+r4),r3,6958191u);
{if(steps>=X->end){pc=6958146u;goto out_flags;}goto L6a2c42;}
L6a2c75:steps+=10;
ST(u32,4,(84u+r4),15u,6958197u);
ST(u32,4,(80u+r4),r3,6958205u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6958209u);
ST(u32,4,(104u+r4),r3,6958213u);
r0=LD(u32,4,(8547524u),6958217u);
r7=LD(u32,4,(120u+r0),6958222u);
r6=LD(u32,4,(12u+r7),6958225u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6958231u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2cd8;
L6a2c9c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2cd8;
L6a2ca0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6958240u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2cad;
L6a2ca5:steps+=3;
r6=LD(u32,4,(8u+r6),6958245u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a2cd4;
L6a2cad:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6958258u,6958253u);r4=p;pc=t;goto out;}
L6a2cb2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2cbe;
L6a2cb6:steps+=3;
r6=LD(u32,4,(8u+r6),6958262u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a2cc0;
L6a2cbe:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a2cc0:steps+=4;
r0=LD(u32,4,(16u+r7),6958272u);
r1=LD(u32,4,(60u+r0),6958275u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6958278u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a2cd4;
L6a2ccb:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6958290u,6958285u);r4=p;pc=t;goto out;}
L6a2cd2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a2cd4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2ce7;
L6a2cd8:steps+=5;
r2=LD(u32,4,(7980676u),6958296u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6958302u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6958303u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6958305u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6958311u,6958306u);r4=p;pc=t;goto out;}
L6a2ce7:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L6a2cf0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6958320u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6958320u;goto out_flags;}goto L6a2cf0;}
L6a2cf9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6958331u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958332u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6958342u,6958337u);r4=p;pc=t;goto out;}
L6a2d06:steps+=8;
r1=LD(u32,4,(20u+r4),6958342u);
r2=LD(u32,4,(16u+r5),6958346u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6958353u);r4=p;}
r0=LD(u32,4,(28u+r4),6958354u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6958358u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6958362u),p=r4-4;ST(u32,4,p,6958365u,6958362u);r4=p;pc=t;goto out;}
L6a2d1d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6958365u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a2d31;
L6a2d24:steps+=3;
r1=LD(u32,4,(64u+r4),6958372u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6958376u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6958382u,6958377u);r4=p;pc=t;goto out;}
L6a2d2e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a2d31:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6958387u);
ST(u32,4,(0u+X->fs),r1,6958391u);
{u32 x=LD(u32,4,r4,6958398u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6958399u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6958400u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6958401u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6958402u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6958413u,6958408u);r4=p;pc=t;goto out;}
L6a2d4d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6958415u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6958416u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a2d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6958432u:goto L6a2d60;
case 6958460u:goto L6a2d7c;
case 6958464u:goto L6a2d80;
case 6958469u:goto L6a2d85;
case 6958478u:goto L6a2d8e;
case 6958482u:goto L6a2d92;
case 6958493u:goto L6a2d9d;
case 6958501u:goto L6a2da5;
case 6958505u:goto L6a2da9;
case 6958510u:goto L6a2dae;
case 6958519u:goto L6a2db7;
case 6958523u:goto L6a2dbb;
case 6958538u:goto L6a2dca;
case 6958548u:goto L6a2dd4;
case 6958568u:goto L6a2de8;
case 6958572u:goto L6a2dec;
case 6958577u:goto L6a2df1;
case 6958585u:goto L6a2df9;
case 6958590u:goto L6a2dfe;
case 6958594u:goto L6a2e02;
case 6958602u:goto L6a2e0a;
case 6958604u:goto L6a2e0c;
case 6958615u:goto L6a2e17;
case 6958622u:goto L6a2e1e;
case 6958626u:goto L6a2e22;
case 6958641u:goto L6a2e31;
case 6958658u:goto L6a2e42;
default:goto out_flags;}
L6a2d60:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6958432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6958438u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6958446u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958447u);r4=p;}
r6=LD(u32,4,(120u+r0),6958448u);
r0=LD(u32,4,(12u+r6),6958451u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6958454u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6958457u);r4=p;}
if(!cf)goto L6a2dca;
L6a2d7c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2dca;
L6a2d80:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6958464u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2d92;
L6a2d85:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6958478u,6958473u);r4=p;pc=t;goto out;}
L6a2d8e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2dca;
L6a2d92:steps+=4;
r0=LD(u32,4,(8u+r0),6958482u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6958487u);
if(!zf)goto L6a2dd4;
L6a2d9d:steps+=3;
r0=LD(u32,4,(12u+r6),6958493u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6958496u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2dbb;
L6a2da5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2dbb;
L6a2da9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6958505u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2dd4;
L6a2dae:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6958519u,6958514u);r4=p;pc=t;goto out;}
L6a2db7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2dd4;
L6a2dbb:steps+=5;
r1=LD(u32,4,(7980672u),6958523u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6958529u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6958530u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958532u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6958538u,6958533u);r4=p;pc=t;goto out;}
L6a2dca:steps+=2;
ST(u32,4,(12u+r4),0u,6958538u);
{if(steps>=X->end){pc=6958493u;goto out_flags;}goto L6a2d9d;}
L6a2dd4:steps+=6;
r2=LD(u32,4,(8547524u),6958548u);
r7=LD(u32,4,(120u+r2),6958554u);
r6=LD(u32,4,(12u+r7),6958557u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6958563u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2e22;
L6a2de8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2e22;
L6a2dec:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6958572u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2df9;
L6a2df1:steps+=3;
r6=LD(u32,4,(8u+r6),6958577u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a2e1e;
L6a2df9:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6958590u,6958585u);r4=p;pc=t;goto out;}
L6a2dfe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2e0a;
L6a2e02:steps+=3;
r6=LD(u32,4,(8u+r6),6958594u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a2e0c;
L6a2e0a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a2e0c:steps+=4;
r0=LD(u32,4,(16u+r7),6958604u);
r1=LD(u32,4,(60u+r0),6958607u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6958610u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a2e1e;
L6a2e17:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6958622u,6958617u);r4=p;pc=t;goto out;}
L6a2e1e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2e31;
L6a2e22:steps+=5;
r2=LD(u32,4,(7980676u),6958626u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6958632u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6958633u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6958635u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6958641u,6958636u);r4=p;pc=t;goto out;}
L6a2e31:steps+=7;
r0=LD(u32,4,(12u+r4),6958641u);
r2=LD(u32,4,(8u+r5),6958645u);
r1=LD(u32,4,(16u+r5),6958648u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958651u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6958652u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6958655u),p=r4-4;ST(u32,4,p,6958658u,6958655u);r4=p;pc=t;goto out;}
L6a2e42:steps+=16;
r1=LD(u32,4,(8547524u),6958658u);
r1=LD(u32,4,(120u+r1),6958664u);
r6=LD(u32,4,(8u+r1),6958667u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6958677u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),1u,6958678u);
r0=1u;
ST(u32,4,(8u+r6),r2,6958689u);
{u32 x=LD(u32,4,(8u+r1),6958692u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6958692u);}
{u32 x=LD(u32,4,r4,6958696u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6958697u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6958700u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6958701u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a2e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6958704u:goto L6a2e70;
case 6958785u:goto L6a2ec1;
case 6958789u:goto L6a2ec5;
case 6958794u:goto L6a2eca;
case 6958803u:goto L6a2ed3;
case 6958807u:goto L6a2ed7;
case 6958818u:goto L6a2ee2;
case 6958826u:goto L6a2eea;
case 6958830u:goto L6a2eee;
case 6958835u:goto L6a2ef3;
case 6958844u:goto L6a2efc;
case 6958848u:goto L6a2f00;
case 6958863u:goto L6a2f0f;
case 6958869u:goto L6a2f15;
case 6958908u:goto L6a2f3c;
case 6958912u:goto L6a2f40;
case 6958917u:goto L6a2f45;
case 6958925u:goto L6a2f4d;
case 6958930u:goto L6a2f52;
case 6958934u:goto L6a2f56;
case 6958942u:goto L6a2f5e;
case 6958944u:goto L6a2f60;
case 6958955u:goto L6a2f6b;
case 6958962u:goto L6a2f72;
case 6958964u:goto L6a2f74;
case 6958968u:goto L6a2f78;
case 6958983u:goto L6a2f87;
case 6958992u:goto L6a2f90;
case 6959001u:goto L6a2f99;
case 6959014u:goto L6a2fa6;
case 6959037u:goto L6a2fbd;
case 6959079u:goto L6a2fe7;
case 6959089u:goto L6a2ff1;
case 6959092u:goto L6a2ff4;
case 6959123u:goto L6a3013;
default:goto out_flags;}
L6a2e70:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6958704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6958710u);r4=p;}
{u32 x=7941800u,p=r4-4;ST(u32,4,p,x,6958712u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6958717u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6958723u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6958727u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6958734u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6958738u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958739u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6958740u);r4=p;}
r0=LD(u32,4,(8474856u),6958741u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6958748u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6958753u);
r0=LD(u32,4,(8u+r5),6958759u);
r1=LD(u32,4,(8547524u),6958762u);
r6=LD(u32,4,(120u+r1),6958768u);
ST(u32,4,(24u+r4),r0,6958771u);
r0=LD(u32,4,(12u+r6),6958775u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6958780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2f0f;
L6a2ec1:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2f0f;
L6a2ec5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6958789u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2ed7;
L6a2eca:steps+=2;
r7=(28u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6958803u,6958798u);r4=p;pc=t;goto out;}
L6a2ed3:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2f0f;
L6a2ed7:steps+=4;
r0=LD(u32,4,(8u+r0),6958807u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6958812u);
if(!zf)goto L6a2f15;
L6a2ee2:steps+=3;
r0=LD(u32,4,(12u+r6),6958818u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6958821u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2f00;
L6a2eea:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2f00;
L6a2eee:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6958830u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2f15;
L6a2ef3:steps+=2;
r7=(44u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6958844u,6958839u);r4=p;pc=t;goto out;}
L6a2efc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2f15;
L6a2f00:steps+=5;
r2=LD(u32,4,(7980672u),6958848u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6958854u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6958855u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958857u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6958863u,6958858u);r4=p;pc=t;goto out;}
L6a2f0f:steps+=2;
ST(u32,4,(20u+r4),r3,6958863u);
{if(steps>=X->end){pc=6958818u;goto out_flags;}goto L6a2ee2;}
L6a2f15:steps+=10;
ST(u32,4,(84u+r4),15u,6958869u);
ST(u32,4,(80u+r4),r3,6958877u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6958881u);
ST(u32,4,(104u+r4),r3,6958885u);
r0=LD(u32,4,(8547524u),6958889u);
r7=LD(u32,4,(120u+r0),6958894u);
r6=LD(u32,4,(12u+r7),6958897u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6958903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2f78;
L6a2f3c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2f78;
L6a2f40:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6958912u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2f4d;
L6a2f45:steps+=3;
r6=LD(u32,4,(8u+r6),6958917u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a2f74;
L6a2f4d:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6958930u,6958925u);r4=p;pc=t;goto out;}
L6a2f52:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2f5e;
L6a2f56:steps+=3;
r6=LD(u32,4,(8u+r6),6958934u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a2f60;
L6a2f5e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a2f60:steps+=4;
r0=LD(u32,4,(16u+r7),6958944u);
r1=LD(u32,4,(60u+r0),6958947u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6958950u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a2f74;
L6a2f6b:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6958962u,6958957u);r4=p;pc=t;goto out;}
L6a2f72:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a2f74:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2f87;
L6a2f78:steps+=5;
r2=LD(u32,4,(7980676u),6958968u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6958974u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6958975u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6958977u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6958983u,6958978u);r4=p;pc=t;goto out;}
L6a2f87:steps+=3;
r0=r6;
r1=(1u+r0);
r4=(0u+r4);
L6a2f90:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6958992u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6958992u;goto out_flags;}goto L6a2f90;}
L6a2f99:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6959003u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6959004u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6959014u,6959009u);r4=p;pc=t;goto out;}
L6a2fa6:steps+=8;
r1=LD(u32,4,(20u+r4),6959014u);
r2=LD(u32,4,(16u+r5),6959018u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6959025u);r4=p;}
r0=LD(u32,4,(28u+r4),6959026u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6959030u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6959034u),p=r4-4;ST(u32,4,p,6959037u,6959034u);r4=p;pc=t;goto out;}
L6a2fbd:steps+=12;
r1=LD(u32,4,(8547524u),6959037u);
r1=LD(u32,4,(120u+r1),6959043u);
r6=LD(u32,4,(8u+r1),6959046u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=16u;
ST(u32,4,(0u+r6),1u,6959061u);
ST(u32,4,(8u+r6),r2,6959067u);
{u32 x=LD(u32,4,(8u+r1),6959070u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6959070u);}
{u32 x=LD(u32,4,(84u+r4),6959073u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a2ff4;
L6a2fe7:steps+=3;
r0=LD(u32,4,(64u+r4),6959079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6959083u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6959089u,6959084u);r4=p;pc=t;goto out;}
L6a2ff1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a2ff4:steps+=10;
r0=1u;
r1=LD(u32,4,(96u+r4),6959097u);
ST(u32,4,(0u+X->fs),r1,6959101u);
{u32 x=LD(u32,4,r4,6959108u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6959109u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6959110u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6959111u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6959112u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6959123u,6959118u);r4=p;pc=t;goto out;}
L6a3013:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6959125u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6959126u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a3080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6959232u:goto L6a3080;
case 6959260u:goto L6a309c;
case 6959264u:goto L6a30a0;
case 6959269u:goto L6a30a5;
case 6959278u:goto L6a30ae;
case 6959282u:goto L6a30b2;
case 6959293u:goto L6a30bd;
case 6959301u:goto L6a30c5;
case 6959305u:goto L6a30c9;
case 6959310u:goto L6a30ce;
case 6959319u:goto L6a30d7;
case 6959323u:goto L6a30db;
case 6959338u:goto L6a30ea;
case 6959348u:goto L6a30f4;
case 6959368u:goto L6a3108;
case 6959372u:goto L6a310c;
case 6959377u:goto L6a3111;
case 6959386u:goto L6a311a;
case 6959390u:goto L6a311e;
case 6959397u:goto L6a3125;
case 6959408u:goto L6a3130;
case 6959412u:goto L6a3134;
case 6959417u:goto L6a3139;
case 6959426u:goto L6a3142;
case 6959430u:goto L6a3146;
case 6959444u:goto L6a3154;
case 6959448u:goto L6a3158;
case 6959466u:goto L6a316a;
default:goto out_flags;}
L6a3080:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6959232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6959238u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6959246u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6959247u);r4=p;}
r6=LD(u32,4,(120u+r0),6959248u);
r0=LD(u32,4,(12u+r6),6959251u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6959254u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6959257u);r4=p;}
if(!cf)goto L6a30ea;
L6a309c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a30ea;
L6a30a0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6959264u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a30b2;
L6a30a5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6959278u,6959273u);r4=p;pc=t;goto out;}
L6a30ae:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a30ea;
L6a30b2:steps+=4;
r0=LD(u32,4,(8u+r0),6959282u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6959287u);
if(!zf)goto L6a30f4;
L6a30bd:steps+=3;
r0=LD(u32,4,(12u+r6),6959293u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6959296u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a30db;
L6a30c5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a30db;
L6a30c9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6959305u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a30f4;
L6a30ce:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6959319u,6959314u);r4=p;pc=t;goto out;}
L6a30d7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a30f4;
L6a30db:steps+=5;
r1=LD(u32,4,(7980672u),6959323u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6959329u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6959330u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6959332u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6959338u,6959333u);r4=p;pc=t;goto out;}
L6a30ea:steps+=2;
ST(u32,4,(12u+r4),0u,6959338u);
{if(steps>=X->end){pc=6959293u;goto out_flags;}goto L6a30bd;}
L6a30f4:steps+=6;
r2=LD(u32,4,(8547524u),6959348u);
r3=LD(u32,4,(120u+r2),6959354u);
r0=LD(u32,4,(12u+r3),6959357u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6959363u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3154;
L6a3108:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3154;
L6a310c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6959372u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a311e;
L6a3111:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6959386u,6959381u);r4=p;pc=t;goto out;}
L6a311a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3154;
L6a311e:steps+=3;
r6=LD(u32,4,(8u+r0),6959390u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3158;
L6a3125:steps+=4;
r0=LD(u32,4,(12u+r3),6959397u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6959403u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3146;
L6a3130:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3146;
L6a3134:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6959412u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3158;
L6a3139:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6959426u,6959421u);r4=p;pc=t;goto out;}
L6a3142:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3158;
L6a3146:steps+=5;
r0=LD(u32,4,(7980672u),6959430u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6959435u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6959436u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6959438u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6959444u,6959439u);r4=p;pc=t;goto out;}
L6a3154:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6959397u;goto out_flags;}goto L6a3125;}
L6a3158:steps+=7;
r1=LD(u32,4,(12u+r4),6959448u);
r2=LD(u32,4,(8u+r5),6959452u);
r0=LD(u32,4,(16u+r5),6959455u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6959458u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6959459u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6959463u),p=r4-4;ST(u32,4,p,6959466u,6959463u);r4=p;pc=t;goto out;}
L6a316a:steps+=16;
r1=LD(u32,4,(8547524u),6959466u);
r1=LD(u32,4,(120u+r1),6959472u);
r6=LD(u32,4,(8u+r1),6959475u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6959485u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),1u,6959486u);
r0=1u;
ST(u32,4,(8u+r6),r2,6959497u);
{u32 x=LD(u32,4,(8u+r1),6959500u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6959500u);}
{u32 x=LD(u32,4,r4,6959504u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6959505u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6959508u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6959509u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a31a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6959520u:goto L6a31a0;
case 6959548u:goto L6a31bc;
case 6959552u:goto L6a31c0;
case 6959557u:goto L6a31c5;
case 6959566u:goto L6a31ce;
case 6959570u:goto L6a31d2;
case 6959581u:goto L6a31dd;
case 6959589u:goto L6a31e5;
case 6959593u:goto L6a31e9;
case 6959598u:goto L6a31ee;
case 6959607u:goto L6a31f7;
case 6959611u:goto L6a31fb;
case 6959626u:goto L6a320a;
case 6959636u:goto L6a3214;
case 6959656u:goto L6a3228;
case 6959660u:goto L6a322c;
case 6959665u:goto L6a3231;
case 6959674u:goto L6a323a;
case 6959678u:goto L6a323e;
case 6959685u:goto L6a3245;
case 6959696u:goto L6a3250;
case 6959700u:goto L6a3254;
case 6959705u:goto L6a3259;
case 6959714u:goto L6a3262;
case 6959718u:goto L6a3266;
case 6959732u:goto L6a3274;
case 6959736u:goto L6a3278;
case 6959754u:goto L6a328a;
default:goto out_flags;}
L6a31a0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6959520u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6959526u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6959534u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6959535u);r4=p;}
r6=LD(u32,4,(120u+r0),6959536u);
r0=LD(u32,4,(12u+r6),6959539u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6959542u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6959545u);r4=p;}
if(!cf)goto L6a320a;
L6a31bc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a320a;
L6a31c0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6959552u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a31d2;
L6a31c5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6959566u,6959561u);r4=p;pc=t;goto out;}
L6a31ce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a320a;
L6a31d2:steps+=4;
r0=LD(u32,4,(8u+r0),6959570u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6959575u);
if(!zf)goto L6a3214;
L6a31dd:steps+=3;
r0=LD(u32,4,(12u+r6),6959581u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6959584u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a31fb;
L6a31e5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a31fb;
L6a31e9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6959593u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3214;
L6a31ee:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6959607u,6959602u);r4=p;pc=t;goto out;}
L6a31f7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3214;
L6a31fb:steps+=5;
r1=LD(u32,4,(7980672u),6959611u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6959617u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6959618u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6959620u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6959626u,6959621u);r4=p;pc=t;goto out;}
L6a320a:steps+=2;
ST(u32,4,(12u+r4),0u,6959626u);
{if(steps>=X->end){pc=6959581u;goto out_flags;}goto L6a31dd;}
L6a3214:steps+=6;
r2=LD(u32,4,(8547524u),6959636u);
r6=LD(u32,4,(120u+r2),6959642u);
r0=LD(u32,4,(12u+r6),6959645u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6959651u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3274;
L6a3228:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3274;
L6a322c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6959660u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a323e;
L6a3231:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6959674u,6959669u);r4=p;pc=t;goto out;}
L6a323a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3274;
L6a323e:steps+=3;
r3=LD(u32,4,(8u+r0),6959678u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3278;
L6a3245:steps+=4;
r0=LD(u32,4,(12u+r6),6959685u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6959691u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3266;
L6a3250:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3266;
L6a3254:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6959700u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3278;
L6a3259:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6959714u,6959709u);r4=p;pc=t;goto out;}
L6a3262:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3278;
L6a3266:steps+=5;
r0=LD(u32,4,(7980672u),6959718u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6959723u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6959724u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6959726u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6959732u,6959727u);r4=p;pc=t;goto out;}
L6a3274:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6959685u;goto out_flags;}goto L6a3245;}
L6a3278:steps+=7;
r1=LD(u32,4,(12u+r4),6959736u);
r2=LD(u32,4,(16u+r5),6959740u);
r0=LD(u32,4,(8u+r5),6959743u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6959746u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6959747u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6959751u),p=r4-4;ST(u32,4,p,6959754u,6959751u);r4=p;pc=t;goto out;}
L6a328a:steps+=7;
{u32 x=LD(u32,4,r4,6959754u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6959755u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6959758u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6959761u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6959762u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a32a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6959776u:goto L6a32a0;
case 6959806u:goto L6a32be;
case 6959810u:goto L6a32c2;
case 6959815u:goto L6a32c7;
case 6959824u:goto L6a32d0;
case 6959828u:goto L6a32d4;
case 6959839u:goto L6a32df;
case 6959847u:goto L6a32e7;
case 6959851u:goto L6a32eb;
case 6959856u:goto L6a32f0;
case 6959865u:goto L6a32f9;
case 6959869u:goto L6a32fd;
case 6959884u:goto L6a330c;
case 6959890u:goto L6a3312;
case 6959910u:goto L6a3326;
case 6959914u:goto L6a332a;
case 6959919u:goto L6a332f;
case 6959928u:goto L6a3338;
case 6959932u:goto L6a333c;
case 6959943u:goto L6a3347;
case 6959954u:goto L6a3352;
case 6959958u:goto L6a3356;
case 6959963u:goto L6a335b;
case 6959972u:goto L6a3364;
case 6959976u:goto L6a3368;
case 6959990u:goto L6a3376;
case 6959996u:goto L6a337c;
case 6960016u:goto L6a3390;
case 6960020u:goto L6a3394;
case 6960025u:goto L6a3399;
case 6960034u:goto L6a33a2;
case 6960038u:goto L6a33a6;
case 6960049u:goto L6a33b1;
case 6960060u:goto L6a33bc;
case 6960064u:goto L6a33c0;
case 6960069u:goto L6a33c5;
case 6960078u:goto L6a33ce;
case 6960082u:goto L6a33d2;
case 6960097u:goto L6a33e1;
case 6960103u:goto L6a33e7;
case 6960122u:goto L6a33fa;
case 6960126u:goto L6a33fe;
case 6960131u:goto L6a3403;
case 6960140u:goto L6a340c;
case 6960144u:goto L6a3410;
case 6960151u:goto L6a3417;
case 6960162u:goto L6a3422;
case 6960166u:goto L6a3426;
case 6960171u:goto L6a342b;
case 6960180u:goto L6a3434;
case 6960184u:goto L6a3438;
case 6960199u:goto L6a3447;
case 6960227u:goto L6a3463;
default:goto out_flags;}
L6a32a0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6959776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6959782u);
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6959790u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6959791u);r4=p;}
r6=LD(u32,4,(120u+r0),6959792u);
r0=LD(u32,4,(12u+r6),6959795u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6959800u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6959803u);r4=p;}
if(!cf)goto L6a330c;
L6a32be:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a330c;
L6a32c2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6959810u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a32d4;
L6a32c7:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6959824u,6959819u);r4=p;pc=t;goto out;}
L6a32d0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a330c;
L6a32d4:steps+=4;
r0=LD(u32,4,(8u+r0),6959828u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6959833u);
if(!zf)goto L6a3312;
L6a32df:steps+=3;
r0=LD(u32,4,(12u+r6),6959839u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6959842u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a32fd;
L6a32e7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a32fd;
L6a32eb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6959851u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3312;
L6a32f0:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6959865u,6959860u);r4=p;pc=t;goto out;}
L6a32f9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3312;
L6a32fd:steps+=5;
r1=LD(u32,4,(7980672u),6959869u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6959875u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6959876u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6959878u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6959884u,6959879u);r4=p;pc=t;goto out;}
L6a330c:steps+=2;
ST(u32,4,(20u+r4),r3,6959884u);
{if(steps>=X->end){pc=6959839u;goto out_flags;}goto L6a32df;}
L6a3312:steps+=6;
r2=LD(u32,4,(8547524u),6959890u);
r6=LD(u32,4,(120u+r2),6959896u);
r0=LD(u32,4,(12u+r6),6959899u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6959905u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3376;
L6a3326:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3376;
L6a332a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6959914u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a333c;
L6a332f:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6959928u,6959923u);r4=p;pc=t;goto out;}
L6a3338:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3376;
L6a333c:steps+=4;
r0=LD(u32,4,(8u+r0),6959932u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6959937u);
if(!zf)goto L6a337c;
L6a3347:steps+=4;
r0=LD(u32,4,(12u+r6),6959943u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6959949u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3368;
L6a3352:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3368;
L6a3356:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6959958u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a337c;
L6a335b:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6959972u,6959967u);r4=p;pc=t;goto out;}
L6a3364:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a337c;
L6a3368:steps+=5;
r0=LD(u32,4,(7980672u),6959976u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6959981u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6959982u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6959984u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6959990u,6959985u);r4=p;pc=t;goto out;}
L6a3376:steps+=2;
ST(u32,4,(16u+r4),r3,6959990u);
{if(steps>=X->end){pc=6959943u;goto out_flags;}goto L6a3347;}
L6a337c:steps+=6;
r1=LD(u32,4,(8547524u),6959996u);
r6=LD(u32,4,(120u+r1),6960002u);
r0=LD(u32,4,(12u+r6),6960005u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6960011u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a33e1;
L6a3390:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a33e1;
L6a3394:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6960020u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a33a6;
L6a3399:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6960034u,6960029u);r4=p;pc=t;goto out;}
L6a33a2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a33e1;
L6a33a6:steps+=4;
r0=LD(u32,4,(8u+r0),6960038u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6960043u);
if(!zf)goto L6a33e7;
L6a33b1:steps+=4;
r0=LD(u32,4,(12u+r6),6960049u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6960055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a33d2;
L6a33bc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a33d2;
L6a33c0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6960064u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a33e7;
L6a33c5:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6960078u,6960073u);r4=p;pc=t;goto out;}
L6a33ce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a33e7;
L6a33d2:steps+=5;
r2=LD(u32,4,(7980672u),6960082u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6960088u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6960089u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6960091u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6960097u,6960092u);r4=p;pc=t;goto out;}
L6a33e1:steps+=2;
ST(u32,4,(12u+r4),r3,6960097u);
{if(steps>=X->end){pc=6960049u;goto out_flags;}goto L6a33b1;}
L6a33e7:steps+=6;
r0=LD(u32,4,(8547524u),6960103u);
r6=LD(u32,4,(120u+r0),6960108u);
r0=LD(u32,4,(12u+r6),6960111u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6960117u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3417;
L6a33fa:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3417;
L6a33fe:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6960126u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3410;
L6a3403:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6960140u,6960135u);r4=p;pc=t;goto out;}
L6a340c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3417;
L6a3410:steps+=3;
r3=LD(u32,4,(8u+r0),6960144u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3447;
L6a3417:steps+=4;
r0=LD(u32,4,(12u+r6),6960151u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6960157u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3438;
L6a3422:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3438;
L6a3426:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6960166u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3447;
L6a342b:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6960180u,6960175u);r4=p;pc=t;goto out;}
L6a3434:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3447;
L6a3438:steps+=5;
r1=LD(u32,4,(7980672u),6960184u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6960190u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6960191u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6960193u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6960199u,6960194u);r4=p;pc=t;goto out;}
L6a3447:steps+=11;
r2=LD(u32,4,(12u+r4),6960199u);
r0=LD(u32,4,(16u+r4),6960203u);
r1=LD(u32,4,(20u+r4),6960207u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6960211u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6960212u);r4=p;}
r2=LD(u32,4,(16u+r5),6960213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6960216u);r4=p;}
r0=LD(u32,4,(8u+r5),6960217u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6960220u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6960224u),p=r4-4;ST(u32,4,p,6960227u,6960224u);r4=p;pc=t;goto out;}
L6a3463:steps+=7;
{u32 x=LD(u32,4,r4,6960227u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6960228u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6960231u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6960234u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6960235u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a3470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6960240u:goto L6a3470;
case 6960268u:goto L6a348c;
case 6960272u:goto L6a3490;
case 6960277u:goto L6a3495;
case 6960286u:goto L6a349e;
case 6960290u:goto L6a34a2;
case 6960297u:goto L6a34a9;
case 6960305u:goto L6a34b1;
case 6960309u:goto L6a34b5;
case 6960314u:goto L6a34ba;
case 6960323u:goto L6a34c3;
case 6960327u:goto L6a34c7;
case 6960342u:goto L6a34d6;
case 6960346u:goto L6a34da;
case 6960359u:goto L6a34e7;
default:goto out_flags;}
L6a3470:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6960240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6960246u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6960254u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6960255u);r4=p;}
r6=LD(u32,4,(120u+r0),6960256u);
r0=LD(u32,4,(12u+r6),6960259u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6960262u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6960265u);r4=p;}
if(!cf)goto L6a34d6;
L6a348c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a34d6;
L6a3490:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6960272u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a34a2;
L6a3495:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6960286u,6960281u);r4=p;pc=t;goto out;}
L6a349e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a34d6;
L6a34a2:steps+=3;
r3=LD(u32,4,(8u+r0),6960290u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a34da;
L6a34a9:steps+=3;
r0=LD(u32,4,(12u+r6),6960297u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6960300u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a34c7;
L6a34b1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a34c7;
L6a34b5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6960309u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a34da;
L6a34ba:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6960323u,6960318u);r4=p;pc=t;goto out;}
L6a34c3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a34da;
L6a34c7:steps+=5;
r1=LD(u32,4,(7980672u),6960327u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6960333u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6960334u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6960336u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6960342u,6960337u);r4=p;pc=t;goto out;}
L6a34d6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6960297u;goto out_flags;}goto L6a34a9;}
L6a34da:steps+=5;
r2=LD(u32,4,(8u+r5),6960346u);
r0=LD(u32,4,(16u+r5),6960349u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6960352u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6960356u),p=r4-4;ST(u32,4,p,6960359u,6960356u);r4=p;pc=t;goto out;}
L6a34e7:steps+=7;
{u32 x=LD(u32,4,r4,6960359u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6960360u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6960363u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6960366u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6960367u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a34f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6960368u:goto L6a34f0;
case 6960388u:goto L6a3504;
case 6960392u:goto L6a3508;
case 6960397u:goto L6a350d;
case 6960405u:goto L6a3515;
case 6960410u:goto L6a351a;
case 6960414u:goto L6a351e;
case 6960422u:goto L6a3526;
case 6960424u:goto L6a3528;
case 6960435u:goto L6a3533;
case 6960442u:goto L6a353a;
case 6960446u:goto L6a353e;
case 6960461u:goto L6a354d;
case 6960476u:goto L6a355c;
default:goto out_flags;}
L6a34f0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6960368u);r4=p;}
r0=LD(u32,4,(8547524u),6960369u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6960374u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6960375u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6960376u);r4=p;}
r7=LD(u32,4,(120u+r0),6960377u);
r6=LD(u32,4,(12u+r7),6960380u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6960383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a353e;
L6a3504:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a353e;
L6a3508:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6960392u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3515;
L6a350d:steps+=3;
r6=LD(u32,4,(8u+r6),6960397u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a353a;
L6a3515:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6960410u,6960405u);r4=p;pc=t;goto out;}
L6a351a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3526;
L6a351e:steps+=3;
r6=LD(u32,4,(8u+r6),6960414u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a3528;
L6a3526:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a3528:steps+=4;
r0=LD(u32,4,(16u+r7),6960424u);
r1=LD(u32,4,(60u+r0),6960427u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6960430u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a353a;
L6a3533:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6960442u,6960437u);r4=p;pc=t;goto out;}
L6a353a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a354d;
L6a353e:steps+=5;
r2=LD(u32,4,(7980676u),6960446u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6960452u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6960453u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6960455u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6960461u,6960456u);r4=p;pc=t;goto out;}
L6a354d:steps+=5;
r0=LD(u32,4,(28u+r4),6960461u);
r1=LD(u32,4,(20u+r4),6960465u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6960469u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(28u+r4),6960472u),p=r4-4;ST(u32,4,p,6960476u,6960472u);r4=p;pc=t;goto out;}
L6a355c:steps+=6;
{u32 x=LD(u32,4,r4,6960476u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6960477u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6960480u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6960481u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6960482u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a35b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6960560u:goto L6a35b0;
case 6960588u:goto L6a35cc;
case 6960592u:goto L6a35d0;
case 6960597u:goto L6a35d5;
case 6960606u:goto L6a35de;
case 6960610u:goto L6a35e2;
case 6960617u:goto L6a35e9;
case 6960625u:goto L6a35f1;
case 6960629u:goto L6a35f5;
case 6960634u:goto L6a35fa;
case 6960643u:goto L6a3603;
case 6960647u:goto L6a3607;
case 6960662u:goto L6a3616;
case 6960666u:goto L6a361a;
case 6960686u:goto L6a362e;
case 6960690u:goto L6a3632;
case 6960697u:goto L6a3639;
case 6960711u:goto L6a3647;
case 6960722u:goto L6a3652;
case 6960726u:goto L6a3656;
case 6960732u:goto L6a365c;
case 6960737u:goto L6a3661;
case 6960743u:goto L6a3667;
case 6960750u:goto L6a366e;
case 6960752u:goto L6a3670;
case 6960771u:goto L6a3683;
default:goto out_flags;}
L6a35b0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6960560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6960566u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6960574u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6960575u);r4=p;}
r6=LD(u32,4,(120u+r0),6960576u);
r0=LD(u32,4,(12u+r6),6960579u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6960582u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6960585u);r4=p;}
if(!cf)goto L6a3616;
L6a35cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3616;
L6a35d0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6960592u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a35e2;
L6a35d5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6960606u,6960601u);r4=p;pc=t;goto out;}
L6a35de:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3616;
L6a35e2:steps+=3;
r3=LD(u32,4,(8u+r0),6960610u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a361a;
L6a35e9:steps+=3;
r0=LD(u32,4,(12u+r6),6960617u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6960620u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3607;
L6a35f1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3607;
L6a35f5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6960629u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a361a;
L6a35fa:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6960643u,6960638u);r4=p;pc=t;goto out;}
L6a3603:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a361a;
L6a3607:steps+=5;
r1=LD(u32,4,(7980672u),6960647u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6960653u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6960654u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6960656u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6960662u,6960657u);r4=p;pc=t;goto out;}
L6a3616:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6960617u;goto out_flags;}goto L6a35e9;}
L6a361a:steps+=6;
r2=LD(u32,4,(8547524u),6960666u);
r1=LD(u32,4,(120u+r2),6960672u);
r0=LD(u32,4,(12u+r1),6960675u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6960681u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3639;
L6a362e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3639;
L6a3632:steps+=3;
r0=LD(u32,4,(0u+r0),6960690u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3647;
L6a3639:steps+=5;
r0=LD(u32,4,(7980660u),6960697u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6960702u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6960703u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6960705u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6960711u,6960706u);r4=p;pc=t;goto out;}
L6a3647:steps+=4;
r0=LD(u32,4,(12u+r1),6960711u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6960717u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a366e;
L6a3652:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a366e;
L6a3656:steps+=3;
r1=LD(u32,4,(0u+r0),6960726u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a366e;
L6a365c:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3667;
L6a3661:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6960737u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a366e;
L6a3667:steps+=2;
r0=1u;
goto L6a3670;
L6a366e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a3670:steps+=8;
r2=LD(u32,4,(8u+r5),6960752u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r5),6960757u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6960763u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6960764u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6960768u),p=r4-4;ST(u32,4,p,6960771u,6960768u);r4=p;pc=t;goto out;}
L6a3683:steps+=7;
{u32 x=LD(u32,4,r4,6960771u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6960772u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6960775u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6960778u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6960779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a3690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6960784u:goto L6a3690;
case 6960812u:goto L6a36ac;
case 6960818u:goto L6a36b2;
case 6960823u:goto L6a36b7;
case 6960832u:goto L6a36c0;
case 6960836u:goto L6a36c4;
case 6960847u:goto L6a36cf;
case 6960855u:goto L6a36d7;
case 6960859u:goto L6a36db;
case 6960864u:goto L6a36e0;
case 6960873u:goto L6a36e9;
case 6960877u:goto L6a36ed;
case 6960892u:goto L6a36fc;
case 6960900u:goto L6a3704;
case 6960920u:goto L6a3718;
case 6960924u:goto L6a371c;
case 6960929u:goto L6a3721;
case 6960938u:goto L6a372a;
case 6960942u:goto L6a372e;
case 6960953u:goto L6a3739;
case 6960964u:goto L6a3744;
case 6960968u:goto L6a3748;
case 6960973u:goto L6a374d;
case 6960982u:goto L6a3756;
case 6960986u:goto L6a375a;
case 6961000u:goto L6a3768;
case 6961006u:goto L6a376e;
case 6961026u:goto L6a3782;
case 6961030u:goto L6a3786;
case 6961035u:goto L6a378b;
case 6961044u:goto L6a3794;
case 6961048u:goto L6a3798;
case 6961055u:goto L6a379f;
case 6961066u:goto L6a37aa;
case 6961070u:goto L6a37ae;
case 6961075u:goto L6a37b3;
case 6961084u:goto L6a37bc;
case 6961088u:goto L6a37c0;
case 6961103u:goto L6a37cf;
case 6961126u:goto L6a37e6;
default:goto out_flags;}
L6a3690:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6960784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6960790u);
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6960798u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6960799u);r4=p;}
r6=LD(u32,4,(120u+r0),6960800u);
r0=LD(u32,4,(12u+r6),6960803u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6960806u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6960809u);r4=p;}
if(!cf)goto L6a36fc;
L6a36ac:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a36fc;
L6a36b2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6960818u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a36c4;
L6a36b7:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6960832u,6960827u);r4=p;pc=t;goto out;}
L6a36c0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a36fc;
L6a36c4:steps+=4;
r0=LD(u32,4,(8u+r0),6960836u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6960841u);
if(!zf)goto L6a3704;
L6a36cf:steps+=3;
r0=LD(u32,4,(12u+r6),6960847u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6960850u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a36ed;
L6a36d7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a36ed;
L6a36db:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6960859u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3704;
L6a36e0:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6960873u,6960868u);r4=p;pc=t;goto out;}
L6a36e9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3704;
L6a36ed:steps+=5;
r1=LD(u32,4,(7980672u),6960877u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6960883u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6960884u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6960886u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6960892u,6960887u);r4=p;pc=t;goto out;}
L6a36fc:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,6960894u);
{if(steps>=X->end){pc=6960847u;goto out_flags;}goto L6a36cf;}
L6a3704:steps+=6;
r2=LD(u32,4,(8547524u),6960900u);
r6=LD(u32,4,(120u+r2),6960906u);
r0=LD(u32,4,(12u+r6),6960909u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6960915u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3768;
L6a3718:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3768;
L6a371c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6960924u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a372e;
L6a3721:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6960938u,6960933u);r4=p;pc=t;goto out;}
L6a372a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3768;
L6a372e:steps+=4;
r0=LD(u32,4,(8u+r0),6960942u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6960947u);
if(!zf)goto L6a376e;
L6a3739:steps+=4;
r0=LD(u32,4,(12u+r6),6960953u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6960959u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a375a;
L6a3744:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a375a;
L6a3748:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6960968u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a376e;
L6a374d:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6960982u,6960977u);r4=p;pc=t;goto out;}
L6a3756:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a376e;
L6a375a:steps+=5;
r0=LD(u32,4,(7980672u),6960986u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6960991u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6960992u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6960994u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6961000u,6960995u);r4=p;pc=t;goto out;}
L6a3768:steps+=2;
ST(u32,4,(16u+r4),r3,6961000u);
{if(steps>=X->end){pc=6960953u;goto out_flags;}goto L6a3739;}
L6a376e:steps+=6;
r1=LD(u32,4,(8547524u),6961006u);
r6=LD(u32,4,(120u+r1),6961012u);
r0=LD(u32,4,(12u+r6),6961015u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6961021u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a379f;
L6a3782:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a379f;
L6a3786:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6961030u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3798;
L6a378b:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6961044u,6961039u);r4=p;pc=t;goto out;}
L6a3794:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a379f;
L6a3798:steps+=3;
r3=LD(u32,4,(8u+r0),6961048u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a37cf;
L6a379f:steps+=4;
r0=LD(u32,4,(12u+r6),6961055u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6961061u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a37c0;
L6a37aa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a37c0;
L6a37ae:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6961070u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a37cf;
L6a37b3:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6961084u,6961079u);r4=p;pc=t;goto out;}
L6a37bc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a37cf;
L6a37c0:steps+=5;
r2=LD(u32,4,(7980672u),6961088u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6961094u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6961095u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6961097u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6961103u,6961098u);r4=p;pc=t;goto out;}
L6a37cf:steps+=9;
r0=LD(u32,4,(16u+r4),6961103u);
r1=LD(u32,4,(20u+r4),6961107u);
r2=LD(u32,4,(16u+r5),6961111u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6961114u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6961115u);r4=p;}
r0=LD(u32,4,(8u+r5),6961116u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6961119u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6961123u),p=r4-4;ST(u32,4,p,6961126u,6961123u);r4=p;pc=t;goto out;}
L6a37e6:steps+=7;
{u32 x=LD(u32,4,r4,6961126u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6961127u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6961130u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6961133u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6961134u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a37f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6961136u:goto L6a37f0;
case 6961164u:goto L6a380c;
case 6961168u:goto L6a3810;
case 6961173u:goto L6a3815;
case 6961182u:goto L6a381e;
case 6961186u:goto L6a3822;
case 6961193u:goto L6a3829;
case 6961201u:goto L6a3831;
case 6961205u:goto L6a3835;
case 6961210u:goto L6a383a;
case 6961219u:goto L6a3843;
case 6961223u:goto L6a3847;
case 6961238u:goto L6a3856;
case 6961242u:goto L6a385a;
case 6961257u:goto L6a3869;
case 6961277u:goto L6a387d;
default:goto out_flags;}
L6a37f0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6961136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6961142u);
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6961150u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6961151u);r4=p;}
r6=LD(u32,4,(120u+r0),6961152u);
r0=LD(u32,4,(12u+r6),6961155u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6961158u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6961161u);r4=p;}
if(!cf)goto L6a3856;
L6a380c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3856;
L6a3810:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6961168u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3822;
L6a3815:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6961182u,6961177u);r4=p;pc=t;goto out;}
L6a381e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3856;
L6a3822:steps+=3;
r3=LD(u32,4,(8u+r0),6961186u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a385a;
L6a3829:steps+=3;
r0=LD(u32,4,(12u+r6),6961193u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6961196u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3847;
L6a3831:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3847;
L6a3835:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6961205u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a385a;
L6a383a:steps+=2;
r7=(48u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6961219u,6961214u);r4=p;pc=t;goto out;}
L6a3843:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a385a;
L6a3847:steps+=5;
r1=LD(u32,4,(7980672u),6961223u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6961229u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6961230u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6961232u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6961238u,6961233u);r4=p;pc=t;goto out;}
L6a3856:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6961193u;goto out_flags;}goto L6a3829;}
L6a385a:steps+=4;
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6961246u);r4=p;}
r7=2u;
{u32 t=7124496u,p=r4-4;ST(u32,4,p,6961257u,6961252u);r4=p;pc=t;goto out;}
L6a3869:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6961257u;if(X->exec(X->cpu,4,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6961257u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r5),6961261u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6961264u);r4=p;}
r1=LD(u32,4,(8u+r5),6961265u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6961268u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6961268u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6961271u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6961274u),p=r4-4;ST(u32,4,p,6961277u,6961274u);r4=p;pc=t;goto out;}
L6a387d:steps+=7;
{u32 x=LD(u32,4,r4,6961277u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6961278u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6961281u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6961284u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6961285u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a3890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6961296u:goto L6a3890;
case 6961377u:goto L6a38e1;
case 6961381u:goto L6a38e5;
case 6961386u:goto L6a38ea;
case 6961395u:goto L6a38f3;
case 6961399u:goto L6a38f7;
case 6961410u:goto L6a3902;
case 6961418u:goto L6a390a;
case 6961422u:goto L6a390e;
case 6961427u:goto L6a3913;
case 6961436u:goto L6a391c;
case 6961440u:goto L6a3920;
case 6961455u:goto L6a392f;
case 6961461u:goto L6a3935;
case 6961500u:goto L6a395c;
case 6961504u:goto L6a3960;
case 6961509u:goto L6a3965;
case 6961517u:goto L6a396d;
case 6961522u:goto L6a3972;
case 6961526u:goto L6a3976;
case 6961534u:goto L6a397e;
case 6961536u:goto L6a3980;
case 6961547u:goto L6a398b;
case 6961554u:goto L6a3992;
case 6961556u:goto L6a3994;
case 6961560u:goto L6a3998;
case 6961575u:goto L6a39a7;
case 6961584u:goto L6a39b0;
case 6961593u:goto L6a39b9;
case 6961606u:goto L6a39c6;
case 6961629u:goto L6a39dd;
case 6961636u:goto L6a39e4;
case 6961646u:goto L6a39ee;
case 6961649u:goto L6a39f1;
case 6961677u:goto L6a3a0d;
default:goto out_flags;}
L6a3890:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6961296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6961302u);r4=p;}
{u32 x=7941752u,p=r4-4;ST(u32,4,p,x,6961304u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6961309u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6961315u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6961319u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6961326u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6961330u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6961331u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6961332u);r4=p;}
r0=LD(u32,4,(8474856u),6961333u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6961340u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6961345u);
r0=LD(u32,4,(8u+r5),6961351u);
r1=LD(u32,4,(8547524u),6961354u);
r6=LD(u32,4,(120u+r1),6961360u);
ST(u32,4,(24u+r4),r0,6961363u);
r0=LD(u32,4,(12u+r6),6961367u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6961372u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a392f;
L6a38e1:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a392f;
L6a38e5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6961381u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a38f7;
L6a38ea:steps+=2;
r7=(28u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6961395u,6961390u);r4=p;pc=t;goto out;}
L6a38f3:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a392f;
L6a38f7:steps+=4;
r0=LD(u32,4,(8u+r0),6961399u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6961404u);
if(!zf)goto L6a3935;
L6a3902:steps+=3;
r0=LD(u32,4,(12u+r6),6961410u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6961413u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3920;
L6a390a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3920;
L6a390e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6961422u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3935;
L6a3913:steps+=2;
r7=(44u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6961436u,6961431u);r4=p;pc=t;goto out;}
L6a391c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3935;
L6a3920:steps+=5;
r2=LD(u32,4,(7980672u),6961440u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6961446u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6961447u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6961449u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6961455u,6961450u);r4=p;pc=t;goto out;}
L6a392f:steps+=2;
ST(u32,4,(20u+r4),r3,6961455u);
{if(steps>=X->end){pc=6961410u;goto out_flags;}goto L6a3902;}
L6a3935:steps+=10;
ST(u32,4,(84u+r4),15u,6961461u);
ST(u32,4,(80u+r4),r3,6961469u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6961473u);
ST(u32,4,(104u+r4),r3,6961477u);
r0=LD(u32,4,(8547524u),6961481u);
r7=LD(u32,4,(120u+r0),6961486u);
r6=LD(u32,4,(12u+r7),6961489u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6961495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3998;
L6a395c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3998;
L6a3960:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6961504u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a396d;
L6a3965:steps+=3;
r6=LD(u32,4,(8u+r6),6961509u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a3994;
L6a396d:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6961522u,6961517u);r4=p;pc=t;goto out;}
L6a3972:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a397e;
L6a3976:steps+=3;
r6=LD(u32,4,(8u+r6),6961526u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a3980;
L6a397e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a3980:steps+=4;
r0=LD(u32,4,(16u+r7),6961536u);
r1=LD(u32,4,(60u+r0),6961539u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6961542u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a3994;
L6a398b:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6961554u,6961549u);r4=p;pc=t;goto out;}
L6a3992:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a3994:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a39a7;
L6a3998:steps+=5;
r2=LD(u32,4,(7980676u),6961560u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6961566u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6961567u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6961569u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6961575u,6961570u);r4=p;pc=t;goto out;}
L6a39a7:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L6a39b0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6961584u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6961584u;goto out_flags;}goto L6a39b0;}
L6a39b9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6961595u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6961596u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6961606u,6961601u);r4=p;pc=t;goto out;}
L6a39c6:steps+=8;
r1=LD(u32,4,(20u+r4),6961606u);
r2=LD(u32,4,(16u+r5),6961610u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6961617u);r4=p;}
r0=LD(u32,4,(28u+r4),6961618u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6961622u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6961626u),p=r4-4;ST(u32,4,p,6961629u,6961626u);r4=p;pc=t;goto out;}
L6a39dd:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6961629u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a39f1;
L6a39e4:steps+=3;
r1=LD(u32,4,(64u+r4),6961636u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6961640u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6961646u,6961641u);r4=p;pc=t;goto out;}
L6a39ee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a39f1:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6961651u);
ST(u32,4,(0u+X->fs),r1,6961655u);
{u32 x=LD(u32,4,r4,6961662u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6961663u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6961664u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6961665u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6961666u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6961677u,6961672u);r4=p;pc=t;goto out;}
L6a3a0d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6961679u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6961680u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a3a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6961696u:goto L6a3a20;
case 6961724u:goto L6a3a3c;
case 6961728u:goto L6a3a40;
case 6961733u:goto L6a3a45;
case 6961742u:goto L6a3a4e;
case 6961746u:goto L6a3a52;
case 6961757u:goto L6a3a5d;
case 6961765u:goto L6a3a65;
case 6961769u:goto L6a3a69;
case 6961774u:goto L6a3a6e;
case 6961783u:goto L6a3a77;
case 6961787u:goto L6a3a7b;
case 6961802u:goto L6a3a8a;
case 6961812u:goto L6a3a94;
case 6961832u:goto L6a3aa8;
case 6961836u:goto L6a3aac;
case 6961841u:goto L6a3ab1;
case 6961849u:goto L6a3ab9;
case 6961854u:goto L6a3abe;
case 6961858u:goto L6a3ac2;
case 6961866u:goto L6a3aca;
case 6961868u:goto L6a3acc;
case 6961879u:goto L6a3ad7;
case 6961886u:goto L6a3ade;
case 6961890u:goto L6a3ae2;
case 6961905u:goto L6a3af1;
case 6961922u:goto L6a3b02;
default:goto out_flags;}
L6a3a20:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6961696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6961702u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6961710u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6961711u);r4=p;}
r6=LD(u32,4,(120u+r0),6961712u);
r0=LD(u32,4,(12u+r6),6961715u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6961718u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6961721u);r4=p;}
if(!cf)goto L6a3a8a;
L6a3a3c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3a8a;
L6a3a40:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6961728u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3a52;
L6a3a45:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6961742u,6961737u);r4=p;pc=t;goto out;}
L6a3a4e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3a8a;
L6a3a52:steps+=4;
r0=LD(u32,4,(8u+r0),6961746u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6961751u);
if(!zf)goto L6a3a94;
L6a3a5d:steps+=3;
r0=LD(u32,4,(12u+r6),6961757u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6961760u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3a7b;
L6a3a65:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3a7b;
L6a3a69:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6961769u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3a94;
L6a3a6e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6961783u,6961778u);r4=p;pc=t;goto out;}
L6a3a77:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3a94;
L6a3a7b:steps+=5;
r1=LD(u32,4,(7980672u),6961787u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6961793u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6961794u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6961796u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6961802u,6961797u);r4=p;pc=t;goto out;}
L6a3a8a:steps+=2;
ST(u32,4,(12u+r4),0u,6961802u);
{if(steps>=X->end){pc=6961757u;goto out_flags;}goto L6a3a5d;}
L6a3a94:steps+=6;
r2=LD(u32,4,(8547524u),6961812u);
r7=LD(u32,4,(120u+r2),6961818u);
r6=LD(u32,4,(12u+r7),6961821u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6961827u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3ae2;
L6a3aa8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3ae2;
L6a3aac:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6961836u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3ab9;
L6a3ab1:steps+=3;
r6=LD(u32,4,(8u+r6),6961841u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a3ade;
L6a3ab9:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6961854u,6961849u);r4=p;pc=t;goto out;}
L6a3abe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3aca;
L6a3ac2:steps+=3;
r6=LD(u32,4,(8u+r6),6961858u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a3acc;
L6a3aca:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a3acc:steps+=4;
r0=LD(u32,4,(16u+r7),6961868u);
r1=LD(u32,4,(60u+r0),6961871u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6961874u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a3ade;
L6a3ad7:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6961886u,6961881u);r4=p;pc=t;goto out;}
L6a3ade:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3af1;
L6a3ae2:steps+=5;
r2=LD(u32,4,(7980676u),6961890u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6961896u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6961897u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6961899u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6961905u,6961900u);r4=p;pc=t;goto out;}
L6a3af1:steps+=7;
r0=LD(u32,4,(12u+r4),6961905u);
r2=LD(u32,4,(8u+r5),6961909u);
r1=LD(u32,4,(16u+r5),6961912u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6961915u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6961916u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6961919u),p=r4-4;ST(u32,4,p,6961922u,6961919u);r4=p;pc=t;goto out;}
L6a3b02:steps+=16;
r1=LD(u32,4,(8547524u),6961922u);
r1=LD(u32,4,(120u+r1),6961928u);
r6=LD(u32,4,(8u+r1),6961931u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6961941u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),1u,6961942u);
r0=1u;
ST(u32,4,(8u+r6),r2,6961953u);
{u32 x=LD(u32,4,(8u+r1),6961956u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6961956u);}
{u32 x=LD(u32,4,r4,6961960u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6961961u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6961964u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6961965u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a3b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6961968u:goto L6a3b30;
case 6962049u:goto L6a3b81;
case 6962053u:goto L6a3b85;
case 6962058u:goto L6a3b8a;
case 6962067u:goto L6a3b93;
case 6962071u:goto L6a3b97;
case 6962082u:goto L6a3ba2;
case 6962090u:goto L6a3baa;
case 6962094u:goto L6a3bae;
case 6962099u:goto L6a3bb3;
case 6962108u:goto L6a3bbc;
case 6962112u:goto L6a3bc0;
case 6962127u:goto L6a3bcf;
case 6962133u:goto L6a3bd5;
case 6962172u:goto L6a3bfc;
case 6962176u:goto L6a3c00;
case 6962181u:goto L6a3c05;
case 6962189u:goto L6a3c0d;
case 6962194u:goto L6a3c12;
case 6962198u:goto L6a3c16;
case 6962206u:goto L6a3c1e;
case 6962208u:goto L6a3c20;
case 6962219u:goto L6a3c2b;
case 6962226u:goto L6a3c32;
case 6962228u:goto L6a3c34;
case 6962232u:goto L6a3c38;
case 6962247u:goto L6a3c47;
case 6962256u:goto L6a3c50;
case 6962265u:goto L6a3c59;
case 6962278u:goto L6a3c66;
case 6962301u:goto L6a3c7d;
case 6962343u:goto L6a3ca7;
case 6962353u:goto L6a3cb1;
case 6962356u:goto L6a3cb4;
case 6962387u:goto L6a3cd3;
default:goto out_flags;}
L6a3b30:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6961968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6961974u);r4=p;}
{u32 x=7941704u,p=r4-4;ST(u32,4,p,x,6961976u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6961981u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6961987u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6961991u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6961998u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6962002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6962003u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6962004u);r4=p;}
r0=LD(u32,4,(8474856u),6962005u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6962012u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6962017u);
r0=LD(u32,4,(8u+r5),6962023u);
r1=LD(u32,4,(8547524u),6962026u);
r6=LD(u32,4,(120u+r1),6962032u);
ST(u32,4,(24u+r4),r0,6962035u);
r0=LD(u32,4,(12u+r6),6962039u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6962044u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3bcf;
L6a3b81:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3bcf;
L6a3b85:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6962053u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3b97;
L6a3b8a:steps+=2;
r7=(28u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6962067u,6962062u);r4=p;pc=t;goto out;}
L6a3b93:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3bcf;
L6a3b97:steps+=4;
r0=LD(u32,4,(8u+r0),6962071u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6962076u);
if(!zf)goto L6a3bd5;
L6a3ba2:steps+=3;
r0=LD(u32,4,(12u+r6),6962082u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6962085u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3bc0;
L6a3baa:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3bc0;
L6a3bae:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6962094u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3bd5;
L6a3bb3:steps+=2;
r7=(44u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6962108u,6962103u);r4=p;pc=t;goto out;}
L6a3bbc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3bd5;
L6a3bc0:steps+=5;
r2=LD(u32,4,(7980672u),6962112u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6962118u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6962119u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6962121u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6962127u,6962122u);r4=p;pc=t;goto out;}
L6a3bcf:steps+=2;
ST(u32,4,(20u+r4),r3,6962127u);
{if(steps>=X->end){pc=6962082u;goto out_flags;}goto L6a3ba2;}
L6a3bd5:steps+=10;
ST(u32,4,(84u+r4),15u,6962133u);
ST(u32,4,(80u+r4),r3,6962141u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6962145u);
ST(u32,4,(104u+r4),r3,6962149u);
r0=LD(u32,4,(8547524u),6962153u);
r7=LD(u32,4,(120u+r0),6962158u);
r6=LD(u32,4,(12u+r7),6962161u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6962167u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3c38;
L6a3bfc:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3c38;
L6a3c00:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6962176u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3c0d;
L6a3c05:steps+=3;
r6=LD(u32,4,(8u+r6),6962181u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a3c34;
L6a3c0d:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6962194u,6962189u);r4=p;pc=t;goto out;}
L6a3c12:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3c1e;
L6a3c16:steps+=3;
r6=LD(u32,4,(8u+r6),6962198u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a3c20;
L6a3c1e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a3c20:steps+=4;
r0=LD(u32,4,(16u+r7),6962208u);
r1=LD(u32,4,(60u+r0),6962211u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6962214u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a3c34;
L6a3c2b:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6962226u,6962221u);r4=p;pc=t;goto out;}
L6a3c32:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a3c34:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3c47;
L6a3c38:steps+=5;
r2=LD(u32,4,(7980676u),6962232u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6962238u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6962239u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6962241u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6962247u,6962242u);r4=p;pc=t;goto out;}
L6a3c47:steps+=3;
r0=r6;
r1=(1u+r0);
r4=(0u+r4);
L6a3c50:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6962256u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6962256u;goto out_flags;}goto L6a3c50;}
L6a3c59:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6962267u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6962268u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6962278u,6962273u);r4=p;pc=t;goto out;}
L6a3c66:steps+=8;
r1=LD(u32,4,(20u+r4),6962278u);
r2=LD(u32,4,(16u+r5),6962282u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6962289u);r4=p;}
r0=LD(u32,4,(28u+r4),6962290u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6962294u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6962298u),p=r4-4;ST(u32,4,p,6962301u,6962298u);r4=p;pc=t;goto out;}
L6a3c7d:steps+=12;
r1=LD(u32,4,(8547524u),6962301u);
r1=LD(u32,4,(120u+r1),6962307u);
r6=LD(u32,4,(8u+r1),6962310u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=16u;
ST(u32,4,(0u+r6),1u,6962325u);
ST(u32,4,(8u+r6),r2,6962331u);
{u32 x=LD(u32,4,(8u+r1),6962334u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6962334u);}
{u32 x=LD(u32,4,(84u+r4),6962337u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a3cb4;
L6a3ca7:steps+=3;
r0=LD(u32,4,(64u+r4),6962343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6962347u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6962353u,6962348u);r4=p;pc=t;goto out;}
L6a3cb1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a3cb4:steps+=10;
r0=1u;
r1=LD(u32,4,(96u+r4),6962361u);
ST(u32,4,(0u+X->fs),r1,6962365u);
{u32 x=LD(u32,4,r4,6962372u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6962373u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6962374u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6962375u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6962376u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6962387u,6962382u);r4=p;pc=t;goto out;}
L6a3cd3:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6962389u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6962390u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a3d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6962496u:goto L6a3d40;
case 6962524u:goto L6a3d5c;
case 6962528u:goto L6a3d60;
case 6962533u:goto L6a3d65;
case 6962542u:goto L6a3d6e;
case 6962546u:goto L6a3d72;
case 6962557u:goto L6a3d7d;
case 6962565u:goto L6a3d85;
case 6962569u:goto L6a3d89;
case 6962574u:goto L6a3d8e;
case 6962583u:goto L6a3d97;
case 6962587u:goto L6a3d9b;
case 6962602u:goto L6a3daa;
case 6962612u:goto L6a3db4;
case 6962632u:goto L6a3dc8;
case 6962636u:goto L6a3dcc;
case 6962641u:goto L6a3dd1;
case 6962650u:goto L6a3dda;
case 6962654u:goto L6a3dde;
case 6962661u:goto L6a3de5;
case 6962672u:goto L6a3df0;
case 6962676u:goto L6a3df4;
case 6962681u:goto L6a3df9;
case 6962690u:goto L6a3e02;
case 6962694u:goto L6a3e06;
case 6962708u:goto L6a3e14;
case 6962712u:goto L6a3e18;
case 6962730u:goto L6a3e2a;
default:goto out_flags;}
L6a3d40:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6962496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6962502u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6962510u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6962511u);r4=p;}
r6=LD(u32,4,(120u+r0),6962512u);
r0=LD(u32,4,(12u+r6),6962515u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6962518u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6962521u);r4=p;}
if(!cf)goto L6a3daa;
L6a3d5c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3daa;
L6a3d60:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6962528u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3d72;
L6a3d65:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6962542u,6962537u);r4=p;pc=t;goto out;}
L6a3d6e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3daa;
L6a3d72:steps+=4;
r0=LD(u32,4,(8u+r0),6962546u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6962551u);
if(!zf)goto L6a3db4;
L6a3d7d:steps+=3;
r0=LD(u32,4,(12u+r6),6962557u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6962560u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3d9b;
L6a3d85:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3d9b;
L6a3d89:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6962569u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3db4;
L6a3d8e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6962583u,6962578u);r4=p;pc=t;goto out;}
L6a3d97:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3db4;
L6a3d9b:steps+=5;
r1=LD(u32,4,(7980672u),6962587u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6962593u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6962594u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6962596u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6962602u,6962597u);r4=p;pc=t;goto out;}
L6a3daa:steps+=2;
ST(u32,4,(12u+r4),0u,6962602u);
{if(steps>=X->end){pc=6962557u;goto out_flags;}goto L6a3d7d;}
L6a3db4:steps+=6;
r2=LD(u32,4,(8547524u),6962612u);
r3=LD(u32,4,(120u+r2),6962618u);
r0=LD(u32,4,(12u+r3),6962621u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6962627u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3e14;
L6a3dc8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3e14;
L6a3dcc:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6962636u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3dde;
L6a3dd1:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6962650u,6962645u);r4=p;pc=t;goto out;}
L6a3dda:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3e14;
L6a3dde:steps+=3;
r6=LD(u32,4,(8u+r0),6962654u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3e18;
L6a3de5:steps+=4;
r0=LD(u32,4,(12u+r3),6962661u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6962667u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3e06;
L6a3df0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3e06;
L6a3df4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6962676u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3e18;
L6a3df9:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6962690u,6962685u);r4=p;pc=t;goto out;}
L6a3e02:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3e18;
L6a3e06:steps+=5;
r0=LD(u32,4,(7980672u),6962694u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6962699u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6962700u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6962702u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6962708u,6962703u);r4=p;pc=t;goto out;}
L6a3e14:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6962661u;goto out_flags;}goto L6a3de5;}
L6a3e18:steps+=7;
r1=LD(u32,4,(12u+r4),6962712u);
r2=LD(u32,4,(8u+r5),6962716u);
r0=LD(u32,4,(16u+r5),6962719u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6962722u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6962723u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6962727u),p=r4-4;ST(u32,4,p,6962730u,6962727u);r4=p;pc=t;goto out;}
L6a3e2a:steps+=16;
r1=LD(u32,4,(8547524u),6962730u);
r1=LD(u32,4,(120u+r1),6962736u);
r6=LD(u32,4,(8u+r1),6962739u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6962749u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),1u,6962750u);
r0=1u;
ST(u32,4,(8u+r6),r2,6962761u);
{u32 x=LD(u32,4,(8u+r1),6962764u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6962764u);}
{u32 x=LD(u32,4,r4,6962768u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6962769u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6962772u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6962773u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a3e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6962784u:goto L6a3e60;
case 6962812u:goto L6a3e7c;
case 6962816u:goto L6a3e80;
case 6962821u:goto L6a3e85;
case 6962830u:goto L6a3e8e;
case 6962834u:goto L6a3e92;
case 6962845u:goto L6a3e9d;
case 6962853u:goto L6a3ea5;
case 6962857u:goto L6a3ea9;
case 6962862u:goto L6a3eae;
case 6962871u:goto L6a3eb7;
case 6962875u:goto L6a3ebb;
case 6962890u:goto L6a3eca;
case 6962900u:goto L6a3ed4;
case 6962920u:goto L6a3ee8;
case 6962924u:goto L6a3eec;
case 6962929u:goto L6a3ef1;
case 6962938u:goto L6a3efa;
case 6962942u:goto L6a3efe;
case 6962949u:goto L6a3f05;
case 6962960u:goto L6a3f10;
case 6962964u:goto L6a3f14;
case 6962969u:goto L6a3f19;
case 6962978u:goto L6a3f22;
case 6962982u:goto L6a3f26;
case 6962996u:goto L6a3f34;
case 6963000u:goto L6a3f38;
case 6963018u:goto L6a3f4a;
default:goto out_flags;}
L6a3e60:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6962784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6962790u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6962798u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6962799u);r4=p;}
r6=LD(u32,4,(120u+r0),6962800u);
r0=LD(u32,4,(12u+r6),6962803u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6962806u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6962809u);r4=p;}
if(!cf)goto L6a3eca;
L6a3e7c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3eca;
L6a3e80:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6962816u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3e92;
L6a3e85:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6962830u,6962825u);r4=p;pc=t;goto out;}
L6a3e8e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3eca;
L6a3e92:steps+=4;
r0=LD(u32,4,(8u+r0),6962834u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6962839u);
if(!zf)goto L6a3ed4;
L6a3e9d:steps+=3;
r0=LD(u32,4,(12u+r6),6962845u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6962848u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3ebb;
L6a3ea5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3ebb;
L6a3ea9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6962857u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3ed4;
L6a3eae:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6962871u,6962866u);r4=p;pc=t;goto out;}
L6a3eb7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3ed4;
L6a3ebb:steps+=5;
r1=LD(u32,4,(7980672u),6962875u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6962881u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6962882u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6962884u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6962890u,6962885u);r4=p;pc=t;goto out;}
L6a3eca:steps+=2;
ST(u32,4,(12u+r4),0u,6962890u);
{if(steps>=X->end){pc=6962845u;goto out_flags;}goto L6a3e9d;}
L6a3ed4:steps+=6;
r2=LD(u32,4,(8547524u),6962900u);
r6=LD(u32,4,(120u+r2),6962906u);
r0=LD(u32,4,(12u+r6),6962909u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6962915u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3f34;
L6a3ee8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3f34;
L6a3eec:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6962924u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3efe;
L6a3ef1:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6962938u,6962933u);r4=p;pc=t;goto out;}
L6a3efa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3f34;
L6a3efe:steps+=3;
r3=LD(u32,4,(8u+r0),6962942u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3f38;
L6a3f05:steps+=4;
r0=LD(u32,4,(12u+r6),6962949u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6962955u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3f26;
L6a3f10:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3f26;
L6a3f14:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6962964u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3f38;
L6a3f19:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6962978u,6962973u);r4=p;pc=t;goto out;}
L6a3f22:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3f38;
L6a3f26:steps+=5;
r0=LD(u32,4,(7980672u),6962982u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6962987u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6962988u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6962990u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6962996u,6962991u);r4=p;pc=t;goto out;}
L6a3f34:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6962949u;goto out_flags;}goto L6a3f05;}
L6a3f38:steps+=7;
r1=LD(u32,4,(12u+r4),6963000u);
r2=LD(u32,4,(16u+r5),6963004u);
r0=LD(u32,4,(8u+r5),6963007u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6963010u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6963011u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6963015u),p=r4-4;ST(u32,4,p,6963018u,6963015u);r4=p;pc=t;goto out;}
L6a3f4a:steps+=7;
{u32 x=LD(u32,4,r4,6963018u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6963019u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6963022u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6963025u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6963026u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a3f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6963040u:goto L6a3f60;
case 6963070u:goto L6a3f7e;
case 6963074u:goto L6a3f82;
case 6963079u:goto L6a3f87;
case 6963088u:goto L6a3f90;
case 6963092u:goto L6a3f94;
case 6963103u:goto L6a3f9f;
case 6963111u:goto L6a3fa7;
case 6963115u:goto L6a3fab;
case 6963120u:goto L6a3fb0;
case 6963129u:goto L6a3fb9;
case 6963133u:goto L6a3fbd;
case 6963148u:goto L6a3fcc;
case 6963154u:goto L6a3fd2;
case 6963174u:goto L6a3fe6;
case 6963178u:goto L6a3fea;
case 6963183u:goto L6a3fef;
case 6963192u:goto L6a3ff8;
case 6963196u:goto L6a3ffc;
case 6963207u:goto L6a4007;
case 6963218u:goto L6a4012;
case 6963222u:goto L6a4016;
case 6963227u:goto L6a401b;
case 6963236u:goto L6a4024;
case 6963240u:goto L6a4028;
case 6963254u:goto L6a4036;
case 6963260u:goto L6a403c;
case 6963280u:goto L6a4050;
case 6963284u:goto L6a4054;
case 6963289u:goto L6a4059;
case 6963298u:goto L6a4062;
case 6963302u:goto L6a4066;
case 6963313u:goto L6a4071;
case 6963324u:goto L6a407c;
case 6963328u:goto L6a4080;
case 6963333u:goto L6a4085;
case 6963342u:goto L6a408e;
case 6963346u:goto L6a4092;
case 6963361u:goto L6a40a1;
case 6963367u:goto L6a40a7;
case 6963386u:goto L6a40ba;
case 6963390u:goto L6a40be;
case 6963395u:goto L6a40c3;
case 6963404u:goto L6a40cc;
case 6963408u:goto L6a40d0;
case 6963415u:goto L6a40d7;
case 6963426u:goto L6a40e2;
case 6963430u:goto L6a40e6;
case 6963435u:goto L6a40eb;
case 6963444u:goto L6a40f4;
case 6963448u:goto L6a40f8;
case 6963463u:goto L6a4107;
case 6963491u:goto L6a4123;
default:goto out_flags;}
L6a3f60:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6963040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6963046u);
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6963054u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6963055u);r4=p;}
r6=LD(u32,4,(120u+r0),6963056u);
r0=LD(u32,4,(12u+r6),6963059u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6963064u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6963067u);r4=p;}
if(!cf)goto L6a3fcc;
L6a3f7e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3fcc;
L6a3f82:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6963074u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3f94;
L6a3f87:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6963088u,6963083u);r4=p;pc=t;goto out;}
L6a3f90:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3fcc;
L6a3f94:steps+=4;
r0=LD(u32,4,(8u+r0),6963092u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6963097u);
if(!zf)goto L6a3fd2;
L6a3f9f:steps+=3;
r0=LD(u32,4,(12u+r6),6963103u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6963106u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a3fbd;
L6a3fa7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3fbd;
L6a3fab:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6963115u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3fd2;
L6a3fb0:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6963129u,6963124u);r4=p;pc=t;goto out;}
L6a3fb9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3fd2;
L6a3fbd:steps+=5;
r1=LD(u32,4,(7980672u),6963133u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6963139u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6963140u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6963142u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6963148u,6963143u);r4=p;pc=t;goto out;}
L6a3fcc:steps+=2;
ST(u32,4,(20u+r4),r3,6963148u);
{if(steps>=X->end){pc=6963103u;goto out_flags;}goto L6a3f9f;}
L6a3fd2:steps+=6;
r2=LD(u32,4,(8547524u),6963154u);
r6=LD(u32,4,(120u+r2),6963160u);
r0=LD(u32,4,(12u+r6),6963163u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6963169u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4036;
L6a3fe6:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4036;
L6a3fea:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6963178u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3ffc;
L6a3fef:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6963192u,6963187u);r4=p;pc=t;goto out;}
L6a3ff8:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4036;
L6a3ffc:steps+=4;
r0=LD(u32,4,(8u+r0),6963196u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6963201u);
if(!zf)goto L6a403c;
L6a4007:steps+=4;
r0=LD(u32,4,(12u+r6),6963207u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6963213u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4028;
L6a4012:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4028;
L6a4016:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6963222u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a403c;
L6a401b:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6963236u,6963231u);r4=p;pc=t;goto out;}
L6a4024:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a403c;
L6a4028:steps+=5;
r0=LD(u32,4,(7980672u),6963240u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6963245u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6963246u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6963248u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6963254u,6963249u);r4=p;pc=t;goto out;}
L6a4036:steps+=2;
ST(u32,4,(16u+r4),r3,6963254u);
{if(steps>=X->end){pc=6963207u;goto out_flags;}goto L6a4007;}
L6a403c:steps+=6;
r1=LD(u32,4,(8547524u),6963260u);
r6=LD(u32,4,(120u+r1),6963266u);
r0=LD(u32,4,(12u+r6),6963269u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6963275u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a40a1;
L6a4050:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a40a1;
L6a4054:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6963284u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4066;
L6a4059:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6963298u,6963293u);r4=p;pc=t;goto out;}
L6a4062:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a40a1;
L6a4066:steps+=4;
r0=LD(u32,4,(8u+r0),6963302u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6963307u);
if(!zf)goto L6a40a7;
L6a4071:steps+=4;
r0=LD(u32,4,(12u+r6),6963313u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6963319u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4092;
L6a407c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4092;
L6a4080:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6963328u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a40a7;
L6a4085:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6963342u,6963337u);r4=p;pc=t;goto out;}
L6a408e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a40a7;
L6a4092:steps+=5;
r2=LD(u32,4,(7980672u),6963346u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6963352u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6963353u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6963355u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6963361u,6963356u);r4=p;pc=t;goto out;}
L6a40a1:steps+=2;
ST(u32,4,(12u+r4),r3,6963361u);
{if(steps>=X->end){pc=6963313u;goto out_flags;}goto L6a4071;}
L6a40a7:steps+=6;
r0=LD(u32,4,(8547524u),6963367u);
r6=LD(u32,4,(120u+r0),6963372u);
r0=LD(u32,4,(12u+r6),6963375u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6963381u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a40d7;
L6a40ba:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a40d7;
L6a40be:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6963390u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a40d0;
L6a40c3:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6963404u,6963399u);r4=p;pc=t;goto out;}
L6a40cc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a40d7;
L6a40d0:steps+=3;
r3=LD(u32,4,(8u+r0),6963408u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4107;
L6a40d7:steps+=4;
r0=LD(u32,4,(12u+r6),6963415u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6963421u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a40f8;
L6a40e2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a40f8;
L6a40e6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6963430u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4107;
L6a40eb:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6963444u,6963439u);r4=p;pc=t;goto out;}
L6a40f4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4107;
L6a40f8:steps+=5;
r1=LD(u32,4,(7980672u),6963448u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6963454u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6963455u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6963457u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6963463u,6963458u);r4=p;pc=t;goto out;}
L6a4107:steps+=11;
r2=LD(u32,4,(12u+r4),6963463u);
r0=LD(u32,4,(16u+r4),6963467u);
r1=LD(u32,4,(20u+r4),6963471u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6963475u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6963476u);r4=p;}
r2=LD(u32,4,(16u+r5),6963477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6963480u);r4=p;}
r0=LD(u32,4,(8u+r5),6963481u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6963484u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6963488u),p=r4-4;ST(u32,4,p,6963491u,6963488u);r4=p;pc=t;goto out;}
L6a4123:steps+=7;
{u32 x=LD(u32,4,r4,6963491u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6963492u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6963495u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6963498u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6963499u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a4130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6963504u:goto L6a4130;
case 6963532u:goto L6a414c;
case 6963536u:goto L6a4150;
case 6963541u:goto L6a4155;
case 6963550u:goto L6a415e;
case 6963554u:goto L6a4162;
case 6963561u:goto L6a4169;
case 6963569u:goto L6a4171;
case 6963573u:goto L6a4175;
case 6963578u:goto L6a417a;
case 6963587u:goto L6a4183;
case 6963591u:goto L6a4187;
case 6963606u:goto L6a4196;
case 6963610u:goto L6a419a;
case 6963623u:goto L6a41a7;
default:goto out_flags;}
L6a4130:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6963504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6963510u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6963518u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6963519u);r4=p;}
r6=LD(u32,4,(120u+r0),6963520u);
r0=LD(u32,4,(12u+r6),6963523u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6963526u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6963529u);r4=p;}
if(!cf)goto L6a4196;
L6a414c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4196;
L6a4150:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6963536u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4162;
L6a4155:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6963550u,6963545u);r4=p;pc=t;goto out;}
L6a415e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4196;
L6a4162:steps+=3;
r3=LD(u32,4,(8u+r0),6963554u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a419a;
L6a4169:steps+=3;
r0=LD(u32,4,(12u+r6),6963561u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6963564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4187;
L6a4171:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4187;
L6a4175:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6963573u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a419a;
L6a417a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6963587u,6963582u);r4=p;pc=t;goto out;}
L6a4183:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a419a;
L6a4187:steps+=5;
r1=LD(u32,4,(7980672u),6963591u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6963597u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6963598u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6963600u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6963606u,6963601u);r4=p;pc=t;goto out;}
L6a4196:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6963561u;goto out_flags;}goto L6a4169;}
L6a419a:steps+=5;
r2=LD(u32,4,(8u+r5),6963610u);
r0=LD(u32,4,(16u+r5),6963613u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6963616u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6963620u),p=r4-4;ST(u32,4,p,6963623u,6963620u);r4=p;pc=t;goto out;}
L6a41a7:steps+=7;
{u32 x=LD(u32,4,r4,6963623u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6963624u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6963627u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6963630u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6963631u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a41b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6963632u:goto L6a41b0;
case 6963652u:goto L6a41c4;
case 6963656u:goto L6a41c8;
case 6963661u:goto L6a41cd;
case 6963669u:goto L6a41d5;
case 6963674u:goto L6a41da;
case 6963678u:goto L6a41de;
case 6963686u:goto L6a41e6;
case 6963688u:goto L6a41e8;
case 6963699u:goto L6a41f3;
case 6963706u:goto L6a41fa;
case 6963710u:goto L6a41fe;
case 6963725u:goto L6a420d;
case 6963740u:goto L6a421c;
default:goto out_flags;}
L6a41b0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6963632u);r4=p;}
r0=LD(u32,4,(8547524u),6963633u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6963638u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6963639u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6963640u);r4=p;}
r7=LD(u32,4,(120u+r0),6963641u);
r6=LD(u32,4,(12u+r7),6963644u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6963647u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a41fe;
L6a41c4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a41fe;
L6a41c8:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6963656u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a41d5;
L6a41cd:steps+=3;
r6=LD(u32,4,(8u+r6),6963661u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a41fa;
L6a41d5:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6963674u,6963669u);r4=p;pc=t;goto out;}
L6a41da:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a41e6;
L6a41de:steps+=3;
r6=LD(u32,4,(8u+r6),6963678u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a41e8;
L6a41e6:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a41e8:steps+=4;
r0=LD(u32,4,(16u+r7),6963688u);
r1=LD(u32,4,(60u+r0),6963691u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6963694u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a41fa;
L6a41f3:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6963706u,6963701u);r4=p;pc=t;goto out;}
L6a41fa:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a420d;
L6a41fe:steps+=5;
r2=LD(u32,4,(7980676u),6963710u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6963716u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6963717u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6963719u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6963725u,6963720u);r4=p;pc=t;goto out;}
L6a420d:steps+=5;
r0=LD(u32,4,(28u+r4),6963725u);
r1=LD(u32,4,(20u+r4),6963729u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6963733u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(28u+r4),6963736u),p=r4-4;ST(u32,4,p,6963740u,6963736u);r4=p;pc=t;goto out;}
L6a421c:steps+=6;
{u32 x=LD(u32,4,r4,6963740u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6963741u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6963744u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6963745u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6963746u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a4270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6963824u:goto L6a4270;
case 6963852u:goto L6a428c;
case 6963856u:goto L6a4290;
case 6963861u:goto L6a4295;
case 6963870u:goto L6a429e;
case 6963874u:goto L6a42a2;
case 6963881u:goto L6a42a9;
case 6963889u:goto L6a42b1;
case 6963893u:goto L6a42b5;
case 6963898u:goto L6a42ba;
case 6963907u:goto L6a42c3;
case 6963911u:goto L6a42c7;
case 6963926u:goto L6a42d6;
case 6963930u:goto L6a42da;
case 6963950u:goto L6a42ee;
case 6963954u:goto L6a42f2;
case 6963961u:goto L6a42f9;
case 6963975u:goto L6a4307;
case 6963986u:goto L6a4312;
case 6963990u:goto L6a4316;
case 6963996u:goto L6a431c;
case 6964001u:goto L6a4321;
case 6964007u:goto L6a4327;
case 6964014u:goto L6a432e;
case 6964016u:goto L6a4330;
case 6964035u:goto L6a4343;
default:goto out_flags;}
L6a4270:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6963824u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6963830u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6963838u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6963839u);r4=p;}
r6=LD(u32,4,(120u+r0),6963840u);
r0=LD(u32,4,(12u+r6),6963843u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6963846u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6963849u);r4=p;}
if(!cf)goto L6a42d6;
L6a428c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a42d6;
L6a4290:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6963856u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a42a2;
L6a4295:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6963870u,6963865u);r4=p;pc=t;goto out;}
L6a429e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a42d6;
L6a42a2:steps+=3;
r3=LD(u32,4,(8u+r0),6963874u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a42da;
L6a42a9:steps+=3;
r0=LD(u32,4,(12u+r6),6963881u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6963884u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a42c7;
L6a42b1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a42c7;
L6a42b5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6963893u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a42da;
L6a42ba:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6963907u,6963902u);r4=p;pc=t;goto out;}
L6a42c3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a42da;
L6a42c7:steps+=5;
r1=LD(u32,4,(7980672u),6963911u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6963917u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6963918u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6963920u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6963926u,6963921u);r4=p;pc=t;goto out;}
L6a42d6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6963881u;goto out_flags;}goto L6a42a9;}
L6a42da:steps+=6;
r2=LD(u32,4,(8547524u),6963930u);
r1=LD(u32,4,(120u+r2),6963936u);
r0=LD(u32,4,(12u+r1),6963939u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6963945u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a42f9;
L6a42ee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a42f9;
L6a42f2:steps+=3;
r0=LD(u32,4,(0u+r0),6963954u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4307;
L6a42f9:steps+=5;
r0=LD(u32,4,(7980660u),6963961u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6963966u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6963967u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6963969u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6963975u,6963970u);r4=p;pc=t;goto out;}
L6a4307:steps+=4;
r0=LD(u32,4,(12u+r1),6963975u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6963981u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a432e;
L6a4312:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a432e;
L6a4316:steps+=3;
r1=LD(u32,4,(0u+r0),6963990u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a432e;
L6a431c:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4327;
L6a4321:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6964001u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a432e;
L6a4327:steps+=2;
r0=1u;
goto L6a4330;
L6a432e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a4330:steps+=8;
r2=LD(u32,4,(8u+r5),6964016u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r5),6964021u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6964027u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6964028u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6964032u),p=r4-4;ST(u32,4,p,6964035u,6964032u);r4=p;pc=t;goto out;}
L6a4343:steps+=7;
{u32 x=LD(u32,4,r4,6964035u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6964036u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6964039u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6964042u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6964043u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a4350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6964048u:goto L6a4350;
case 6964076u:goto L6a436c;
case 6964082u:goto L6a4372;
case 6964087u:goto L6a4377;
case 6964096u:goto L6a4380;
case 6964100u:goto L6a4384;
case 6964111u:goto L6a438f;
case 6964119u:goto L6a4397;
case 6964123u:goto L6a439b;
case 6964128u:goto L6a43a0;
case 6964137u:goto L6a43a9;
case 6964141u:goto L6a43ad;
case 6964156u:goto L6a43bc;
case 6964164u:goto L6a43c4;
case 6964184u:goto L6a43d8;
case 6964188u:goto L6a43dc;
case 6964193u:goto L6a43e1;
case 6964202u:goto L6a43ea;
case 6964206u:goto L6a43ee;
case 6964217u:goto L6a43f9;
case 6964228u:goto L6a4404;
case 6964232u:goto L6a4408;
case 6964237u:goto L6a440d;
case 6964246u:goto L6a4416;
case 6964250u:goto L6a441a;
case 6964264u:goto L6a4428;
case 6964270u:goto L6a442e;
case 6964290u:goto L6a4442;
case 6964294u:goto L6a4446;
case 6964299u:goto L6a444b;
case 6964308u:goto L6a4454;
case 6964312u:goto L6a4458;
case 6964319u:goto L6a445f;
case 6964330u:goto L6a446a;
case 6964334u:goto L6a446e;
case 6964339u:goto L6a4473;
case 6964348u:goto L6a447c;
case 6964352u:goto L6a4480;
case 6964367u:goto L6a448f;
case 6964390u:goto L6a44a6;
default:goto out_flags;}
L6a4350:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6964048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6964054u);
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6964062u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6964063u);r4=p;}
r6=LD(u32,4,(120u+r0),6964064u);
r0=LD(u32,4,(12u+r6),6964067u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6964070u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6964073u);r4=p;}
if(!cf)goto L6a43bc;
L6a436c:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a43bc;
L6a4372:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6964082u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4384;
L6a4377:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6964096u,6964091u);r4=p;pc=t;goto out;}
L6a4380:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a43bc;
L6a4384:steps+=4;
r0=LD(u32,4,(8u+r0),6964100u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6964105u);
if(!zf)goto L6a43c4;
L6a438f:steps+=3;
r0=LD(u32,4,(12u+r6),6964111u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6964114u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a43ad;
L6a4397:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a43ad;
L6a439b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6964123u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a43c4;
L6a43a0:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6964137u,6964132u);r4=p;pc=t;goto out;}
L6a43a9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a43c4;
L6a43ad:steps+=5;
r1=LD(u32,4,(7980672u),6964141u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6964147u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6964148u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6964150u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6964156u,6964151u);r4=p;pc=t;goto out;}
L6a43bc:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,6964158u);
{if(steps>=X->end){pc=6964111u;goto out_flags;}goto L6a438f;}
L6a43c4:steps+=6;
r2=LD(u32,4,(8547524u),6964164u);
r6=LD(u32,4,(120u+r2),6964170u);
r0=LD(u32,4,(12u+r6),6964173u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6964179u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4428;
L6a43d8:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4428;
L6a43dc:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6964188u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a43ee;
L6a43e1:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6964202u,6964197u);r4=p;pc=t;goto out;}
L6a43ea:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4428;
L6a43ee:steps+=4;
r0=LD(u32,4,(8u+r0),6964206u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6964211u);
if(!zf)goto L6a442e;
L6a43f9:steps+=4;
r0=LD(u32,4,(12u+r6),6964217u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6964223u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a441a;
L6a4404:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a441a;
L6a4408:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6964232u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a442e;
L6a440d:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6964246u,6964241u);r4=p;pc=t;goto out;}
L6a4416:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a442e;
L6a441a:steps+=5;
r0=LD(u32,4,(7980672u),6964250u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6964255u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6964256u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6964258u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6964264u,6964259u);r4=p;pc=t;goto out;}
L6a4428:steps+=2;
ST(u32,4,(16u+r4),r3,6964264u);
{if(steps>=X->end){pc=6964217u;goto out_flags;}goto L6a43f9;}
L6a442e:steps+=6;
r1=LD(u32,4,(8547524u),6964270u);
r6=LD(u32,4,(120u+r1),6964276u);
r0=LD(u32,4,(12u+r6),6964279u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6964285u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a445f;
L6a4442:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a445f;
L6a4446:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6964294u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4458;
L6a444b:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6964308u,6964303u);r4=p;pc=t;goto out;}
L6a4454:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a445f;
L6a4458:steps+=3;
r3=LD(u32,4,(8u+r0),6964312u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a448f;
L6a445f:steps+=4;
r0=LD(u32,4,(12u+r6),6964319u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6964325u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4480;
L6a446a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4480;
L6a446e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6964334u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a448f;
L6a4473:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6964348u,6964343u);r4=p;pc=t;goto out;}
L6a447c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a448f;
L6a4480:steps+=5;
r2=LD(u32,4,(7980672u),6964352u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6964358u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6964359u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6964361u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6964367u,6964362u);r4=p;pc=t;goto out;}
L6a448f:steps+=9;
r0=LD(u32,4,(16u+r4),6964367u);
r1=LD(u32,4,(20u+r4),6964371u);
r2=LD(u32,4,(16u+r5),6964375u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6964378u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6964379u);r4=p;}
r0=LD(u32,4,(8u+r5),6964380u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6964383u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6964387u),p=r4-4;ST(u32,4,p,6964390u,6964387u);r4=p;pc=t;goto out;}
L6a44a6:steps+=7;
{u32 x=LD(u32,4,r4,6964390u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6964391u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6964394u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6964397u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6964398u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a44b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6964400u:goto L6a44b0;
case 6964428u:goto L6a44cc;
case 6964432u:goto L6a44d0;
case 6964437u:goto L6a44d5;
case 6964446u:goto L6a44de;
case 6964450u:goto L6a44e2;
case 6964457u:goto L6a44e9;
case 6964465u:goto L6a44f1;
case 6964469u:goto L6a44f5;
case 6964474u:goto L6a44fa;
case 6964483u:goto L6a4503;
case 6964487u:goto L6a4507;
case 6964502u:goto L6a4516;
case 6964506u:goto L6a451a;
case 6964521u:goto L6a4529;
case 6964541u:goto L6a453d;
default:goto out_flags;}
L6a44b0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6964400u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6964406u);
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6964414u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6964415u);r4=p;}
r6=LD(u32,4,(120u+r0),6964416u);
r0=LD(u32,4,(12u+r6),6964419u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6964422u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6964425u);r4=p;}
if(!cf)goto L6a4516;
L6a44cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4516;
L6a44d0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6964432u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a44e2;
L6a44d5:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6964446u,6964441u);r4=p;pc=t;goto out;}
L6a44de:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4516;
L6a44e2:steps+=3;
r3=LD(u32,4,(8u+r0),6964450u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a451a;
L6a44e9:steps+=3;
r0=LD(u32,4,(12u+r6),6964457u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6964460u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4507;
L6a44f1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4507;
L6a44f5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6964469u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a451a;
L6a44fa:steps+=2;
r7=(48u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6964483u,6964478u);r4=p;pc=t;goto out;}
L6a4503:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a451a;
L6a4507:steps+=5;
r1=LD(u32,4,(7980672u),6964487u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6964493u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6964494u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6964496u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6964502u,6964497u);r4=p;pc=t;goto out;}
L6a4516:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6964457u;goto out_flags;}goto L6a44e9;}
L6a451a:steps+=4;
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6964510u);r4=p;}
r7=2u;
{u32 t=7124496u,p=r4-4;ST(u32,4,p,6964521u,6964516u);r4=p;pc=t;goto out;}
L6a4529:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6964521u;if(X->exec(X->cpu,4,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6964521u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r5),6964525u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6964528u);r4=p;}
r1=LD(u32,4,(8u+r5),6964529u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6964532u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6964532u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6964535u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6964538u),p=r4-4;ST(u32,4,p,6964541u,6964538u);r4=p;pc=t;goto out;}
L6a453d:steps+=7;
{u32 x=LD(u32,4,r4,6964541u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6964542u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6964545u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6964548u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6964549u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a4550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6964560u:goto L6a4550;
case 6964641u:goto L6a45a1;
case 6964645u:goto L6a45a5;
case 6964650u:goto L6a45aa;
case 6964659u:goto L6a45b3;
case 6964663u:goto L6a45b7;
case 6964674u:goto L6a45c2;
case 6964682u:goto L6a45ca;
case 6964686u:goto L6a45ce;
case 6964691u:goto L6a45d3;
case 6964700u:goto L6a45dc;
case 6964704u:goto L6a45e0;
case 6964719u:goto L6a45ef;
case 6964725u:goto L6a45f5;
case 6964764u:goto L6a461c;
case 6964768u:goto L6a4620;
case 6964773u:goto L6a4625;
case 6964781u:goto L6a462d;
case 6964786u:goto L6a4632;
case 6964790u:goto L6a4636;
case 6964798u:goto L6a463e;
case 6964800u:goto L6a4640;
case 6964811u:goto L6a464b;
case 6964818u:goto L6a4652;
case 6964820u:goto L6a4654;
case 6964824u:goto L6a4658;
case 6964839u:goto L6a4667;
case 6964848u:goto L6a4670;
case 6964857u:goto L6a4679;
case 6964870u:goto L6a4686;
case 6964893u:goto L6a469d;
case 6964900u:goto L6a46a4;
case 6964910u:goto L6a46ae;
case 6964913u:goto L6a46b1;
case 6964941u:goto L6a46cd;
default:goto out_flags;}
L6a4550:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6964560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6964566u);r4=p;}
{u32 x=7941656u,p=r4-4;ST(u32,4,p,x,6964568u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6964573u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6964579u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6964583u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6964590u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6964594u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6964595u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6964596u);r4=p;}
r0=LD(u32,4,(8474856u),6964597u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6964604u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6964609u);
r0=LD(u32,4,(8u+r5),6964615u);
r1=LD(u32,4,(8547524u),6964618u);
r6=LD(u32,4,(120u+r1),6964624u);
ST(u32,4,(24u+r4),r0,6964627u);
r0=LD(u32,4,(12u+r6),6964631u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6964636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a45ef;
L6a45a1:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a45ef;
L6a45a5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6964645u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a45b7;
L6a45aa:steps+=2;
r7=(28u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6964659u,6964654u);r4=p;pc=t;goto out;}
L6a45b3:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a45ef;
L6a45b7:steps+=4;
r0=LD(u32,4,(8u+r0),6964663u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6964668u);
if(!zf)goto L6a45f5;
L6a45c2:steps+=3;
r0=LD(u32,4,(12u+r6),6964674u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6964677u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a45e0;
L6a45ca:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a45e0;
L6a45ce:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6964686u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a45f5;
L6a45d3:steps+=2;
r7=(44u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6964700u,6964695u);r4=p;pc=t;goto out;}
L6a45dc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a45f5;
L6a45e0:steps+=5;
r2=LD(u32,4,(7980672u),6964704u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6964710u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6964711u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6964713u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6964719u,6964714u);r4=p;pc=t;goto out;}
L6a45ef:steps+=2;
ST(u32,4,(20u+r4),r3,6964719u);
{if(steps>=X->end){pc=6964674u;goto out_flags;}goto L6a45c2;}
L6a45f5:steps+=10;
ST(u32,4,(84u+r4),15u,6964725u);
ST(u32,4,(80u+r4),r3,6964733u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6964737u);
ST(u32,4,(104u+r4),r3,6964741u);
r0=LD(u32,4,(8547524u),6964745u);
r7=LD(u32,4,(120u+r0),6964750u);
r6=LD(u32,4,(12u+r7),6964753u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6964759u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4658;
L6a461c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4658;
L6a4620:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6964768u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a462d;
L6a4625:steps+=3;
r6=LD(u32,4,(8u+r6),6964773u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a4654;
L6a462d:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6964786u,6964781u);r4=p;pc=t;goto out;}
L6a4632:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a463e;
L6a4636:steps+=3;
r6=LD(u32,4,(8u+r6),6964790u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a4640;
L6a463e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a4640:steps+=4;
r0=LD(u32,4,(16u+r7),6964800u);
r1=LD(u32,4,(60u+r0),6964803u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6964806u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a4654;
L6a464b:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6964818u,6964813u);r4=p;pc=t;goto out;}
L6a4652:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a4654:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4667;
L6a4658:steps+=5;
r2=LD(u32,4,(7980676u),6964824u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6964830u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6964831u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6964833u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6964839u,6964834u);r4=p;pc=t;goto out;}
L6a4667:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L6a4670:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6964848u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6964848u;goto out_flags;}goto L6a4670;}
L6a4679:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6964859u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6964860u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6964870u,6964865u);r4=p;pc=t;goto out;}
L6a4686:steps+=8;
r1=LD(u32,4,(20u+r4),6964870u);
r2=LD(u32,4,(16u+r5),6964874u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6964881u);r4=p;}
r0=LD(u32,4,(28u+r4),6964882u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6964886u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6964890u),p=r4-4;ST(u32,4,p,6964893u,6964890u);r4=p;pc=t;goto out;}
L6a469d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6964893u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a46b1;
L6a46a4:steps+=3;
r1=LD(u32,4,(64u+r4),6964900u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6964904u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6964910u,6964905u);r4=p;pc=t;goto out;}
L6a46ae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a46b1:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6964915u);
ST(u32,4,(0u+X->fs),r1,6964919u);
{u32 x=LD(u32,4,r4,6964926u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6964927u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6964928u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6964929u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6964930u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6964941u,6964936u);r4=p;pc=t;goto out;}
L6a46cd:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6964943u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6964944u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a46e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6964960u:goto L6a46e0;
case 6964988u:goto L6a46fc;
case 6964992u:goto L6a4700;
case 6964997u:goto L6a4705;
case 6965006u:goto L6a470e;
case 6965010u:goto L6a4712;
case 6965021u:goto L6a471d;
case 6965029u:goto L6a4725;
case 6965033u:goto L6a4729;
case 6965038u:goto L6a472e;
case 6965047u:goto L6a4737;
case 6965051u:goto L6a473b;
case 6965066u:goto L6a474a;
case 6965076u:goto L6a4754;
case 6965096u:goto L6a4768;
case 6965100u:goto L6a476c;
case 6965105u:goto L6a4771;
case 6965113u:goto L6a4779;
case 6965118u:goto L6a477e;
case 6965122u:goto L6a4782;
case 6965130u:goto L6a478a;
case 6965132u:goto L6a478c;
case 6965143u:goto L6a4797;
case 6965150u:goto L6a479e;
case 6965154u:goto L6a47a2;
case 6965169u:goto L6a47b1;
case 6965186u:goto L6a47c2;
default:goto out_flags;}
L6a46e0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6964960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6964966u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6964974u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6964975u);r4=p;}
r6=LD(u32,4,(120u+r0),6964976u);
r0=LD(u32,4,(12u+r6),6964979u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6964982u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6964985u);r4=p;}
if(!cf)goto L6a474a;
L6a46fc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a474a;
L6a4700:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6964992u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4712;
L6a4705:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6965006u,6965001u);r4=p;pc=t;goto out;}
L6a470e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a474a;
L6a4712:steps+=4;
r0=LD(u32,4,(8u+r0),6965010u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6965015u);
if(!zf)goto L6a4754;
L6a471d:steps+=3;
r0=LD(u32,4,(12u+r6),6965021u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6965024u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a473b;
L6a4725:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a473b;
L6a4729:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6965033u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4754;
L6a472e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6965047u,6965042u);r4=p;pc=t;goto out;}
L6a4737:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4754;
L6a473b:steps+=5;
r1=LD(u32,4,(7980672u),6965051u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6965057u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6965058u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6965060u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6965066u,6965061u);r4=p;pc=t;goto out;}
L6a474a:steps+=2;
ST(u32,4,(12u+r4),0u,6965066u);
{if(steps>=X->end){pc=6965021u;goto out_flags;}goto L6a471d;}
L6a4754:steps+=6;
r2=LD(u32,4,(8547524u),6965076u);
r7=LD(u32,4,(120u+r2),6965082u);
r6=LD(u32,4,(12u+r7),6965085u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6965091u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a47a2;
L6a4768:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a47a2;
L6a476c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6965100u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4779;
L6a4771:steps+=3;
r6=LD(u32,4,(8u+r6),6965105u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a479e;
L6a4779:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6965118u,6965113u);r4=p;pc=t;goto out;}
L6a477e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a478a;
L6a4782:steps+=3;
r6=LD(u32,4,(8u+r6),6965122u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a478c;
L6a478a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a478c:steps+=4;
r0=LD(u32,4,(16u+r7),6965132u);
r1=LD(u32,4,(60u+r0),6965135u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6965138u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a479e;
L6a4797:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6965150u,6965145u);r4=p;pc=t;goto out;}
L6a479e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a47b1;
L6a47a2:steps+=5;
r2=LD(u32,4,(7980676u),6965154u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6965160u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6965161u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6965163u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6965169u,6965164u);r4=p;pc=t;goto out;}
L6a47b1:steps+=7;
r0=LD(u32,4,(12u+r4),6965169u);
r2=LD(u32,4,(8u+r5),6965173u);
r1=LD(u32,4,(16u+r5),6965176u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6965179u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6965180u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6965183u),p=r4-4;ST(u32,4,p,6965186u,6965183u);r4=p;pc=t;goto out;}
L6a47c2:steps+=16;
r1=LD(u32,4,(8547524u),6965186u);
r1=LD(u32,4,(120u+r1),6965192u);
r6=LD(u32,4,(8u+r1),6965195u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6965205u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),1u,6965206u);
r0=1u;
ST(u32,4,(8u+r6),r2,6965217u);
{u32 x=LD(u32,4,(8u+r1),6965220u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6965220u);}
{u32 x=LD(u32,4,r4,6965224u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6965225u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6965228u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6965229u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a47f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6965232u:goto L6a47f0;
case 6965313u:goto L6a4841;
case 6965317u:goto L6a4845;
case 6965322u:goto L6a484a;
case 6965331u:goto L6a4853;
case 6965335u:goto L6a4857;
case 6965346u:goto L6a4862;
case 6965354u:goto L6a486a;
case 6965358u:goto L6a486e;
case 6965363u:goto L6a4873;
case 6965372u:goto L6a487c;
case 6965376u:goto L6a4880;
case 6965391u:goto L6a488f;
case 6965397u:goto L6a4895;
case 6965436u:goto L6a48bc;
case 6965440u:goto L6a48c0;
case 6965445u:goto L6a48c5;
case 6965453u:goto L6a48cd;
case 6965458u:goto L6a48d2;
case 6965462u:goto L6a48d6;
case 6965470u:goto L6a48de;
case 6965472u:goto L6a48e0;
case 6965483u:goto L6a48eb;
case 6965490u:goto L6a48f2;
case 6965492u:goto L6a48f4;
case 6965496u:goto L6a48f8;
case 6965511u:goto L6a4907;
case 6965520u:goto L6a4910;
case 6965529u:goto L6a4919;
case 6965542u:goto L6a4926;
case 6965565u:goto L6a493d;
case 6965607u:goto L6a4967;
case 6965617u:goto L6a4971;
case 6965620u:goto L6a4974;
case 6965651u:goto L6a4993;
default:goto out_flags;}
L6a47f0:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6965232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6965238u);r4=p;}
{u32 x=7941608u,p=r4-4;ST(u32,4,p,x,6965240u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6965245u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6965251u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6965255u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6965262u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965266u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6965267u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6965268u);r4=p;}
r0=LD(u32,4,(8474856u),6965269u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6965276u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6965281u);
r0=LD(u32,4,(8u+r5),6965287u);
r1=LD(u32,4,(8547524u),6965290u);
r6=LD(u32,4,(120u+r1),6965296u);
ST(u32,4,(24u+r4),r0,6965299u);
r0=LD(u32,4,(12u+r6),6965303u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6965308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a488f;
L6a4841:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a488f;
L6a4845:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6965317u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4857;
L6a484a:steps+=2;
r7=(28u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6965331u,6965326u);r4=p;pc=t;goto out;}
L6a4853:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a488f;
L6a4857:steps+=4;
r0=LD(u32,4,(8u+r0),6965335u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6965340u);
if(!zf)goto L6a4895;
L6a4862:steps+=3;
r0=LD(u32,4,(12u+r6),6965346u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6965349u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4880;
L6a486a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4880;
L6a486e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6965358u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4895;
L6a4873:steps+=2;
r7=(44u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6965372u,6965367u);r4=p;pc=t;goto out;}
L6a487c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4895;
L6a4880:steps+=5;
r2=LD(u32,4,(7980672u),6965376u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6965382u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6965383u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6965385u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6965391u,6965386u);r4=p;pc=t;goto out;}
L6a488f:steps+=2;
ST(u32,4,(20u+r4),r3,6965391u);
{if(steps>=X->end){pc=6965346u;goto out_flags;}goto L6a4862;}
L6a4895:steps+=10;
ST(u32,4,(84u+r4),15u,6965397u);
ST(u32,4,(80u+r4),r3,6965405u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6965409u);
ST(u32,4,(104u+r4),r3,6965413u);
r0=LD(u32,4,(8547524u),6965417u);
r7=LD(u32,4,(120u+r0),6965422u);
r6=LD(u32,4,(12u+r7),6965425u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6965431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a48f8;
L6a48bc:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a48f8;
L6a48c0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6965440u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a48cd;
L6a48c5:steps+=3;
r6=LD(u32,4,(8u+r6),6965445u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a48f4;
L6a48cd:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6965458u,6965453u);r4=p;pc=t;goto out;}
L6a48d2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a48de;
L6a48d6:steps+=3;
r6=LD(u32,4,(8u+r6),6965462u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a48e0;
L6a48de:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a48e0:steps+=4;
r0=LD(u32,4,(16u+r7),6965472u);
r1=LD(u32,4,(60u+r0),6965475u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6965478u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a48f4;
L6a48eb:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6965490u,6965485u);r4=p;pc=t;goto out;}
L6a48f2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a48f4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4907;
L6a48f8:steps+=5;
r2=LD(u32,4,(7980676u),6965496u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6965502u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6965503u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6965505u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6965511u,6965506u);r4=p;pc=t;goto out;}
L6a4907:steps+=3;
r0=r6;
r1=(1u+r0);
r4=(0u+r4);
L6a4910:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6965520u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6965520u;goto out_flags;}goto L6a4910;}
L6a4919:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6965531u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6965532u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6965542u,6965537u);r4=p;pc=t;goto out;}
L6a4926:steps+=8;
r1=LD(u32,4,(20u+r4),6965542u);
r2=LD(u32,4,(16u+r5),6965546u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6965553u);r4=p;}
r0=LD(u32,4,(28u+r4),6965554u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6965558u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6965562u),p=r4-4;ST(u32,4,p,6965565u,6965562u);r4=p;pc=t;goto out;}
L6a493d:steps+=12;
r1=LD(u32,4,(8547524u),6965565u);
r1=LD(u32,4,(120u+r1),6965571u);
r6=LD(u32,4,(8u+r1),6965574u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=16u;
ST(u32,4,(0u+r6),1u,6965589u);
ST(u32,4,(8u+r6),r2,6965595u);
{u32 x=LD(u32,4,(8u+r1),6965598u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6965598u);}
{u32 x=LD(u32,4,(84u+r4),6965601u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a4974;
L6a4967:steps+=3;
r0=LD(u32,4,(64u+r4),6965607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6965611u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6965617u,6965612u);r4=p;pc=t;goto out;}
L6a4971:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a4974:steps+=10;
r0=1u;
r1=LD(u32,4,(96u+r4),6965625u);
ST(u32,4,(0u+X->fs),r1,6965629u);
{u32 x=LD(u32,4,r4,6965636u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6965637u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6965638u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6965639u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6965640u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6965651u,6965646u);r4=p;pc=t;goto out;}
L6a4993:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6965653u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6965654u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a4a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6965760u:goto L6a4a00;
case 6965788u:goto L6a4a1c;
case 6965792u:goto L6a4a20;
case 6965797u:goto L6a4a25;
case 6965806u:goto L6a4a2e;
case 6965810u:goto L6a4a32;
case 6965821u:goto L6a4a3d;
case 6965829u:goto L6a4a45;
case 6965833u:goto L6a4a49;
case 6965838u:goto L6a4a4e;
case 6965847u:goto L6a4a57;
case 6965851u:goto L6a4a5b;
case 6965866u:goto L6a4a6a;
case 6965876u:goto L6a4a74;
case 6965896u:goto L6a4a88;
case 6965900u:goto L6a4a8c;
case 6965905u:goto L6a4a91;
case 6965914u:goto L6a4a9a;
case 6965918u:goto L6a4a9e;
case 6965925u:goto L6a4aa5;
case 6965936u:goto L6a4ab0;
case 6965940u:goto L6a4ab4;
case 6965945u:goto L6a4ab9;
case 6965954u:goto L6a4ac2;
case 6965958u:goto L6a4ac6;
case 6965972u:goto L6a4ad4;
case 6965976u:goto L6a4ad8;
case 6965994u:goto L6a4aea;
default:goto out_flags;}
L6a4a00:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6965760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6965766u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965774u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6965775u);r4=p;}
r6=LD(u32,4,(120u+r0),6965776u);
r0=LD(u32,4,(12u+r6),6965779u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6965782u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6965785u);r4=p;}
if(!cf)goto L6a4a6a;
L6a4a1c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4a6a;
L6a4a20:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6965792u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4a32;
L6a4a25:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6965806u,6965801u);r4=p;pc=t;goto out;}
L6a4a2e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4a6a;
L6a4a32:steps+=4;
r0=LD(u32,4,(8u+r0),6965810u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6965815u);
if(!zf)goto L6a4a74;
L6a4a3d:steps+=3;
r0=LD(u32,4,(12u+r6),6965821u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6965824u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4a5b;
L6a4a45:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4a5b;
L6a4a49:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6965833u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4a74;
L6a4a4e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6965847u,6965842u);r4=p;pc=t;goto out;}
L6a4a57:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4a74;
L6a4a5b:steps+=5;
r1=LD(u32,4,(7980672u),6965851u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6965857u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6965858u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6965860u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6965866u,6965861u);r4=p;pc=t;goto out;}
L6a4a6a:steps+=2;
ST(u32,4,(12u+r4),0u,6965866u);
{if(steps>=X->end){pc=6965821u;goto out_flags;}goto L6a4a3d;}
L6a4a74:steps+=6;
r2=LD(u32,4,(8547524u),6965876u);
r3=LD(u32,4,(120u+r2),6965882u);
r0=LD(u32,4,(12u+r3),6965885u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6965891u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4ad4;
L6a4a88:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4ad4;
L6a4a8c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6965900u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4a9e;
L6a4a91:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6965914u,6965909u);r4=p;pc=t;goto out;}
L6a4a9a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4ad4;
L6a4a9e:steps+=3;
r6=LD(u32,4,(8u+r0),6965918u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4ad8;
L6a4aa5:steps+=4;
r0=LD(u32,4,(12u+r3),6965925u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6965931u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4ac6;
L6a4ab0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4ac6;
L6a4ab4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6965940u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4ad8;
L6a4ab9:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6965954u,6965949u);r4=p;pc=t;goto out;}
L6a4ac2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4ad8;
L6a4ac6:steps+=5;
r0=LD(u32,4,(7980672u),6965958u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6965963u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6965964u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965966u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6965972u,6965967u);r4=p;pc=t;goto out;}
L6a4ad4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6965925u;goto out_flags;}goto L6a4aa5;}
L6a4ad8:steps+=7;
r1=LD(u32,4,(12u+r4),6965976u);
r2=LD(u32,4,(8u+r5),6965980u);
r0=LD(u32,4,(16u+r5),6965983u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6965986u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6965987u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6965991u),p=r4-4;ST(u32,4,p,6965994u,6965991u);r4=p;pc=t;goto out;}
L6a4aea:steps+=16;
r1=LD(u32,4,(8547524u),6965994u);
r1=LD(u32,4,(120u+r1),6966000u);
r6=LD(u32,4,(8u+r1),6966003u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6966013u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),1u,6966014u);
r0=1u;
ST(u32,4,(8u+r6),r2,6966025u);
{u32 x=LD(u32,4,(8u+r1),6966028u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6966028u);}
{u32 x=LD(u32,4,r4,6966032u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6966033u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6966036u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6966037u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a4b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6966048u:goto L6a4b20;
case 6966076u:goto L6a4b3c;
case 6966080u:goto L6a4b40;
case 6966085u:goto L6a4b45;
case 6966094u:goto L6a4b4e;
case 6966098u:goto L6a4b52;
case 6966109u:goto L6a4b5d;
case 6966117u:goto L6a4b65;
case 6966121u:goto L6a4b69;
case 6966126u:goto L6a4b6e;
case 6966135u:goto L6a4b77;
case 6966139u:goto L6a4b7b;
case 6966154u:goto L6a4b8a;
case 6966164u:goto L6a4b94;
case 6966184u:goto L6a4ba8;
case 6966188u:goto L6a4bac;
case 6966193u:goto L6a4bb1;
case 6966202u:goto L6a4bba;
case 6966206u:goto L6a4bbe;
case 6966213u:goto L6a4bc5;
case 6966224u:goto L6a4bd0;
case 6966228u:goto L6a4bd4;
case 6966233u:goto L6a4bd9;
case 6966242u:goto L6a4be2;
case 6966246u:goto L6a4be6;
case 6966260u:goto L6a4bf4;
case 6966264u:goto L6a4bf8;
case 6966282u:goto L6a4c0a;
default:goto out_flags;}
L6a4b20:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6966048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6966054u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6966062u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6966063u);r4=p;}
r6=LD(u32,4,(120u+r0),6966064u);
r0=LD(u32,4,(12u+r6),6966067u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6966070u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6966073u);r4=p;}
if(!cf)goto L6a4b8a;
L6a4b3c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4b8a;
L6a4b40:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6966080u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4b52;
L6a4b45:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6966094u,6966089u);r4=p;pc=t;goto out;}
L6a4b4e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4b8a;
L6a4b52:steps+=4;
r0=LD(u32,4,(8u+r0),6966098u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6966103u);
if(!zf)goto L6a4b94;
L6a4b5d:steps+=3;
r0=LD(u32,4,(12u+r6),6966109u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6966112u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4b7b;
L6a4b65:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4b7b;
L6a4b69:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6966121u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4b94;
L6a4b6e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6966135u,6966130u);r4=p;pc=t;goto out;}
L6a4b77:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4b94;
L6a4b7b:steps+=5;
r1=LD(u32,4,(7980672u),6966139u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6966145u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6966146u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6966148u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6966154u,6966149u);r4=p;pc=t;goto out;}
L6a4b8a:steps+=2;
ST(u32,4,(12u+r4),0u,6966154u);
{if(steps>=X->end){pc=6966109u;goto out_flags;}goto L6a4b5d;}
L6a4b94:steps+=6;
r2=LD(u32,4,(8547524u),6966164u);
r6=LD(u32,4,(120u+r2),6966170u);
r0=LD(u32,4,(12u+r6),6966173u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6966179u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4bf4;
L6a4ba8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4bf4;
L6a4bac:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6966188u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4bbe;
L6a4bb1:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6966202u,6966197u);r4=p;pc=t;goto out;}
L6a4bba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4bf4;
L6a4bbe:steps+=3;
r3=LD(u32,4,(8u+r0),6966206u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4bf8;
L6a4bc5:steps+=4;
r0=LD(u32,4,(12u+r6),6966213u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6966219u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4be6;
L6a4bd0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4be6;
L6a4bd4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6966228u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4bf8;
L6a4bd9:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6966242u,6966237u);r4=p;pc=t;goto out;}
L6a4be2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4bf8;
L6a4be6:steps+=5;
r0=LD(u32,4,(7980672u),6966246u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6966251u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6966252u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6966254u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6966260u,6966255u);r4=p;pc=t;goto out;}
L6a4bf4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6966213u;goto out_flags;}goto L6a4bc5;}
L6a4bf8:steps+=7;
r1=LD(u32,4,(12u+r4),6966264u);
r2=LD(u32,4,(16u+r5),6966268u);
r0=LD(u32,4,(8u+r5),6966271u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6966274u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6966275u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6966279u),p=r4-4;ST(u32,4,p,6966282u,6966279u);r4=p;pc=t;goto out;}
L6a4c0a:steps+=7;
{u32 x=LD(u32,4,r4,6966282u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6966283u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6966286u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6966289u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6966290u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a4c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6966304u:goto L6a4c20;
case 6966334u:goto L6a4c3e;
case 6966338u:goto L6a4c42;
case 6966343u:goto L6a4c47;
case 6966352u:goto L6a4c50;
case 6966356u:goto L6a4c54;
case 6966367u:goto L6a4c5f;
case 6966375u:goto L6a4c67;
case 6966379u:goto L6a4c6b;
case 6966384u:goto L6a4c70;
case 6966393u:goto L6a4c79;
case 6966397u:goto L6a4c7d;
case 6966412u:goto L6a4c8c;
case 6966418u:goto L6a4c92;
case 6966438u:goto L6a4ca6;
case 6966442u:goto L6a4caa;
case 6966447u:goto L6a4caf;
case 6966456u:goto L6a4cb8;
case 6966460u:goto L6a4cbc;
case 6966471u:goto L6a4cc7;
case 6966482u:goto L6a4cd2;
case 6966486u:goto L6a4cd6;
case 6966491u:goto L6a4cdb;
case 6966500u:goto L6a4ce4;
case 6966504u:goto L6a4ce8;
case 6966518u:goto L6a4cf6;
case 6966524u:goto L6a4cfc;
case 6966544u:goto L6a4d10;
case 6966548u:goto L6a4d14;
case 6966553u:goto L6a4d19;
case 6966562u:goto L6a4d22;
case 6966566u:goto L6a4d26;
case 6966577u:goto L6a4d31;
case 6966588u:goto L6a4d3c;
case 6966592u:goto L6a4d40;
case 6966597u:goto L6a4d45;
case 6966606u:goto L6a4d4e;
case 6966610u:goto L6a4d52;
case 6966625u:goto L6a4d61;
case 6966631u:goto L6a4d67;
case 6966650u:goto L6a4d7a;
case 6966654u:goto L6a4d7e;
case 6966659u:goto L6a4d83;
case 6966668u:goto L6a4d8c;
case 6966672u:goto L6a4d90;
case 6966679u:goto L6a4d97;
case 6966690u:goto L6a4da2;
case 6966694u:goto L6a4da6;
case 6966699u:goto L6a4dab;
case 6966708u:goto L6a4db4;
case 6966712u:goto L6a4db8;
case 6966727u:goto L6a4dc7;
case 6966755u:goto L6a4de3;
default:goto out_flags;}
L6a4c20:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6966304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6966310u);
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6966318u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6966319u);r4=p;}
r6=LD(u32,4,(120u+r0),6966320u);
r0=LD(u32,4,(12u+r6),6966323u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6966328u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6966331u);r4=p;}
if(!cf)goto L6a4c8c;
L6a4c3e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4c8c;
L6a4c42:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6966338u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4c54;
L6a4c47:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6966352u,6966347u);r4=p;pc=t;goto out;}
L6a4c50:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4c8c;
L6a4c54:steps+=4;
r0=LD(u32,4,(8u+r0),6966356u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6966361u);
if(!zf)goto L6a4c92;
L6a4c5f:steps+=3;
r0=LD(u32,4,(12u+r6),6966367u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6966370u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4c7d;
L6a4c67:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4c7d;
L6a4c6b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6966379u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4c92;
L6a4c70:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6966393u,6966388u);r4=p;pc=t;goto out;}
L6a4c79:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4c92;
L6a4c7d:steps+=5;
r1=LD(u32,4,(7980672u),6966397u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6966403u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6966404u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6966406u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6966412u,6966407u);r4=p;pc=t;goto out;}
L6a4c8c:steps+=2;
ST(u32,4,(20u+r4),r3,6966412u);
{if(steps>=X->end){pc=6966367u;goto out_flags;}goto L6a4c5f;}
L6a4c92:steps+=6;
r2=LD(u32,4,(8547524u),6966418u);
r6=LD(u32,4,(120u+r2),6966424u);
r0=LD(u32,4,(12u+r6),6966427u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6966433u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4cf6;
L6a4ca6:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4cf6;
L6a4caa:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6966442u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4cbc;
L6a4caf:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6966456u,6966451u);r4=p;pc=t;goto out;}
L6a4cb8:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4cf6;
L6a4cbc:steps+=4;
r0=LD(u32,4,(8u+r0),6966460u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6966465u);
if(!zf)goto L6a4cfc;
L6a4cc7:steps+=4;
r0=LD(u32,4,(12u+r6),6966471u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6966477u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4ce8;
L6a4cd2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4ce8;
L6a4cd6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6966486u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4cfc;
L6a4cdb:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6966500u,6966495u);r4=p;pc=t;goto out;}
L6a4ce4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4cfc;
L6a4ce8:steps+=5;
r0=LD(u32,4,(7980672u),6966504u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6966509u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6966510u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6966512u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6966518u,6966513u);r4=p;pc=t;goto out;}
L6a4cf6:steps+=2;
ST(u32,4,(16u+r4),r3,6966518u);
{if(steps>=X->end){pc=6966471u;goto out_flags;}goto L6a4cc7;}
L6a4cfc:steps+=6;
r1=LD(u32,4,(8547524u),6966524u);
r6=LD(u32,4,(120u+r1),6966530u);
r0=LD(u32,4,(12u+r6),6966533u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6966539u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4d61;
L6a4d10:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4d61;
L6a4d14:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6966548u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4d26;
L6a4d19:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6966562u,6966557u);r4=p;pc=t;goto out;}
L6a4d22:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4d61;
L6a4d26:steps+=4;
r0=LD(u32,4,(8u+r0),6966566u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6966571u);
if(!zf)goto L6a4d67;
L6a4d31:steps+=4;
r0=LD(u32,4,(12u+r6),6966577u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6966583u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4d52;
L6a4d3c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4d52;
L6a4d40:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6966592u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4d67;
L6a4d45:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6966606u,6966601u);r4=p;pc=t;goto out;}
L6a4d4e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4d67;
L6a4d52:steps+=5;
r2=LD(u32,4,(7980672u),6966610u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6966616u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6966617u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6966619u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6966625u,6966620u);r4=p;pc=t;goto out;}
L6a4d61:steps+=2;
ST(u32,4,(12u+r4),r3,6966625u);
{if(steps>=X->end){pc=6966577u;goto out_flags;}goto L6a4d31;}
L6a4d67:steps+=6;
r0=LD(u32,4,(8547524u),6966631u);
r6=LD(u32,4,(120u+r0),6966636u);
r0=LD(u32,4,(12u+r6),6966639u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6966645u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4d97;
L6a4d7a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4d97;
L6a4d7e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6966654u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4d90;
L6a4d83:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6966668u,6966663u);r4=p;pc=t;goto out;}
L6a4d8c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4d97;
L6a4d90:steps+=3;
r3=LD(u32,4,(8u+r0),6966672u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4dc7;
L6a4d97:steps+=4;
r0=LD(u32,4,(12u+r6),6966679u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6966685u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4db8;
L6a4da2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4db8;
L6a4da6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6966694u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4dc7;
L6a4dab:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6966708u,6966703u);r4=p;pc=t;goto out;}
L6a4db4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4dc7;
L6a4db8:steps+=5;
r1=LD(u32,4,(7980672u),6966712u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6966718u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6966719u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6966721u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6966727u,6966722u);r4=p;pc=t;goto out;}
L6a4dc7:steps+=11;
r2=LD(u32,4,(12u+r4),6966727u);
r0=LD(u32,4,(16u+r4),6966731u);
r1=LD(u32,4,(20u+r4),6966735u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6966739u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6966740u);r4=p;}
r2=LD(u32,4,(16u+r5),6966741u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6966744u);r4=p;}
r0=LD(u32,4,(8u+r5),6966745u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6966748u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6966752u),p=r4-4;ST(u32,4,p,6966755u,6966752u);r4=p;pc=t;goto out;}
L6a4de3:steps+=7;
{u32 x=LD(u32,4,r4,6966755u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6966756u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6966759u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6966762u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6966763u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a4df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6966768u:goto L6a4df0;
case 6966796u:goto L6a4e0c;
case 6966800u:goto L6a4e10;
case 6966805u:goto L6a4e15;
case 6966814u:goto L6a4e1e;
case 6966818u:goto L6a4e22;
case 6966825u:goto L6a4e29;
case 6966833u:goto L6a4e31;
case 6966837u:goto L6a4e35;
case 6966842u:goto L6a4e3a;
case 6966851u:goto L6a4e43;
case 6966855u:goto L6a4e47;
case 6966870u:goto L6a4e56;
case 6966874u:goto L6a4e5a;
case 6966887u:goto L6a4e67;
default:goto out_flags;}
L6a4df0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6966768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6966774u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6966782u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6966783u);r4=p;}
r6=LD(u32,4,(120u+r0),6966784u);
r0=LD(u32,4,(12u+r6),6966787u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6966790u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6966793u);r4=p;}
if(!cf)goto L6a4e56;
L6a4e0c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4e56;
L6a4e10:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6966800u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4e22;
L6a4e15:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6966814u,6966809u);r4=p;pc=t;goto out;}
L6a4e1e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4e56;
L6a4e22:steps+=3;
r3=LD(u32,4,(8u+r0),6966818u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4e5a;
L6a4e29:steps+=3;
r0=LD(u32,4,(12u+r6),6966825u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6966828u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4e47;
L6a4e31:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4e47;
L6a4e35:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6966837u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4e5a;
L6a4e3a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6966851u,6966846u);r4=p;pc=t;goto out;}
L6a4e43:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4e5a;
L6a4e47:steps+=5;
r1=LD(u32,4,(7980672u),6966855u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6966861u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6966862u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6966864u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6966870u,6966865u);r4=p;pc=t;goto out;}
L6a4e56:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6966825u;goto out_flags;}goto L6a4e29;}
L6a4e5a:steps+=5;
r2=LD(u32,4,(8u+r5),6966874u);
r0=LD(u32,4,(16u+r5),6966877u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6966880u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6966884u),p=r4-4;ST(u32,4,p,6966887u,6966884u);r4=p;pc=t;goto out;}
L6a4e67:steps+=7;
{u32 x=LD(u32,4,r4,6966887u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6966888u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6966891u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6966894u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6966895u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a4e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6966896u:goto L6a4e70;
case 6966916u:goto L6a4e84;
case 6966920u:goto L6a4e88;
case 6966925u:goto L6a4e8d;
case 6966933u:goto L6a4e95;
case 6966938u:goto L6a4e9a;
case 6966942u:goto L6a4e9e;
case 6966950u:goto L6a4ea6;
case 6966952u:goto L6a4ea8;
case 6966963u:goto L6a4eb3;
case 6966970u:goto L6a4eba;
case 6966974u:goto L6a4ebe;
case 6966989u:goto L6a4ecd;
case 6967004u:goto L6a4edc;
default:goto out_flags;}
L6a4e70:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6966896u);r4=p;}
r0=LD(u32,4,(8547524u),6966897u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6966902u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6966903u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6966904u);r4=p;}
r7=LD(u32,4,(120u+r0),6966905u);
r6=LD(u32,4,(12u+r7),6966908u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6966911u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4ebe;
L6a4e84:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4ebe;
L6a4e88:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6966920u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4e95;
L6a4e8d:steps+=3;
r6=LD(u32,4,(8u+r6),6966925u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a4eba;
L6a4e95:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6966938u,6966933u);r4=p;pc=t;goto out;}
L6a4e9a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4ea6;
L6a4e9e:steps+=3;
r6=LD(u32,4,(8u+r6),6966942u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a4ea8;
L6a4ea6:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a4ea8:steps+=4;
r0=LD(u32,4,(16u+r7),6966952u);
r1=LD(u32,4,(60u+r0),6966955u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6966958u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a4eba;
L6a4eb3:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6966970u,6966965u);r4=p;pc=t;goto out;}
L6a4eba:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4ecd;
L6a4ebe:steps+=5;
r2=LD(u32,4,(7980676u),6966974u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6966980u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6966981u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6966983u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6966989u,6966984u);r4=p;pc=t;goto out;}
L6a4ecd:steps+=5;
r0=LD(u32,4,(28u+r4),6966989u);
r1=LD(u32,4,(20u+r4),6966993u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6966997u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(28u+r4),6967000u),p=r4-4;ST(u32,4,p,6967004u,6967000u);r4=p;pc=t;goto out;}
L6a4edc:steps+=6;
{u32 x=LD(u32,4,r4,6967004u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6967005u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6967008u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6967009u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6967010u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a4f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6967088u:goto L6a4f30;
case 6967116u:goto L6a4f4c;
case 6967120u:goto L6a4f50;
case 6967125u:goto L6a4f55;
case 6967134u:goto L6a4f5e;
case 6967138u:goto L6a4f62;
case 6967145u:goto L6a4f69;
case 6967153u:goto L6a4f71;
case 6967157u:goto L6a4f75;
case 6967162u:goto L6a4f7a;
case 6967171u:goto L6a4f83;
case 6967175u:goto L6a4f87;
case 6967190u:goto L6a4f96;
case 6967194u:goto L6a4f9a;
case 6967214u:goto L6a4fae;
case 6967218u:goto L6a4fb2;
case 6967225u:goto L6a4fb9;
case 6967239u:goto L6a4fc7;
case 6967250u:goto L6a4fd2;
case 6967254u:goto L6a4fd6;
case 6967260u:goto L6a4fdc;
case 6967265u:goto L6a4fe1;
case 6967271u:goto L6a4fe7;
case 6967278u:goto L6a4fee;
case 6967280u:goto L6a4ff0;
case 6967299u:goto L6a5003;
default:goto out_flags;}
L6a4f30:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6967088u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6967094u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6967102u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6967103u);r4=p;}
r6=LD(u32,4,(120u+r0),6967104u);
r0=LD(u32,4,(12u+r6),6967107u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6967110u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6967113u);r4=p;}
if(!cf)goto L6a4f96;
L6a4f4c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4f96;
L6a4f50:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6967120u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4f62;
L6a4f55:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6967134u,6967129u);r4=p;pc=t;goto out;}
L6a4f5e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4f96;
L6a4f62:steps+=3;
r3=LD(u32,4,(8u+r0),6967138u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4f9a;
L6a4f69:steps+=3;
r0=LD(u32,4,(12u+r6),6967145u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6967148u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4f87;
L6a4f71:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4f87;
L6a4f75:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6967157u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4f9a;
L6a4f7a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6967171u,6967166u);r4=p;pc=t;goto out;}
L6a4f83:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4f9a;
L6a4f87:steps+=5;
r1=LD(u32,4,(7980672u),6967175u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6967181u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6967182u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6967184u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6967190u,6967185u);r4=p;pc=t;goto out;}
L6a4f96:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6967145u;goto out_flags;}goto L6a4f69;}
L6a4f9a:steps+=6;
r2=LD(u32,4,(8547524u),6967194u);
r1=LD(u32,4,(120u+r2),6967200u);
r0=LD(u32,4,(12u+r1),6967203u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6967209u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4fb9;
L6a4fae:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4fb9;
L6a4fb2:steps+=3;
r0=LD(u32,4,(0u+r0),6967218u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4fc7;
L6a4fb9:steps+=5;
r0=LD(u32,4,(7980660u),6967225u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6967230u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6967231u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6967233u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6967239u,6967234u);r4=p;pc=t;goto out;}
L6a4fc7:steps+=4;
r0=LD(u32,4,(12u+r1),6967239u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6967245u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4fee;
L6a4fd2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4fee;
L6a4fd6:steps+=3;
r1=LD(u32,4,(0u+r0),6967254u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4fee;
L6a4fdc:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4fe7;
L6a4fe1:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6967265u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4fee;
L6a4fe7:steps+=2;
r0=1u;
goto L6a4ff0;
L6a4fee:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a4ff0:steps+=8;
r2=LD(u32,4,(8u+r5),6967280u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r5),6967285u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6967291u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6967292u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6967296u),p=r4-4;ST(u32,4,p,6967299u,6967296u);r4=p;pc=t;goto out;}
L6a5003:steps+=7;
{u32 x=LD(u32,4,r4,6967299u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6967300u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6967303u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6967306u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6967307u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a5010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6967312u:goto L6a5010;
case 6967340u:goto L6a502c;
case 6967346u:goto L6a5032;
case 6967351u:goto L6a5037;
case 6967360u:goto L6a5040;
case 6967364u:goto L6a5044;
case 6967375u:goto L6a504f;
case 6967383u:goto L6a5057;
case 6967387u:goto L6a505b;
case 6967392u:goto L6a5060;
case 6967401u:goto L6a5069;
case 6967405u:goto L6a506d;
case 6967420u:goto L6a507c;
case 6967428u:goto L6a5084;
case 6967448u:goto L6a5098;
case 6967452u:goto L6a509c;
case 6967457u:goto L6a50a1;
case 6967466u:goto L6a50aa;
case 6967470u:goto L6a50ae;
case 6967481u:goto L6a50b9;
case 6967492u:goto L6a50c4;
case 6967496u:goto L6a50c8;
case 6967501u:goto L6a50cd;
case 6967510u:goto L6a50d6;
case 6967514u:goto L6a50da;
case 6967528u:goto L6a50e8;
case 6967534u:goto L6a50ee;
case 6967554u:goto L6a5102;
case 6967558u:goto L6a5106;
case 6967563u:goto L6a510b;
case 6967572u:goto L6a5114;
case 6967576u:goto L6a5118;
case 6967583u:goto L6a511f;
case 6967594u:goto L6a512a;
case 6967598u:goto L6a512e;
case 6967603u:goto L6a5133;
case 6967612u:goto L6a513c;
case 6967616u:goto L6a5140;
case 6967631u:goto L6a514f;
case 6967654u:goto L6a5166;
default:goto out_flags;}
L6a5010:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6967312u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6967318u);
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6967326u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6967327u);r4=p;}
r6=LD(u32,4,(120u+r0),6967328u);
r0=LD(u32,4,(12u+r6),6967331u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6967334u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6967337u);r4=p;}
if(!cf)goto L6a507c;
L6a502c:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a507c;
L6a5032:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6967346u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5044;
L6a5037:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6967360u,6967355u);r4=p;pc=t;goto out;}
L6a5040:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a507c;
L6a5044:steps+=4;
r0=LD(u32,4,(8u+r0),6967364u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6967369u);
if(!zf)goto L6a5084;
L6a504f:steps+=3;
r0=LD(u32,4,(12u+r6),6967375u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6967378u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a506d;
L6a5057:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a506d;
L6a505b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6967387u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5084;
L6a5060:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6967401u,6967396u);r4=p;pc=t;goto out;}
L6a5069:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5084;
L6a506d:steps+=5;
r1=LD(u32,4,(7980672u),6967405u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6967411u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6967412u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6967414u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6967420u,6967415u);r4=p;pc=t;goto out;}
L6a507c:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,6967422u);
{if(steps>=X->end){pc=6967375u;goto out_flags;}goto L6a504f;}
L6a5084:steps+=6;
r2=LD(u32,4,(8547524u),6967428u);
r6=LD(u32,4,(120u+r2),6967434u);
r0=LD(u32,4,(12u+r6),6967437u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6967443u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a50e8;
L6a5098:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a50e8;
L6a509c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6967452u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a50ae;
L6a50a1:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6967466u,6967461u);r4=p;pc=t;goto out;}
L6a50aa:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a50e8;
L6a50ae:steps+=4;
r0=LD(u32,4,(8u+r0),6967470u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6967475u);
if(!zf)goto L6a50ee;
L6a50b9:steps+=4;
r0=LD(u32,4,(12u+r6),6967481u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6967487u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a50da;
L6a50c4:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a50da;
L6a50c8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6967496u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a50ee;
L6a50cd:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6967510u,6967505u);r4=p;pc=t;goto out;}
L6a50d6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a50ee;
L6a50da:steps+=5;
r0=LD(u32,4,(7980672u),6967514u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6967519u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6967520u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6967522u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6967528u,6967523u);r4=p;pc=t;goto out;}
L6a50e8:steps+=2;
ST(u32,4,(16u+r4),r3,6967528u);
{if(steps>=X->end){pc=6967481u;goto out_flags;}goto L6a50b9;}
L6a50ee:steps+=6;
r1=LD(u32,4,(8547524u),6967534u);
r6=LD(u32,4,(120u+r1),6967540u);
r0=LD(u32,4,(12u+r6),6967543u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6967549u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a511f;
L6a5102:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a511f;
L6a5106:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6967558u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5118;
L6a510b:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6967572u,6967567u);r4=p;pc=t;goto out;}
L6a5114:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a511f;
L6a5118:steps+=3;
r3=LD(u32,4,(8u+r0),6967576u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a514f;
L6a511f:steps+=4;
r0=LD(u32,4,(12u+r6),6967583u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6967589u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5140;
L6a512a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5140;
L6a512e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6967598u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a514f;
L6a5133:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6967612u,6967607u);r4=p;pc=t;goto out;}
L6a513c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a514f;
L6a5140:steps+=5;
r2=LD(u32,4,(7980672u),6967616u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6967622u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6967623u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6967625u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6967631u,6967626u);r4=p;pc=t;goto out;}
L6a514f:steps+=9;
r0=LD(u32,4,(16u+r4),6967631u);
r1=LD(u32,4,(20u+r4),6967635u);
r2=LD(u32,4,(16u+r5),6967639u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6967642u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6967643u);r4=p;}
r0=LD(u32,4,(8u+r5),6967644u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6967647u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6967651u),p=r4-4;ST(u32,4,p,6967654u,6967651u);r4=p;pc=t;goto out;}
L6a5166:steps+=7;
{u32 x=LD(u32,4,r4,6967654u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6967655u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6967658u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6967661u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6967662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a5170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6967664u:goto L6a5170;
case 6967692u:goto L6a518c;
case 6967696u:goto L6a5190;
case 6967701u:goto L6a5195;
case 6967710u:goto L6a519e;
case 6967714u:goto L6a51a2;
case 6967721u:goto L6a51a9;
case 6967729u:goto L6a51b1;
case 6967733u:goto L6a51b5;
case 6967738u:goto L6a51ba;
case 6967747u:goto L6a51c3;
case 6967751u:goto L6a51c7;
case 6967766u:goto L6a51d6;
case 6967770u:goto L6a51da;
case 6967785u:goto L6a51e9;
case 6967805u:goto L6a51fd;
default:goto out_flags;}
L6a5170:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6967664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6967670u);
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6967678u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6967679u);r4=p;}
r6=LD(u32,4,(120u+r0),6967680u);
r0=LD(u32,4,(12u+r6),6967683u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6967686u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6967689u);r4=p;}
if(!cf)goto L6a51d6;
L6a518c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a51d6;
L6a5190:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6967696u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a51a2;
L6a5195:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6967710u,6967705u);r4=p;pc=t;goto out;}
L6a519e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a51d6;
L6a51a2:steps+=3;
r3=LD(u32,4,(8u+r0),6967714u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a51da;
L6a51a9:steps+=3;
r0=LD(u32,4,(12u+r6),6967721u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6967724u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a51c7;
L6a51b1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a51c7;
L6a51b5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6967733u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a51da;
L6a51ba:steps+=2;
r7=(48u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6967747u,6967742u);r4=p;pc=t;goto out;}
L6a51c3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a51da;
L6a51c7:steps+=5;
r1=LD(u32,4,(7980672u),6967751u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6967757u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6967758u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6967760u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6967766u,6967761u);r4=p;pc=t;goto out;}
L6a51d6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6967721u;goto out_flags;}goto L6a51a9;}
L6a51da:steps+=4;
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6967774u);r4=p;}
r7=2u;
{u32 t=7124496u,p=r4-4;ST(u32,4,p,6967785u,6967780u);r4=p;pc=t;goto out;}
L6a51e9:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6967785u;if(X->exec(X->cpu,4,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6967785u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r5),6967789u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6967792u);r4=p;}
r1=LD(u32,4,(8u+r5),6967793u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6967796u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6967796u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6967799u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6967802u),p=r4-4;ST(u32,4,p,6967805u,6967802u);r4=p;pc=t;goto out;}
L6a51fd:steps+=7;
{u32 x=LD(u32,4,r4,6967805u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6967806u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6967809u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6967812u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6967813u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a5210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6967824u:goto L6a5210;
case 6967905u:goto L6a5261;
case 6967909u:goto L6a5265;
case 6967914u:goto L6a526a;
case 6967923u:goto L6a5273;
case 6967927u:goto L6a5277;
case 6967938u:goto L6a5282;
case 6967946u:goto L6a528a;
case 6967950u:goto L6a528e;
case 6967955u:goto L6a5293;
case 6967964u:goto L6a529c;
case 6967968u:goto L6a52a0;
case 6967983u:goto L6a52af;
case 6967989u:goto L6a52b5;
case 6968028u:goto L6a52dc;
case 6968032u:goto L6a52e0;
case 6968037u:goto L6a52e5;
case 6968045u:goto L6a52ed;
case 6968050u:goto L6a52f2;
case 6968054u:goto L6a52f6;
case 6968062u:goto L6a52fe;
case 6968064u:goto L6a5300;
case 6968075u:goto L6a530b;
case 6968082u:goto L6a5312;
case 6968084u:goto L6a5314;
case 6968088u:goto L6a5318;
case 6968103u:goto L6a5327;
case 6968112u:goto L6a5330;
case 6968121u:goto L6a5339;
case 6968134u:goto L6a5346;
case 6968157u:goto L6a535d;
case 6968164u:goto L6a5364;
case 6968174u:goto L6a536e;
case 6968177u:goto L6a5371;
case 6968205u:goto L6a538d;
default:goto out_flags;}
L6a5210:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6967824u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6967830u);r4=p;}
{u32 x=7941560u,p=r4-4;ST(u32,4,p,x,6967832u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6967837u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6967843u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6967847u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6967854u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6967858u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6967859u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6967860u);r4=p;}
r0=LD(u32,4,(8474856u),6967861u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6967868u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6967873u);
r0=LD(u32,4,(8u+r5),6967879u);
r1=LD(u32,4,(8547524u),6967882u);
r6=LD(u32,4,(120u+r1),6967888u);
ST(u32,4,(24u+r4),r0,6967891u);
r0=LD(u32,4,(12u+r6),6967895u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6967900u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a52af;
L6a5261:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a52af;
L6a5265:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6967909u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5277;
L6a526a:steps+=2;
r7=(28u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6967923u,6967918u);r4=p;pc=t;goto out;}
L6a5273:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a52af;
L6a5277:steps+=4;
r0=LD(u32,4,(8u+r0),6967927u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6967932u);
if(!zf)goto L6a52b5;
L6a5282:steps+=3;
r0=LD(u32,4,(12u+r6),6967938u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6967941u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a52a0;
L6a528a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a52a0;
L6a528e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6967950u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a52b5;
L6a5293:steps+=2;
r7=(44u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6967964u,6967959u);r4=p;pc=t;goto out;}
L6a529c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a52b5;
L6a52a0:steps+=5;
r2=LD(u32,4,(7980672u),6967968u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6967974u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6967975u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6967977u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6967983u,6967978u);r4=p;pc=t;goto out;}
L6a52af:steps+=2;
ST(u32,4,(20u+r4),r3,6967983u);
{if(steps>=X->end){pc=6967938u;goto out_flags;}goto L6a5282;}
L6a52b5:steps+=10;
ST(u32,4,(84u+r4),15u,6967989u);
ST(u32,4,(80u+r4),r3,6967997u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6968001u);
ST(u32,4,(104u+r4),r3,6968005u);
r0=LD(u32,4,(8547524u),6968009u);
r7=LD(u32,4,(120u+r0),6968014u);
r6=LD(u32,4,(12u+r7),6968017u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6968023u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5318;
L6a52dc:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5318;
L6a52e0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6968032u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a52ed;
L6a52e5:steps+=3;
r6=LD(u32,4,(8u+r6),6968037u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a5314;
L6a52ed:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6968050u,6968045u);r4=p;pc=t;goto out;}
L6a52f2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a52fe;
L6a52f6:steps+=3;
r6=LD(u32,4,(8u+r6),6968054u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a5300;
L6a52fe:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a5300:steps+=4;
r0=LD(u32,4,(16u+r7),6968064u);
r1=LD(u32,4,(60u+r0),6968067u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6968070u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a5314;
L6a530b:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6968082u,6968077u);r4=p;pc=t;goto out;}
L6a5312:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a5314:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5327;
L6a5318:steps+=5;
r2=LD(u32,4,(7980676u),6968088u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6968094u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6968095u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6968097u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6968103u,6968098u);r4=p;pc=t;goto out;}
L6a5327:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L6a5330:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6968112u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6968112u;goto out_flags;}goto L6a5330;}
L6a5339:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6968123u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6968124u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6968134u,6968129u);r4=p;pc=t;goto out;}
L6a5346:steps+=8;
r1=LD(u32,4,(20u+r4),6968134u);
r2=LD(u32,4,(16u+r5),6968138u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6968145u);r4=p;}
r0=LD(u32,4,(28u+r4),6968146u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6968150u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6968154u),p=r4-4;ST(u32,4,p,6968157u,6968154u);r4=p;pc=t;goto out;}
L6a535d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6968157u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a5371;
L6a5364:steps+=3;
r1=LD(u32,4,(64u+r4),6968164u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6968168u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6968174u,6968169u);r4=p;pc=t;goto out;}
L6a536e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a5371:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6968179u);
ST(u32,4,(0u+X->fs),r1,6968183u);
{u32 x=LD(u32,4,r4,6968190u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6968191u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6968192u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6968193u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6968194u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6968205u,6968200u);r4=p;pc=t;goto out;}
L6a538d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6968207u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6968208u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a53a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6968224u:goto L6a53a0;
case 6968252u:goto L6a53bc;
case 6968256u:goto L6a53c0;
case 6968261u:goto L6a53c5;
case 6968270u:goto L6a53ce;
case 6968274u:goto L6a53d2;
case 6968285u:goto L6a53dd;
case 6968293u:goto L6a53e5;
case 6968297u:goto L6a53e9;
case 6968302u:goto L6a53ee;
case 6968311u:goto L6a53f7;
case 6968315u:goto L6a53fb;
case 6968330u:goto L6a540a;
case 6968340u:goto L6a5414;
case 6968360u:goto L6a5428;
case 6968364u:goto L6a542c;
case 6968369u:goto L6a5431;
case 6968377u:goto L6a5439;
case 6968382u:goto L6a543e;
case 6968386u:goto L6a5442;
case 6968394u:goto L6a544a;
case 6968396u:goto L6a544c;
case 6968407u:goto L6a5457;
case 6968414u:goto L6a545e;
case 6968418u:goto L6a5462;
case 6968433u:goto L6a5471;
case 6968450u:goto L6a5482;
default:goto out_flags;}
L6a53a0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6968224u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6968230u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6968238u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6968239u);r4=p;}
r6=LD(u32,4,(120u+r0),6968240u);
r0=LD(u32,4,(12u+r6),6968243u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6968246u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6968249u);r4=p;}
if(!cf)goto L6a540a;
L6a53bc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a540a;
L6a53c0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6968256u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a53d2;
L6a53c5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6968270u,6968265u);r4=p;pc=t;goto out;}
L6a53ce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a540a;
L6a53d2:steps+=4;
r0=LD(u32,4,(8u+r0),6968274u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6968279u);
if(!zf)goto L6a5414;
L6a53dd:steps+=3;
r0=LD(u32,4,(12u+r6),6968285u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6968288u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a53fb;
L6a53e5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a53fb;
L6a53e9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6968297u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5414;
L6a53ee:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6968311u,6968306u);r4=p;pc=t;goto out;}
L6a53f7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5414;
L6a53fb:steps+=5;
r1=LD(u32,4,(7980672u),6968315u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6968321u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6968322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6968324u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6968330u,6968325u);r4=p;pc=t;goto out;}
L6a540a:steps+=2;
ST(u32,4,(12u+r4),0u,6968330u);
{if(steps>=X->end){pc=6968285u;goto out_flags;}goto L6a53dd;}
L6a5414:steps+=6;
r2=LD(u32,4,(8547524u),6968340u);
r7=LD(u32,4,(120u+r2),6968346u);
r6=LD(u32,4,(12u+r7),6968349u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6968355u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5462;
L6a5428:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5462;
L6a542c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6968364u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5439;
L6a5431:steps+=3;
r6=LD(u32,4,(8u+r6),6968369u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a545e;
L6a5439:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6968382u,6968377u);r4=p;pc=t;goto out;}
L6a543e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a544a;
L6a5442:steps+=3;
r6=LD(u32,4,(8u+r6),6968386u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a544c;
L6a544a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a544c:steps+=4;
r0=LD(u32,4,(16u+r7),6968396u);
r1=LD(u32,4,(60u+r0),6968399u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6968402u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a545e;
L6a5457:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6968414u,6968409u);r4=p;pc=t;goto out;}
L6a545e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5471;
L6a5462:steps+=5;
r2=LD(u32,4,(7980676u),6968418u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6968424u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6968425u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6968427u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6968433u,6968428u);r4=p;pc=t;goto out;}
L6a5471:steps+=7;
r0=LD(u32,4,(12u+r4),6968433u);
r2=LD(u32,4,(8u+r5),6968437u);
r1=LD(u32,4,(16u+r5),6968440u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6968443u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6968444u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6968447u),p=r4-4;ST(u32,4,p,6968450u,6968447u);r4=p;pc=t;goto out;}
L6a5482:steps+=16;
r1=LD(u32,4,(8547524u),6968450u);
r1=LD(u32,4,(120u+r1),6968456u);
r6=LD(u32,4,(8u+r1),6968459u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6968469u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),1u,6968470u);
r0=1u;
ST(u32,4,(8u+r6),r2,6968481u);
{u32 x=LD(u32,4,(8u+r1),6968484u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6968484u);}
{u32 x=LD(u32,4,r4,6968488u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6968489u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6968492u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6968493u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a54b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6968496u:goto L6a54b0;
case 6968577u:goto L6a5501;
case 6968581u:goto L6a5505;
case 6968586u:goto L6a550a;
case 6968595u:goto L6a5513;
case 6968599u:goto L6a5517;
case 6968610u:goto L6a5522;
case 6968618u:goto L6a552a;
case 6968622u:goto L6a552e;
case 6968627u:goto L6a5533;
case 6968636u:goto L6a553c;
case 6968640u:goto L6a5540;
case 6968655u:goto L6a554f;
case 6968661u:goto L6a5555;
case 6968700u:goto L6a557c;
case 6968704u:goto L6a5580;
case 6968709u:goto L6a5585;
case 6968717u:goto L6a558d;
case 6968722u:goto L6a5592;
case 6968726u:goto L6a5596;
case 6968734u:goto L6a559e;
case 6968736u:goto L6a55a0;
case 6968747u:goto L6a55ab;
case 6968754u:goto L6a55b2;
case 6968756u:goto L6a55b4;
case 6968760u:goto L6a55b8;
case 6968775u:goto L6a55c7;
case 6968784u:goto L6a55d0;
case 6968793u:goto L6a55d9;
case 6968806u:goto L6a55e6;
case 6968829u:goto L6a55fd;
case 6968871u:goto L6a5627;
case 6968881u:goto L6a5631;
case 6968884u:goto L6a5634;
case 6968915u:goto L6a5653;
default:goto out_flags;}
L6a54b0:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6968496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6968502u);r4=p;}
{u32 x=7941512u,p=r4-4;ST(u32,4,p,x,6968504u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6968509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6968515u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6968519u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6968526u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6968530u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6968531u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6968532u);r4=p;}
r0=LD(u32,4,(8474856u),6968533u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6968540u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6968545u);
r0=LD(u32,4,(8u+r5),6968551u);
r1=LD(u32,4,(8547524u),6968554u);
r6=LD(u32,4,(120u+r1),6968560u);
ST(u32,4,(24u+r4),r0,6968563u);
r0=LD(u32,4,(12u+r6),6968567u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6968572u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a554f;
L6a5501:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a554f;
L6a5505:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6968581u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5517;
L6a550a:steps+=2;
r7=(28u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6968595u,6968590u);r4=p;pc=t;goto out;}
L6a5513:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a554f;
L6a5517:steps+=4;
r0=LD(u32,4,(8u+r0),6968599u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6968604u);
if(!zf)goto L6a5555;
L6a5522:steps+=3;
r0=LD(u32,4,(12u+r6),6968610u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6968613u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5540;
L6a552a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5540;
L6a552e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6968622u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5555;
L6a5533:steps+=2;
r7=(44u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6968636u,6968631u);r4=p;pc=t;goto out;}
L6a553c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5555;
L6a5540:steps+=5;
r2=LD(u32,4,(7980672u),6968640u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6968646u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6968647u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6968649u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6968655u,6968650u);r4=p;pc=t;goto out;}
L6a554f:steps+=2;
ST(u32,4,(20u+r4),r3,6968655u);
{if(steps>=X->end){pc=6968610u;goto out_flags;}goto L6a5522;}
L6a5555:steps+=10;
ST(u32,4,(84u+r4),15u,6968661u);
ST(u32,4,(80u+r4),r3,6968669u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6968673u);
ST(u32,4,(104u+r4),r3,6968677u);
r0=LD(u32,4,(8547524u),6968681u);
r7=LD(u32,4,(120u+r0),6968686u);
r6=LD(u32,4,(12u+r7),6968689u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6968695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a55b8;
L6a557c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a55b8;
L6a5580:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6968704u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a558d;
L6a5585:steps+=3;
r6=LD(u32,4,(8u+r6),6968709u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a55b4;
L6a558d:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6968722u,6968717u);r4=p;pc=t;goto out;}
L6a5592:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a559e;
L6a5596:steps+=3;
r6=LD(u32,4,(8u+r6),6968726u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a55a0;
L6a559e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a55a0:steps+=4;
r0=LD(u32,4,(16u+r7),6968736u);
r1=LD(u32,4,(60u+r0),6968739u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6968742u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a55b4;
L6a55ab:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6968754u,6968749u);r4=p;pc=t;goto out;}
L6a55b2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a55b4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a55c7;
L6a55b8:steps+=5;
r2=LD(u32,4,(7980676u),6968760u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6968766u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6968767u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6968769u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6968775u,6968770u);r4=p;pc=t;goto out;}
L6a55c7:steps+=3;
r0=r6;
r1=(1u+r0);
r4=(0u+r4);
L6a55d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6968784u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6968784u;goto out_flags;}goto L6a55d0;}
L6a55d9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6968795u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6968796u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6968806u,6968801u);r4=p;pc=t;goto out;}
L6a55e6:steps+=8;
r1=LD(u32,4,(20u+r4),6968806u);
r2=LD(u32,4,(16u+r5),6968810u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6968817u);r4=p;}
r0=LD(u32,4,(28u+r4),6968818u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6968822u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6968826u),p=r4-4;ST(u32,4,p,6968829u,6968826u);r4=p;pc=t;goto out;}
L6a55fd:steps+=12;
r1=LD(u32,4,(8547524u),6968829u);
r1=LD(u32,4,(120u+r1),6968835u);
r6=LD(u32,4,(8u+r1),6968838u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=16u;
ST(u32,4,(0u+r6),1u,6968853u);
ST(u32,4,(8u+r6),r2,6968859u);
{u32 x=LD(u32,4,(8u+r1),6968862u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6968862u);}
{u32 x=LD(u32,4,(84u+r4),6968865u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a5634;
L6a5627:steps+=3;
r0=LD(u32,4,(64u+r4),6968871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6968875u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6968881u,6968876u);r4=p;pc=t;goto out;}
L6a5631:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a5634:steps+=10;
r0=1u;
r1=LD(u32,4,(96u+r4),6968889u);
ST(u32,4,(0u+X->fs),r1,6968893u);
{u32 x=LD(u32,4,r4,6968900u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6968901u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6968902u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6968903u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6968904u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6968915u,6968910u);r4=p;pc=t;goto out;}
L6a5653:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6968917u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6968918u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a56c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6969024u:goto L6a56c0;
case 6969052u:goto L6a56dc;
case 6969056u:goto L6a56e0;
case 6969061u:goto L6a56e5;
case 6969070u:goto L6a56ee;
case 6969074u:goto L6a56f2;
case 6969085u:goto L6a56fd;
case 6969093u:goto L6a5705;
case 6969097u:goto L6a5709;
case 6969102u:goto L6a570e;
case 6969111u:goto L6a5717;
case 6969115u:goto L6a571b;
case 6969130u:goto L6a572a;
case 6969140u:goto L6a5734;
case 6969160u:goto L6a5748;
case 6969164u:goto L6a574c;
case 6969169u:goto L6a5751;
case 6969178u:goto L6a575a;
case 6969182u:goto L6a575e;
case 6969189u:goto L6a5765;
case 6969200u:goto L6a5770;
case 6969204u:goto L6a5774;
case 6969209u:goto L6a5779;
case 6969218u:goto L6a5782;
case 6969222u:goto L6a5786;
case 6969236u:goto L6a5794;
case 6969240u:goto L6a5798;
case 6969258u:goto L6a57aa;
default:goto out_flags;}
L6a56c0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6969024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6969030u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6969038u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6969039u);r4=p;}
r6=LD(u32,4,(120u+r0),6969040u);
r0=LD(u32,4,(12u+r6),6969043u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6969046u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6969049u);r4=p;}
if(!cf)goto L6a572a;
L6a56dc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a572a;
L6a56e0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6969056u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a56f2;
L6a56e5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6969070u,6969065u);r4=p;pc=t;goto out;}
L6a56ee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a572a;
L6a56f2:steps+=4;
r0=LD(u32,4,(8u+r0),6969074u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6969079u);
if(!zf)goto L6a5734;
L6a56fd:steps+=3;
r0=LD(u32,4,(12u+r6),6969085u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6969088u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a571b;
L6a5705:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a571b;
L6a5709:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6969097u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5734;
L6a570e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6969111u,6969106u);r4=p;pc=t;goto out;}
L6a5717:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5734;
L6a571b:steps+=5;
r1=LD(u32,4,(7980672u),6969115u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6969121u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6969122u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6969124u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6969130u,6969125u);r4=p;pc=t;goto out;}
L6a572a:steps+=2;
ST(u32,4,(12u+r4),0u,6969130u);
{if(steps>=X->end){pc=6969085u;goto out_flags;}goto L6a56fd;}
L6a5734:steps+=6;
r2=LD(u32,4,(8547524u),6969140u);
r3=LD(u32,4,(120u+r2),6969146u);
r0=LD(u32,4,(12u+r3),6969149u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6969155u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5794;
L6a5748:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5794;
L6a574c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6969164u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a575e;
L6a5751:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6969178u,6969173u);r4=p;pc=t;goto out;}
L6a575a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5794;
L6a575e:steps+=3;
r6=LD(u32,4,(8u+r0),6969182u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5798;
L6a5765:steps+=4;
r0=LD(u32,4,(12u+r3),6969189u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6969195u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5786;
L6a5770:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5786;
L6a5774:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6969204u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5798;
L6a5779:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6969218u,6969213u);r4=p;pc=t;goto out;}
L6a5782:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5798;
L6a5786:steps+=5;
r0=LD(u32,4,(7980672u),6969222u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6969227u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6969228u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6969230u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6969236u,6969231u);r4=p;pc=t;goto out;}
L6a5794:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6969189u;goto out_flags;}goto L6a5765;}
L6a5798:steps+=7;
r1=LD(u32,4,(12u+r4),6969240u);
r2=LD(u32,4,(8u+r5),6969244u);
r0=LD(u32,4,(16u+r5),6969247u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6969250u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6969251u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6969255u),p=r4-4;ST(u32,4,p,6969258u,6969255u);r4=p;pc=t;goto out;}
L6a57aa:steps+=16;
r1=LD(u32,4,(8547524u),6969258u);
r1=LD(u32,4,(120u+r1),6969264u);
r6=LD(u32,4,(8u+r1),6969267u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6969277u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),1u,6969278u);
r0=1u;
ST(u32,4,(8u+r6),r2,6969289u);
{u32 x=LD(u32,4,(8u+r1),6969292u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6969292u);}
{u32 x=LD(u32,4,r4,6969296u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6969297u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6969300u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6969301u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a57e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6969312u:goto L6a57e0;
case 6969340u:goto L6a57fc;
case 6969344u:goto L6a5800;
case 6969349u:goto L6a5805;
case 6969358u:goto L6a580e;
case 6969362u:goto L6a5812;
case 6969373u:goto L6a581d;
case 6969381u:goto L6a5825;
case 6969385u:goto L6a5829;
case 6969390u:goto L6a582e;
case 6969399u:goto L6a5837;
case 6969403u:goto L6a583b;
case 6969418u:goto L6a584a;
case 6969428u:goto L6a5854;
case 6969448u:goto L6a5868;
case 6969452u:goto L6a586c;
case 6969457u:goto L6a5871;
case 6969466u:goto L6a587a;
case 6969470u:goto L6a587e;
case 6969477u:goto L6a5885;
case 6969488u:goto L6a5890;
case 6969492u:goto L6a5894;
case 6969497u:goto L6a5899;
case 6969506u:goto L6a58a2;
case 6969510u:goto L6a58a6;
case 6969524u:goto L6a58b4;
case 6969528u:goto L6a58b8;
case 6969546u:goto L6a58ca;
default:goto out_flags;}
L6a57e0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6969312u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6969318u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6969326u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6969327u);r4=p;}
r6=LD(u32,4,(120u+r0),6969328u);
r0=LD(u32,4,(12u+r6),6969331u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6969334u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6969337u);r4=p;}
if(!cf)goto L6a584a;
L6a57fc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a584a;
L6a5800:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6969344u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5812;
L6a5805:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6969358u,6969353u);r4=p;pc=t;goto out;}
L6a580e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a584a;
L6a5812:steps+=4;
r0=LD(u32,4,(8u+r0),6969362u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6969367u);
if(!zf)goto L6a5854;
L6a581d:steps+=3;
r0=LD(u32,4,(12u+r6),6969373u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6969376u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a583b;
L6a5825:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a583b;
L6a5829:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6969385u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5854;
L6a582e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6969399u,6969394u);r4=p;pc=t;goto out;}
L6a5837:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5854;
L6a583b:steps+=5;
r1=LD(u32,4,(7980672u),6969403u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6969409u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6969410u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6969412u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6969418u,6969413u);r4=p;pc=t;goto out;}
L6a584a:steps+=2;
ST(u32,4,(12u+r4),0u,6969418u);
{if(steps>=X->end){pc=6969373u;goto out_flags;}goto L6a581d;}
L6a5854:steps+=6;
r2=LD(u32,4,(8547524u),6969428u);
r6=LD(u32,4,(120u+r2),6969434u);
r0=LD(u32,4,(12u+r6),6969437u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6969443u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a58b4;
L6a5868:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a58b4;
L6a586c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6969452u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a587e;
L6a5871:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6969466u,6969461u);r4=p;pc=t;goto out;}
L6a587a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a58b4;
L6a587e:steps+=3;
r3=LD(u32,4,(8u+r0),6969470u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a58b8;
L6a5885:steps+=4;
r0=LD(u32,4,(12u+r6),6969477u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6969483u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a58a6;
L6a5890:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a58a6;
L6a5894:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6969492u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a58b8;
L6a5899:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6969506u,6969501u);r4=p;pc=t;goto out;}
L6a58a2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a58b8;
L6a58a6:steps+=5;
r0=LD(u32,4,(7980672u),6969510u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6969515u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6969516u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6969518u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6969524u,6969519u);r4=p;pc=t;goto out;}
L6a58b4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6969477u;goto out_flags;}goto L6a5885;}
L6a58b8:steps+=7;
r1=LD(u32,4,(12u+r4),6969528u);
r2=LD(u32,4,(16u+r5),6969532u);
r0=LD(u32,4,(8u+r5),6969535u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6969538u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6969539u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6969543u),p=r4-4;ST(u32,4,p,6969546u,6969543u);r4=p;pc=t;goto out;}
L6a58ca:steps+=7;
{u32 x=LD(u32,4,r4,6969546u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6969547u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6969550u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6969553u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6969554u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a58e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6969568u:goto L6a58e0;
case 6969598u:goto L6a58fe;
case 6969602u:goto L6a5902;
case 6969607u:goto L6a5907;
case 6969616u:goto L6a5910;
case 6969620u:goto L6a5914;
case 6969631u:goto L6a591f;
case 6969639u:goto L6a5927;
case 6969643u:goto L6a592b;
case 6969648u:goto L6a5930;
case 6969657u:goto L6a5939;
case 6969661u:goto L6a593d;
case 6969676u:goto L6a594c;
case 6969682u:goto L6a5952;
case 6969702u:goto L6a5966;
case 6969706u:goto L6a596a;
case 6969711u:goto L6a596f;
case 6969720u:goto L6a5978;
case 6969724u:goto L6a597c;
case 6969735u:goto L6a5987;
case 6969746u:goto L6a5992;
case 6969750u:goto L6a5996;
case 6969755u:goto L6a599b;
case 6969764u:goto L6a59a4;
case 6969768u:goto L6a59a8;
case 6969782u:goto L6a59b6;
case 6969788u:goto L6a59bc;
case 6969808u:goto L6a59d0;
case 6969812u:goto L6a59d4;
case 6969817u:goto L6a59d9;
case 6969826u:goto L6a59e2;
case 6969830u:goto L6a59e6;
case 6969841u:goto L6a59f1;
case 6969852u:goto L6a59fc;
case 6969856u:goto L6a5a00;
case 6969861u:goto L6a5a05;
case 6969870u:goto L6a5a0e;
case 6969874u:goto L6a5a12;
case 6969889u:goto L6a5a21;
case 6969895u:goto L6a5a27;
case 6969914u:goto L6a5a3a;
case 6969918u:goto L6a5a3e;
case 6969923u:goto L6a5a43;
case 6969932u:goto L6a5a4c;
case 6969936u:goto L6a5a50;
case 6969943u:goto L6a5a57;
case 6969954u:goto L6a5a62;
case 6969958u:goto L6a5a66;
case 6969963u:goto L6a5a6b;
case 6969972u:goto L6a5a74;
case 6969976u:goto L6a5a78;
case 6969991u:goto L6a5a87;
case 6970019u:goto L6a5aa3;
default:goto out_flags;}
L6a58e0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6969568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6969574u);
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6969582u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6969583u);r4=p;}
r6=LD(u32,4,(120u+r0),6969584u);
r0=LD(u32,4,(12u+r6),6969587u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6969592u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6969595u);r4=p;}
if(!cf)goto L6a594c;
L6a58fe:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a594c;
L6a5902:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6969602u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5914;
L6a5907:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6969616u,6969611u);r4=p;pc=t;goto out;}
L6a5910:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a594c;
L6a5914:steps+=4;
r0=LD(u32,4,(8u+r0),6969620u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6969625u);
if(!zf)goto L6a5952;
L6a591f:steps+=3;
r0=LD(u32,4,(12u+r6),6969631u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6969634u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a593d;
L6a5927:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a593d;
L6a592b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6969643u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5952;
L6a5930:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6969657u,6969652u);r4=p;pc=t;goto out;}
L6a5939:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5952;
L6a593d:steps+=5;
r1=LD(u32,4,(7980672u),6969661u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6969667u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6969668u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6969670u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6969676u,6969671u);r4=p;pc=t;goto out;}
L6a594c:steps+=2;
ST(u32,4,(20u+r4),r3,6969676u);
{if(steps>=X->end){pc=6969631u;goto out_flags;}goto L6a591f;}
L6a5952:steps+=6;
r2=LD(u32,4,(8547524u),6969682u);
r6=LD(u32,4,(120u+r2),6969688u);
r0=LD(u32,4,(12u+r6),6969691u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6969697u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a59b6;
L6a5966:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a59b6;
L6a596a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6969706u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a597c;
L6a596f:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6969720u,6969715u);r4=p;pc=t;goto out;}
L6a5978:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a59b6;
L6a597c:steps+=4;
r0=LD(u32,4,(8u+r0),6969724u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6969729u);
if(!zf)goto L6a59bc;
L6a5987:steps+=4;
r0=LD(u32,4,(12u+r6),6969735u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6969741u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a59a8;
L6a5992:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a59a8;
L6a5996:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6969750u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a59bc;
L6a599b:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6969764u,6969759u);r4=p;pc=t;goto out;}
L6a59a4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a59bc;
L6a59a8:steps+=5;
r0=LD(u32,4,(7980672u),6969768u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6969773u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6969774u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6969776u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6969782u,6969777u);r4=p;pc=t;goto out;}
L6a59b6:steps+=2;
ST(u32,4,(16u+r4),r3,6969782u);
{if(steps>=X->end){pc=6969735u;goto out_flags;}goto L6a5987;}
L6a59bc:steps+=6;
r1=LD(u32,4,(8547524u),6969788u);
r6=LD(u32,4,(120u+r1),6969794u);
r0=LD(u32,4,(12u+r6),6969797u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6969803u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5a21;
L6a59d0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5a21;
L6a59d4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6969812u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a59e6;
L6a59d9:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6969826u,6969821u);r4=p;pc=t;goto out;}
L6a59e2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5a21;
L6a59e6:steps+=4;
r0=LD(u32,4,(8u+r0),6969830u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6969835u);
if(!zf)goto L6a5a27;
L6a59f1:steps+=4;
r0=LD(u32,4,(12u+r6),6969841u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6969847u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5a12;
L6a59fc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5a12;
L6a5a00:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6969856u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5a27;
L6a5a05:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6969870u,6969865u);r4=p;pc=t;goto out;}
L6a5a0e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5a27;
L6a5a12:steps+=5;
r2=LD(u32,4,(7980672u),6969874u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6969880u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6969881u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6969883u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6969889u,6969884u);r4=p;pc=t;goto out;}
L6a5a21:steps+=2;
ST(u32,4,(12u+r4),r3,6969889u);
{if(steps>=X->end){pc=6969841u;goto out_flags;}goto L6a59f1;}
L6a5a27:steps+=6;
r0=LD(u32,4,(8547524u),6969895u);
r6=LD(u32,4,(120u+r0),6969900u);
r0=LD(u32,4,(12u+r6),6969903u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6969909u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5a57;
L6a5a3a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5a57;
L6a5a3e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6969918u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5a50;
L6a5a43:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6969932u,6969927u);r4=p;pc=t;goto out;}
L6a5a4c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5a57;
L6a5a50:steps+=3;
r3=LD(u32,4,(8u+r0),6969936u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5a87;
L6a5a57:steps+=4;
r0=LD(u32,4,(12u+r6),6969943u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6969949u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5a78;
L6a5a62:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5a78;
L6a5a66:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6969958u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5a87;
L6a5a6b:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6969972u,6969967u);r4=p;pc=t;goto out;}
L6a5a74:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5a87;
L6a5a78:steps+=5;
r1=LD(u32,4,(7980672u),6969976u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6969982u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6969983u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6969985u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6969991u,6969986u);r4=p;pc=t;goto out;}
L6a5a87:steps+=11;
r2=LD(u32,4,(12u+r4),6969991u);
r0=LD(u32,4,(16u+r4),6969995u);
r1=LD(u32,4,(20u+r4),6969999u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6970003u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6970004u);r4=p;}
r2=LD(u32,4,(16u+r5),6970005u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6970008u);r4=p;}
r0=LD(u32,4,(8u+r5),6970009u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6970012u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6970016u),p=r4-4;ST(u32,4,p,6970019u,6970016u);r4=p;pc=t;goto out;}
L6a5aa3:steps+=7;
{u32 x=LD(u32,4,r4,6970019u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6970020u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6970023u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6970026u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6970027u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a5ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6970032u:goto L6a5ab0;
case 6970060u:goto L6a5acc;
case 6970064u:goto L6a5ad0;
case 6970069u:goto L6a5ad5;
case 6970078u:goto L6a5ade;
case 6970082u:goto L6a5ae2;
case 6970089u:goto L6a5ae9;
case 6970097u:goto L6a5af1;
case 6970101u:goto L6a5af5;
case 6970106u:goto L6a5afa;
case 6970115u:goto L6a5b03;
case 6970119u:goto L6a5b07;
case 6970134u:goto L6a5b16;
case 6970138u:goto L6a5b1a;
case 6970151u:goto L6a5b27;
default:goto out_flags;}
L6a5ab0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6970032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6970038u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6970046u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6970047u);r4=p;}
r6=LD(u32,4,(120u+r0),6970048u);
r0=LD(u32,4,(12u+r6),6970051u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6970054u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6970057u);r4=p;}
if(!cf)goto L6a5b16;
L6a5acc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5b16;
L6a5ad0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6970064u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5ae2;
L6a5ad5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6970078u,6970073u);r4=p;pc=t;goto out;}
L6a5ade:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5b16;
L6a5ae2:steps+=3;
r3=LD(u32,4,(8u+r0),6970082u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5b1a;
L6a5ae9:steps+=3;
r0=LD(u32,4,(12u+r6),6970089u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6970092u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5b07;
L6a5af1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5b07;
L6a5af5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6970101u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5b1a;
L6a5afa:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6970115u,6970110u);r4=p;pc=t;goto out;}
L6a5b03:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5b1a;
L6a5b07:steps+=5;
r1=LD(u32,4,(7980672u),6970119u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6970125u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6970126u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6970128u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6970134u,6970129u);r4=p;pc=t;goto out;}
L6a5b16:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6970089u;goto out_flags;}goto L6a5ae9;}
L6a5b1a:steps+=5;
r2=LD(u32,4,(8u+r5),6970138u);
r0=LD(u32,4,(16u+r5),6970141u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6970144u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6970148u),p=r4-4;ST(u32,4,p,6970151u,6970148u);r4=p;pc=t;goto out;}
L6a5b27:steps+=7;
{u32 x=LD(u32,4,r4,6970151u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6970152u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6970155u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6970158u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6970159u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a5b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6970160u:goto L6a5b30;
case 6970180u:goto L6a5b44;
case 6970184u:goto L6a5b48;
case 6970189u:goto L6a5b4d;
case 6970197u:goto L6a5b55;
case 6970202u:goto L6a5b5a;
case 6970206u:goto L6a5b5e;
case 6970214u:goto L6a5b66;
case 6970216u:goto L6a5b68;
case 6970227u:goto L6a5b73;
case 6970234u:goto L6a5b7a;
case 6970238u:goto L6a5b7e;
case 6970253u:goto L6a5b8d;
case 6970268u:goto L6a5b9c;
default:goto out_flags;}
L6a5b30:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6970160u);r4=p;}
r0=LD(u32,4,(8547524u),6970161u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6970166u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6970167u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6970168u);r4=p;}
r7=LD(u32,4,(120u+r0),6970169u);
r6=LD(u32,4,(12u+r7),6970172u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6970175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5b7e;
L6a5b44:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5b7e;
L6a5b48:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6970184u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5b55;
L6a5b4d:steps+=3;
r6=LD(u32,4,(8u+r6),6970189u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a5b7a;
L6a5b55:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6970202u,6970197u);r4=p;pc=t;goto out;}
L6a5b5a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5b66;
L6a5b5e:steps+=3;
r6=LD(u32,4,(8u+r6),6970206u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a5b68;
L6a5b66:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a5b68:steps+=4;
r0=LD(u32,4,(16u+r7),6970216u);
r1=LD(u32,4,(60u+r0),6970219u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6970222u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a5b7a;
L6a5b73:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6970234u,6970229u);r4=p;pc=t;goto out;}
L6a5b7a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5b8d;
L6a5b7e:steps+=5;
r2=LD(u32,4,(7980676u),6970238u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6970244u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6970245u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6970247u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6970253u,6970248u);r4=p;pc=t;goto out;}
L6a5b8d:steps+=5;
r0=LD(u32,4,(28u+r4),6970253u);
r1=LD(u32,4,(20u+r4),6970257u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6970261u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(28u+r4),6970264u),p=r4-4;ST(u32,4,p,6970268u,6970264u);r4=p;pc=t;goto out;}
L6a5b9c:steps+=6;
{u32 x=LD(u32,4,r4,6970268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6970269u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6970272u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6970273u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6970274u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a5bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6970352u:goto L6a5bf0;
case 6970380u:goto L6a5c0c;
case 6970384u:goto L6a5c10;
case 6970389u:goto L6a5c15;
case 6970398u:goto L6a5c1e;
case 6970402u:goto L6a5c22;
case 6970409u:goto L6a5c29;
case 6970417u:goto L6a5c31;
case 6970421u:goto L6a5c35;
case 6970426u:goto L6a5c3a;
case 6970435u:goto L6a5c43;
case 6970439u:goto L6a5c47;
case 6970454u:goto L6a5c56;
case 6970458u:goto L6a5c5a;
case 6970478u:goto L6a5c6e;
case 6970482u:goto L6a5c72;
case 6970489u:goto L6a5c79;
case 6970503u:goto L6a5c87;
case 6970514u:goto L6a5c92;
case 6970518u:goto L6a5c96;
case 6970524u:goto L6a5c9c;
case 6970529u:goto L6a5ca1;
case 6970535u:goto L6a5ca7;
case 6970542u:goto L6a5cae;
case 6970544u:goto L6a5cb0;
case 6970563u:goto L6a5cc3;
default:goto out_flags;}
L6a5bf0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6970352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6970358u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6970366u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6970367u);r4=p;}
r6=LD(u32,4,(120u+r0),6970368u);
r0=LD(u32,4,(12u+r6),6970371u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6970374u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6970377u);r4=p;}
if(!cf)goto L6a5c56;
L6a5c0c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5c56;
L6a5c10:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6970384u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5c22;
L6a5c15:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6970398u,6970393u);r4=p;pc=t;goto out;}
L6a5c1e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5c56;
L6a5c22:steps+=3;
r3=LD(u32,4,(8u+r0),6970402u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5c5a;
L6a5c29:steps+=3;
r0=LD(u32,4,(12u+r6),6970409u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6970412u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5c47;
L6a5c31:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5c47;
L6a5c35:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6970421u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5c5a;
L6a5c3a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6970435u,6970430u);r4=p;pc=t;goto out;}
L6a5c43:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5c5a;
L6a5c47:steps+=5;
r1=LD(u32,4,(7980672u),6970439u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6970445u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6970446u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6970448u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6970454u,6970449u);r4=p;pc=t;goto out;}
L6a5c56:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6970409u;goto out_flags;}goto L6a5c29;}
L6a5c5a:steps+=6;
r2=LD(u32,4,(8547524u),6970458u);
r1=LD(u32,4,(120u+r2),6970464u);
r0=LD(u32,4,(12u+r1),6970467u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6970473u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5c79;
L6a5c6e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5c79;
L6a5c72:steps+=3;
r0=LD(u32,4,(0u+r0),6970482u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5c87;
L6a5c79:steps+=5;
r0=LD(u32,4,(7980660u),6970489u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6970494u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6970495u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6970497u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6970503u,6970498u);r4=p;pc=t;goto out;}
L6a5c87:steps+=4;
r0=LD(u32,4,(12u+r1),6970503u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6970509u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5cae;
L6a5c92:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5cae;
L6a5c96:steps+=3;
r1=LD(u32,4,(0u+r0),6970518u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5cae;
L6a5c9c:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5ca7;
L6a5ca1:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6970529u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5cae;
L6a5ca7:steps+=2;
r0=1u;
goto L6a5cb0;
L6a5cae:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a5cb0:steps+=8;
r2=LD(u32,4,(8u+r5),6970544u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r5),6970549u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6970555u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6970556u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6970560u),p=r4-4;ST(u32,4,p,6970563u,6970560u);r4=p;pc=t;goto out;}
L6a5cc3:steps+=7;
{u32 x=LD(u32,4,r4,6970563u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6970564u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6970567u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6970570u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6970571u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a5cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6970576u:goto L6a5cd0;
case 6970604u:goto L6a5cec;
case 6970610u:goto L6a5cf2;
case 6970615u:goto L6a5cf7;
case 6970624u:goto L6a5d00;
case 6970628u:goto L6a5d04;
case 6970639u:goto L6a5d0f;
case 6970647u:goto L6a5d17;
case 6970651u:goto L6a5d1b;
case 6970656u:goto L6a5d20;
case 6970665u:goto L6a5d29;
case 6970669u:goto L6a5d2d;
case 6970684u:goto L6a5d3c;
case 6970692u:goto L6a5d44;
case 6970712u:goto L6a5d58;
case 6970716u:goto L6a5d5c;
case 6970721u:goto L6a5d61;
case 6970730u:goto L6a5d6a;
case 6970734u:goto L6a5d6e;
case 6970745u:goto L6a5d79;
case 6970756u:goto L6a5d84;
case 6970760u:goto L6a5d88;
case 6970765u:goto L6a5d8d;
case 6970774u:goto L6a5d96;
case 6970778u:goto L6a5d9a;
case 6970792u:goto L6a5da8;
case 6970798u:goto L6a5dae;
case 6970818u:goto L6a5dc2;
case 6970822u:goto L6a5dc6;
case 6970827u:goto L6a5dcb;
case 6970836u:goto L6a5dd4;
case 6970840u:goto L6a5dd8;
case 6970847u:goto L6a5ddf;
case 6970858u:goto L6a5dea;
case 6970862u:goto L6a5dee;
case 6970867u:goto L6a5df3;
case 6970876u:goto L6a5dfc;
case 6970880u:goto L6a5e00;
case 6970895u:goto L6a5e0f;
case 6970918u:goto L6a5e26;
default:goto out_flags;}
L6a5cd0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6970576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6970582u);
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6970590u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6970591u);r4=p;}
r6=LD(u32,4,(120u+r0),6970592u);
r0=LD(u32,4,(12u+r6),6970595u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6970598u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6970601u);r4=p;}
if(!cf)goto L6a5d3c;
L6a5cec:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5d3c;
L6a5cf2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6970610u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5d04;
L6a5cf7:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6970624u,6970619u);r4=p;pc=t;goto out;}
L6a5d00:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5d3c;
L6a5d04:steps+=4;
r0=LD(u32,4,(8u+r0),6970628u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6970633u);
if(!zf)goto L6a5d44;
L6a5d0f:steps+=3;
r0=LD(u32,4,(12u+r6),6970639u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6970642u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5d2d;
L6a5d17:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5d2d;
L6a5d1b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6970651u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5d44;
L6a5d20:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6970665u,6970660u);r4=p;pc=t;goto out;}
L6a5d29:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5d44;
L6a5d2d:steps+=5;
r1=LD(u32,4,(7980672u),6970669u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6970675u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6970676u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6970678u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6970684u,6970679u);r4=p;pc=t;goto out;}
L6a5d3c:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,6970686u);
{if(steps>=X->end){pc=6970639u;goto out_flags;}goto L6a5d0f;}
L6a5d44:steps+=6;
r2=LD(u32,4,(8547524u),6970692u);
r6=LD(u32,4,(120u+r2),6970698u);
r0=LD(u32,4,(12u+r6),6970701u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6970707u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5da8;
L6a5d58:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5da8;
L6a5d5c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6970716u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5d6e;
L6a5d61:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6970730u,6970725u);r4=p;pc=t;goto out;}
L6a5d6a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5da8;
L6a5d6e:steps+=4;
r0=LD(u32,4,(8u+r0),6970734u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6970739u);
if(!zf)goto L6a5dae;
L6a5d79:steps+=4;
r0=LD(u32,4,(12u+r6),6970745u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6970751u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5d9a;
L6a5d84:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5d9a;
L6a5d88:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6970760u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5dae;
L6a5d8d:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6970774u,6970769u);r4=p;pc=t;goto out;}
L6a5d96:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5dae;
L6a5d9a:steps+=5;
r0=LD(u32,4,(7980672u),6970778u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6970783u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6970784u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6970786u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6970792u,6970787u);r4=p;pc=t;goto out;}
L6a5da8:steps+=2;
ST(u32,4,(16u+r4),r3,6970792u);
{if(steps>=X->end){pc=6970745u;goto out_flags;}goto L6a5d79;}
L6a5dae:steps+=6;
r1=LD(u32,4,(8547524u),6970798u);
r6=LD(u32,4,(120u+r1),6970804u);
r0=LD(u32,4,(12u+r6),6970807u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6970813u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5ddf;
L6a5dc2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5ddf;
L6a5dc6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6970822u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5dd8;
L6a5dcb:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6970836u,6970831u);r4=p;pc=t;goto out;}
L6a5dd4:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5ddf;
L6a5dd8:steps+=3;
r3=LD(u32,4,(8u+r0),6970840u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5e0f;
L6a5ddf:steps+=4;
r0=LD(u32,4,(12u+r6),6970847u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6970853u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5e00;
L6a5dea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5e00;
L6a5dee:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6970862u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5e0f;
L6a5df3:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6970876u,6970871u);r4=p;pc=t;goto out;}
L6a5dfc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5e0f;
L6a5e00:steps+=5;
r2=LD(u32,4,(7980672u),6970880u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6970886u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6970887u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6970889u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6970895u,6970890u);r4=p;pc=t;goto out;}
L6a5e0f:steps+=9;
r0=LD(u32,4,(16u+r4),6970895u);
r1=LD(u32,4,(20u+r4),6970899u);
r2=LD(u32,4,(16u+r5),6970903u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6970906u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6970907u);r4=p;}
r0=LD(u32,4,(8u+r5),6970908u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6970911u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),6970915u),p=r4-4;ST(u32,4,p,6970918u,6970915u);r4=p;pc=t;goto out;}
L6a5e26:steps+=7;
{u32 x=LD(u32,4,r4,6970918u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6970919u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6970922u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6970925u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6970926u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a5e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6970928u:goto L6a5e30;
case 6970956u:goto L6a5e4c;
case 6970960u:goto L6a5e50;
case 6970965u:goto L6a5e55;
case 6970974u:goto L6a5e5e;
case 6970978u:goto L6a5e62;
case 6970985u:goto L6a5e69;
case 6970993u:goto L6a5e71;
case 6970997u:goto L6a5e75;
case 6971002u:goto L6a5e7a;
case 6971011u:goto L6a5e83;
case 6971015u:goto L6a5e87;
case 6971030u:goto L6a5e96;
case 6971034u:goto L6a5e9a;
case 6971049u:goto L6a5ea9;
case 6971069u:goto L6a5ebd;
default:goto out_flags;}
L6a5e30:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6970928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6970934u);
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6970942u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6970943u);r4=p;}
r6=LD(u32,4,(120u+r0),6970944u);
r0=LD(u32,4,(12u+r6),6970947u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6970950u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6970953u);r4=p;}
if(!cf)goto L6a5e96;
L6a5e4c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5e96;
L6a5e50:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6970960u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5e62;
L6a5e55:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6970974u,6970969u);r4=p;pc=t;goto out;}
L6a5e5e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5e96;
L6a5e62:steps+=3;
r3=LD(u32,4,(8u+r0),6970978u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5e9a;
L6a5e69:steps+=3;
r0=LD(u32,4,(12u+r6),6970985u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6970988u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5e87;
L6a5e71:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5e87;
L6a5e75:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6970997u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5e9a;
L6a5e7a:steps+=2;
r7=(48u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6971011u,6971006u);r4=p;pc=t;goto out;}
L6a5e83:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5e9a;
L6a5e87:steps+=5;
r1=LD(u32,4,(7980672u),6971015u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6971021u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6971022u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6971024u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6971030u,6971025u);r4=p;pc=t;goto out;}
L6a5e96:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6970985u;goto out_flags;}goto L6a5e69;}
L6a5e9a:steps+=4;
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6971038u);r4=p;}
r7=2u;
{u32 t=7124496u,p=r4-4;ST(u32,4,p,6971049u,6971044u);r4=p;pc=t;goto out;}
L6a5ea9:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6971049u;if(X->exec(X->cpu,4,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6971049u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r5),6971053u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6971056u);r4=p;}
r1=LD(u32,4,(8u+r5),6971057u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6971060u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6971060u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6971063u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6971066u),p=r4-4;ST(u32,4,p,6971069u,6971066u);r4=p;pc=t;goto out;}
L6a5ebd:steps+=7;
{u32 x=LD(u32,4,r4,6971069u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6971070u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6971073u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6971076u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6971077u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a5ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6971088u:goto L6a5ed0;
case 6971169u:goto L6a5f21;
case 6971173u:goto L6a5f25;
case 6971178u:goto L6a5f2a;
case 6971187u:goto L6a5f33;
case 6971191u:goto L6a5f37;
case 6971202u:goto L6a5f42;
case 6971210u:goto L6a5f4a;
case 6971214u:goto L6a5f4e;
case 6971219u:goto L6a5f53;
case 6971228u:goto L6a5f5c;
case 6971232u:goto L6a5f60;
case 6971247u:goto L6a5f6f;
case 6971253u:goto L6a5f75;
case 6971292u:goto L6a5f9c;
case 6971296u:goto L6a5fa0;
case 6971301u:goto L6a5fa5;
case 6971309u:goto L6a5fad;
case 6971314u:goto L6a5fb2;
case 6971318u:goto L6a5fb6;
case 6971326u:goto L6a5fbe;
case 6971328u:goto L6a5fc0;
case 6971339u:goto L6a5fcb;
case 6971346u:goto L6a5fd2;
case 6971348u:goto L6a5fd4;
case 6971352u:goto L6a5fd8;
case 6971367u:goto L6a5fe7;
case 6971376u:goto L6a5ff0;
case 6971385u:goto L6a5ff9;
case 6971398u:goto L6a6006;
case 6971421u:goto L6a601d;
case 6971428u:goto L6a6024;
case 6971438u:goto L6a602e;
case 6971441u:goto L6a6031;
case 6971469u:goto L6a604d;
default:goto out_flags;}
L6a5ed0:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6971088u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6971094u);r4=p;}
{u32 x=7941464u,p=r4-4;ST(u32,4,p,x,6971096u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6971101u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6971107u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6971111u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6971118u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6971122u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6971123u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6971124u);r4=p;}
r0=LD(u32,4,(8474856u),6971125u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6971132u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6971137u);
r0=LD(u32,4,(8u+r5),6971143u);
r1=LD(u32,4,(8547524u),6971146u);
r6=LD(u32,4,(120u+r1),6971152u);
ST(u32,4,(24u+r4),r0,6971155u);
r0=LD(u32,4,(12u+r6),6971159u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6971164u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5f6f;
L6a5f21:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5f6f;
L6a5f25:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6971173u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5f37;
L6a5f2a:steps+=2;
r7=(28u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6971187u,6971182u);r4=p;pc=t;goto out;}
L6a5f33:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5f6f;
L6a5f37:steps+=4;
r0=LD(u32,4,(8u+r0),6971191u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6971196u);
if(!zf)goto L6a5f75;
L6a5f42:steps+=3;
r0=LD(u32,4,(12u+r6),6971202u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6971205u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5f60;
L6a5f4a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5f60;
L6a5f4e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6971214u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5f75;
L6a5f53:steps+=2;
r7=(44u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6971228u,6971223u);r4=p;pc=t;goto out;}
L6a5f5c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5f75;
L6a5f60:steps+=5;
r2=LD(u32,4,(7980672u),6971232u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6971238u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6971239u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6971241u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6971247u,6971242u);r4=p;pc=t;goto out;}
L6a5f6f:steps+=2;
ST(u32,4,(20u+r4),r3,6971247u);
{if(steps>=X->end){pc=6971202u;goto out_flags;}goto L6a5f42;}
L6a5f75:steps+=10;
ST(u32,4,(84u+r4),15u,6971253u);
ST(u32,4,(80u+r4),r3,6971261u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6971265u);
ST(u32,4,(104u+r4),r3,6971269u);
r0=LD(u32,4,(8547524u),6971273u);
r7=LD(u32,4,(120u+r0),6971278u);
r6=LD(u32,4,(12u+r7),6971281u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6971287u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5fd8;
L6a5f9c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5fd8;
L6a5fa0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6971296u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5fad;
L6a5fa5:steps+=3;
r6=LD(u32,4,(8u+r6),6971301u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a5fd4;
L6a5fad:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6971314u,6971309u);r4=p;pc=t;goto out;}
L6a5fb2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5fbe;
L6a5fb6:steps+=3;
r6=LD(u32,4,(8u+r6),6971318u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a5fc0;
L6a5fbe:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a5fc0:steps+=4;
r0=LD(u32,4,(16u+r7),6971328u);
r1=LD(u32,4,(60u+r0),6971331u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6971334u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a5fd4;
L6a5fcb:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6971346u,6971341u);r4=p;pc=t;goto out;}
L6a5fd2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a5fd4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5fe7;
L6a5fd8:steps+=5;
r2=LD(u32,4,(7980676u),6971352u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6971358u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6971359u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6971361u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6971367u,6971362u);r4=p;pc=t;goto out;}
L6a5fe7:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L6a5ff0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6971376u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6971376u;goto out_flags;}goto L6a5ff0;}
L6a5ff9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6971387u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6971388u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6971398u,6971393u);r4=p;pc=t;goto out;}
L6a6006:steps+=8;
r1=LD(u32,4,(20u+r4),6971398u);
r2=LD(u32,4,(16u+r5),6971402u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6971409u);r4=p;}
r0=LD(u32,4,(28u+r4),6971410u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6971414u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6971418u),p=r4-4;ST(u32,4,p,6971421u,6971418u);r4=p;pc=t;goto out;}
L6a601d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6971421u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a6031;
L6a6024:steps+=3;
r1=LD(u32,4,(64u+r4),6971428u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6971432u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6971438u,6971433u);r4=p;pc=t;goto out;}
L6a602e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a6031:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),6971443u);
ST(u32,4,(0u+X->fs),r1,6971447u);
{u32 x=LD(u32,4,r4,6971454u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6971455u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6971456u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6971457u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6971458u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6971469u,6971464u);r4=p;pc=t;goto out;}
L6a604d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6971471u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6971472u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6971488u:goto L6a6060;
case 6971516u:goto L6a607c;
case 6971520u:goto L6a6080;
case 6971525u:goto L6a6085;
case 6971534u:goto L6a608e;
case 6971538u:goto L6a6092;
case 6971549u:goto L6a609d;
case 6971557u:goto L6a60a5;
case 6971561u:goto L6a60a9;
case 6971566u:goto L6a60ae;
case 6971575u:goto L6a60b7;
case 6971579u:goto L6a60bb;
case 6971594u:goto L6a60ca;
case 6971604u:goto L6a60d4;
case 6971624u:goto L6a60e8;
case 6971628u:goto L6a60ec;
case 6971633u:goto L6a60f1;
case 6971641u:goto L6a60f9;
case 6971646u:goto L6a60fe;
case 6971650u:goto L6a6102;
case 6971658u:goto L6a610a;
case 6971660u:goto L6a610c;
case 6971671u:goto L6a6117;
case 6971678u:goto L6a611e;
case 6971682u:goto L6a6122;
case 6971697u:goto L6a6131;
case 6971714u:goto L6a6142;
default:goto out_flags;}
L6a6060:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6971488u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),6971494u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6971502u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6971503u);r4=p;}
r6=LD(u32,4,(120u+r0),6971504u);
r0=LD(u32,4,(12u+r6),6971507u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6971510u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6971513u);r4=p;}
if(!cf)goto L6a60ca;
L6a607c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a60ca;
L6a6080:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6971520u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6092;
L6a6085:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6971534u,6971529u);r4=p;pc=t;goto out;}
L6a608e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a60ca;
L6a6092:steps+=4;
r0=LD(u32,4,(8u+r0),6971538u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6971543u);
if(!zf)goto L6a60d4;
L6a609d:steps+=3;
r0=LD(u32,4,(12u+r6),6971549u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6971552u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a60bb;
L6a60a5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a60bb;
L6a60a9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6971561u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a60d4;
L6a60ae:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6971575u,6971570u);r4=p;pc=t;goto out;}
L6a60b7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a60d4;
L6a60bb:steps+=5;
r1=LD(u32,4,(7980672u),6971579u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6971585u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6971586u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6971588u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6971594u,6971589u);r4=p;pc=t;goto out;}
L6a60ca:steps+=2;
ST(u32,4,(12u+r4),0u,6971594u);
{if(steps>=X->end){pc=6971549u;goto out_flags;}goto L6a609d;}
L6a60d4:steps+=6;
r2=LD(u32,4,(8547524u),6971604u);
r7=LD(u32,4,(120u+r2),6971610u);
r6=LD(u32,4,(12u+r7),6971613u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6971619u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a6122;
L6a60e8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6122;
L6a60ec:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6971628u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a60f9;
L6a60f1:steps+=3;
r6=LD(u32,4,(8u+r6),6971633u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a611e;
L6a60f9:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6971646u,6971641u);r4=p;pc=t;goto out;}
L6a60fe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a610a;
L6a6102:steps+=3;
r6=LD(u32,4,(8u+r6),6971650u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a610c;
L6a610a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a610c:steps+=4;
r0=LD(u32,4,(16u+r7),6971660u);
r1=LD(u32,4,(60u+r0),6971663u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6971666u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a611e;
L6a6117:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6971678u,6971673u);r4=p;pc=t;goto out;}
L6a611e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6131;
L6a6122:steps+=5;
r2=LD(u32,4,(7980676u),6971682u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6971688u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6971689u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6971691u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6971697u,6971692u);r4=p;pc=t;goto out;}
L6a6131:steps+=7;
r0=LD(u32,4,(12u+r4),6971697u);
r2=LD(u32,4,(8u+r5),6971701u);
r1=LD(u32,4,(16u+r5),6971704u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6971707u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6971708u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),6971711u),p=r4-4;ST(u32,4,p,6971714u,6971711u);r4=p;pc=t;goto out;}
L6a6142:steps+=16;
r1=LD(u32,4,(8547524u),6971714u);
r1=LD(u32,4,(120u+r1),6971720u);
r6=LD(u32,4,(8u+r1),6971723u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6971733u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),1u,6971734u);
r0=1u;
ST(u32,4,(8u+r6),r2,6971745u);
{u32 x=LD(u32,4,(8u+r1),6971748u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6971748u);}
{u32 x=LD(u32,4,r4,6971752u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6971753u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6971756u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6971757u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6971760u:goto L6a6170;
case 6971841u:goto L6a61c1;
case 6971845u:goto L6a61c5;
case 6971850u:goto L6a61ca;
case 6971859u:goto L6a61d3;
case 6971863u:goto L6a61d7;
case 6971874u:goto L6a61e2;
case 6971882u:goto L6a61ea;
case 6971886u:goto L6a61ee;
case 6971891u:goto L6a61f3;
case 6971900u:goto L6a61fc;
case 6971904u:goto L6a6200;
case 6971919u:goto L6a620f;
case 6971925u:goto L6a6215;
case 6971964u:goto L6a623c;
case 6971968u:goto L6a6240;
case 6971973u:goto L6a6245;
case 6971981u:goto L6a624d;
case 6971986u:goto L6a6252;
case 6971990u:goto L6a6256;
case 6971998u:goto L6a625e;
case 6972000u:goto L6a6260;
case 6972011u:goto L6a626b;
case 6972015u:goto L6a626f;
case 6972018u:goto L6a6272;
case 6972020u:goto L6a6274;
case 6972024u:goto L6a6278;
case 6972039u:goto L6a6287;
case 6972048u:goto L6a6290;
case 6972057u:goto L6a6299;
case 6972070u:goto L6a62a6;
case 6972093u:goto L6a62bd;
case 6972135u:goto L6a62e7;
case 6972145u:goto L6a62f1;
case 6972148u:goto L6a62f4;
case 6972179u:goto L6a6313;
default:goto out_flags;}
L6a6170:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6971760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6971766u);r4=p;}
{u32 x=7941416u,p=r4-4;ST(u32,4,p,x,6971768u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6971773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6971779u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6971783u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,6971790u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6971794u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6971795u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6971796u);r4=p;}
r0=LD(u32,4,(8474856u),6971797u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6971804u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6971809u);
r0=LD(u32,4,(8u+r5),6971815u);
r1=LD(u32,4,(8547524u),6971818u);
r6=LD(u32,4,(120u+r1),6971824u);
ST(u32,4,(24u+r4),r0,6971827u);
r0=LD(u32,4,(12u+r6),6971831u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6971836u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a620f;
L6a61c1:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a620f;
L6a61c5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6971845u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a61d7;
L6a61ca:steps+=2;
r7=(28u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6971859u,6971854u);r4=p;pc=t;goto out;}
L6a61d3:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a620f;
L6a61d7:steps+=4;
r0=LD(u32,4,(8u+r0),6971863u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6971868u);
if(!zf)goto L6a6215;
L6a61e2:steps+=3;
r0=LD(u32,4,(12u+r6),6971874u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6971877u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a6200;
L6a61ea:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6200;
L6a61ee:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6971886u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6215;
L6a61f3:steps+=2;
r7=(44u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,6971900u,6971895u);r4=p;pc=t;goto out;}
L6a61fc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6215;
L6a6200:steps+=5;
r2=LD(u32,4,(7980672u),6971904u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6971910u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6971911u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6971913u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6971919u,6971914u);r4=p;pc=t;goto out;}
L6a620f:steps+=2;
ST(u32,4,(20u+r4),r3,6971919u);
{if(steps>=X->end){pc=6971874u;goto out_flags;}goto L6a61e2;}
L6a6215:steps+=10;
ST(u32,4,(84u+r4),15u,6971925u);
ST(u32,4,(80u+r4),r3,6971933u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6971937u);
ST(u32,4,(104u+r4),r3,6971941u);
r0=LD(u32,4,(8547524u),6971945u);
r7=LD(u32,4,(120u+r0),6971950u);
r6=LD(u32,4,(12u+r7),6971953u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6971959u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a6278;
L6a623c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6278;
L6a6240:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6971968u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a624d;
L6a6245:steps+=3;
r6=LD(u32,4,(8u+r6),6971973u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a6274;
L6a624d:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,6971986u,6971981u);r4=p;pc=t;goto out;}
L6a6252:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a625e;
L6a6256:steps+=3;
r6=LD(u32,4,(8u+r6),6971990u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a6260;
L6a625e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a6260:steps+=4;
r0=LD(u32,4,(16u+r7),6972000u);
r1=LD(u32,4,(60u+r0),6972003u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6972006u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a6274;
L6a626b:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,6972018u,6972013u);r4=p;pc=t;goto out;}
L6a626f:steps+=2;
{u32 x=LD(u32,4,r4,6972015u);r4+=4;ST(u32,4,(1004221184u),x,6972015u);}
if(!zf)goto L6a6287;
goto L6a6278;
L6a6272:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a6274:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6287;
L6a6278:steps+=5;
r2=LD(u32,4,(7980676u),6972024u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6972030u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6972031u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6972033u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,6972039u,6972034u);r4=p;pc=t;goto out;}
L6a6287:steps+=3;
r0=r6;
r1=(1u+r0);
r4=(0u+r4);
L6a6290:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6972048u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6972048u;goto out_flags;}goto L6a6290;}
L6a6299:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6972059u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6972060u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6972070u,6972065u);r4=p;pc=t;goto out;}
L6a62a6:steps+=8;
r1=LD(u32,4,(20u+r4),6972070u);
r2=LD(u32,4,(16u+r5),6972074u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6972081u);r4=p;}
r0=LD(u32,4,(28u+r4),6972082u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6972086u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),6972090u),p=r4-4;ST(u32,4,p,6972093u,6972090u);r4=p;pc=t;goto out;}
L6a62bd:steps+=12;
r1=LD(u32,4,(8547524u),6972093u);
r1=LD(u32,4,(120u+r1),6972099u);
r6=LD(u32,4,(8u+r1),6972102u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=16u;
ST(u32,4,(0u+r6),1u,6972117u);
ST(u32,4,(8u+r6),r2,6972123u);
{u32 x=LD(u32,4,(8u+r1),6972126u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6972126u);}
{u32 x=LD(u32,4,(84u+r4),6972129u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a62f4;
L6a62e7:steps+=3;
r0=LD(u32,4,(64u+r4),6972135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6972139u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6972145u,6972140u);r4=p;pc=t;goto out;}
L6a62f1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a62f4:steps+=10;
r0=1u;
r1=LD(u32,4,(96u+r4),6972153u);
ST(u32,4,(0u+X->fs),r1,6972157u);
{u32 x=LD(u32,4,r4,6972164u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6972165u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6972166u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6972167u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),6972168u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6972179u,6972174u);r4=p;pc=t;goto out;}
L6a6313:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6972181u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6972182u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972272u:goto L6a6370;
default:goto out_flags;}
L6a6370:steps+=2;
{u32 x=r1,y=(224u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6815520u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972288u:goto L6a6380;
default:goto out_flags;}
L6a6380:steps+=2;
r0=LD(u32,4,(0u+r1),6972288u);
{pc=LD(u32,4,(432u+r0),6972290u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972304u:goto L6a6390;
default:goto out_flags;}
L6a6390:steps+=2;
r0=LD(u32,4,(0u+r1),6972304u);
{pc=LD(u32,4,(448u+r0),6972306u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a63a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972320u:goto L6a63a0;
default:goto out_flags;}
L6a63a0:steps+=2;
r0=LD(u32,4,(0u+r1),6972320u);
{pc=LD(u32,4,(324u+r0),6972322u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a63b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972336u:goto L6a63b0;
default:goto out_flags;}
L6a63b0:steps+=2;
{u32 x=r1,y=(336u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6815584u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a63c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972352u:goto L6a63c0;
default:goto out_flags;}
L6a63c0:steps+=2;
{u32 x=r1,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6812112u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a63d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972368u:goto L6a63d0;
default:goto out_flags;}
L6a63d0:steps+=2;
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6805680u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a63e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972384u:goto L6a63e0;
default:goto out_flags;}
L6a63e0:steps+=2;
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6805056u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a63f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972400u:goto L6a63f0;
default:goto out_flags;}
L6a63f0:steps+=2;
{u32 x=r1,y=(328u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6815424u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972416u:goto L6a6400;
default:goto out_flags;}
L6a6400:steps+=2;
{u32 x=r1,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6812208u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972432u:goto L6a6410;
default:goto out_flags;}
L6a6410:steps+=2;
{u32 x=r1,y=(292u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6815456u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972448u:goto L6a6420;
default:goto out_flags;}
L6a6420:steps+=2;
{u32 x=r1,y=(328u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6785664u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972464u:goto L6a6430;
default:goto out_flags;}
L6a6430:steps+=2;
r0=LD(u32,4,(0u+r1),6972464u);
{pc=LD(u32,4,(404u+r0),6972466u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972480u:goto L6a6440;
default:goto out_flags;}
L6a6440:steps+=2;
r0=LD(u32,4,(0u+r1),6972480u);
{pc=LD(u32,4,(280u+r0),6972482u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972496u:goto L6a6450;
default:goto out_flags;}
L6a6450:steps+=2;
r0=LD(u32,4,(0u+r1),6972496u);
{pc=LD(u32,4,(420u+r0),6972498u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972512u:goto L6a6460;
default:goto out_flags;}
L6a6460:steps+=2;
r0=LD(u32,4,(0u+r1),6972512u);
{pc=LD(u32,4,(296u+r0),6972514u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972528u:goto L6a6470;
default:goto out_flags;}
L6a6470:steps+=2;
{u32 x=r1,y=(224u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6788192u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972544u:goto L6a6480;
default:goto out_flags;}
L6a6480:steps+=2;
r0=LD(u32,4,(0u+r1),6972544u);
{pc=LD(u32,4,(436u+r0),6972546u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972560u:goto L6a6490;
default:goto out_flags;}
L6a6490:steps+=2;
{u32 x=r1,y=(336u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6789360u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a64a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972576u:goto L6a64a0;
default:goto out_flags;}
L6a64a0:steps+=2;
r0=LD(u32,4,(0u+r1),6972576u);
{pc=LD(u32,4,(452u+r0),6972578u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a64b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972592u:goto L6a64b0;
default:goto out_flags;}
L6a64b0:steps+=2;
r0=LD(u32,4,(0u+r1),6972592u);
{pc=LD(u32,4,(328u+r0),6972594u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a64c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972608u:goto L6a64c0;
default:goto out_flags;}
L6a64c0:steps+=2;
r0=LD(u32,4,(0u+r1),6972608u);
{pc=LD(u32,4,(360u+r0),6972610u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a64d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972624u:goto L6a64d0;
default:goto out_flags;}
L6a64d0:steps+=2;
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6805504u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a64e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972640u:goto L6a64e0;
default:goto out_flags;}
L6a64e0:steps+=2;
{u32 x=r1,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6812016u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a64f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972656u:goto L6a64f0;
default:goto out_flags;}
L6a64f0:steps+=2;
{u32 x=r1,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6811792u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972672u:goto L6a6500;
default:goto out_flags;}
L6a6500:steps+=2;
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6805600u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972688u:goto L6a6510;
default:goto out_flags;}
L6a6510:steps+=2;
{u32 x=r1,y=(288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6815392u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972704u:goto L6a6520;
default:goto out_flags;}
L6a6520:steps+=2;
{u32 x=r1,y=(288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6784896u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972720u:goto L6a6530;
default:goto out_flags;}
L6a6530:steps+=2;
r0=LD(u32,4,(0u+r1),6972720u);
{pc=LD(u32,4,(408u+r0),6972722u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972736u:goto L6a6540;
default:goto out_flags;}
L6a6540:steps+=2;
r0=LD(u32,4,(0u+r1),6972736u);
{pc=LD(u32,4,(284u+r0),6972738u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972752u:goto L6a6550;
default:goto out_flags;}
L6a6550:steps+=2;
{u32 x=r1,y=(236u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6788608u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972768u:goto L6a6560;
default:goto out_flags;}
L6a6560:steps+=2;
r0=LD(u32,4,(0u+r1),6972768u);
{pc=LD(u32,4,(424u+r0),6972770u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972784u:goto L6a6570;
default:goto out_flags;}
L6a6570:steps+=2;
r0=LD(u32,4,(0u+r1),6972784u);
{pc=LD(u32,4,(300u+r0),6972786u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972800u:goto L6a6580;
default:goto out_flags;}
L6a6580:steps+=2;
{u32 x=r1,y=(248u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6815488u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972816u:goto L6a6590;
default:goto out_flags;}
L6a6590:steps+=2;
r0=LD(u32,4,(0u+r1),6972816u);
{pc=LD(u32,4,(440u+r0),6972818u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a65a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972832u:goto L6a65a0;
default:goto out_flags;}
L6a65a0:steps+=2;
r0=LD(u32,4,(0u+r1),6972832u);
{pc=LD(u32,4,(316u+r0),6972834u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a65b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972848u:goto L6a65b0;
default:goto out_flags;}
L6a65b0:steps+=2;
r0=LD(u32,4,(0u+r1),6972848u);
{pc=LD(u32,4,(456u+r0),6972850u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a65c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972864u:goto L6a65c0;
default:goto out_flags;}
L6a65c0:steps+=2;
{u32 x=r1,y=(160u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6802464u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a65d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972880u:goto L6a65d0;
default:goto out_flags;}
L6a65d0:steps+=2;
r0=LD(u32,4,(0u+r1),6972880u);
{pc=LD(u32,4,(364u+r0),6972882u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a65e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972896u:goto L6a65e0;
default:goto out_flags;}
L6a65e0:steps+=2;
r0=LD(u32,4,(0u+r1),6972896u);
{pc=LD(u32,4,(396u+r0),6972898u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a65f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972912u:goto L6a65f0;
default:goto out_flags;}
L6a65f0:steps+=2;
{u32 x=r1,y=(292u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6786336u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972928u:goto L6a6600;
default:goto out_flags;}
L6a6600:steps+=2;
{u32 x=r1,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6783552u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972944u:goto L6a6610;
default:goto out_flags;}
L6a6610:steps+=2;
r0=LD(u32,4,(0u+r1),6972944u);
{pc=LD(u32,4,(412u+r0),6972946u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972960u:goto L6a6620;
default:goto out_flags;}
L6a6620:steps+=2;
r0=LD(u32,4,(0u+r1),6972960u);
{pc=LD(u32,4,(288u+r0),6972962u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972976u:goto L6a6630;
default:goto out_flags;}
L6a6630:steps+=2;
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6805408u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6972992u:goto L6a6640;
default:goto out_flags;}
L6a6640:steps+=2;
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6805184u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6973008u:goto L6a6650;
default:goto out_flags;}
L6a6650:steps+=2;
r0=LD(u32,4,(0u+r1),6973008u);
{pc=LD(u32,4,(428u+r0),6973010u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6973024u:goto L6a6660;
default:goto out_flags;}
L6a6660:steps+=2;
r0=LD(u32,4,(0u+r1),6973024u);
{pc=LD(u32,4,(304u+r0),6973026u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6973040u:goto L6a6670;
default:goto out_flags;}
L6a6670:steps+=2;
r0=LD(u32,4,(0u+r1),6973040u);
{pc=LD(u32,4,(444u+r0),6973042u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6973056u:goto L6a6680;
default:goto out_flags;}
L6a6680:steps+=2;
r0=LD(u32,4,(0u+r1),6973056u);
{pc=LD(u32,4,(320u+r0),6973058u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6973072u:goto L6a6690;
default:goto out_flags;}
L6a6690:steps+=2;
{u32 x=r1,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6812288u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a66a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6973088u:goto L6a66a0;
default:goto out_flags;}
L6a66a0:steps+=2;
{u32 x=r1,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6811664u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a66b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6973104u:goto L6a66b0;
default:goto out_flags;}
L6a66b0:steps+=2;
{u32 x=r1,y=(236u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6815552u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a66c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6973120u:goto L6a66c0;
default:goto out_flags;}
L6a66c0:steps+=2;
r0=LD(u32,4,(0u+r1),6973120u);
{pc=LD(u32,4,(400u+r0),6973122u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a66d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6973136u:goto L6a66d0;
default:goto out_flags;}
L6a66d0:steps+=2;
{u32 x=r1,y=(248u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=6787456u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a66e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6973152u:goto L6a66e0;
default:goto out_flags;}
L6a66e0:steps+=2;
r0=LD(u32,4,(0u+r1),6973152u);
{pc=LD(u32,4,(416u+r0),6973154u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a66f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6973168u:goto L6a66f0;
default:goto out_flags;}
L6a66f0:steps+=2;
r0=LD(u32,4,(0u+r1),6973168u);
{pc=LD(u32,4,(292u+r0),6973170u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6973184u:goto L6a6700;
default:goto out_flags;}
L6a6700:steps+=2;
r0=8150912u;
{pc=LD(u32,4,r4,6973189u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6973200u:goto L6a6710;
default:goto out_flags;}
L6a6710:steps+=2;
r0=8150912u;
{pc=LD(u32,4,r4,6973205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6973216u:goto L6a6720;
default:goto out_flags;}
L6a6720:steps+=2;
r0=136u;
{pc=LD(u32,4,r4,6973221u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6a6730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6973232u:goto L6a6730;
case 6973281u:goto L6a6761;
case 6973397u:goto L6a67d5;
case 6973408u:goto L6a67e0;
case 6973414u:goto L6a67e6;
case 6973425u:goto L6a67f1;
case 6973431u:goto L6a67f7;
default:goto out_flags;}
L6a6730:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6973232u);r4=p;}
{u32 x=7938472u,p=r4-4;ST(u32,4,p,x,6973234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6973239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6973245u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6973249u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6973250u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6973251u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6973252u);r4=p;}
r0=LD(u32,4,(8474856u),6973253u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6973260u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6973265u);
r6=LD(u32,4,(52u+r4),6973271u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6973275u);r4=p;}
{u32 t=4239536u,p=r4-4;ST(u32,4,p,6973281u,6973276u);r4=p;pc=t;goto out;}
L6a6761:steps+=27;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6973283u);r4=p;}
r0=6974576u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6973289u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6973292u);r4=p;}
r2=6974560u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6973298u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6973301u);r4=p;}
r5=6974320u;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6973307u);r4=p;}
ST(u32,4,(68u+r4),r7,6973308u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6973314u);r4=p;}
r0=6974304u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6973320u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6973325u);r4=p;}
ST(u32,4,(0u+r6),8151276u,6973326u);
ST(u32,4,(136u+r6),8151676u,6973332u);
ST(u32,4,(176u+r6),8151716u,6973342u);
ST(u32,4,(180u+r6),8151756u,6973352u);
ST(u32,4,(184u+r6),8151776u,6973362u);
ST(u32,4,(188u+r6),8151784u,6973372u);
ST(u32,4,(192u+r6),8151792u,6973382u);
{u32 t=6974864u,p=r4-4;ST(u32,4,p,6973397u,6973392u);r4=p;pc=t;goto out;}
L6a67d5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6973397u);r4=p;}
r7=8150928u;
{u32 t=6975536u,p=r4-4;ST(u32,4,p,6973408u,6973403u);r4=p;pc=t;goto out;}
L6a67e0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6973408u);r4=p;}
{u32 t=6975872u,p=r4-4;ST(u32,4,p,6973414u,6973409u);r4=p;pc=t;goto out;}
L6a67e6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6973414u);r4=p;}
r7=8150948u;
{u32 t=6975536u,p=r4-4;ST(u32,4,p,6973425u,6973420u);r4=p;pc=t;goto out;}
L6a67f1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6973425u);r4=p;}
{u32 t=6976208u,p=r4-4;ST(u32,4,p,6973431u,6973426u);r4=p;pc=t;goto out;}
L6a67f7:steps+=17;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=1u;
ST(u8,1,(204u+r6),((r0>>0)&255u),6973438u);
ST(u32,4,(208u+r6),r0,6973444u);
ST(u8,1,(212u+r6),((r0>>0)&255u),6973450u);
ST(u8,1,(64u+r6),((r1>>0)&255u),6973456u);
ST(u32,4,(68u+r6),r1,6973459u);
r0=r6;
r1=LD(u32,4,(36u+r4),6973464u);
ST(u32,4,(0u+X->fs),r1,6973468u);
{u32 x=LD(u32,4,r4,6973475u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6973476u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6973477u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6973478u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6973479u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6973483u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
