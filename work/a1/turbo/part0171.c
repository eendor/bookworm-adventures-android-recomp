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
u32 a1_f70a560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7382368u:goto L70a560;
case 7382386u:goto L70a572;
case 7382400u:goto L70a580;
case 7382407u:goto L70a587;
case 7382415u:goto L70a58f;
case 7382459u:goto L70a5bb;
default:goto out_flags;}
L70a560:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7382368u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7382369u);r4=p;}
r6=LD(u32,4,(12u+r4),7382370u);
{u32 x=8156876u,p=r4-4;ST(u32,4,p,x,7382374u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7382386u,7382381u);r4=p;pc=t;goto out;}
L70a572:steps+=5;
r0=LD(u32,4,(16u+r6),7382386u);
r1=LD(u32,4,(60u+r0),7382389u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),7382395u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70a587;
L70a580:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7382407u,7382402u);r4=p;pc=t;goto out;}
L70a587:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7382407u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7446240u,p=r4-4;ST(u32,4,p,7382415u,7382410u);r4=p;pc=t;goto out;}
L70a58f:steps+=14;
ST(u32,4,(12u+r0),7382048u,7382415u);
r1=LD(u32,4,(8u+r6),7382422u);
ST(u32,4,(8u+r1),r0,7382425u);
ST(u32,4,(0u+r1),7u,7382428u);
{u32 x=LD(u32,4,(8u+r6),7382434u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7382434u);}
r0=LD(u32,4,(8u+r6),7382438u);
r2=(4294967280u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7382444u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7382448u);r4=p;}
r1=(64u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7382452u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7382453u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,7382459u,7382454u);r4=p;pc=t;goto out;}
L70a5bb:steps+=6;
{u32 x=LD(u32,4,(8u+r6),7382459u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7382459u);}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7382466u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7382469u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7382470u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70a5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7382480u:goto L70a5d0;
case 7382574u:goto L70a62e;
case 7382579u:goto L70a633;
case 7382589u:goto L70a63d;
case 7382593u:goto L70a641;
case 7382602u:goto L70a64a;
case 7382604u:goto L70a64c;
case 7382608u:goto L70a650;
case 7382623u:goto L70a65f;
case 7382628u:goto L70a664;
case 7382630u:goto L70a666;
case 7382635u:goto L70a66b;
case 7382645u:goto L70a675;
case 7382649u:goto L70a679;
case 7382651u:goto L70a67b;
case 7382673u:goto L70a691;
case 7382687u:goto L70a69f;
case 7382699u:goto L70a6ab;
case 7382711u:goto L70a6b7;
case 7382723u:goto L70a6c3;
case 7382735u:goto L70a6cf;
case 7382747u:goto L70a6db;
case 7382759u:goto L70a6e7;
case 7382771u:goto L70a6f3;
case 7382783u:goto L70a6ff;
case 7382795u:goto L70a70b;
case 7382807u:goto L70a717;
case 7382819u:goto L70a723;
case 7382828u:goto L70a72c;
case 7382833u:goto L70a731;
case 7382847u:goto L70a73f;
case 7382860u:goto L70a74c;
case 7382862u:goto L70a74e;
case 7382870u:goto L70a756;
case 7382884u:goto L70a764;
case 7382886u:goto L70a766;
case 7382902u:goto L70a776;
case 7382919u:goto L70a787;
case 7382928u:goto L70a790;
case 7382937u:goto L70a799;
case 7382945u:goto L70a7a1;
case 7382952u:goto L70a7a8;
case 7382970u:goto L70a7ba;
default:goto out_flags;}
L70a5d0:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7382480u);r4=p;}
{u32 x=7813321u,p=r4-4;ST(u32,4,p,x,7382482u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7382487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7382493u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7382497u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7382498u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7382499u);r4=p;}
r0=LD(u32,4,(8474856u),7382500u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7382507u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,7382512u);
r0=LD(u32,4,(52u+r4),7382518u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(24u+r4),r5,7382524u);
r3=(4u+r6);
ST(u32,4,(24u+r6),15u,7382531u);
ST(u32,4,(20u+r6),r5,7382538u);
ST(u32,4,(32u+r4),r6,7382541u);
ST(u32,4,(16u+r4),r0,7382545u);
ST(u8,1,(0u+r3),0u,7382549u);
ST(u32,4,(44u+r4),r5,7382552u);
r0=LD(u32,4,(20u+r0),7382556u);
r7=LD(u32,4,(20u+r6),7382559u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),1u,7382564u);
if(!(cf|zf))goto L70a650;
L70a62e:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7382574u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70a650;
L70a633:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7382579u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7382581u);r4=p;}
r1=r6;
{u32 t=4202192u,p=r4-4;ST(u32,4,p,7382589u,7382584u);r4=p;pc=t;goto out;}
L70a63d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70a650;
L70a641:steps+=3;
{u32 x=LD(u32,4,(24u+r6),7382593u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,7382597u);
if(cf)goto L70a64c;
L70a64a:steps+=1;
r3=LD(u32,4,(0u+r3),7382602u);
L70a64c:steps+=1;
ST(u8,1,(0u+r3+(r7<<0)),0u,7382604u);
L70a650:steps+=4;
r7=LD(u32,4,(16u+r4),7382608u);
r0=LD(u32,4,(20u+r7),7382612u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70a7ba;
L70a65f:steps+=2;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L70a664:steps+=1;
if((cf|zf))goto L70a66b;
L70a666:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7382635u,7382630u);r4=p;pc=t;goto out;}
L70a66b:steps+=3;
r0=LD(u32,4,(16u+r4),7382635u);
{u32 x=LD(u32,4,(24u+r0),7382639u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70a679;
L70a675:steps+=2;
r0=LD(u32,4,(0u+r7),7382645u);
goto L70a67b;
L70a679:steps+=1;
r0=r7;
L70a67b:steps+=6;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r5<<0)),7382651u)))<<0)&255u);
r0=(u32)(i32)(i8)(((r3>>0)&255u));
r1=(4294967289u+r0);
{u32 x=r1,y=(86u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(28u+r4),((r3>>0)&255u),7382663u);
if(!(cf|zf))goto L70a72c;
L70a691:steps+=2;
r1=LD(u8,1,(7383044u+r1),7382673u);
{pc=LD(u32,4,(7382992u+(r1<<2)),7382680u);if(steps>=X->end)goto out_flags;goto dispatch;}
L70a69f:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7382687u);r4=p;}
{u32 x=8165484u,p=r4-4;ST(u32,4,p,x,7382689u);r4=p;}
goto L70a7a1;
L70a6ab:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7382699u);r4=p;}
{u32 x=8165488u,p=r4-4;ST(u32,4,p,x,7382701u);r4=p;}
goto L70a7a1;
L70a6b7:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7382711u);r4=p;}
{u32 x=8165492u,p=r4-4;ST(u32,4,p,x,7382713u);r4=p;}
goto L70a7a1;
L70a6c3:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7382723u);r4=p;}
{u32 x=8165496u,p=r4-4;ST(u32,4,p,x,7382725u);r4=p;}
goto L70a7a1;
L70a6cf:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7382735u);r4=p;}
{u32 x=8165500u,p=r4-4;ST(u32,4,p,x,7382737u);r4=p;}
goto L70a7a1;
L70a6db:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7382747u);r4=p;}
{u32 x=8165504u,p=r4-4;ST(u32,4,p,x,7382749u);r4=p;}
goto L70a7a1;
L70a6e7:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7382759u);r4=p;}
{u32 x=8165508u,p=r4-4;ST(u32,4,p,x,7382761u);r4=p;}
goto L70a7a1;
L70a6f3:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7382771u);r4=p;}
{u32 x=8163548u,p=r4-4;ST(u32,4,p,x,7382773u);r4=p;}
goto L70a7a1;
L70a6ff:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7382783u);r4=p;}
{u32 x=8165512u,p=r4-4;ST(u32,4,p,x,7382785u);r4=p;}
goto L70a7a1;
L70a70b:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7382795u);r4=p;}
{u32 x=8165516u,p=r4-4;ST(u32,4,p,x,7382797u);r4=p;}
goto L70a7a1;
L70a717:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7382807u);r4=p;}
{u32 x=8165520u,p=r4-4;ST(u32,4,p,x,7382809u);r4=p;}
goto L70a7a1;
L70a723:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7382819u);r4=p;}
{u32 x=8165524u,p=r4-4;ST(u32,4,p,x,7382821u);r4=p;}
goto L70a7a1;
L70a72c:steps+=2;
{u32 x=((r3>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70a74e;
L70a731:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7382833u);r4=p;}
{u32 x=8165528u,p=r4-4;ST(u32,4,p,x,7382835u);r4=p;}
r1=r6;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,7382847u,7382842u);r4=p;pc=t;goto out;}
L70a73f:steps+=5;
{u32 x=((r3>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r1=r6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7382852u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7382853u);r4=p;}
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7382860u,7382855u);r4=p;pc=t;goto out;}
L70a74c:steps+=1;
goto L70a7a8;
L70a74e:steps+=3;
{u32 x=((r3>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(95u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L70a766;
L70a756:steps+=5;
r2=LD(u32,4,(28u+r4),7382870u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7382874u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7382875u);r4=p;}
r1=r6;
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7382884u,7382879u);r4=p;pc=t;goto out;}
L70a764:steps+=1;
goto L70a7a8;
L70a766:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7382886u);r4=p;}
r0=(24u+r4);
{u32 x=8165532u,p=r4-4;ST(u32,4,p,x,7382891u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7382896u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7382902u,7382897u);r4=p;pc=t;goto out;}
L70a776:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7382905u);r4=p;}
{u32 x=8093924u,p=r4-4;ST(u32,4,p,x,7382907u);r4=p;}
r1=r6;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,7382919u,7382914u);r4=p;pc=t;goto out;}
L70a787:steps+=3;
r0=(20u+r4);
r2=(1u+r0);
r7=r7;
L70a790:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7382928u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7382928u;goto out_flags;}goto L70a790;}
L70a799:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7382939u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7382944u);r4=p;}
L70a7a1:steps+=2;
r1=r6;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,7382952u,7382947u);r4=p;pc=t;goto out;}
L70a7a8:steps+=5;
r2=LD(u32,4,(16u+r4),7382952u);
r0=LD(u32,4,(20u+r2),7382956u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7382628u;goto out_flags;}goto L70a664;}
L70a7ba:steps+=9;
r0=r6;
r1=LD(u32,4,(36u+r4),7382972u);
ST(u32,4,(0u+X->fs),r1,7382976u);
{u32 x=LD(u32,4,r4,7382983u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7382984u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7382985u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7382986u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7382990u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70a860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7383136u:goto L70a860;
case 7383218u:goto L70a8b2;
case 7383263u:goto L70a8df;
case 7383279u:goto L70a8ef;
case 7383306u:goto L70a90a;
case 7383332u:goto L70a924;
case 7383353u:goto L70a939;
case 7383377u:goto L70a951;
case 7383388u:goto L70a95c;
case 7383398u:goto L70a966;
case 7383401u:goto L70a969;
case 7383425u:goto L70a981;
case 7383435u:goto L70a98b;
case 7383438u:goto L70a98e;
case 7383460u:goto L70a9a4;
case 7383473u:goto L70a9b1;
case 7383476u:goto L70a9b4;
case 7383489u:goto L70a9c1;
case 7383502u:goto L70a9ce;
case 7383510u:goto L70a9d6;
case 7383515u:goto L70a9db;
case 7383537u:goto L70a9f1;
case 7383552u:goto L70aa00;
case 7383561u:goto L70aa09;
case 7383579u:goto L70aa1b;
case 7383584u:goto L70aa20;
case 7383589u:goto L70aa25;
case 7383616u:goto L70aa40;
case 7383636u:goto L70aa54;
case 7383641u:goto L70aa59;
case 7383649u:goto L70aa61;
case 7383651u:goto L70aa63;
case 7383664u:goto L70aa70;
case 7383680u:goto L70aa80;
case 7383689u:goto L70aa89;
case 7383707u:goto L70aa9b;
case 7383712u:goto L70aaa0;
case 7383717u:goto L70aaa5;
case 7383725u:goto L70aaad;
case 7383735u:goto L70aab7;
case 7383745u:goto L70aac1;
case 7383750u:goto L70aac6;
case 7383772u:goto L70aadc;
case 7383788u:goto L70aaec;
case 7383797u:goto L70aaf5;
case 7383807u:goto L70aaff;
case 7383816u:goto L70ab08;
case 7383829u:goto L70ab15;
case 7383845u:goto L70ab25;
case 7383872u:goto L70ab40;
case 7383896u:goto L70ab58;
case 7383918u:goto L70ab6e;
case 7383936u:goto L70ab80;
case 7383942u:goto L70ab86;
case 7383947u:goto L70ab8b;
case 7383961u:goto L70ab99;
case 7383966u:goto L70ab9e;
case 7383980u:goto L70abac;
case 7383985u:goto L70abb1;
case 7383999u:goto L70abbf;
case 7384003u:goto L70abc3;
case 7384010u:goto L70abca;
case 7384029u:goto L70abdd;
case 7384040u:goto L70abe8;
case 7384042u:goto L70abea;
case 7384047u:goto L70abef;
case 7384079u:goto L70ac0f;
default:goto out_flags;}
L70a860:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7383136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7383142u);r4=p;}
{u32 x=7873388u,p=r4-4;ST(u32,4,p,x,7383144u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7383149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7383155u);r4=p;}
{u32 x=r4,y=(488u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7383162u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(432u+r4),r0,7383169u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7383176u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7383177u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7383178u);r4=p;}
r0=LD(u32,4,(8474856u),7383179u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7383186u);r4=p;}
r0=(504u+r4);
ST(u32,4,(0u+X->fs),r0,7383194u);
r3=LD(u32,4,(8u+r5),7383200u);
r7=r2;
r0=LD(u32,4,(0u+r7),7383205u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!zf)goto L70a9d6;
L70a8b2:steps+=10;
r7=LD(u32,4,(8u+r7),7383218u);
r0=LD(u32,4,(12u+r7),7383221u);
r0=(24u+r0+(r7<<0));
r1=(24u+r7);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),15u,7383235u);
ST(u32,4,(148u+r4),r6,7383246u);
ST(u8,1,(132u+r4),0u,7383253u);
if(zf)goto L70a8ef;
L70a8df:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7383265u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7383266u);r4=p;}
r1=(136u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7383279u,7383274u);r4=p;pc=t;goto out;}
L70a8ef:steps+=5;
r1=(128u+r4);
ST(u32,4,(512u+r4),r6,7383286u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7383293u);r4=p;}
r6=(160u+r4);
{u32 t=7382480u,p=r4-4;ST(u32,4,p,7383306u,7383301u);r4=p;pc=t;goto out;}
L70a90a:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7383309u);r4=p;}
r7=8119384u;
r6=(76u+r4);
ST(u8,1,(516u+r4),1u,7383319u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7383332u,7383327u);r4=p;pc=t;goto out;}
L70a924:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7383335u);r4=p;}
r6=(104u+r4);
ST(u8,1,(516u+r4),2u,7383340u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7383353u,7383348u);r4=p;pc=t;goto out;}
L70a939:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7383356u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7383360u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7383361u);r4=p;}
r1=r3;
ST(u8,1,(524u+r4),3u,7383364u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7383377u,7383372u);r4=p;pc=t;goto out;}
L70a951:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(124u+r4),7383382u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70a969;
L70a95c:steps+=3;
r2=LD(u32,4,(104u+r4),7383388u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7383392u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7383398u,7383393u);r4=p;pc=t;goto out;}
L70a966:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70a969:steps+=6;
{u32 x=LD(u32,4,(96u+r4),7383401u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=15u;
ST(u32,4,(124u+r4),r3,7383410u);
ST(u32,4,(120u+r4),r7,7383414u);
ST(u8,1,(104u+r4),0u,7383418u);
if(cf)goto L70a98e;
L70a981:steps+=3;
r0=LD(u32,4,(76u+r4),7383425u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7383429u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7383435u,7383430u);r4=p;pc=t;goto out;}
L70a98b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70a98e:steps+=5;
{u32 x=LD(u32,4,(180u+r4),7383438u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,7383445u);
ST(u32,4,(92u+r4),r7,7383449u);
ST(u8,1,(76u+r4),0u,7383453u);
if(cf)goto L70a9b4;
L70a9a4:steps+=3;
r1=LD(u32,4,(160u+r4),7383460u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7383467u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7383473u,7383468u);r4=p;pc=t;goto out;}
L70a9b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70a9b4:steps+=2;
{u32 x=LD(u32,4,(152u+r4),7383476u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70abef;
L70a9c1:steps+=3;
r2=LD(u32,4,(132u+r4),7383489u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7383496u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7383502u,7383497u);r4=p;pc=t;goto out;}
L70a9ce:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70abef;
L70a9d6:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70aa20;
L70a9db:steps+=6;
r0=LD(u32,4,(8u+r7),7383515u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7383518u);r4=p;}
r1=(192u+r4);
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,7383526u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7383531u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7383537u,7383532u);r4=p;pc=t;goto out;}
L70a9f1:steps+=4;
r0=(200u+r4);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
r7=r7;
L70aa00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7383552u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7383552u;goto out_flags;}goto L70aa00;}
L70aa09:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7383563u);r4=p;}
r2=(192u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7383571u);r4=p;}
r1=r3;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7383579u,7383574u);r4=p;pc=t;goto out;}
L70aa1b:steps+=1;
goto L70abef;
L70aa20:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70aaa0;
L70aa25:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7383589u;if(X->exec(X->cpu,4,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7383589u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7383595u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7383595u;}LOAD_REGS;LOAD_FLAGS;
r0=(164u+r4);
{u32 x=8165540u,p=r4-4;ST(u32,4,p,x,7383605u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7383610u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7383616u,7383611u);r4=p;pc=t;goto out;}
L70aa40:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(156u+r4),7383619u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(156u+r4);
if(zf)goto L70aa70;
L70aa54:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7383636u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70aa63;
L70aa59:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),7383644u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7383636u;goto out_flags;}goto L70aa54;}
L70aa61:steps+=1;
goto L70aa70;
L70aa63:steps+=4;
ST(u8,1,(0u+r0),46u,7383651u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),48u,7383657u);
ST(u8,1,(1u+r0),0u,7383660u);
L70aa70:steps+=3;
r0=(156u+r4);
r2=(1u+r0);
r3=(0u+r3);
L70aa80:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7383680u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7383680u;goto out_flags;}goto L70aa80;}
L70aa89:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7383691u);r4=p;}
r1=(160u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7383699u);r4=p;}
r1=r3;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7383707u,7383702u);r4=p;pc=t;goto out;}
L70aa9b:steps+=1;
goto L70abef;
L70aaa0:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70aac1;
L70aaa5:steps+=3;
{u32 x=LD(u32,4,(8u+r7),7383717u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(zf)goto L70aab7;
L70aaad:steps+=2;
{u32 x=8102428u,p=r4-4;ST(u32,4,p,x,7383725u);r4=p;}
goto L70abea;
L70aab7:steps+=2;
{u32 x=8102420u,p=r4-4;ST(u32,4,p,x,7383735u);r4=p;}
goto L70abea;
L70aac1:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70aaec;
L70aac6:steps+=6;
r2=LD(u32,4,(8u+r7),7383750u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7383753u);r4=p;}
r0=(192u+r4);
{u32 x=8165548u,p=r4-4;ST(u32,4,p,x,7383761u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7383766u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7383772u,7383767u);r4=p;pc=t;goto out;}
L70aadc:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(188u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7383782u);r4=p;}
goto L70abe8;
L70aaec:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70ab86;
L70aaf5:steps+=4;
r0=LD(u32,4,(8u+r7),7383797u);
r1=LD(u32,4,(8u+r0),7383800u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70ab25;
L70aaff:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7383810u);r4=p;}
{u32 x=8165560u,p=r4-4;ST(u32,4,p,x,7383811u);r4=p;}
L70ab08:steps+=3;
r2=(196u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7383823u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7383829u,7383824u);r4=p;pc=t;goto out;}
L70ab15:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(188u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7383839u);r4=p;}
goto L70abe8;
L70ab25:steps+=7;
r0=LD(u32,4,(8u+r6),7383845u);
ST(u32,4,(0u+r0),6u,7383848u);
ST(u32,4,(8u+r0),r1,7383854u);
{u32 x=LD(u32,4,(8u+r6),7383857u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7383857u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7383861u);r4=p;}
r0=4294957296u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,7383872u,7383867u);r4=p;pc=t;goto out;}
L70ab40:steps+=9;
r7=LD(u32,4,(8u+r7),7383872u);
r1=LD(u32,4,(16u+r7),7383875u);
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7383884u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7383885u);r4=p;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7383896u,7383891u);r4=p;pc=t;goto out;}
L70ab58:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7383899u);r4=p;}
r2=(196u+r4);
{u32 x=8165572u,p=r4-4;ST(u32,4,p,x,7383907u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7383912u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7383918u,7383913u);r4=p;pc=t;goto out;}
L70ab6e:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(188u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7383928u);r4=p;}
r1=r3;
{u32 t=4214160u,p=r4-4;ST(u32,4,p,7383936u,7383931u);r4=p;pc=t;goto out;}
L70ab80:steps+=2;
{u32 x=LD(u32,4,(8u+r6),7383936u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7383936u);}
goto L70abef;
L70ab86:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70ab99;
L70ab8b:steps+=4;
r1=LD(u32,4,(8u+r7),7383947u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7383950u);r4=p;}
{u32 x=8165584u,p=r4-4;ST(u32,4,p,x,7383951u);r4=p;}
{if(steps>=X->end){pc=7383816u;goto out_flags;}goto L70ab08;}
L70ab99:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70abac;
L70ab9e:steps+=4;
r1=LD(u32,4,(8u+r7),7383966u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7383969u);r4=p;}
{u32 x=8165604u,p=r4-4;ST(u32,4,p,x,7383970u);r4=p;}
{if(steps>=X->end){pc=7383816u;goto out_flags;}goto L70ab08;}
L70abac:steps+=2;
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70abbf;
L70abb1:steps+=4;
r1=LD(u32,4,(8u+r7),7383985u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7383988u);r4=p;}
{u32 x=8165616u,p=r4-4;ST(u32,4,p,x,7383989u);r4=p;}
{if(steps>=X->end){pc=7383816u;goto out_flags;}goto L70ab08;}
L70abbf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70abca;
L70abc3:steps+=2;
{u32 x=8160248u,p=r4-4;ST(u32,4,p,x,7384003u);r4=p;}
goto L70abe8;
L70abca:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7384010u);r4=p;}
r1=(192u+r4);
{u32 x=8165628u,p=r4-4;ST(u32,4,p,x,7384018u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7384023u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7384029u,7384024u);r4=p;pc=t;goto out;}
L70abdd:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(188u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7384039u);r4=p;}
L70abe8:steps+=1;
r1=r3;
L70abea:steps+=1;
{u32 t=4214160u,p=r4-4;ST(u32,4,p,7384047u,7384042u);r4=p;pc=t;goto out;}
L70abef:steps+=9;
r1=LD(u32,4,(504u+r4),7384047u);
ST(u32,4,(0u+X->fs),r1,7384054u);
{u32 x=LD(u32,4,r4,7384061u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7384062u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7384063u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7384064u);r4+=4;r3=x;}
r1=LD(u32,4,(432u+r4),7384065u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7384079u,7384074u);r4=p;pc=t;goto out;}
L70ac0f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7384081u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7384082u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70ac20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7384096u:goto L70ac20;
case 7384197u:goto L70ac85;
case 7384208u:goto L70ac90;
case 7384220u:goto L70ac9c;
case 7384228u:goto L70aca4;
case 7384238u:goto L70acae;
case 7384246u:goto L70acb6;
case 7384254u:goto L70acbe;
case 7384278u:goto L70acd6;
case 7384285u:goto L70acdd;
case 7384289u:goto L70ace1;
case 7384297u:goto L70ace9;
case 7384300u:goto L70acec;
case 7384316u:goto L70acfc;
case 7384324u:goto L70ad04;
case 7384340u:goto L70ad14;
case 7384352u:goto L70ad20;
case 7384362u:goto L70ad2a;
case 7384376u:goto L70ad38;
case 7384390u:goto L70ad46;
case 7384404u:goto L70ad54;
case 7384409u:goto L70ad59;
case 7384454u:goto L70ad86;
case 7384471u:goto L70ad97;
case 7384485u:goto L70ada5;
case 7384502u:goto L70adb6;
case 7384525u:goto L70adcd;
case 7384553u:goto L70ade9;
case 7384564u:goto L70adf4;
case 7384574u:goto L70adfe;
case 7384577u:goto L70ae01;
case 7384612u:goto L70ae24;
case 7384622u:goto L70ae2e;
case 7384625u:goto L70ae31;
case 7384641u:goto L70ae41;
case 7384659u:goto L70ae53;
case 7384673u:goto L70ae61;
case 7384692u:goto L70ae74;
case 7384750u:goto L70aeae;
case 7384767u:goto L70aebf;
case 7384781u:goto L70aecd;
case 7384801u:goto L70aee1;
case 7384824u:goto L70aef8;
case 7384852u:goto L70af14;
case 7384863u:goto L70af1f;
case 7384873u:goto L70af29;
case 7384876u:goto L70af2c;
case 7384910u:goto L70af4e;
case 7384920u:goto L70af58;
case 7384923u:goto L70af5b;
case 7384944u:goto L70af70;
case 7384957u:goto L70af7d;
case 7384971u:goto L70af8b;
case 7385000u:goto L70afa8;
case 7385008u:goto L70afb0;
case 7385012u:goto L70afb4;
case 7385017u:goto L70afb9;
case 7385022u:goto L70afbe;
case 7385050u:goto L70afda;
case 7385085u:goto L70affd;
case 7385090u:goto L70b002;
case 7385108u:goto L70b014;
case 7385122u:goto L70b022;
case 7385124u:goto L70b024;
case 7385138u:goto L70b032;
case 7385143u:goto L70b037;
case 7385157u:goto L70b045;
case 7385175u:goto L70b057;
case 7385188u:goto L70b064;
case 7385191u:goto L70b067;
case 7385240u:goto L70b098;
case 7385250u:goto L70b0a2;
case 7385253u:goto L70b0a5;
case 7385281u:goto L70b0c1;
case 7385318u:goto L70b0e6;
default:goto out_flags;}
L70ac20:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7384096u);r4=p;}
{u32 x=7908998u,p=r4-4;ST(u32,4,p,x,7384098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7384103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7384109u);r4=p;}
{u32 x=r4,y=(160u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7384116u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(152u+r4),r0,7384123u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7384130u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7384131u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7384132u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7384133u);r4=p;}
r0=LD(u32,4,(8474856u),7384134u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7384141u);r4=p;}
r0=(180u+r4);
ST(u32,4,(0u+X->fs),r0,7384149u);
r5=LD(u32,4,(196u+r4),7384155u);
r1=LD(u32,4,(8u+r5),7384162u);
r3=LD(u32,4,(208u+r4),7384165u);
r0=LD(u32,4,(212u+r4),7384172u);
ST(u32,4,(0u+r1),0u,7384179u);
{u32 x=LD(u32,4,(8u+r5),7384185u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7384185u);}
ST(u32,4,(24u+r4),r3,7384189u);
ST(u32,4,(36u+r4),r0,7384193u);
L70ac85:steps+=3;
r2=LD(u32,4,(200u+r4),7384197u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70ac9c;
L70ac90:steps+=4;
r0=LD(u32,4,(12u+r5),7384208u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(4294967280u+r0+(r2<<0));
goto L70acec;
L70ac9c:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70acae;
L70aca4:steps+=4;
r0=r2;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r5),7384233u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70acec;
L70acae:steps+=2;
{u32 x=r2,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70ace9;
L70acb6:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70ace1;
L70acbe:steps+=8;
r1=LD(u32,4,(12u+r5),7384254u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),7384260u);
r0=4294957294u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(7u+r1),7384270u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70acdd;
L70acd6:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70acec;
L70acdd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70acec;
L70ace1:steps+=3;
r0=LD(u32,4,(16u+r5),7384289u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70acec;
L70ace9:steps+=1;
r0=(64u+r5);
L70acec:steps+=5;
r7=LD(u32,4,(8u+r5),7384300u);
r1=LD(u32,4,(8u+r0),7384303u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r5;
{u32 t=7353104u,p=r4-4;ST(u32,4,p,7384316u,7384311u);r4=p;pc=t;goto out;}
L70acfc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70b0c1;
L70ad04:steps+=4;
{u32 x=LD(u32,4,(8u+r5),7384324u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7384324u);}
r0=4294967294u;
r1=r5;
{u32 t=7270448u,p=r4-4;ST(u32,4,p,7384340u,7384335u);r4=p;pc=t;goto out;}
L70ad14:steps+=4;
r7=r0;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r5;
{u32 t=7270448u,p=r4-4;ST(u32,4,p,7384352u,7384347u);r4=p;pc=t;goto out;}
L70ad20:steps+=3;
{u32 x=LD(u32,4,(20u+r3),7384352u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,7384356u);
if((cf|zf))goto L70ad38;
L70ad2a:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7384362u);r4=p;}
{u32 x=8047720u,p=r4-4;ST(u32,4,p,x,7384364u);r4=p;}
r1=r3;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,7384376u,7384371u);r4=p;pc=t;goto out;}
L70ad38:steps+=4;
r6=LD(u32,4,(204u+r4),7384376u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70ad59;
L70ad46:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7384390u);r4=p;}
{u32 x=8095964u,p=r4-4;ST(u32,4,p,x,7384392u);r4=p;}
r1=r3;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,7384404u,7384399u);r4=p;pc=t;goto out;}
L70ad54:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=7384390u;goto out_flags;}goto L70ad46;}
L70ad59:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(140u+r4),15u,7384411u);
ST(u32,4,(136u+r4),r0,7384422u);
ST(u8,1,(120u+r4),((r0>>0)&255u),7384429u);
ST(u32,4,(188u+r4),r0,7384433u);
r0=(116u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7384444u);r4=p;}
r2=r7;
r1=r5;
{u32 t=7383136u,p=r4-4;ST(u32,4,p,7384454u,7384449u);r4=p;pc=t;goto out;}
L70ad86:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(220u+r4),7384457u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70ae31;
L70ad97:steps+=2;
{u32 x=LD(u32,4,(136u+r4),7384471u),y=(30u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70ae31;
L70ada5:steps+=5;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,7384485u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(72u+r4);
r2=(120u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,7384502u,7384497u);r4=p;pc=t;goto out;}
L70adb6:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7384502u);r4=p;}
r7=8057076u;
r6=(44u+r4);
ST(u8,1,(192u+r4),1u,7384512u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7384525u,7384520u);r4=p;pc=t;goto out;}
L70adcd:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7384528u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7384530u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7384532u);r4=p;}
r1=(128u+r4);
ST(u8,1,(200u+r4),2u,7384540u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7384553u,7384548u);r4=p;pc=t;goto out;}
L70ade9:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(64u+r4),7384558u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70ae01;
L70adf4:steps+=3;
r1=LD(u32,4,(44u+r4),7384564u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7384568u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7384574u,7384569u);r4=p;pc=t;goto out;}
L70adfe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70ae01:steps+=6;
ST(u8,1,(188u+r4),0u,7384577u);
{u32 x=LD(u32,4,(92u+r4),7384585u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,7384589u);
ST(u32,4,(60u+r4),0u,7384597u);
ST(u8,1,(44u+r4),0u,7384605u);
if(cf)goto L70ae31;
L70ae24:steps+=3;
r2=LD(u32,4,(72u+r4),7384612u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7384616u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7384622u,7384617u);r4=p;pc=t;goto out;}
L70ae2e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70ae31:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7384625u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7384627u);r4=p;}
r0=(124u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7384633u);r4=p;}
r1=r3;
{u32 t=4203312u,p=r4-4;ST(u32,4,p,7384641u,7384636u);r4=p;pc=t;goto out;}
L70ae41:steps+=5;
r1=31u;
{u32 x=r1,y=(LD(u32,4,(136u+r4),7384646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70ae74;
L70ae53:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7384659u);r4=p;}
{u32 x=8047716u,p=r4-4;ST(u32,4,p,x,7384661u);r4=p;}
r1=r3;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,7384673u,7384668u);r4=p;pc=t;goto out;}
L70ae61:steps+=5;
r2=31u;
{u32 x=r2,y=(LD(u32,4,(136u+r4),7384678u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7384659u;goto out_flags;}goto L70ae53;}
L70ae74:steps+=10;
ST(u32,4,(168u+r4),15u,7384692u);
ST(u32,4,(164u+r4),0u,7384703u);
ST(u8,1,(148u+r4),0u,7384714u);
r2=LD(u32,4,(28u+r4),7384722u);
r0=(144u+r4);
r3=(r3&4294967040u)|((((u32)(3u))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7384735u);r4=p;}
r1=r5;
ST(u8,1,(192u+r4),((r3>>0)&255u),7384738u);
{u32 t=7383136u,p=r4-4;ST(u32,4,p,7384750u,7384745u);r4=p;pc=t;goto out;}
L70aeae:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(220u+r4),7384753u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70af5b;
L70aebf:steps+=2;
{u32 x=LD(u32,4,(164u+r4),7384767u),y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70af5b;
L70aecd:steps+=5;
{u32 x=37u,p=r4-4;ST(u32,4,p,x,7384781u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(72u+r4);
r2=(148u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,7384801u,7384796u);r4=p;pc=t;goto out;}
L70aee1:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7384801u);r4=p;}
r7=8057076u;
r6=(44u+r4);
ST(u8,1,(192u+r4),4u,7384811u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7384824u,7384819u);r4=p;pc=t;goto out;}
L70aef8:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7384827u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7384829u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7384831u);r4=p;}
r1=(156u+r4);
ST(u8,1,(200u+r4),5u,7384839u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7384852u,7384847u);r4=p;pc=t;goto out;}
L70af14:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(64u+r4),7384857u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70af2c;
L70af1f:steps+=3;
r1=LD(u32,4,(44u+r4),7384863u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7384867u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7384873u,7384868u);r4=p;pc=t;goto out;}
L70af29:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70af2c:steps+=6;
ST(u8,1,(188u+r4),((r3>>0)&255u),7384876u);
{u32 x=LD(u32,4,(92u+r4),7384883u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),15u,7384887u);
ST(u32,4,(60u+r4),0u,7384895u);
ST(u8,1,(44u+r4),0u,7384903u);
if(cf)goto L70af5b;
L70af4e:steps+=3;
r2=LD(u32,4,(72u+r4),7384910u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7384914u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7384920u,7384915u);r4=p;pc=t;goto out;}
L70af58:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70af5b:steps+=6;
r1=LD(u32,4,(24u+r4),7384923u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7384927u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7384929u);r4=p;}
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7384938u);r4=p;}
{u32 t=4203312u,p=r4-4;ST(u32,4,p,7384944u,7384939u);r4=p;pc=t;goto out;}
L70af70:steps+=3;
r0=LD(u32,4,(28u+r4),7384944u);
{u32 x=LD(u32,4,(0u+r0),7384948u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70b045;
L70af7d:steps+=2;
{u32 x=LD(u8,1,(216u+r4),7384957u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70b045;
L70af8b:steps+=8;
r2=LD(u32,4,(36u+r4),7384971u);
r1=LD(u32,4,(8u+r0),7384975u);
r7=LD(u32,4,(4u+r2),7384978u);
r3=(32u+r4);
r0=(96u+r4);
r6=r2;
ST(u32,4,(32u+r4),r1,7384991u);
{u32 t=7219152u,p=r4-4;ST(u32,4,p,7385000u,7384995u);r4=p;pc=t;goto out;}
L70afa8:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),7385002u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70afb4;
L70afb0:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70afb9;
L70afb4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7385017u,7385012u);r4=p;pc=t;goto out;}
L70afb9:steps+=2;
{u32 x=LD(u32,4,(4u+r3),7385017u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70b002;
L70afbe:steps+=9;
r0=LD(u32,4,(28u+r4),7385022u);
r1=LD(u32,4,(8u+r0),7385026u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7385033u);r4=p;}
r0=(108u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7385038u);r4=p;}
r3=r6;
ST(u32,4,(40u+r4),r1,7385041u);
{u32 t=7218224u,p=r4-4;ST(u32,4,p,7385050u,7385045u);r4=p;pc=t;goto out;}
L70afda:steps+=12;
r1=LD(u32,4,(220u+r4),7385050u);
r2=LD(u32,4,(24u+r4),7385057u);
r0=LD(u32,4,(204u+r4),7385061u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7385068u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7385069u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7385071u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7385072u);r4=p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7385076u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,7385077u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7385079u);r4=p;}
{u32 t=7384096u,p=r4-4;ST(u32,4,p,7385085u,7385080u);r4=p;pc=t;goto out;}
L70affd:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70b045;
L70b002:steps+=5;
r6=LD(u32,4,(24u+r4),7385090u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7385094u);r4=p;}
{u32 x=8047720u,p=r4-4;ST(u32,4,p,x,7385096u);r4=p;}
r1=r6;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,7385108u,7385103u);r4=p;pc=t;goto out;}
L70b014:steps+=4;
r0=LD(u32,4,(204u+r4),7385108u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70b037;
L70b022:steps+=1;
r7=r0;
L70b024:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7385124u);r4=p;}
{u32 x=8095964u,p=r4-4;ST(u32,4,p,x,7385126u);r4=p;}
r1=r6;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,7385138u,7385133u);r4=p;pc=t;goto out;}
L70b032:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=7385124u;goto out_flags;}goto L70b024;}
L70b037:steps+=4;
{u32 x=26u,p=r4-4;ST(u32,4,p,x,7385143u);r4=p;}
{u32 x=8165636u,p=r4-4;ST(u32,4,p,x,7385145u);r4=p;}
r1=r6;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,7385157u,7385152u);r4=p;pc=t;goto out;}
L70b045:steps+=4;
{u32 x=LD(u32,4,(8u+r5),7385157u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7385157u);}
r3=16u;
{u32 x=LD(u32,4,(168u+r4),7385166u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70b067;
L70b057:steps+=3;
r0=LD(u32,4,(148u+r4),7385175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7385182u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7385188u,7385183u);r4=p;pc=t;goto out;}
L70b064:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70b067:steps+=8;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=15u;
ST(u32,4,(188u+r4),4294967295u,7385198u);
{u32 x=LD(u32,4,(140u+r4),7385209u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r7,7385216u);
ST(u32,4,(164u+r4),r6,7385223u);
ST(u8,1,(148u+r4),0u,7385230u);
if(cf)goto L70b0a5;
L70b098:steps+=3;
r1=LD(u32,4,(120u+r4),7385240u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7385244u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7385250u,7385245u);r4=p;pc=t;goto out;}
L70b0a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70b0a5:steps+=5;
r3=LD(u32,4,(24u+r4),7385253u);
ST(u32,4,(140u+r4),r7,7385257u);
ST(u32,4,(136u+r4),r6,7385264u);
ST(u8,1,(120u+r4),0u,7385271u);
{if(steps>=X->end){pc=7384197u;goto out_flags;}goto L70ac85;}
L70b0c1:steps+=11;
{u32 x=LD(u32,4,(8u+r5),7385281u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7385281u);}
r1=LD(u32,4,(180u+r4),7385285u);
ST(u32,4,(0u+X->fs),r1,7385292u);
{u32 x=LD(u32,4,r4,7385299u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7385300u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7385301u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7385302u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7385303u);r4+=4;r3=x;}
r1=LD(u32,4,(152u+r4),7385304u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7385318u,7385313u);r4=p;pc=t;goto out;}
L70b0e6:steps+=2;
{u32 x=r4,y=(172u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7385324u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70b0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7385328u:goto L70b0f0;
case 7385427u:goto L70b153;
case 7385439u:goto L70b15f;
case 7385441u:goto L70b161;
case 7385448u:goto L70b168;
case 7385452u:goto L70b16c;
case 7385458u:goto L70b172;
case 7385463u:goto L70b177;
case 7385468u:goto L70b17c;
case 7385475u:goto L70b183;
case 7385477u:goto L70b185;
case 7385486u:goto L70b18e;
case 7385493u:goto L70b195;
case 7385497u:goto L70b199;
case 7385502u:goto L70b19e;
case 7385516u:goto L70b1ac;
case 7385521u:goto L70b1b1;
case 7385526u:goto L70b1b6;
case 7385589u:goto L70b1f5;
case 7385616u:goto L70b210;
case 7385631u:goto L70b21f;
case 7385633u:goto L70b221;
case 7385651u:goto L70b233;
case 7385685u:goto L70b255;
case 7385719u:goto L70b277;
case 7385723u:goto L70b27b;
case 7385731u:goto L70b283;
case 7385748u:goto L70b294;
case 7385757u:goto L70b29d;
case 7385767u:goto L70b2a7;
case 7385770u:goto L70b2aa;
case 7385797u:goto L70b2c5;
default:goto out_flags;}
L70b0f0:steps+=31;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7385328u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7385334u);r4=p;}
{u32 x=7910608u,p=r4-4;ST(u32,4,p,x,7385336u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7385341u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7385347u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7385351u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,7385358u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7385362u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7385363u);r4=p;}
r0=LD(u32,4,(8474856u),7385364u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7385371u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,7385376u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(68u+r4),15u,7385384u);
ST(u32,4,(64u+r4),r3,7385392u);
ST(u8,1,(48u+r4),((r3>>0)&255u),7385396u);
ST(u32,4,(88u+r4),r3,7385400u);
r2=LD(u32,4,(8u+r6),7385404u);
r1=LD(u32,4,(12u+r6),7385407u);
r0=r2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),1u,7385420u);
if(((sf^of)|zf))goto L70b15f;
L70b153:steps+=3;
{u32 x=8165664u,p=r4-4;ST(u32,4,p,x,7385427u);r4=p;}
r0=r6;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7385439u,7385434u);r4=p;pc=t;goto out;}
L70b15f:steps+=1;
if(!zf)goto L70b18e;
L70b161:steps+=3;
r0=(16u+r1);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70b183;
L70b168:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70b183;
L70b16c:steps+=3;
r7=LD(u32,4,(0u+r0),7385452u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70b183;
L70b172:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70b17c;
L70b177:steps+=2;
{u32 x=LD(u32,4,(8u+r0),7385463u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70b183;
L70b17c:steps+=2;
r0=1u;
goto L70b185;
L70b183:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L70b185:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),7385482u);
L70b18e:steps+=3;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967280u+r2);
if(!cf)goto L70b19e;
L70b195:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70b19e;
L70b199:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7385497u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70b1b1;
L70b19e:steps+=5;
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7385506u);r4=p;}
r2=r7;
r1=r6;
{u32 t=7383136u,p=r4-4;ST(u32,4,p,7385516u,7385511u);r4=p;pc=t;goto out;}
L70b1ac:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70b221;
L70b1b1:steps+=1;
{u32 t=7255024u,p=r4-4;ST(u32,4,p,7385526u,7385521u);r4=p;pc=t;goto out;}
L70b1b6:steps+=18;
ST(u32,4,(24u+r4),r0,7385526u);
ST(u8,1,(17u+r0),1u,7385530u);
r0=LD(u32,4,(24u+r4),7385534u);
ST(u32,4,(4u+r0),r0,7385538u);
r0=LD(u32,4,(24u+r4),7385541u);
ST(u32,4,(0u+r0),r0,7385545u);
r0=LD(u32,4,(24u+r4),7385547u);
ST(u32,4,(8u+r0),r0,7385551u);
ST(u32,4,(28u+r4),r3,7385554u);
r0=(12u+r4);
ST(u8,1,(88u+r4),1u,7385562u);
r2=LD(u32,4,(8u+r7),7385567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7385570u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7385575u);r4=p;}
r3=(28u+r4);
ST(u32,4,(20u+r4),r2,7385580u);
{u32 t=7218224u,p=r4-4;ST(u32,4,p,7385589u,7385584u);r4=p;pc=t;goto out;}
L70b1f5:steps+=12;
r2=LD(u32,4,(16u+r4),7385589u);
r0=LD(u32,4,(8u+r5),7385593u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7385596u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7385597u);r4=p;}
r1=r3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7385600u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7385605u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7385606u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7385608u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7385610u);r4=p;}
{u32 t=7384096u,p=r4-4;ST(u32,4,p,7385616u,7385611u);r4=p;pc=t;goto out;}
L70b210:steps+=4;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
ST(u8,1,(88u+r4),0u,7385621u);
{u32 t=7160512u,p=r4-4;ST(u32,4,p,7385631u,7385626u);r4=p;pc=t;goto out;}
L70b21f:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L70b221:steps+=5;
r0=LD(u32,4,(12u+r6),7385633u);
ST(u32,4,(8u+r6),r0,7385636u);
{u32 x=8156708u,p=r4-4;ST(u32,4,p,x,7385639u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7385651u,7385646u);r4=p;pc=t;goto out;}
L70b233:steps+=13;
r2=LD(u32,4,(8u+r6),7385651u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7385661u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7385662u);r4=p;}
r7=16u;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7385670u);r4=p;}
r0=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7385674u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7385675u);r4=p;}
ST(u32,4,(32u+r4),r3,7385676u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7385685u,7385680u);r4=p;pc=t;goto out;}
L70b255:steps+=12;
r1=LD(u32,4,(8u+r6),7385685u);
r2=LD(u32,4,(0u+r0),7385688u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7385692u);
r2=LD(u32,4,(8u+r0),7385694u);
ST(u32,4,(8u+r1),r2,7385697u);
r0=LD(u32,4,(12u+r0),7385700u);
ST(u32,4,(12u+r1),r0,7385703u);
r0=LD(u32,4,(68u+r4),7385706u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(68u+r4),7385713u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70b27b;
L70b277:steps+=1;
r0=(48u+r4);
L70b27b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7385723u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7385731u,7385726u);r4=p;pc=t;goto out;}
L70b283:steps+=7;
r1=LD(u32,4,(8u+r6),7385731u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7385737u);r4=p;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7385741u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7385742u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7385748u,7385743u);r4=p;pc=t;goto out;}
L70b294:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(68u+r4),7385751u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70b2aa;
L70b29d:steps+=3;
r2=LD(u32,4,(48u+r4),7385757u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7385761u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7385767u,7385762u);r4=p;pc=t;goto out;}
L70b2a7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70b2aa:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(80u+r4),7385772u);
ST(u32,4,(0u+X->fs),r1,7385776u);
{u32 x=LD(u32,4,r4,7385783u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7385784u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7385785u);r4+=4;r3=x;}
r1=LD(u32,4,(60u+r4),7385786u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7385797u,7385792u);r4=p;pc=t;goto out;}
L70b2c5:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7385799u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7385800u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70b2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7385808u:goto L70b2d0;
case 7385820u:goto L70b2dc;
default:goto out_flags;}
L70b2d0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7385808u);r4=p;}
r6=LD(u32,4,(8u+r4),7385809u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7385813u);r4=p;}
{u32 t=7385328u,p=r4-4;ST(u32,4,p,7385820u,7385815u);r4=p;pc=t;goto out;}
L70b2dc:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7385823u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7385824u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70b2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7385840u:goto L70b2f0;
case 7385852u:goto L70b2fc;
default:goto out_flags;}
L70b2f0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7385840u);r4=p;}
r6=LD(u32,4,(8u+r4),7385841u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7385845u);r4=p;}
{u32 t=7385328u,p=r4-4;ST(u32,4,p,7385852u,7385847u);r4=p;pc=t;goto out;}
L70b2fc:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7385855u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7385856u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70b310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7385872u:goto L70b310;
case 7385974u:goto L70b376;
case 7385981u:goto L70b37d;
case 7385993u:goto L70b389;
case 7386001u:goto L70b391;
case 7386011u:goto L70b39b;
case 7386019u:goto L70b3a3;
case 7386027u:goto L70b3ab;
case 7386051u:goto L70b3c3;
case 7386058u:goto L70b3ca;
case 7386062u:goto L70b3ce;
case 7386070u:goto L70b3d6;
case 7386073u:goto L70b3d9;
case 7386089u:goto L70b3e9;
case 7386097u:goto L70b3f1;
case 7386113u:goto L70b401;
case 7386129u:goto L70b411;
case 7386134u:goto L70b416;
case 7386160u:goto L70b430;
case 7386164u:goto L70b434;
case 7386174u:goto L70b43e;
case 7386189u:goto L70b44d;
case 7386196u:goto L70b454;
case 7386205u:goto L70b45d;
case 7386245u:goto L70b485;
case 7386260u:goto L70b494;
case 7386285u:goto L70b4ad;
case 7386300u:goto L70b4bc;
case 7386310u:goto L70b4c6;
case 7386313u:goto L70b4c9;
case 7386321u:goto L70b4d1;
case 7386336u:goto L70b4e0;
case 7386345u:goto L70b4e9;
case 7386358u:goto L70b4f6;
case 7386367u:goto L70b4ff;
case 7386380u:goto L70b50c;
case 7386392u:goto L70b518;
case 7386427u:goto L70b53b;
case 7386474u:goto L70b56a;
case 7386495u:goto L70b57f;
case 7386500u:goto L70b584;
case 7386503u:goto L70b587;
case 7386511u:goto L70b58f;
case 7386528u:goto L70b5a0;
case 7386538u:goto L70b5aa;
case 7386541u:goto L70b5ad;
case 7386556u:goto L70b5bc;
case 7386564u:goto L70b5c4;
case 7386593u:goto L70b5e1;
case 7386601u:goto L70b5e9;
case 7386605u:goto L70b5ed;
case 7386610u:goto L70b5f2;
case 7386615u:goto L70b5f7;
case 7386632u:goto L70b608;
case 7386655u:goto L70b61f;
case 7386671u:goto L70b62f;
case 7386689u:goto L70b641;
case 7386693u:goto L70b645;
case 7386714u:goto L70b65a;
case 7386724u:goto L70b664;
case 7386727u:goto L70b667;
case 7386754u:goto L70b682;
case 7386763u:goto L70b68b;
case 7386796u:goto L70b6ac;
default:goto out_flags;}
L70b310:steps+=30;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7385872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7385878u);r4=p;}
{u32 x=7908888u,p=r4-4;ST(u32,4,p,x,7385880u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7385885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7385891u);r4=p;}
{u32 x=r4,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7385898u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r4),r0,7385905u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7385909u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7385910u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7385911u);r4=p;}
r0=LD(u32,4,(8474856u),7385912u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7385919u);r4=p;}
r0=(144u+r4);
ST(u32,4,(0u+X->fs),r0,7385927u);
r3=LD(u32,4,(8u+r5),7385933u);
r0=LD(u32,4,(16u+r5),7385936u);
r1=LD(u32,4,(20u+r5),7385939u);
r2=LD(u32,4,(24u+r5),7385942u);
ST(u32,4,(36u+r4),r0,7385945u);
r0=LD(u32,4,(8u+r3),7385949u);
ST(u32,4,(0u+r0),0u,7385952u);
{u32 x=LD(u32,4,(8u+r3),7385958u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7385958u);}
ST(u32,4,(32u+r4),r3,7385962u);
ST(u32,4,(40u+r4),r1,7385966u);
ST(u32,4,(28u+r4),r2,7385970u);
L70b376:steps+=3;
r2=LD(u32,4,(12u+r5),7385974u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70b389;
L70b37d:steps+=4;
r1=LD(u32,4,(12u+r3),7385981u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(4294967280u+r1+(r2<<0));
goto L70b3d9;
L70b389:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70b39b;
L70b391:steps+=4;
r0=r2;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7386006u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70b3d9;
L70b39b:steps+=2;
{u32 x=r2,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70b3d6;
L70b3a3:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70b3ce;
L70b3ab:steps+=8;
r1=LD(u32,4,(12u+r3),7386027u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),7386033u);
r0=4294957294u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(7u+r1),7386043u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70b3ca;
L70b3c3:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70b3d9;
L70b3ca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70b3d9;
L70b3ce:steps+=3;
r0=LD(u32,4,(16u+r3),7386062u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70b3d9;
L70b3d6:steps+=1;
r0=(64u+r3);
L70b3d9:steps+=5;
r7=LD(u32,4,(8u+r3),7386073u);
r1=LD(u32,4,(8u+r0),7386076u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
{u32 t=7353104u,p=r4-4;ST(u32,4,p,7386089u,7386084u);r4=p;pc=t;goto out;}
L70b3e9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70b68b;
L70b3f1:steps+=4;
{u32 x=LD(u32,4,(8u+r3),7386097u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7386097u);}
r0=4294967294u;
r1=r3;
{u32 t=7270448u,p=r4-4;ST(u32,4,p,7386113u,7386108u);r4=p;pc=t;goto out;}
L70b401:steps+=5;
r6=r0;
r0=LD(u32,4,(40u+r4),7386115u);
{u32 x=LD(u32,4,(20u+r0),7386119u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,7386123u);
if(!zf)goto L70b434;
L70b411:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7386129u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70b434;
L70b416:steps+=7;
r6=LD(u32,4,(8u+r6),7386134u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=8156860u;
r1=3u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7386152u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 7386152u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L70b682;
L70b430:steps+=1;
r6=LD(u32,4,(20u+r4),7386160u);
L70b434:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=7270448u,p=r4-4;ST(u32,4,p,7386174u,7386169u);r4=p;pc=t;goto out;}
L70b43e:steps+=4;
{u32 x=LD(u32,4,(0u+r6),7386174u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
ST(u32,4,(24u+r4),r7,7386179u);
if(!zf)goto L70b682;
L70b44d:steps+=3;
r0=LD(u32,4,(0u+r7),7386189u);
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70b45d;
L70b454:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70b682;
L70b45d:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(132u+r4),15u,7386207u);
ST(u32,4,(128u+r4),r1,7386218u);
ST(u8,1,(112u+r4),((r1>>0)&255u),7386225u);
r0=LD(u32,4,(40u+r4),7386229u);
ST(u32,4,(152u+r4),r1,7386233u);
{u32 x=LD(u32,4,(20u+r0),7386240u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L70b4d1;
L70b485:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7386245u);r4=p;}
r7=8115440u;
r6=(48u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7386260u,7386255u);r4=p;pc=t;goto out;}
L70b494:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7386263u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7386265u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7386267u);r4=p;}
r1=(120u+r4);
ST(u8,1,(164u+r4),1u,7386272u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,7386285u,7386280u);r4=p;pc=t;goto out;}
L70b4ad:steps+=3;
ST(u8,1,(152u+r4),0u,7386285u);
{u32 x=LD(u32,4,(68u+r4),7386293u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70b4c9;
L70b4bc:steps+=3;
r0=LD(u32,4,(48u+r4),7386300u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7386304u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7386310u,7386305u);r4=p;pc=t;goto out;}
L70b4c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70b4c9:steps+=2;
r6=LD(u32,4,(20u+r4),7386313u);
r7=LD(u32,4,(24u+r4),7386317u);
L70b4d1:steps+=5;
r6=LD(u32,4,(8u+r6),7386321u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L70b4e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7386336u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7386336u;goto out_flags;}goto L70b4e0;}
L70b4e9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7386347u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7386348u);r4=p;}
r1=(116u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,7386358u,7386353u);r4=p;pc=t;goto out;}
L70b4f6:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7386358u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70b5c4;
L70b4ff:steps+=3;
r1=LD(u32,4,(36u+r4),7386367u);
{u32 x=LD(u32,4,(8u+r7),7386371u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70b645;
L70b50c:steps+=3;
{u32 x=8156708u,p=r4-4;ST(u32,4,p,x,7386380u);r4=p;}
r0=r3;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7386392u,7386387u);r4=p;pc=t;goto out;}
L70b518:steps+=12;
r1=LD(u32,4,(8u+r3),7386392u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7386402u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7386403u);r4=p;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7386408u);r4=p;}
r0=(64u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7386412u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7386413u);r4=p;}
ST(u32,4,(44u+r4),0u,7386414u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7386427u,7386422u);r4=p;pc=t;goto out;}
L70b53b:steps+=14;
r1=LD(u32,4,(8u+r3),7386427u);
r2=LD(u32,4,(0u+r0),7386430u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7386435u);
r2=LD(u32,4,(8u+r0),7386437u);
ST(u32,4,(8u+r1),r2,7386440u);
r0=LD(u32,4,(12u+r0),7386443u);
ST(u32,4,(12u+r1),r0,7386446u);
r1=(128u+r4);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7386459u);r4=p;}
r7=8095964u;
r6=(48u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7386474u,7386469u);r4=p;pc=t;goto out;}
L70b56a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=16u;
ST(u8,1,(152u+r4),2u,7386482u);
{u32 x=LD(u32,4,(24u+r0),7386490u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70b584;
L70b57f:steps+=2;
r0=LD(u32,4,(4u+r0),7386495u);
goto L70b587;
L70b584:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L70b587:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7386503u);r4=p;}
r0=r3;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7386511u,7386506u);r4=p;pc=t;goto out;}
L70b58f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(152u+r4),0u,7386514u);
{u32 x=LD(u32,4,(68u+r4),7386522u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70b5ad;
L70b5a0:steps+=3;
r2=LD(u32,4,(48u+r4),7386528u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7386532u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7386538u,7386533u);r4=p;pc=t;goto out;}
L70b5aa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70b5ad:steps+=6;
r0=LD(u32,4,(8u+r3),7386541u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7386547u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7386549u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7386550u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7386556u,7386551u);r4=p;pc=t;goto out;}
L70b5bc:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70b645;
L70b5c4:steps+=8;
r0=LD(u32,4,(8u+r7),7386564u);
r1=LD(u32,4,(28u+r4),7386567u);
r7=LD(u32,4,(4u+r1),7386571u);
ST(u32,4,(20u+r4),r0,7386574u);
r3=(20u+r4);
r0=(88u+r4);
r6=r1;
{u32 t=7219152u,p=r4-4;ST(u32,4,p,7386593u,7386588u);r4=p;pc=t;goto out;}
L70b5e1:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),7386595u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70b5ed;
L70b5e9:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70b5f2;
L70b5ed:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7386610u,7386605u);r4=p;pc=t;goto out;}
L70b5f2:steps+=2;
{u32 x=LD(u32,4,(4u+r3),7386610u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70b641;
L70b5f7:steps+=6;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7386619u);r4=p;}
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7386624u);r4=p;}
r3=r6;
{u32 t=7218224u,p=r4-4;ST(u32,4,p,7386632u,7386627u);r4=p;pc=t;goto out;}
L70b608:steps+=9;
r2=LD(u32,4,(36u+r4),7386632u);
r0=LD(u32,4,(32u+r4),7386636u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7386640u);r4=p;}
r1=(112u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7386645u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7386646u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,7386647u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7386649u);r4=p;}
{u32 t=7385872u,p=r4-4;ST(u32,4,p,7386655u,7386650u);r4=p;pc=t;goto out;}
L70b61f:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(20u+r4);
r0=(80u+r4);
{u32 t=7219152u,p=r4-4;ST(u32,4,p,7386671u,7386666u);r4=p;pc=t;goto out;}
L70b62f:steps+=8;
r1=LD(u32,4,(4u+r0),7386671u);
r2=LD(u32,4,(0u+r0),7386674u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7386676u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7386677u);r4=p;}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7386682u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7386683u);r4=p;}
{u32 t=7218448u,p=r4-4;ST(u32,4,p,7386689u,7386684u);r4=p;pc=t;goto out;}
L70b641:steps+=1;
r3=LD(u32,4,(32u+r4),7386689u);
L70b645:steps+=3;
ST(u32,4,(152u+r4),4294967295u,7386693u);
{u32 x=LD(u32,4,(132u+r4),7386704u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70b667;
L70b65a:steps+=3;
r1=LD(u32,4,(112u+r4),7386714u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7386718u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7386724u,7386719u);r4=p;pc=t;goto out;}
L70b664:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70b667:steps+=3;
ST(u32,4,(132u+r4),15u,7386727u);
ST(u32,4,(128u+r4),0u,7386738u);
ST(u8,1,(112u+r4),0u,7386749u);
L70b682:steps+=2;
{u32 x=LD(u32,4,(8u+r3),7386754u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7386754u);}
{if(steps>=X->end){pc=7385974u;goto out_flags;}goto L70b376;}
L70b68b:steps+=10;
{u32 x=LD(u32,4,(8u+r3),7386763u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7386763u);}
r1=LD(u32,4,(144u+r4),7386767u);
ST(u32,4,(0u+X->fs),r1,7386774u);
{u32 x=LD(u32,4,r4,7386781u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7386782u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7386783u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7386784u);r4+=4;r3=x;}
r1=LD(u32,4,(120u+r4),7386785u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7386796u,7386791u);r4=p;pc=t;goto out;}
L70b6ac:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7386798u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7386799u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70b6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7386800u:goto L70b6b0;
case 7386877u:goto L70b6fd;
case 7386883u:goto L70b703;
case 7386890u:goto L70b70a;
case 7386903u:goto L70b717;
case 7386914u:goto L70b722;
case 7386922u:goto L70b72a;
case 7386947u:goto L70b743;
case 7386959u:goto L70b74f;
case 7386986u:goto L70b76a;
case 7387020u:goto L70b78c;
case 7387034u:goto L70b79a;
case 7387037u:goto L70b79d;
case 7387049u:goto L70b7a9;
case 7387076u:goto L70b7c4;
case 7387110u:goto L70b7e6;
case 7387124u:goto L70b7f4;
case 7387132u:goto L70b7fc;
case 7387202u:goto L70b842;
case 7387235u:goto L70b863;
case 7387245u:goto L70b86d;
case 7387255u:goto L70b877;
case 7387258u:goto L70b87a;
case 7387297u:goto L70b8a1;
case 7387307u:goto L70b8ab;
case 7387344u:goto L70b8d0;
default:goto out_flags;}
L70b6b0:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7386800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7386806u);r4=p;}
{u32 x=7910534u,p=r4-4;ST(u32,4,p,x,7386808u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7386813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7386819u);r4=p;}
{u32 x=r4,y=(320u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7386826u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(312u+r4),r0,7386833u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7386840u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7386841u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7386842u);r4=p;}
r0=LD(u32,4,(8474856u),7386843u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7386850u);r4=p;}
r0=(336u+r4);
ST(u32,4,(0u+X->fs),r0,7386858u);
r6=LD(u32,4,(8u+r5),7386864u);
r0=LD(u32,4,(12u+r6),7386867u);
r1=LD(u32,4,(8u+r6),7386870u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70b70a;
L70b6fd:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70b70a;
L70b703:steps+=3;
r2=LD(u32,4,(0u+r0),7386883u);
{u32 x=r2,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70b717;
L70b70a:steps+=4;
{u32 x=8160316u,p=r4-4;ST(u32,4,p,x,7386890u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7386895u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7386897u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7386903u,7386898u);r4=p;pc=t;goto out;}
L70b717:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(0u+r7),7386909u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70b79d;
L70b722:steps+=3;
r0=LD(u32,4,(8u+r7),7386914u);
{u32 x=LD(u8,1,(6u+r0),7386917u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70b79d;
L70b72a:steps+=8;
r0=LD(u32,4,(12u+r0),7386922u);
r0=LD(u32,4,(32u+r0),7386925u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7386931u);r4=p;}
r1=(72u+r4);
{u32 x=8165764u,p=r4-4;ST(u32,4,p,x,7386936u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7386941u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7386947u,7386942u);r4=p;pc=t;goto out;}
L70b743:steps+=3;
{u32 x=8156708u,p=r4-4;ST(u32,4,p,x,7386947u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7386959u,7386954u);r4=p;pc=t;goto out;}
L70b74f:steps+=11;
r1=LD(u32,4,(8u+r6),7386959u);
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7386966u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7386967u);r4=p;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7386971u);r4=p;}
r0=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7386975u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7386976u);r4=p;}
ST(u32,4,(68u+r4),r3,7386977u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7386986u,7386981u);r4=p;pc=t;goto out;}
L70b76a:steps+=12;
r1=LD(u32,4,(8u+r6),7386986u);
r2=LD(u32,4,(0u+r0),7386989u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7386994u);
r2=LD(u32,4,(8u+r0),7386996u);
ST(u32,4,(8u+r1),r2,7386999u);
r0=LD(u32,4,(12u+r0),7387002u);
ST(u32,4,(12u+r1),r0,7387005u);
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7387012u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7387020u,7387015u);r4=p;pc=t;goto out;}
L70b78c:steps+=6;
r0=LD(u32,4,(8u+r6),7387020u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7387026u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7387027u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7387028u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7387034u,7387029u);r4=p;pc=t;goto out;}
L70b79a:steps+=1;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70b79d:steps+=3;
{u32 x=8156708u,p=r4-4;ST(u32,4,p,x,7387037u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7387049u,7387044u);r4=p;pc=t;goto out;}
L70b7a9:steps+=11;
r1=LD(u32,4,(8u+r6),7387049u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7387056u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7387057u);r4=p;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7387061u);r4=p;}
r0=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7387065u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7387066u);r4=p;}
ST(u32,4,(56u+r4),r3,7387067u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7387076u,7387071u);r4=p;pc=t;goto out;}
L70b7c4:steps+=11;
r1=LD(u32,4,(8u+r6),7387076u);
r2=LD(u32,4,(0u+r0),7387079u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7387084u);
r2=LD(u32,4,(8u+r0),7387086u);
ST(u32,4,(8u+r1),r2,7387089u);
r0=LD(u32,4,(12u+r0),7387092u);
ST(u32,4,(12u+r1),r0,7387095u);
{u32 x=8165788u,p=r4-4;ST(u32,4,p,x,7387098u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7387110u,7387105u);r4=p;pc=t;goto out;}
L70b7e6:steps+=6;
r0=LD(u32,4,(8u+r6),7387110u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7387116u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7387117u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7387118u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7387124u,7387119u);r4=p;pc=t;goto out;}
L70b7f4:steps+=2;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7255024u,p=r4-4;ST(u32,4,p,7387132u,7387127u);r4=p;pc=t;goto out;}
L70b7fc:steps+=17;
ST(u32,4,(24u+r4),r0,7387132u);
ST(u8,1,(17u+r0),1u,7387136u);
r0=LD(u32,4,(24u+r4),7387140u);
ST(u32,4,(4u+r0),r0,7387144u);
r0=LD(u32,4,(24u+r4),7387147u);
ST(u32,4,(0u+r0),r0,7387151u);
r0=LD(u32,4,(24u+r4),7387153u);
ST(u32,4,(8u+r0),r0,7387157u);
ST(u32,4,(28u+r4),r3,7387160u);
ST(u32,4,(344u+r4),r3,7387164u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7387171u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7387172u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,7387181u);
ST(u32,4,(68u+r4),r3,7387189u);
ST(u8,1,(52u+r4),((r3>>0)&255u),7387193u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7387202u,7387197u);r4=p;pc=t;goto out;}
L70b842:steps+=10;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7387206u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7387211u);r4=p;}
ST(u8,1,(352u+r4),1u,7387212u);
r0=LD(u32,4,(8u+r7),7387220u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7387223u);r4=p;}
{u32 x=4294957294u,p=r4-4;ST(u32,4,p,x,7387224u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7387229u);r4=p;}
{u32 t=7385872u,p=r4-4;ST(u32,4,p,7387235u,7387230u);r4=p;pc=t;goto out;}
L70b863:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r4),7387238u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70b87a;
L70b86d:steps+=3;
r1=LD(u32,4,(44u+r4),7387245u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7387249u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7387255u,7387250u);r4=p;pc=t;goto out;}
L70b877:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70b87a:steps+=13;
ST(u32,4,(344u+r4),4294967295u,7387258u);
r0=LD(u32,4,(24u+r4),7387269u);
r2=LD(u32,4,(0u+r0),7387273u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7387275u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7387280u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7387281u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7387284u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7387289u);r4=p;}
r7=r1;
{u32 t=7245504u,p=r4-4;ST(u32,4,p,7387297u,7387292u);r4=p;pc=t;goto out;}
L70b8a1:steps+=3;
r0=LD(u32,4,(24u+r4),7387297u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7387301u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7387307u,7387302u);r4=p;pc=t;goto out;}
L70b8ab:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(336u+r4),7387312u);
ST(u32,4,(0u+X->fs),r1,7387319u);
{u32 x=LD(u32,4,r4,7387326u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7387327u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7387328u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7387329u);r4+=4;r3=x;}
r1=LD(u32,4,(312u+r4),7387330u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7387344u,7387339u);r4=p;pc=t;goto out;}
L70b8d0:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7387346u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7387347u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70b8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7387360u:goto L70b8e0;
case 7387477u:goto L70b955;
case 7387481u:goto L70b959;
case 7387486u:goto L70b95e;
case 7387490u:goto L70b962;
case 7387494u:goto L70b966;
case 7387500u:goto L70b96c;
case 7387505u:goto L70b971;
case 7387517u:goto L70b97d;
case 7387524u:goto L70b984;
case 7387528u:goto L70b988;
case 7387536u:goto L70b990;
case 7387538u:goto L70b992;
case 7387549u:goto L70b99d;
case 7387554u:goto L70b9a2;
case 7387556u:goto L70b9a4;
case 7387562u:goto L70b9aa;
case 7387571u:goto L70b9b3;
case 7387588u:goto L70b9c4;
case 7387593u:goto L70b9c9;
case 7387597u:goto L70b9cd;
case 7387599u:goto L70b9cf;
case 7387617u:goto L70b9e1;
case 7387624u:goto L70b9e8;
case 7387628u:goto L70b9ec;
case 7387633u:goto L70b9f1;
case 7387641u:goto L70b9f9;
case 7387648u:goto L70ba00;
case 7387652u:goto L70ba04;
case 7387660u:goto L70ba0c;
case 7387662u:goto L70ba0e;
case 7387673u:goto L70ba19;
case 7387678u:goto L70ba1e;
case 7387682u:goto L70ba22;
case 7387684u:goto L70ba24;
case 7387688u:goto L70ba28;
case 7387702u:goto L70ba36;
case 7387706u:goto L70ba3a;
case 7387721u:goto L70ba49;
case 7387729u:goto L70ba51;
case 7387744u:goto L70ba60;
case 7387746u:goto L70ba62;
case 7387760u:goto L70ba70;
case 7387778u:goto L70ba82;
case 7387785u:goto L70ba89;
case 7387804u:goto L70ba9c;
case 7387842u:goto L70bac2;
case 7387852u:goto L70bacc;
case 7387856u:goto L70bad0;
case 7387869u:goto L70badd;
case 7387872u:goto L70bae0;
case 7387878u:goto L70bae6;
case 7387882u:goto L70baea;
case 7387890u:goto L70baf2;
case 7387900u:goto L70bafc;
case 7387904u:goto L70bb00;
case 7387909u:goto L70bb05;
case 7387913u:goto L70bb09;
case 7387922u:goto L70bb12;
case 7387931u:goto L70bb1b;
case 7387938u:goto L70bb22;
case 7387943u:goto L70bb27;
case 7387952u:goto L70bb30;
case 7387969u:goto L70bb41;
case 7387976u:goto L70bb48;
case 7387996u:goto L70bb5c;
case 7388002u:goto L70bb62;
case 7388016u:goto L70bb70;
case 7388040u:goto L70bb88;
case 7388080u:goto L70bbb0;
case 7388087u:goto L70bbb7;
case 7388102u:goto L70bbc6;
case 7388112u:goto L70bbd0;
case 7388128u:goto L70bbe0;
case 7388154u:goto L70bbfa;
case 7388171u:goto L70bc0b;
case 7388182u:goto L70bc16;
case 7388195u:goto L70bc23;
case 7388198u:goto L70bc26;
case 7388213u:goto L70bc35;
case 7388227u:goto L70bc43;
case 7388244u:goto L70bc54;
case 7388249u:goto L70bc59;
case 7388259u:goto L70bc63;
case 7388271u:goto L70bc6f;
case 7388276u:goto L70bc74;
case 7388280u:goto L70bc78;
case 7388284u:goto L70bc7c;
case 7388306u:goto L70bc92;
case 7388311u:goto L70bc97;
case 7388322u:goto L70bca2;
case 7388329u:goto L70bca9;
case 7388354u:goto L70bcc2;
case 7388364u:goto L70bccc;
case 7388382u:goto L70bcde;
case 7388394u:goto L70bcea;
case 7388429u:goto L70bd0d;
case 7388464u:goto L70bd30;
case 7388488u:goto L70bd48;
case 7388522u:goto L70bd6a;
case 7388536u:goto L70bd78;
case 7388545u:goto L70bd81;
case 7388553u:goto L70bd89;
case 7388560u:goto L70bd90;
case 7388568u:goto L70bd98;
case 7388577u:goto L70bda1;
case 7388585u:goto L70bda9;
case 7388592u:goto L70bdb0;
case 7388600u:goto L70bdb8;
case 7388607u:goto L70bdbf;
case 7388636u:goto L70bddc;
case 7388640u:goto L70bde0;
case 7388664u:goto L70bdf8;
case 7388698u:goto L70be1a;
case 7388703u:goto L70be1f;
case 7388707u:goto L70be23;
case 7388714u:goto L70be2a;
case 7388736u:goto L70be40;
case 7388744u:goto L70be48;
case 7388751u:goto L70be4f;
case 7388761u:goto L70be59;
case 7388764u:goto L70be5c;
case 7388798u:goto L70be7e;
case 7388832u:goto L70bea0;
case 7388843u:goto L70beab;
default:goto out_flags;}
L70b8e0:steps+=33;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7387360u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7387366u);r4=p;}
{u32 x=7941355u,p=r4-4;ST(u32,4,p,x,7387368u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7387373u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7387379u);r4=p;}
{u32 x=r4,y=(160u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7387386u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(152u+r4),r0,7387393u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7387400u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7387401u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7387402u);r4=p;}
r0=LD(u32,4,(8474856u),7387403u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7387410u);r4=p;}
r0=(176u+r4);
ST(u32,4,(0u+X->fs),r0,7387418u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r1;
ST(u32,4,(32u+r4),r3,7387428u);
ST(u32,4,(64u+r4),15u,7387432u);
ST(u32,4,(60u+r4),r2,7387440u);
ST(u8,1,(44u+r4),((r2>>0)&255u),7387444u);
ST(u32,4,(184u+r4),r2,7387448u);
r6=LD(u32,4,(12u+r3),7387455u);
r0=LD(u32,4,(8u+r3),7387458u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r2,7387463u);
ST(u8,1,(17u+r4),((r2>>0)&255u),7387467u);
ST(u32,4,(28u+r4),r2,7387471u);
if(!cf)goto L70b9aa;
L70b955:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70b9aa;
L70b959:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7387481u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70b9aa;
L70b95e:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70b966;
L70b962:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70b96c;
L70b966:steps+=2;
ST(u32,4,(24u+r4),r2,7387494u);
goto L70b9cf;
L70b96c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7387500u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70b97d;
L70b971:steps+=4;
r6=LD(u32,4,(8u+r6),7387505u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r6,7387511u);
goto L70b9cf;
L70b97d:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7387524u,7387519u);r4=p;pc=t;goto out;}
L70b984:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70b990;
L70b988:steps+=3;
r6=LD(u32,4,(8u+r6),7387528u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70b992;
L70b990:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70b992:steps+=4;
r0=LD(u32,4,(16u+r3),7387538u);
r1=LD(u32,4,(60u+r0),7387541u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7387544u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70b9a4;
L70b99d:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7387554u,7387549u);r4=p;pc=t;goto out;}
L70b9a2:steps+=1;
r3=r7;
L70b9a4:steps+=2;
ST(u32,4,(24u+r4),r6,7387556u);
goto L70b9cd;
L70b9aa:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70b9cf;
L70b9b3:steps+=4;
r6=1u;
r7=r3;
ST(u8,1,(17u+r4),1u,7387578u);
{u32 t=7285856u,p=r4-4;ST(u32,4,p,7387588u,7387583u);r4=p;pc=t;goto out;}
L70b9c4:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7387593u,7387588u);r4=p;pc=t;goto out;}
L70b9c9:steps+=1;
ST(u32,4,(28u+r4),r0,7387593u);
L70b9cd:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L70b9cf:steps+=7;
r0=LD(u32,4,(8u+r3),7387599u);
r1=LD(u32,4,(12u+r3),7387602u);
r6=r0;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L70ba3a;
L70b9e1:steps+=3;
r6=(16u+r1);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70ba28;
L70b9e8:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70ba28;
L70b9ec:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7387628u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70b9f9;
L70b9f1:steps+=3;
r6=LD(u32,4,(8u+r6),7387633u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70ba24;
L70b9f9:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7387648u,7387643u);r4=p;pc=t;goto out;}
L70ba00:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70ba0c;
L70ba04:steps+=3;
r6=LD(u32,4,(8u+r6),7387652u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70ba0e;
L70ba0c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70ba0e:steps+=4;
r0=LD(u32,4,(16u+r3),7387662u);
r2=LD(u32,4,(60u+r0),7387665u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7387668u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70ba22;
L70ba19:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7387678u,7387673u);r4=p;pc=t;goto out;}
L70ba1e:steps+=1;
r3=LD(u32,4,(32u+r4),7387678u);
L70ba22:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L70ba24:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70ba36;
L70ba28:steps+=5;
r0=LD(u32,4,(7980676u),7387688u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7387693u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7387694u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7387696u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7387702u,7387697u);r4=p;pc=t;goto out;}
L70ba36:steps+=1;
ST(u32,4,(24u+r4),r6,7387702u);
L70ba3a:steps+=4;
r1=LD(u32,4,(28u+r4),7387706u);
r7=(68u+r4);
r2=r3;
{u32 t=7279824u,p=r4-4;ST(u32,4,p,7387721u,7387716u);r4=p;pc=t;goto out;}
L70ba49:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70be48;
L70ba51:steps+=3;
{u32 x=LD(u32,4,(24u+r4),7387729u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),zf,7387734u);
goto L70ba62;
L70ba60:steps+=1;
r3=r6;
L70ba62:steps+=3;
{u32 x=8042528u,p=r4-4;ST(u32,4,p,x,7387746u);r4=p;}
r0=(72u+r4);
{u32 t=7281056u,p=r4-4;ST(u32,4,p,7387760u,7387755u);r4=p;pc=t;goto out;}
L70ba70:steps+=6;
r6=LD(u32,4,(36u+r4),7387760u);
r0=LD(u32,4,(16u+r6),7387764u);
r1=LD(u32,4,(60u+r0),7387767u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),7387773u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70ba89;
L70ba82:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7387785u,7387780u);r4=p;pc=t;goto out;}
L70ba89:steps+=6;
r3=LD(u32,4,(8u+r6),7387785u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7387788u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7387790u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r3),6u,7387793u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,7387804u,7387799u);r4=p;pc=t;goto out;}
L70ba9c:steps+=10;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(27u+r4),7387804u)))<<0)&255u);
ST(u32,4,(8u+r3),r0,7387808u);
{u32 x=LD(u32,4,(8u+r6),7387811u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7387811u);}
r1=1u;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(68u+r4);
r7=r6;
ST(u8,1,(18u+r4),((r2>>0)&255u),7387829u);
ST(u32,4,(20u+r4),r1,7387833u);
{u32 t=7279968u,p=r4-4;ST(u32,4,p,7387842u,7387837u);r4=p;pc=t;goto out;}
L70bac2:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70bbd0;
L70bacc:steps+=1;
r4=(0u+r4);
L70bad0:steps+=4;
r1=LD(u32,4,(24u+r4),7387856u);
{u32 x=LD(u32,4,(20u+r4),7387860u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7387860u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70bb12;
L70badd:steps+=2;
r0=r7;

L70bae0:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7387872u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),7387874u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70bb00;
L70bae6:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70bafc;
L70baea:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r0),7387882u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(1u+r1),7387885u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70bb00;
L70baf2:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7387872u;goto out_flags;}goto L70bae0;}
L70bafc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70bb05;
L70bb00:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L70bb05:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70bb12;
L70bb09:steps+=2;
{u32 x=LD(u32,4,(8u+r6),7387913u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7387913u);}
goto L70bbb7;
L70bb12:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(18u+r4),1u,7387924u);
if(!zf)goto L70bb22;
L70bb1b:steps+=3;
r0=LD(u32,4,(8u+r6),7387931u);
ST(u32,4,(0u+r0),r7,7387934u);
goto L70bb62;
L70bb22:steps+=2;
r0=r7;
r2=(1u+r0);
L70bb27:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7387943u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7387943u;goto out_flags;}goto L70bb27;}
L70bb30:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,7387954u);
r0=LD(u32,4,(16u+r6),7387958u);
r1=LD(u32,4,(60u+r0),7387961u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7387964u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70bb48;
L70bb41:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7387976u,7387971u);r4=p;pc=t;goto out;}
L70bb48:steps+=6;
r3=LD(u32,4,(8u+r6),7387976u);
r0=LD(u32,4,(36u+r4),7387979u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7387983u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7387984u);r4=p;}
ST(u32,4,(0u+r3),5u,7387985u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7387996u,7387991u);r4=p;pc=t;goto out;}
L70bb5c:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r3),r0,7387999u);
L70bb62:steps+=5;
{u32 x=LD(u32,4,(8u+r6),7388002u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7388002u);}
r0=LD(u32,4,(8u+r6),7388006u);
r1=(4294967264u+r0);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L70bb88;
L70bb70:steps+=9;
r2=LD(u32,4,(4294967280u+r0),7388016u);
ST(u32,4,(0u+r0),r2,7388019u);
r2=LD(u32,4,(4294967288u+r0),7388021u);
ST(u32,4,(8u+r0),r2,7388024u);
r2=LD(u32,4,(4294967292u+r0),7388027u);
ST(u32,4,(12u+r0),r2,7388030u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7388016u;goto out_flags;}goto L70bb70;}
L70bb88:steps+=16;
r0=LD(u32,4,(8u+r6),7388040u);
r2=LD(u32,4,(0u+r0),7388043u);
ST(u32,4,(0u+r1),r2,7388045u);
r2=LD(u32,4,(8u+r0),7388047u);
ST(u32,4,(8u+r1),r2,7388050u);
r0=LD(u32,4,(12u+r0),7388053u);
ST(u32,4,(12u+r1),r0,7388056u);
r0=LD(u32,4,(8u+r6),7388059u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7388068u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7388072u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7388073u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7388074u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,7388080u,7388075u);r4=p;pc=t;goto out;}
L70bbb0:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),7388083u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7388083u);}
L70bbb7:steps+=4;
r1=LD(u32,4,(20u+r4),7388087u);
r0=(68u+r4);
r7=r6;
{u32 t=7279968u,p=r4-4;ST(u32,4,p,7388102u,7388097u);r4=p;pc=t;goto out;}
L70bbc6:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7387856u;goto out_flags;}goto L70bad0;}
L70bbd0:steps+=3;
{u32 x=LD(u32,4,(20u+r4),7388112u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7388112u);}
{u32 x=LD(u8,1,(18u+r4),7388117u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70be1f;
L70bbe0:steps+=8;
r7=LD(u32,4,(8u+r6),7388128u);
r0=LD(u32,4,(28u+r4),7388131u);
{u32 x=r7,y=(LD(u32,4,(12u+r6),7388135u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7388138u);r4=p;}
{u32 x=8165820u,p=r4-4;ST(u32,4,p,x,7388139u);r4=p;}
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7388154u,7388149u);r4=p;pc=t;goto out;}
L70bbfa:steps+=5;
r1=(108u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7388158u);r4=p;}
{u32 x=8160468u,p=r4-4;ST(u32,4,p,x,7388159u);r4=p;}
r0=r6;
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7388171u,7388166u);r4=p;pc=t;goto out;}
L70bc0b:steps+=4;
r0=LD(u32,4,(104u+r4),7388171u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70bc26;
L70bc16:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7388182u);r4=p;}
{u32 x=8160472u,p=r4-4;ST(u32,4,p,x,7388183u);r4=p;}
r0=r6;
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7388195u,7388190u);r4=p;pc=t;goto out;}
L70bc23:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70bc26:steps+=5;
r2=LD(u32,4,(76u+r4),7388198u);
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r2),7388202u));
{u32 x=r0,y=(4294967194u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L70bc59;
L70bc35:steps+=2;
r0=LD(u8,1,(7388812u+r0),7388213u);
{pc=LD(u32,4,(7388804u+(r0<<2)),7388220u);if(steps>=X->end)goto out_flags;goto dispatch;}
L70bc43:steps+=5;
r1=LD(u32,4,(72u+r4),7388227u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7388231u);r4=p;}
{u32 x=8161764u,p=r4-4;ST(u32,4,p,x,7388232u);r4=p;}
r0=r6;
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7388244u,7388239u);r4=p;pc=t;goto out;}
L70bc54:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70bccc;
L70bc59:steps+=4;
r2=LD(u32,4,(80u+r4),7388249u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7388253u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(109u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70bc74;
L70bc63:steps+=3;
{u32 x=8161784u,p=r4-4;ST(u32,4,p,x,7388259u);r4=p;}
r0=r6;
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7388271u,7388266u);r4=p;pc=t;goto out;}
L70bc6f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70bccc;
L70bc74:steps+=2;
{u32 x=((r0>>0)&255u),y=(67u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70bc97;
L70bc78:steps+=2;
{u32 x=((r0>>0)&255u),y=(116u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70bc97;
L70bc7c:steps+=7;
r0=LD(u32,4,(96u+r4),7388284u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7388288u);r4=p;}
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7388293u);r4=p;}
{u32 x=8161804u,p=r4-4;ST(u32,4,p,x,7388294u);r4=p;}
r0=r6;
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7388306u,7388301u);r4=p;pc=t;goto out;}
L70bc92:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70bccc;
L70bc97:steps+=4;
r0=LD(u32,4,(16u+r6),7388311u);
r2=LD(u32,4,(60u+r0),7388314u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7388317u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70bca9;
L70bca2:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7388329u,7388324u);r4=p;pc=t;goto out;}
L70bca9:steps+=6;
r3=LD(u32,4,(8u+r6),7388329u);
{u32 x=8161800u,p=r4-4;ST(u32,4,p,x,7388332u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7388337u);r4=p;}
r0=2u;
ST(u32,4,(0u+r3),5u,7388343u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7388354u,7388349u);r4=p;pc=t;goto out;}
L70bcc2:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r3),r0,7388357u);
{u32 x=LD(u32,4,(8u+r6),7388360u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7388360u);}
L70bccc:steps+=6;
r0=LD(u32,4,(8u+r6),7388364u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),7388367u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7275648u,p=r4-4;ST(u32,4,p,7388382u,7388377u);r4=p;pc=t;goto out;}
L70bcde:steps+=3;
{u32 x=8156708u,p=r4-4;ST(u32,4,p,x,7388382u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7388394u,7388389u);r4=p;pc=t;goto out;}
L70bcea:steps+=12;
r2=LD(u32,4,(8u+r6),7388394u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7388404u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7388405u);r4=p;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7388410u);r4=p;}
r0=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7388414u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7388415u);r4=p;}
ST(u32,4,(56u+r4),0u,7388416u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7388429u,7388424u);r4=p;pc=t;goto out;}
L70bd0d:steps+=13;
r1=LD(u32,4,(8u+r6),7388429u);
r2=LD(u32,4,(0u+r0),7388432u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7388437u);
r2=LD(u32,4,(8u+r0),7388439u);
ST(u32,4,(8u+r1),r2,7388442u);
r0=LD(u32,4,(12u+r0),7388445u);
ST(u32,4,(12u+r1),r0,7388448u);
r0=LD(u32,4,(8u+r6),7388451u);
r1=(4294967264u+r0);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L70bd48;
L70bd30:steps+=9;
r2=LD(u32,4,(4294967280u+r0),7388464u);
ST(u32,4,(0u+r0),r2,7388467u);
r2=LD(u32,4,(4294967288u+r0),7388469u);
ST(u32,4,(8u+r0),r2,7388472u);
r2=LD(u32,4,(4294967292u+r0),7388475u);
ST(u32,4,(12u+r0),r2,7388478u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7388464u;goto out_flags;}goto L70bd30;}
L70bd48:steps+=13;
r0=LD(u32,4,(8u+r6),7388488u);
r2=LD(u32,4,(0u+r0),7388491u);
ST(u32,4,(0u+r1),r2,7388493u);
r2=LD(u32,4,(8u+r0),7388495u);
ST(u32,4,(8u+r1),r2,7388498u);
r0=LD(u32,4,(12u+r0),7388501u);
ST(u32,4,(12u+r1),r0,7388504u);
r1=LD(u32,4,(8u+r6),7388507u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7388510u);r4=p;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7388515u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7388516u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7388522u,7388517u);r4=p;pc=t;goto out;}
L70bd6a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r4),7388525u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70be1f;
L70bd78:steps+=3;
{u32 x=LD(u8,1,(8u+r5),7388536u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r6),7388540u);
if(zf)goto L70bda1;
L70bd81:steps+=3;
r2=LD(u32,4,(60u+r0),7388545u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7388548u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70bd90;
L70bd89:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7388560u,7388555u);r4=p;pc=t;goto out;}
L70bd90:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7388560u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7446240u,p=r4-4;ST(u32,4,p,7388568u,7388563u);r4=p;pc=t;goto out;}
L70bd98:steps+=2;
ST(u32,4,(12u+r0),7385840u,7388568u);
goto L70bdbf;
L70bda1:steps+=3;
r1=LD(u32,4,(60u+r0),7388577u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7388580u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70bdb0;
L70bda9:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7388592u,7388587u);r4=p;pc=t;goto out;}
L70bdb0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7388592u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7446240u,p=r4-4;ST(u32,4,p,7388600u,7388595u);r4=p;pc=t;goto out;}
L70bdb8:steps+=1;
ST(u32,4,(12u+r0),7385808u,7388600u);
L70bdbf:steps+=9;
r1=LD(u32,4,(8u+r6),7388607u);
ST(u32,4,(0u+r1),7u,7388610u);
ST(u32,4,(8u+r1),r0,7388616u);
{u32 x=LD(u32,4,(8u+r6),7388619u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7388619u);}
r0=LD(u32,4,(8u+r6),7388623u);
r1=(4294967264u+r0);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L70bdf8;
L70bddc:steps+=1;
r4=(0u+r4);
L70bde0:steps+=9;
r2=LD(u32,4,(4294967280u+r0),7388640u);
ST(u32,4,(0u+r0),r2,7388643u);
r2=LD(u32,4,(4294967288u+r0),7388645u);
ST(u32,4,(8u+r0),r2,7388648u);
r2=LD(u32,4,(4294967292u+r0),7388651u);
ST(u32,4,(12u+r0),r2,7388654u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7388640u;goto out_flags;}goto L70bde0;}
L70bdf8:steps+=13;
r0=LD(u32,4,(8u+r6),7388664u);
r2=LD(u32,4,(0u+r0),7388667u);
ST(u32,4,(0u+r1),r2,7388669u);
r2=LD(u32,4,(8u+r0),7388671u);
ST(u32,4,(8u+r1),r2,7388674u);
r0=LD(u32,4,(12u+r0),7388677u);
ST(u32,4,(12u+r1),r0,7388680u);
r1=LD(u32,4,(8u+r6),7388683u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7388686u);r4=p;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7388691u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7388692u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7388698u,7388693u);r4=p;pc=t;goto out;}
L70be1a:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70be23;
L70be1f:steps+=1;
{u32 x=LD(u32,4,(8u+r6),7388703u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7388703u);}
L70be23:steps+=2;
{u32 x=LD(u8,1,(17u+r4),7388707u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70be48;
L70be2a:steps+=6;
r1=LD(u32,4,(28u+r4),7388714u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(68u+r4);
r2=r6;
ST(u32,4,(28u+r4),r1,7388727u);
{u32 t=7279824u,p=r4-4;ST(u32,4,p,7388736u,7388731u);r4=p;pc=t;goto out;}
L70be40:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7387744u;goto out_flags;}goto L70ba60;}
L70be48:steps+=2;
{u32 x=LD(u32,4,(64u+r4),7388744u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70be5c;
L70be4f:steps+=3;
r2=LD(u32,4,(44u+r4),7388751u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7388755u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7388761u,7388756u);r4=p;pc=t;goto out;}
L70be59:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70be5c:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),7388766u);
ST(u32,4,(0u+X->fs),r1,7388773u);
{u32 x=LD(u32,4,r4,7388780u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7388781u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7388782u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7388783u);r4+=4;r3=x;}
r1=LD(u32,4,(152u+r4),7388784u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7388798u,7388793u);r4=p;pc=t;goto out;}
L70be7e:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7388800u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7388801u);r4+=4;goto out;}
L70bea0:steps+=3;
r1=LD(u32,4,(4u+r4),7388832u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7388836u);r4=p;}
{u32 t=7387360u,p=r4-4;ST(u32,4,p,7388843u,7388838u);r4=p;pc=t;goto out;}
L70beab:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7388846u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70beb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7388848u:goto L70beb0;
case 7388859u:goto L70bebb;
default:goto out_flags;}
L70beb0:steps+=3;
r1=LD(u32,4,(4u+r4),7388848u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7388852u);r4=p;}
{u32 t=7387360u,p=r4-4;ST(u32,4,p,7388859u,7388854u);r4=p;pc=t;goto out;}
L70bebb:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7388862u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70bec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7388864u:goto L70bec0;
case 7388923u:goto L70befb;
case 7388927u:goto L70beff;
case 7388933u:goto L70bf05;
case 7388938u:goto L70bf0a;
case 7388947u:goto L70bf13;
case 7388951u:goto L70bf17;
case 7388956u:goto L70bf1c;
case 7388958u:goto L70bf1e;
case 7388963u:goto L70bf23;
case 7388978u:goto L70bf32;
case 7388982u:goto L70bf36;
case 7388987u:goto L70bf3b;
case 7388995u:goto L70bf43;
case 7389002u:goto L70bf4a;
case 7389006u:goto L70bf4e;
case 7389014u:goto L70bf56;
case 7389016u:goto L70bf58;
case 7389027u:goto L70bf63;
case 7389032u:goto L70bf68;
case 7389036u:goto L70bf6c;
case 7389046u:goto L70bf76;
case 7389058u:goto L70bf82;
case 7389062u:goto L70bf86;
case 7389067u:goto L70bf8b;
case 7389075u:goto L70bf93;
case 7389082u:goto L70bf9a;
case 7389086u:goto L70bf9e;
case 7389094u:goto L70bfa6;
case 7389096u:goto L70bfa8;
case 7389107u:goto L70bfb3;
case 7389112u:goto L70bfb8;
case 7389116u:goto L70bfbc;
case 7389125u:goto L70bfc5;
case 7389131u:goto L70bfcb;
case 7389136u:goto L70bfd0;
case 7389151u:goto L70bfdf;
case 7389155u:goto L70bfe3;
case 7389167u:goto L70bfef;
case 7389186u:goto L70c002;
case 7389190u:goto L70c006;
case 7389200u:goto L70c010;
case 7389206u:goto L70c016;
case 7389210u:goto L70c01a;
case 7389218u:goto L70c022;
case 7389228u:goto L70c02c;
case 7389232u:goto L70c030;
case 7389237u:goto L70c035;
case 7389241u:goto L70c039;
case 7389258u:goto L70c04a;
case 7389262u:goto L70c04e;
case 7389269u:goto L70c055;
case 7389279u:goto L70c05f;
case 7389286u:goto L70c066;
case 7389303u:goto L70c077;
case 7389325u:goto L70c08d;
case 7389329u:goto L70c091;
case 7389346u:goto L70c0a2;
default:goto out_flags;}
L70bec0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7388864u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(132u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7388876u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r4),r0,7388883u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7388890u);r4=p;}
r3=LD(u32,4,(8u+r5),7388891u);
r0=LD(u32,4,(8u+r3),7388894u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7388897u);r4=p;}
r6=LD(u32,4,(12u+r3),7388898u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7388916u);r4=p;}
ST(u8,1,(15u+r4),((r1>>0)&255u),7388917u);
if(zf)goto L70bf76;
L70befb:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70bf1c;
L70beff:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L70bf1c;
L70bf05:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7388933u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70bf17;
L70bf0a:steps+=2;
r7=(24u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7388947u,7388942u);r4=p;pc=t;goto out;}
L70bf13:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70bf1c;
L70bf17:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7388951u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7388951u;}LOAD_REGS;LOAD_FLAGS;
goto L70bf1e;
L70bf1c:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7388956u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7388956u;}LOAD_REGS;LOAD_FLAGS;
L70bf1e:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7388963u,7388958u);r4=p;pc=t;goto out;}
L70bf23:steps+=5;
r6=LD(u32,4,(12u+r3),7388963u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r3),7388969u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,7388972u);
if(!cf)goto L70bf6c;
L70bf32:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70bf6c;
L70bf36:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7388982u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70bf43;
L70bf3b:steps+=3;
r6=LD(u32,4,(8u+r6),7388987u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70bf68;
L70bf43:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7389002u,7388997u);r4=p;pc=t;goto out;}
L70bf4a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70bf56;
L70bf4e:steps+=3;
r6=LD(u32,4,(8u+r6),7389006u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70bf58;
L70bf56:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70bf58:steps+=4;
r0=LD(u32,4,(16u+r3),7389016u);
r2=LD(u32,4,(60u+r0),7389019u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7389022u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70bf68;
L70bf63:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7389032u,7389027u);r4=p;pc=t;goto out;}
L70bf68:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70bfcb;
L70bf6c:steps+=4;
r0=LD(u32,4,(7980676u),7389036u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7389041u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7389042u);r4=p;}
goto L70bfc5;
L70bf76:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,7389048u);
if(!cf)goto L70bfbc;
L70bf82:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70bfbc;
L70bf86:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7389062u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70bf93;
L70bf8b:steps+=3;
r6=LD(u32,4,(8u+r6),7389067u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70bfb8;
L70bf93:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7389082u,7389077u);r4=p;pc=t;goto out;}
L70bf9a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70bfa6;
L70bf9e:steps+=3;
r6=LD(u32,4,(8u+r6),7389086u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70bfa8;
L70bfa6:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70bfa8:steps+=4;
r0=LD(u32,4,(16u+r3),7389096u);
r1=LD(u32,4,(60u+r0),7389099u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7389102u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70bfb8;
L70bfb3:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7389112u,7389107u);r4=p;pc=t;goto out;}
L70bfb8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70bfcb;
L70bfbc:steps+=3;
r2=LD(u32,4,(7980676u),7389116u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7389122u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7389123u);r4=p;}
L70bfc5:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7389125u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7389131u,7389126u);r4=p;pc=t;goto out;}
L70bfcb:steps+=2;
ST(u32,4,(20u+r4),r6,7389131u);

L70bfd0:steps+=4;
r1=LD(u32,4,(16u+r4),7389136u);
r7=(40u+r4);
r2=r3;
{u32 t=7279824u,p=r4-4;ST(u32,4,p,7389151u,7389146u);r4=p;pc=t;goto out;}
L70bfdf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70c05f;
L70bfe3:steps+=3;
{u32 x=8042528u,p=r4-4;ST(u32,4,p,x,7389155u);r4=p;}
r0=r7;
{u32 t=7281056u,p=r4-4;ST(u32,4,p,7389167u,7389162u);r4=p;pc=t;goto out;}
L70bfef:steps+=6;
r6=1u;
r0=r7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
r7=r3;
{u32 t=7279968u,p=r4-4;ST(u32,4,p,7389186u,7389181u);r4=p;pc=t;goto out;}
L70c002:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70c04e;
L70c006:steps+=3;
r1=LD(u32,4,(20u+r4),7389190u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(0u+r1);
L70c010:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7389200u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),7389202u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c030;
L70c016:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70c02c;
L70c01a:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r0),7389210u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(1u+r1),7389213u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c030;
L70c022:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7389200u;goto out_flags;}goto L70c010;}
L70c02c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70c035;
L70c030:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L70c035:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70c077;
L70c039:steps+=5;
{u32 x=LD(u32,4,(8u+r3),7389241u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7389241u);}
r1=r6;
r0=(40u+r4);
r7=r3;
{u32 t=7279968u,p=r4-4;ST(u32,4,p,7389258u,7389253u);r4=p;pc=t;goto out;}
L70c04a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7389190u;goto out_flags;}goto L70c006;}
L70c04e:steps+=2;
{u32 x=LD(u8,1,(15u+r4),7389262u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c091;
L70c055:steps+=2;
{u32 x=LD(u32,4,(16u+r4),7389269u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,7389269u);}
{if(steps>=X->end){pc=7389136u;goto out_flags;}goto L70bfd0;}
L70c05f:steps+=2;
{u32 x=LD(u8,1,(15u+r4),7389279u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70c091;
L70c066:steps+=5;
r0=LD(u32,4,(16u+r4),7389286u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7389290u);r4=p;}
{u32 x=8165828u,p=r4-4;ST(u32,4,p,x,7389291u);r4=p;}
r0=r3;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7389303u,7389298u);r4=p;pc=t;goto out;}
L70c077:steps+=7;
r1=LD(u32,4,(140u+r4),7389303u);
{u32 x=LD(u32,4,r4,7389310u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7389311u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7389312u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7389325u,7389320u);r4=p;pc=t;goto out;}
L70c08d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7389327u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7389328u);r4+=4;goto out;}
L70c091:steps+=5;
r1=LD(u32,4,(20u+r4),7389329u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7389333u);r4=p;}
{u32 x=8165852u,p=r4-4;ST(u32,4,p,x,7389334u);r4=p;}
r0=r3;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7389346u,7389341u);r4=p;pc=t;goto out;}
L70c0a2:steps+=1;
X->fpc=7389346u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70c0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7389392u:goto L70c0d0;
case 7389478u:goto L70c126;
case 7389483u:goto L70c12b;
case 7389493u:goto L70c135;
case 7389497u:goto L70c139;
case 7389506u:goto L70c142;
case 7389509u:goto L70c145;
case 7389516u:goto L70c14c;
case 7389525u:goto L70c155;
case 7389532u:goto L70c15c;
case 7389537u:goto L70c161;
case 7389543u:goto L70c167;
case 7389548u:goto L70c16c;
case 7389550u:goto L70c16e;
case 7389568u:goto L70c180;
case 7389578u:goto L70c18a;
default:goto out_flags;}
L70c0d0:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7389392u);r4=p;}
{u32 x=7798217u,p=r4-4;ST(u32,4,p,x,7389394u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7389399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7389405u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7389409u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7389410u);r4=p;}
r0=LD(u32,4,(8474856u),7389411u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7389418u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,7389423u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,7389431u);
r5=(4u+r6);
ST(u32,4,(24u+r6),7u,7389438u);
ST(u32,4,(20u+r6),r0,7389445u);
ST(u32,4,(16u+r4),r6,7389448u);
ST(u16,2,(0u+r5),((r0>>0)&65535u),7389452u);
ST(u32,4,(28u+r4),r0,7389456u);
r0=LD(u32,4,(20u+r3),7389460u);
r7=LD(u32,4,(20u+r6),7389463u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),1u,7389468u);
if(!(cf|zf))goto L70c14c;
L70c126:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7389478u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70c14c;
L70c12b:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7389483u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7389485u);r4=p;}
r1=r6;
{u32 t=5342688u,p=r4-4;ST(u32,4,p,7389493u,7389488u);r4=p;pc=t;goto out;}
L70c135:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70c14c;
L70c139:steps+=3;
{u32 x=LD(u32,4,(24u+r6),7389497u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,7389501u);
if(cf)goto L70c145;
L70c142:steps+=1;
r5=LD(u32,4,(0u+r5),7389506u);
L70c145:steps+=1;
ST(u16,2,(0u+r5+(r7<<1)),0u,7389509u);
L70c14c:steps+=4;
r0=LD(u32,4,(20u+r3),7389516u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L70c18a;
L70c155:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(4u+r3);
if((cf|zf))goto L70c161;
L70c15c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7389537u,7389532u);r4=p;pc=t;goto out;}
L70c161:steps+=2;
{u32 x=LD(u32,4,(24u+r3),7389537u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70c16c;
L70c167:steps+=2;
r0=LD(u32,4,(0u+r5),7389543u);
goto L70c16e;
L70c16c:steps+=1;
r0=r5;
L70c16e:steps+=6;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(0u+r0+(r7<<0)),7389550u)))<<0)&65535u);
r0=((r0>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7389558u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7389559u);r4=p;}
r1=r6;
{u32 t=5778464u,p=r4-4;ST(u32,4,p,7389568u,7389563u);r4=p;pc=t;goto out;}
L70c180:steps+=4;
r0=LD(u32,4,(20u+r3),7389568u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7389537u;goto out_flags;}goto L70c161;}
L70c18a:steps+=8;
r0=r6;
r1=LD(u32,4,(20u+r4),7389580u);
ST(u32,4,(0u+X->fs),r1,7389584u);
{u32 x=LD(u32,4,r4,7389591u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7389592u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7389593u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7389597u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70c1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7389600u:goto L70c1a0;
case 7389624u:goto L70c1b8;
case 7389676u:goto L70c1ec;
case 7389688u:goto L70c1f8;
case 7389697u:goto L70c201;
case 7389705u:goto L70c209;
case 7389715u:goto L70c213;
case 7389721u:goto L70c219;
case 7389725u:goto L70c21d;
case 7389727u:goto L70c21f;
case 7389743u:goto L70c22f;
case 7389767u:goto L70c247;
case 7389776u:goto L70c250;
case 7389791u:goto L70c25f;
case 7389796u:goto L70c264;
case 7389801u:goto L70c269;
case 7389813u:goto L70c275;
case 7389815u:goto L70c277;
case 7389824u:goto L70c280;
case 7389835u:goto L70c28b;
case 7389843u:goto L70c293;
case 7389847u:goto L70c297;
case 7389855u:goto L70c29f;
case 7389868u:goto L70c2ac;
case 7389883u:goto L70c2bb;
case 7389915u:goto L70c2db;
case 7389922u:goto L70c2e2;
case 7389932u:goto L70c2ec;
case 7389935u:goto L70c2ef;
case 7389969u:goto L70c311;
case 7390014u:goto L70c33e;
default:goto out_flags;}
L70c1a0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7389600u);r4=p;}
{u32 x=7798139u,p=r4-4;ST(u32,4,p,x,7389602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7389607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7389613u);r4=p;}
r0=16420u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,7389624u,7389619u);r4=p;pc=t;goto out;}
L70c1b8:steps+=16;
r0=LD(u32,4,(8474856u),7389624u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16416u+r4),r0,7389631u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7389638u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7389639u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7389640u);r4=p;}
r0=LD(u32,4,(8474856u),7389641u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7389648u);r4=p;}
r0=(16436u+r4);
ST(u32,4,(0u+X->fs),r0,7389656u);
r7=r1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(24u+r7),7389666u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r5,7389670u);
if(cf)goto L70c1f8;
L70c1ec:steps+=4;
r0=LD(u32,4,(4u+r7),7389676u);
r3=(4u+r7);
ST(u32,4,(16u+r4),r3,7389682u);
goto L70c201;
L70c1f8:steps+=3;
r0=(4u+r7);
ST(u32,4,(16u+r4),r0,7389691u);
r3=r0;
L70c201:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7389697u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7389698u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7389699u);r4=p;}
{u32 t=7579789u,p=r4-4;ST(u32,4,p,7389705u,7389700u);r4=p;pc=t;goto out;}
L70c209:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70c264;
L70c213:steps+=2;
{u32 x=LD(u32,4,(24u+r7),7389715u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70c21d;
L70c219:steps+=2;
r0=LD(u32,4,(0u+r3),7389721u);
goto L70c21f;
L70c21d:steps+=1;
r0=r3;
L70c21f:steps+=5;
{u32 x=16384u,p=r4-4;ST(u32,4,p,x,7389727u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7389732u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7389737u);r4=p;}
{u32 t=7579789u,p=r4-4;ST(u32,4,p,7389743u,7389738u);r4=p;pc=t;goto out;}
L70c22f:steps+=6;
r0=(60u+r4);
ST(u32,4,(24u+r6),15u,7389747u);
ST(u32,4,(20u+r6),r5,7389754u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4u+r6),0u,7389760u);
r2=(1u+r0);
L70c247:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7389767u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7389767u;goto out_flags;}goto L70c247;}
L70c250:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7389778u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7389783u);r4=p;}
r1=r6;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7389791u,7389786u);r4=p;pc=t;goto out;}
L70c25f:steps+=1;
goto L70c2ef;
L70c264:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c277;
L70c269:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7389801u);r4=p;}
r1=r6;
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7389813u,7389808u);r4=p;pc=t;goto out;}
L70c275:steps+=1;
goto L70c2ef;
L70c277:steps+=3;
r3=(1u+r0);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7389818u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,7389824u,7389819u);r4=p;pc=t;goto out;}
L70c280:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r7),7389827u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(cf)goto L70c293;
L70c28b:steps+=3;
r2=LD(u32,4,(16u+r4),7389835u);
r0=LD(u32,4,(0u+r2),7389839u);
goto L70c297;
L70c293:steps+=1;
r0=LD(u32,4,(16u+r4),7389843u);
L70c297:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7389847u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7389848u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7389849u);r4=p;}
{u32 t=7579789u,p=r4-4;ST(u32,4,p,7389855u,7389850u);r4=p;pc=t;goto out;}
L70c29f:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7389858u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7389868u,7389863u);r4=p;pc=t;goto out;}
L70c2ac:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7389870u);r4=p;}
ST(u32,4,(16448u+r4),r7,7389871u);
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7389883u,7389878u);r4=p;pc=t;goto out;}
L70c2bb:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7389886u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7389888u);r4=p;}
r0=(28u+r4);
ST(u32,4,(24u+r6),15u,7389893u);
ST(u32,4,(20u+r6),r7,7389900u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7389903u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,7389906u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7389915u,7389910u);r4=p;pc=t;goto out;}
L70c2db:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7389915u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70c2ef;
L70c2e2:steps+=3;
r1=LD(u32,4,(24u+r4),7389922u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7389926u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7389932u,7389927u);r4=p;pc=t;goto out;}
L70c2ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70c2ef:steps+=10;
r0=r6;
r1=LD(u32,4,(16436u+r4),7389937u);
ST(u32,4,(0u+X->fs),r1,7389944u);
{u32 x=LD(u32,4,r4,7389951u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7389952u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7389953u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7389954u);r4+=4;r3=x;}
r1=LD(u32,4,(16416u+r4),7389955u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7389969u,7389964u);r4=p;pc=t;goto out;}
L70c311:steps+=2;
{u32 x=r4,y=(16432u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7389975u);r4+=4;goto out;}
L70c33e:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,7390016u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70c3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7390128u:goto L70c3b0;
case 7390143u:goto L70c3bf;
case 7390169u:goto L70c3d9;
case 7390184u:goto L70c3e8;
case 7390188u:goto L70c3ec;
case 7390196u:goto L70c3f4;
case 7390213u:goto L70c405;
case 7390218u:goto L70c40a;
case 7390226u:goto L70c412;
case 7390242u:goto L70c422;
case 7390245u:goto L70c425;
case 7390250u:goto L70c42a;
default:goto out_flags;}
L70c3b0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7390128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),7390134u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r6),7390138u);
if(zf)goto L70c3d9;
L70c3bf:steps+=7;
ST(u32,4,(0u+r0),1u,7390143u);
ST(u32,4,(8u+r0),1u,7390149u);
{u32 x=LD(u32,4,(8u+r6),7390156u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7390156u);}
r0=1u;
r4=r5;
{u32 x=LD(u32,4,r4,7390167u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7390168u);r4+=4;goto out;}
L70c3d9:steps+=3;
ST(u32,4,(0u+r0),0u,7390169u);
{u32 x=LD(u32,4,(8u+r6),7390175u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7390175u);}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7390184u,7390179u);r4=p;pc=t;goto out;}
L70c3e8:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70c40a;
L70c3ec:steps+=3;
r1=LD(u32,4,(0u+r0),7390188u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7390190u);r4=p;}
{u32 t=7586104u,p=r4-4;ST(u32,4,p,7390196u,7390191u);r4=p;pc=t;goto out;}
L70c3f4:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7390199u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7390200u);r4=p;}
{u32 x=8089784u,p=r4-4;ST(u32,4,p,x,7390201u);r4=p;}
r0=r6;
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7390213u,7390208u);r4=p;pc=t;goto out;}
L70c405:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70c425;
L70c40a:steps+=3;
r2=LD(u32,4,(0u+r0),7390218u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7390220u);r4=p;}
{u32 t=7586104u,p=r4-4;ST(u32,4,p,7390226u,7390221u);r4=p;pc=t;goto out;}
L70c412:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7390229u);r4=p;}
{u32 x=8066224u,p=r4-4;ST(u32,4,p,x,7390230u);r4=p;}
r0=r6;
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7390242u,7390237u);r4=p;pc=t;goto out;}
L70c422:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70c425:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7390250u,7390245u);r4=p;pc=t;goto out;}
L70c42a:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=7390250u;if(X->exec(X->cpu,17,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7390250u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r6),7390252u);
ST(u32,4,(0u+r0),3u,7390255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7390261u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7390261u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),7390264u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7390264u);}
r0=3u;
r4=r5;
{u32 x=LD(u32,4,r4,7390275u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7390276u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70c450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7390288u:goto L70c450;
case 7390296u:goto L70c458;
case 7390303u:goto L70c45f;
case 7390316u:goto L70c46c;
default:goto out_flags;}
L70c450:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7390288u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7390289u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7390290u);r4=p;}
{u32 t=7285264u,p=r4-4;ST(u32,4,p,7390296u,7390291u);r4=p;pc=t;goto out;}
L70c458:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c46c;
L70c45f:steps+=4;
{u32 x=8166160u,p=r4-4;ST(u32,4,p,x,7390303u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7390308u);r4=p;}
r1=r7;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7390316u,7390311u);r4=p;pc=t;goto out;}
L70c46c:steps+=2;
{u32 x=LD(u32,4,r4,7390316u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7390317u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70c470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7390320u:goto L70c470;
case 7390333u:goto L70c47d;
case 7390340u:goto L70c484;
case 7390360u:goto L70c498;
case 7390369u:goto L70c4a1;
case 7390377u:goto L70c4a9;
case 7390382u:goto L70c4ae;
case 7390394u:goto L70c4ba;
case 7390402u:goto L70c4c2;
case 7390407u:goto L70c4c7;
case 7390417u:goto L70c4d1;
case 7390432u:goto L70c4e0;
default:goto out_flags;}
L70c470:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7390320u);r4=p;}
r3=LD(u32,4,(8u+r4),7390321u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7390325u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7390327u);r4=p;}
{u32 t=7285264u,p=r4-4;ST(u32,4,p,7390333u,7390328u);r4=p;pc=t;goto out;}
L70c47d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c498;
L70c484:steps+=6;
r0=LD(u32,4,(8u+r3),7390340u);
ST(u32,4,(0u+r0),0u,7390343u);
{u32 x=LD(u32,4,(8u+r3),7390349u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7390349u);}
r0=1u;
{u32 x=LD(u32,4,r4,7390358u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7390359u);r4+=4;goto out;}
L70c498:steps+=4;
{u32 x=LD(u32,4,(0u+r0),7390360u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r3),7390363u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7390366u);r4=p;}
if(!zf)goto L70c4ba;
L70c4a1:steps+=3;
r1=LD(u32,4,(60u+r0),7390369u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7390372u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70c4ae;
L70c4a9:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7390382u,7390377u);r4=p;pc=t;goto out;}
L70c4ae:steps+=3;
{u32 x=8166172u,p=r4-4;ST(u32,4,p,x,7390382u);r4=p;}
r0=11u;
goto L70c4d1;
L70c4ba:steps+=3;
r2=LD(u32,4,(60u+r0),7390394u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7390397u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70c4c7;
L70c4c2:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7390407u,7390402u);r4=p;pc=t;goto out;}
L70c4c7:steps+=2;
{u32 x=8166184u,p=r4-4;ST(u32,4,p,x,7390407u);r4=p;}
r0=4u;
L70c4d1:steps+=4;
r6=LD(u32,4,(8u+r3),7390417u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7390420u);r4=p;}
ST(u32,4,(0u+r6),5u,7390421u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7390432u,7390427u);r4=p;pc=t;goto out;}
L70c4e0:steps+=7;
ST(u32,4,(8u+r6),r0,7390432u);
{u32 x=LD(u32,4,(8u+r3),7390435u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7390435u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7390442u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7390448u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7390449u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70c500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7390464u:goto L70c500;
case 7390472u:goto L70c508;
case 7390479u:goto L70c50f;
case 7390492u:goto L70c51c;
case 7390498u:goto L70c522;
case 7390510u:goto L70c52e;
default:goto out_flags;}
L70c500:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7390464u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7390465u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7390466u);r4=p;}
{u32 t=7285264u,p=r4-4;ST(u32,4,p,7390472u,7390467u);r4=p;pc=t;goto out;}
L70c508:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c51c;
L70c50f:steps+=4;
{u32 x=8166160u,p=r4-4;ST(u32,4,p,x,7390479u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7390484u);r4=p;}
r1=r7;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7390492u,7390487u);r4=p;pc=t;goto out;}
L70c51c:steps+=3;
r0=LD(u32,4,(0u+r0),7390492u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c52e;
L70c522:steps+=3;
{u32 x=8166192u,p=r4-4;ST(u32,4,p,x,7390498u);r4=p;}
r0=r7;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7390510u,7390505u);r4=p;pc=t;goto out;}
L70c52e:steps+=2;
{u32 x=LD(u32,4,r4,7390510u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7390511u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70c530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7390512u:goto L70c530;
case 7390527u:goto L70c53f;
case 7390535u:goto L70c547;
case 7390536u:goto L70c548;
case 7390543u:goto L70c54f;
case 7390579u:goto L70c573;
case 7390592u:goto L70c580;
default:goto out_flags;}
L70c530:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7390512u);r4=p;}
r6=r0;
r0=LD(u32,4,(16u+r6),7390515u);
r1=LD(u32,4,(60u+r0),7390518u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7390521u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7390524u);r4=p;}
if(cf)goto L70c548;
L70c53f:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7390527u);r4=p;}
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7390535u,7390530u);r4=p;pc=t;goto out;}
L70c547:steps+=1;
{u32 x=LD(u32,4,r4,7390535u);r4+=4;r3=x;}
L70c548:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7390536u);r4=p;}
{u32 t=7449664u,p=r4-4;ST(u32,4,p,7390543u,7390538u);r4=p;pc=t;goto out;}
L70c54f:steps+=9;
r1=LD(u32,4,(8u+r6),7390543u);
ST(u32,4,(8u+r1),r0,7390546u);
ST(u32,4,(0u+r1),8u,7390549u);
{u32 x=LD(u32,4,(8u+r6),7390555u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7390555u);}
r7=(16u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7390562u);r4=p;}
r0=8166152u;
ST(u32,4,(0u+r7),0u,7390568u);
{u32 t=7285136u,p=r4-4;ST(u32,4,p,7390579u,7390574u);r4=p;pc=t;goto out;}
L70c573:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=4294967294u;
{u32 t=7274352u,p=r4-4;ST(u32,4,p,7390592u,7390587u);r4=p;pc=t;goto out;}
L70c580:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,7390594u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7390595u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7390596u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70c590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7390608u:goto L70c590;
case 7390616u:goto L70c598;
case 7390623u:goto L70c59f;
case 7390637u:goto L70c5ad;
case 7390644u:goto L70c5b4;
case 7390656u:goto L70c5c0;
case 7390662u:goto L70c5c6;
case 7390667u:goto L70c5cb;
case 7390672u:goto L70c5d0;
case 7390680u:goto L70c5d8;
case 7390688u:goto L70c5e0;
case 7390695u:goto L70c5e7;
case 7390699u:goto L70c5eb;
case 7390705u:goto L70c5f1;
case 7390713u:goto L70c5f9;
case 7390718u:goto L70c5fe;
case 7390722u:goto L70c602;
case 7390735u:goto L70c60f;
case 7390739u:goto L70c613;
case 7390746u:goto L70c61a;
case 7390753u:goto L70c621;
case 7390758u:goto L70c626;
case 7390773u:goto L70c635;
case 7390785u:goto L70c641;
default:goto out_flags;}
L70c590:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7390608u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7390610u);r4=p;}
{u32 t=7285264u,p=r4-4;ST(u32,4,p,7390616u,7390611u);r4=p;pc=t;goto out;}
L70c598:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c5ad;
L70c59f:steps+=4;
{u32 x=8166160u,p=r4-4;ST(u32,4,p,x,7390623u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7390628u);r4=p;}
r1=r7;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7390637u,7390632u);r4=p;pc=t;goto out;}
L70c5ad:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7390637u);r4=p;}
r6=LD(u32,4,(0u+r0),7390638u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c5c0;
L70c5b4:steps+=3;
{u32 x=8166192u,p=r4-4;ST(u32,4,p,x,7390644u);r4=p;}
r0=r7;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7390656u,7390651u);r4=p;pc=t;goto out;}
L70c5c0:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7390656u);r4=p;}
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7390662u,7390657u);r4=p;pc=t;goto out;}
L70c5c6:steps+=2;
{u32 x=LD(u32,4,(8u+r6),7390662u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70c641;
L70c5cb:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7390672u,7390667u);r4=p;pc=t;goto out;}
L70c5d0:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r6),7390675u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70c641;
L70c5d8:steps+=2;
r3=LD(u32,4,(8u+r6),7390680u);
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7390688u,7390683u);r4=p;pc=t;goto out;}
L70c5e0:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70c641;
L70c5e7:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70c5f9;
L70c5eb:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7390699u);r4=p;}
{u32 t=7592289u,p=r4-4;ST(u32,4,p,7390705u,7390700u);r4=p;pc=t;goto out;}
L70c5f1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c602;
L70c5f9:steps+=1;
{u32 t=7450816u,p=r4-4;ST(u32,4,p,7390718u,7390713u);r4=p;pc=t;goto out;}
L70c5fe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c641;
L70c602:steps+=4;
r1=LD(u32,4,(12u+r7),7390722u);
{u32 x=r1,y=(LD(u32,4,(8u+r7),7390725u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!cf)goto L70c613;
L70c60f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c61a;
L70c613:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7390741u);r4+=4;r3=x;}
ST(u32,4,(0u+r1),r1,7390742u);
{u32 x=LD(u32,4,r4,7390744u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7390745u);r4+=4;goto out;}
L70c61a:steps+=3;
r2=LD(u32,4,(0u+r1),7390746u);
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L70c635;
L70c621:steps+=2;
{u32 x=r2,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=7390739u;goto out_flags;}goto L70c613;}
L70c626:steps+=6;
r1=LD(u32,4,(8u+r1),7390758u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7390764u);r4+=4;r3=x;}
ST(u32,4,(0u+r1),0u,7390765u);
{u32 x=LD(u32,4,r4,7390771u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7390772u);r4+=4;goto out;}
L70c635:steps+=5;
r1=LD(u32,4,(8u+r1),7390773u);
{u32 x=LD(u32,4,r4,7390776u);r4+=4;r3=x;}
ST(u32,4,(0u+r1),0u,7390777u);
{u32 x=LD(u32,4,r4,7390783u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7390784u);r4+=4;goto out;}
L70c641:steps+=4;
{u32 x=LD(u32,4,r4,7390785u);r4+=4;r3=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7390788u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7390789u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70c650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7390800u:goto L70c650;
case 7390814u:goto L70c65e;
case 7390818u:goto L70c662;
case 7390823u:goto L70c667;
case 7390832u:goto L70c670;
case 7390837u:goto L70c675;
case 7390842u:goto L70c67a;
case 7390854u:goto L70c686;
case 7390865u:goto L70c691;
case 7390868u:goto L70c694;
case 7390875u:goto L70c69b;
case 7390883u:goto L70c6a3;
default:goto out_flags;}
L70c650:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7390800u);r4=p;}
r6=LD(u32,4,(8u+r4),7390801u);
r0=LD(u32,4,(12u+r6),7390805u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7390808u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7390811u);r4=p;}
if(!cf)goto L70c667;
L70c65e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70c667;
L70c662:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7390818u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c694;
L70c667:steps+=3;
r0=LD(u32,4,(4294967288u+r0),7390823u);
{u32 x=LD(u8,1,(7u+r0),7390826u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70c694;
L70c670:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L70c694;
L70c675:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7390837u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c694;
L70c67a:steps+=3;
{u32 x=8166224u,p=r4-4;ST(u32,4,p,x,7390842u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7390854u,7390849u);r4=p;pc=t;goto out;}
L70c686:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7390854u);r4=p;}
r0=4294957293u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,7390865u,7390860u);r4=p;pc=t;goto out;}
L70c691:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70c694:steps+=2;
r7=r6;
{u32 t=7390608u,p=r4-4;ST(u32,4,p,7390875u,7390870u);r4=p;pc=t;goto out;}
L70c69b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7390875u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7390128u,p=r4-4;ST(u32,4,p,7390883u,7390878u);r4=p;pc=t;goto out;}
L70c6a3:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7390886u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7390887u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7390888u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70c6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7390896u:goto L70c6b0;
case 7390909u:goto L70c6bd;
case 7390916u:goto L70c6c4;
case 7390930u:goto L70c6d2;
case 7390935u:goto L70c6d7;
case 7390940u:goto L70c6dc;
default:goto out_flags;}
L70c6b0:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7390896u);r4=p;}
r7=LD(u32,4,(8u+r4),7390897u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7390901u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7390903u);r4=p;}
{u32 t=7285264u,p=r4-4;ST(u32,4,p,7390909u,7390904u);r4=p;pc=t;goto out;}
L70c6bd:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c6d2;
L70c6c4:steps+=4;
{u32 x=8166160u,p=r4-4;ST(u32,4,p,x,7390916u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7390921u);r4=p;}
r1=r7;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7390930u,7390925u);r4=p;pc=t;goto out;}
L70c6d2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7390930u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70c6dc;
L70c6d7:steps+=1;
{u32 t=7390608u,p=r4-4;ST(u32,4,p,7390940u,7390935u);r4=p;pc=t;goto out;}
L70c6dc:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7390942u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7390943u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70c6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7390944u:goto L70c6e0;
case 7390980u:goto L70c704;
case 7390987u:goto L70c70b;
case 7391001u:goto L70c719;
case 7391006u:goto L70c71e;
case 7391039u:goto L70c73f;
case 7391047u:goto L70c747;
case 7391051u:goto L70c74b;
case 7391055u:goto L70c74f;
case 7391062u:goto L70c756;
case 7391067u:goto L70c75b;
case 7391075u:goto L70c763;
case 7391078u:goto L70c766;
case 7391094u:goto L70c776;
case 7391097u:goto L70c779;
case 7391114u:goto L70c78a;
case 7391137u:goto L70c7a1;
default:goto out_flags;}
L70c6e0:steps+=9;
{u32 x=r4,y=(132u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7390950u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r4),r0,7390957u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7390964u);r4=p;}
r6=LD(u32,4,(140u+r4),7390965u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7390972u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7390974u);r4=p;}
{u32 t=7285264u,p=r4-4;ST(u32,4,p,7390980u,7390975u);r4=p;pc=t;goto out;}
L70c704:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c719;
L70c70b:steps+=4;
{u32 x=8166160u,p=r4-4;ST(u32,4,p,x,7390987u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7390992u);r4=p;}
r1=r6;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7391001u,7390996u);r4=p;pc=t;goto out;}
L70c719:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7391001u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c73f;
L70c71e:steps+=7;
r0=LD(u32,4,(8166232u),7391006u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(8166236u),7391011u)))<<0)&65535u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8166238u),7391018u)))<<0)&255u);
ST(u32,4,(4u+r4),r0,7391024u);
ST(u16,2,(8u+r4),((r1>>0)&65535u),7391028u);
ST(u8,1,(10u+r4),((r2>>0)&255u),7391033u);
goto L70c779;
L70c73f:steps+=3;
r0=LD(u32,4,(12u+r6),7391039u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7391042u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70c74b;
L70c747:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c74f;
L70c74b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70c766;
L70c74f:steps+=3;
r1=LD(u32,4,(0u+r0),7391055u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L70c763;
L70c756:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=7391051u;goto out_flags;}goto L70c74b;}
L70c75b:steps+=3;
r0=LD(u32,4,(8u+r0),7391067u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70c766;
L70c763:steps+=1;
r0=LD(u32,4,(8u+r0),7391075u);
L70c766:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7391078u);r4=p;}
r0=(8u+r4);
{u32 x=8106368u,p=r4-4;ST(u32,4,p,x,7391083u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7391088u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7391094u,7391089u);r4=p;pc=t;goto out;}
L70c776:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70c779:steps+=5;
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7391101u);r4=p;}
{u32 x=8166240u,p=r4-4;ST(u32,4,p,x,7391102u);r4=p;}
r0=r6;
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7391114u,7391109u);r4=p;pc=t;goto out;}
L70c78a:steps+=6;
r1=LD(u32,4,(140u+r4),7391114u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7391124u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7391137u,7391132u);r4=p;pc=t;goto out;}
L70c7a1:steps+=2;
{u32 x=r4,y=(132u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7391143u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70c7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7391152u:goto L70c7b0;
case 7391168u:goto L70c7c0;
case 7391172u:goto L70c7c4;
case 7391177u:goto L70c7c9;
case 7391185u:goto L70c7d1;
case 7391192u:goto L70c7d8;
case 7391196u:goto L70c7dc;
case 7391204u:goto L70c7e4;
case 7391206u:goto L70c7e6;
case 7391217u:goto L70c7f1;
case 7391222u:goto L70c7f6;
case 7391224u:goto L70c7f8;
case 7391228u:goto L70c7fc;
case 7391243u:goto L70c80b;
case 7391256u:goto L70c818;
case 7391260u:goto L70c81c;
case 7391265u:goto L70c821;
case 7391272u:goto L70c828;
case 7391276u:goto L70c82c;
case 7391280u:goto L70c830;
case 7391285u:goto L70c835;
case 7391293u:goto L70c83d;
case 7391300u:goto L70c844;
case 7391304u:goto L70c848;
case 7391312u:goto L70c850;
case 7391314u:goto L70c852;
case 7391325u:goto L70c85d;
case 7391330u:goto L70c862;
case 7391334u:goto L70c866;
case 7391349u:goto L70c875;
case 7391351u:goto L70c877;
case 7391358u:goto L70c87e;
case 7391369u:goto L70c889;
case 7391375u:goto L70c88f;
case 7391383u:goto L70c897;
case 7391391u:goto L70c89f;
default:goto out_flags;}
L70c7b0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7391152u);r4=p;}
r3=LD(u32,4,(8u+r4),7391153u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7391157u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7391158u);r4=p;}
r6=LD(u32,4,(12u+r3),7391159u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7391162u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7391165u);r4=p;}
if(!cf)goto L70c7fc;
L70c7c0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70c7fc;
L70c7c4:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7391172u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c7d1;
L70c7c9:steps+=3;
r5=LD(u32,4,(8u+r6),7391177u);
{u32 x=r5,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L70c7f8;
L70c7d1:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7391192u,7391187u);r4=p;pc=t;goto out;}
L70c7d8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70c7e4;
L70c7dc:steps+=3;
r6=LD(u32,4,(8u+r6),7391196u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70c7e6;
L70c7e4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70c7e6:steps+=4;
r0=LD(u32,4,(16u+r3),7391206u);
r1=LD(u32,4,(60u+r0),7391209u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7391212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70c7f6;
L70c7f1:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7391222u,7391217u);r4=p;pc=t;goto out;}
L70c7f6:steps+=1;
r5=r6;
L70c7f8:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c80b;
L70c7fc:steps+=5;
r2=LD(u32,4,(7980676u),7391228u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7391234u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7391235u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7391237u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7391243u,7391238u);r4=p;pc=t;goto out;}
L70c80b:steps+=5;
r0=LD(u32,4,(12u+r3),7391243u);
r6=(16u+r0);
r0=LD(u32,4,(8u+r3),7391249u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70c821;
L70c818:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70c821;
L70c81c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7391260u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70c828;
L70c821:steps+=2;
r7=8084272u;
goto L70c877;
L70c828:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70c866;
L70c82c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70c866;
L70c830:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7391280u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c83d;
L70c835:steps+=3;
r6=LD(u32,4,(8u+r6),7391285u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70c862;
L70c83d:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7391300u,7391295u);r4=p;pc=t;goto out;}
L70c844:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70c850;
L70c848:steps+=3;
r6=LD(u32,4,(8u+r6),7391304u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70c852;
L70c850:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70c852:steps+=4;
r0=LD(u32,4,(16u+r3),7391314u);
r1=LD(u32,4,(60u+r0),7391317u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7391320u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70c862;
L70c85d:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7391330u,7391325u);r4=p;pc=t;goto out;}
L70c862:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c875;
L70c866:steps+=5;
r2=LD(u32,4,(7980676u),7391334u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7391340u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7391341u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7391343u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7391349u,7391344u);r4=p;pc=t;goto out;}
L70c875:steps+=1;
r7=r6;
L70c877:steps+=2;
r0=r3;
{u32 t=7390512u,p=r4-4;ST(u32,4,p,7391358u,7391353u);r4=p;pc=t;goto out;}
L70c87e:steps+=4;
r6=r0;
r0=r7;
r7=r5;
{u32 t=7449968u,p=r4-4;ST(u32,4,p,7391369u,7391364u);r4=p;pc=t;goto out;}
L70c889:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r0,7391371u);
if(!zf)goto L70c89f;
L70c88f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7391375u);r4=p;}
r6=r3;
{u32 t=7390128u,p=r4-4;ST(u32,4,p,7391383u,7391378u);r4=p;pc=t;goto out;}
L70c897:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7391386u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7391387u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7391388u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7391389u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7391390u);r4+=4;goto out;}
L70c89f:steps+=6;
{u32 x=LD(u32,4,r4,7391391u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7391392u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7391393u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7391399u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7391400u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70c8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7391408u:goto L70c8b0;
case 7391424u:goto L70c8c0;
case 7391428u:goto L70c8c4;
case 7391433u:goto L70c8c9;
case 7391441u:goto L70c8d1;
case 7391448u:goto L70c8d8;
case 7391452u:goto L70c8dc;
case 7391460u:goto L70c8e4;
case 7391462u:goto L70c8e6;
case 7391473u:goto L70c8f1;
case 7391478u:goto L70c8f6;
case 7391480u:goto L70c8f8;
case 7391484u:goto L70c8fc;
case 7391499u:goto L70c90b;
case 7391512u:goto L70c918;
case 7391516u:goto L70c91c;
case 7391521u:goto L70c921;
case 7391528u:goto L70c928;
case 7391532u:goto L70c92c;
case 7391536u:goto L70c930;
case 7391541u:goto L70c935;
case 7391549u:goto L70c93d;
case 7391556u:goto L70c944;
case 7391560u:goto L70c948;
case 7391568u:goto L70c950;
case 7391570u:goto L70c952;
case 7391581u:goto L70c95d;
case 7391586u:goto L70c962;
case 7391590u:goto L70c966;
case 7391605u:goto L70c975;
case 7391607u:goto L70c977;
case 7391614u:goto L70c97e;
case 7391623u:goto L70c987;
case 7391636u:goto L70c994;
case 7391647u:goto L70c99f;
case 7391655u:goto L70c9a7;
default:goto out_flags;}
L70c8b0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7391408u);r4=p;}
r3=LD(u32,4,(8u+r4),7391409u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7391413u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7391414u);r4=p;}
r6=LD(u32,4,(12u+r3),7391415u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7391418u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7391421u);r4=p;}
if(!cf)goto L70c8fc;
L70c8c0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70c8fc;
L70c8c4:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7391428u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c8d1;
L70c8c9:steps+=3;
r5=LD(u32,4,(8u+r6),7391433u);
{u32 x=r5,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L70c8f8;
L70c8d1:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7391448u,7391443u);r4=p;pc=t;goto out;}
L70c8d8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70c8e4;
L70c8dc:steps+=3;
r6=LD(u32,4,(8u+r6),7391452u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70c8e6;
L70c8e4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70c8e6:steps+=4;
r0=LD(u32,4,(16u+r3),7391462u);
r1=LD(u32,4,(60u+r0),7391465u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7391468u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70c8f6;
L70c8f1:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7391478u,7391473u);r4=p;pc=t;goto out;}
L70c8f6:steps+=1;
r5=r6;
L70c8f8:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c90b;
L70c8fc:steps+=5;
r2=LD(u32,4,(7980676u),7391484u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7391490u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7391491u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7391493u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7391499u,7391494u);r4=p;pc=t;goto out;}
L70c90b:steps+=5;
r0=LD(u32,4,(12u+r3),7391499u);
r6=(16u+r0);
r0=LD(u32,4,(8u+r3),7391505u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70c921;
L70c918:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70c921;
L70c91c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7391516u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70c928;
L70c921:steps+=2;
r7=8084272u;
goto L70c977;
L70c928:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70c966;
L70c92c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70c966;
L70c930:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7391536u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c93d;
L70c935:steps+=3;
r6=LD(u32,4,(8u+r6),7391541u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70c962;
L70c93d:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7391556u,7391551u);r4=p;pc=t;goto out;}
L70c944:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70c950;
L70c948:steps+=3;
r6=LD(u32,4,(8u+r6),7391560u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70c952;
L70c950:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70c952:steps+=4;
r0=LD(u32,4,(16u+r3),7391570u);
r1=LD(u32,4,(60u+r0),7391573u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7391576u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70c962;
L70c95d:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7391586u,7391581u);r4=p;pc=t;goto out;}
L70c962:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c975;
L70c966:steps+=5;
r2=LD(u32,4,(7980676u),7391590u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7391596u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7391597u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7391599u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7391605u,7391600u);r4=p;pc=t;goto out;}
L70c975:steps+=1;
r7=r6;
L70c977:steps+=2;
r0=r3;
{u32 t=7390512u,p=r4-4;ST(u32,4,p,7391614u,7391609u);r4=p;pc=t;goto out;}
L70c97e:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7391614u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7391615u);r4=p;}
r6=r0;
{u32 t=7590965u,p=r4-4;ST(u32,4,p,7391623u,7391618u);r4=p;pc=t;goto out;}
L70c987:steps+=5;
r1=LD(u32,4,(0u+r6),7391623u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r1),r0,7391628u);
{u32 x=LD(u32,4,(0u+r6),7391631u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70c9a7;
L70c994:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7391636u);r4=p;}
r7=r5;
r6=r3;
{u32 t=7390128u,p=r4-4;ST(u32,4,p,7391647u,7391642u);r4=p;pc=t;goto out;}
L70c99f:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7391650u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7391651u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7391652u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7391653u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7391654u);r4+=4;goto out;}
L70c9a7:steps+=6;
{u32 x=LD(u32,4,r4,7391655u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7391656u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7391657u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7391663u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7391664u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70c9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7391680u:goto L70c9c0;
case 7391698u:goto L70c9d2;
case 7391705u:goto L70c9d9;
case 7391715u:goto L70c9e3;
case 7391737u:goto L70c9f9;
case 7391745u:goto L70ca01;
case 7391758u:goto L70ca0e;
case 7391766u:goto L70ca16;
case 7391794u:goto L70ca32;
default:goto out_flags;}
L70c9c0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7391680u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7391686u);r4=p;}
r6=LD(u32,4,(8u+r5),7391687u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7391690u);r4=p;}
r0=r6;
{u32 t=7390512u,p=r4-4;ST(u32,4,p,7391698u,7391693u);r4=p;pc=t;goto out;}
L70c9d2:steps+=2;
r7=r0;
{u32 t=7590068u,p=r4-4;ST(u32,4,p,7391705u,7391700u);r4=p;pc=t;goto out;}
L70c9d9:steps+=4;
r1=LD(u32,4,(0u+r7),7391705u);
ST(u32,4,(8u+r1),r0,7391707u);
{u32 x=LD(u32,4,(0u+r7),7391710u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70ca32;
L70c9e3:steps+=5;
r2=LD(u32,4,(8u+r6),7391715u);
ST(u32,4,(0u+r2),0u,7391718u);
r7=16u;
{u32 x=LD(u32,4,(8u+r6),7391729u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7391729u);}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7391737u,7391732u);r4=p;pc=t;goto out;}
L70c9f9:steps+=3;
r0=LD(u32,4,(0u+r0),7391737u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7391739u);r4=p;}
{u32 t=7586104u,p=r4-4;ST(u32,4,p,7391745u,7391740u);r4=p;pc=t;goto out;}
L70ca01:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7391745u);r4=p;}
{u32 x=8066224u,p=r4-4;ST(u32,4,p,x,7391746u);r4=p;}
r0=r6;
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7391758u,7391753u);r4=p;pc=t;goto out;}
L70ca0e:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7391766u,7391761u);r4=p;pc=t;goto out;}
L70ca16:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=7391766u;if(X->exec(X->cpu,17,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7391766u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r6),7391768u);
ST(u32,4,(0u+r0),3u,7391771u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7391777u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7391777u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),7391780u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7391780u);}
r0=3u;
{u32 x=LD(u32,4,r4,7391788u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7391789u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7391792u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7391793u);r4+=4;goto out;}
L70ca32:steps+=6;
{u32 x=LD(u32,4,r4,7391794u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7391800u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7391803u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7391804u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70ca40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7391808u:goto L70ca40;
case 7391821u:goto L70ca4d;
case 7391839u:goto L70ca5f;
case 7391844u:goto L70ca64;
case 7391846u:goto L70ca66;
case 7391863u:goto L70ca77;
case 7391868u:goto L70ca7c;
case 7391876u:goto L70ca84;
case 7391881u:goto L70ca89;
case 7391893u:goto L70ca95;
case 7391899u:goto L70ca9b;
case 7391908u:goto L70caa4;
case 7391909u:goto L70caa5;
case 7391939u:goto L70cac3;
case 7391947u:goto L70cacb;
case 7391961u:goto L70cad9;
case 7391967u:goto L70cadf;
case 7391979u:goto L70caeb;
default:goto out_flags;}
L70ca40:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7391808u);r4=p;}
r5=LD(u32,4,(8u+r4),7391809u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7391813u);r4=p;}
r0=r5;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7391821u,7391816u);r4=p;pc=t;goto out;}
L70ca4d:steps+=6;
r0=LD(u32,4,(12u+r5),7391821u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),7391827u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(7u+r0),7391833u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70ca64;
L70ca5f:steps+=2;
r1=(16u+r0);
goto L70ca66;
L70ca64:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L70ca66:steps+=7;
r0=LD(u32,4,(8u+r5),7391846u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7391852u);r4=p;}
r6=LD(u32,4,(8u+r1),7391853u);
r1=LD(u32,4,(0u+r0),7391856u);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L70ca9b;
L70ca77:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L70ca89;
L70ca7c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7391868u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,7391876u,7391871u);r4=p;pc=t;goto out;}
L70ca84:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70caa5;
L70ca89:steps+=5;
r1=LD(u32,4,(8u+r0),7391881u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7391884u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7391885u);r4=p;}
r3=r6;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7391893u,7391888u);r4=p;pc=t;goto out;}
L70ca95:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7391896u);r4+=4;r3=x;}
goto L70caa5;
L70ca9b:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7391899u);r4=p;}
r7=LD(u32,4,(8u+r0),7391900u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7391908u,7391903u);r4=p;pc=t;goto out;}
L70caa4:steps+=1;
{u32 x=LD(u32,4,r4,7391908u);r4+=4;r7=x;}
L70caa5:steps+=11;
r1=LD(u32,4,(8u+r5),7391909u);
r2=LD(u32,4,(0u+r0),7391912u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7391917u);
r2=LD(u32,4,(8u+r0),7391919u);
ST(u32,4,(8u+r1),r2,7391922u);
r0=LD(u32,4,(12u+r0),7391925u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7391928u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7391930u);r4=p;}
ST(u32,4,(12u+r1),r0,7391931u);
{u32 t=7285264u,p=r4-4;ST(u32,4,p,7391939u,7391934u);r4=p;pc=t;goto out;}
L70cac3:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7391944u);r4+=4;r6=x;}
if(!zf)goto L70cad9;
L70cacb:steps+=4;
{u32 x=8166160u,p=r4-4;ST(u32,4,p,x,7391947u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7391952u);r4=p;}
r1=r5;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7391961u,7391956u);r4=p;pc=t;goto out;}
L70cad9:steps+=3;
r0=LD(u32,4,(0u+r0),7391961u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70caeb;
L70cadf:steps+=3;
{u32 x=8166192u,p=r4-4;ST(u32,4,p,x,7391967u);r4=p;}
r0=r5;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7391979u,7391974u);r4=p;pc=t;goto out;}
L70caeb:steps+=2;
{u32 x=LD(u32,4,r4,7391979u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7391980u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70caf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7391984u:goto L70caf0;
case 7392006u:goto L70cb06;
case 7392014u:goto L70cb0e;
case 7392023u:goto L70cb17;
case 7392027u:goto L70cb1b;
case 7392031u:goto L70cb1f;
case 7392035u:goto L70cb23;
case 7392040u:goto L70cb28;
case 7392048u:goto L70cb30;
case 7392055u:goto L70cb37;
case 7392059u:goto L70cb3b;
case 7392067u:goto L70cb43;
case 7392069u:goto L70cb45;
case 7392080u:goto L70cb50;
case 7392087u:goto L70cb57;
case 7392099u:goto L70cb63;
case 7392106u:goto L70cb6a;
case 7392113u:goto L70cb71;
case 7392126u:goto L70cb7e;
case 7392132u:goto L70cb84;
case 7392137u:goto L70cb89;
case 7392145u:goto L70cb91;
case 7392159u:goto L70cb9f;
case 7392172u:goto L70cbac;
case 7392182u:goto L70cbb6;
case 7392190u:goto L70cbbe;
case 7392197u:goto L70cbc5;
case 7392211u:goto L70cbd3;
case 7392216u:goto L70cbd8;
case 7392228u:goto L70cbe4;
case 7392254u:goto L70cbfe;
case 7392269u:goto L70cc0d;
case 7392274u:goto L70cc12;
case 7392276u:goto L70cc14;
case 7392294u:goto L70cc26;
case 7392323u:goto L70cc43;
case 7392332u:goto L70cc4c;
case 7392341u:goto L70cc55;
case 7392357u:goto L70cc65;
case 7392361u:goto L70cc69;
case 7392373u:goto L70cc75;
case 7392391u:goto L70cc87;
case 7392396u:goto L70cc8c;
case 7392398u:goto L70cc8e;
case 7392415u:goto L70cc9f;
case 7392420u:goto L70cca4;
case 7392428u:goto L70ccac;
case 7392433u:goto L70ccb1;
case 7392444u:goto L70ccbc;
case 7392449u:goto L70ccc1;
case 7392457u:goto L70ccc9;
default:goto out_flags;}
L70caf0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7391984u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7391985u);r4=p;}
r5=LD(u32,4,(12u+r4),7391986u);
r0=LD(u32,4,(8u+r5),7391990u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7391993u);r4=p;}
r6=LD(u32,4,(12u+r5),7391994u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7391999u);r4=p;}
if(!cf)goto L70cc69;
L70cb06:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70cc69;
L70cb0e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7392014u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70cc69;
L70cb17:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70cb1f;
L70cb1b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70cb23;
L70cb1f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70cb57;
L70cb23:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7392035u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70cb30;
L70cb28:steps+=3;
r6=LD(u32,4,(8u+r6),7392040u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70cb57;
L70cb30:steps+=2;
r7=r5;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7392055u,7392050u);r4=p;pc=t;goto out;}
L70cb37:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70cb43;
L70cb3b:steps+=3;
r6=LD(u32,4,(8u+r6),7392059u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70cb45;
L70cb43:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70cb45:steps+=4;
r0=LD(u32,4,(16u+r5),7392069u);
r1=LD(u32,4,(60u+r0),7392072u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7392075u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70cb57;
L70cb50:steps+=2;
r3=r5;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7392087u,7392082u);r4=p;pc=t;goto out;}
L70cb57:steps+=4;
r2=LD(u32,4,(24u+r4),7392087u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7392091u);r4=p;}
r0=r5;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7392099u,7392094u);r4=p;pc=t;goto out;}
L70cb63:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70cbb6;
L70cb6a:steps+=2;
r0=r5;
{u32 t=7390512u,p=r4-4;ST(u32,4,p,7392113u,7392108u);r4=p;pc=t;goto out;}
L70cb71:steps+=4;
r3=r0;
r0=LD(u32,4,(28u+r4),7392115u);
r7=r6;
{u32 t=7449968u,p=r4-4;ST(u32,4,p,7392126u,7392121u);r4=p;pc=t;goto out;}
L70cb7e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r3),r0,7392128u);
if(!zf)goto L70cbfe;
L70cb84:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7392137u,7392132u);r4=p;pc=t;goto out;}
L70cb89:steps+=3;
r0=LD(u32,4,(0u+r0),7392137u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7392139u);r4=p;}
{u32 t=7586104u,p=r4-4;ST(u32,4,p,7392145u,7392140u);r4=p;pc=t;goto out;}
L70cb91:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7392145u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7392146u);r4=p;}
{u32 x=8089784u,p=r4-4;ST(u32,4,p,x,7392147u);r4=p;}
r0=r5;
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7392159u,7392154u);r4=p;pc=t;goto out;}
L70cb9f:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r5;
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7392172u,7392167u);r4=p;pc=t;goto out;}
L70cbac:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7392172u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7392173u);r4=p;}
r1=r5;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7392182u,7392177u);r4=p;pc=t;goto out;}
L70cbb6:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7392182u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7392184u);r4=p;}
{u32 t=7285264u,p=r4-4;ST(u32,4,p,7392190u,7392185u);r4=p;pc=t;goto out;}
L70cbbe:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70cbd3;
L70cbc5:steps+=4;
{u32 x=8166160u,p=r4-4;ST(u32,4,p,x,7392197u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7392202u);r4=p;}
r1=r5;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7392211u,7392206u);r4=p;pc=t;goto out;}
L70cbd3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7392211u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70cbe4;
L70cbd8:steps+=3;
{u32 x=8166192u,p=r4-4;ST(u32,4,p,x,7392216u);r4=p;}
r0=r5;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7392228u,7392223u);r4=p;pc=t;goto out;}
L70cbe4:steps+=9;
r0=LD(u32,4,(12u+r5),7392228u);
r2=LD(u32,4,(0u+r0),7392231u);
r1=LD(u32,4,(8u+r5),7392233u);
ST(u32,4,(0u+r1),r2,7392236u);
r2=LD(u32,4,(8u+r0),7392238u);
ST(u32,4,(8u+r1),r2,7392241u);
r0=LD(u32,4,(12u+r0),7392244u);
ST(u32,4,(12u+r1),r0,7392247u);
{u32 x=LD(u32,4,(8u+r5),7392250u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7392250u);}
L70cbfe:steps+=5;
r0=LD(u32,4,(12u+r5),7392254u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),7392260u);
{u32 x=LD(u8,1,(7u+r0),7392263u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70cc12;
L70cc0d:steps+=2;
r7=(16u+r0);
goto L70cc14;
L70cc12:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L70cc14:steps+=7;
r6=LD(u32,4,(8u+r5),7392276u);
r0=LD(u32,4,(8u+r7),7392279u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7392282u);r4=p;}
r1=(4294967264u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7392287u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7392288u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7392294u,7392289u);r4=p;pc=t;goto out;}
L70cc26:steps+=10;
r2=LD(u32,4,(4294967280u+r6),7392294u);
ST(u32,4,(0u+r0),r2,7392297u);
r1=LD(u32,4,(4294967288u+r6),7392299u);
ST(u32,4,(8u+r0),r1,7392302u);
r2=LD(u32,4,(4294967292u+r6),7392305u);
ST(u32,4,(12u+r0),r2,7392308u);
r0=LD(u32,4,(8u+r5),7392311u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7392317u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L70cc65;
L70cc43:steps+=3;
r0=LD(u32,4,(4294967288u+r0),7392323u);
{u32 x=LD(u8,1,(5u+r0),7392326u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70cc65;
L70cc4c:steps+=3;
r0=LD(u32,4,(8u+r7),7392332u);
{u32 x=LD(u8,1,(5u+r0),7392335u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70cc65;
L70cc55:steps+=5;
r1=LD(u32,4,(16u+r5),7392341u);
{u32 x=LD(u8,1,(5u+r0),7392344u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,7392344u);}
r2=LD(u32,4,(36u+r1),7392348u);
ST(u32,4,(28u+r0),r2,7392351u);
ST(u32,4,(36u+r1),r0,7392354u);
L70cc65:steps+=1;
{u32 x=LD(u32,4,(8u+r5),7392357u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7392357u);}
L70cc69:steps+=4;
r0=LD(u32,4,(24u+r4),7392361u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7392365u);r4=p;}
r0=r5;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7392373u,7392368u);r4=p;pc=t;goto out;}
L70cc75:steps+=6;
r0=LD(u32,4,(12u+r5),7392373u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),7392379u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(7u+r0),7392385u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70cc8c;
L70cc87:steps+=2;
r1=(16u+r0);
goto L70cc8e;
L70cc8c:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L70cc8e:steps+=6;
r0=LD(u32,4,(8u+r5),7392398u);
r6=LD(u32,4,(8u+r1),7392401u);
r1=LD(u32,4,(4294967280u+r0),7392404u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L70ccc1;
L70cc9f:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L70ccb1;
L70cca4:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7392420u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,7392428u,7392423u);r4=p;pc=t;goto out;}
L70ccac:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70ccc9;
L70ccb1:steps+=4;
r1=LD(u32,4,(8u+r0),7392433u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7392436u);r4=p;}
r3=r6;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7392444u,7392439u);r4=p;pc=t;goto out;}
L70ccbc:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70ccc9;
L70ccc1:steps+=2;
r7=LD(u32,4,(8u+r0),7392449u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7392457u,7392452u);r4=p;pc=t;goto out;}
L70ccc9:steps+=14;
r5=LD(u32,4,(8u+r5),7392457u);
r2=LD(u32,4,(0u+r0),7392460u);
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(0u+r5),r2,7392465u);
r1=LD(u32,4,(8u+r0),7392468u);
{u32 x=LD(u32,4,r4,7392471u);r4+=4;r7=x;}
ST(u32,4,(8u+r5),r1,7392472u);
r2=LD(u32,4,(12u+r0),7392475u);
{u32 x=LD(u32,4,r4,7392478u);r4+=4;r6=x;}
ST(u32,4,(12u+r5),r2,7392479u);
{u32 x=LD(u32,4,r4,7392482u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7392488u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7392489u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70ccf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7392496u:goto L70ccf0;
case 7392516u:goto L70cd04;
default:goto out_flags;}
L70ccf0:steps+=5;
r0=LD(u32,4,(4u+r4),7392496u);
{u32 x=8084272u,p=r4-4;ST(u32,4,p,x,7392500u);r4=p;}
{u32 x=8166252u,p=r4-4;ST(u32,4,p,x,7392505u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7392510u);r4=p;}
{u32 t=7391984u,p=r4-4;ST(u32,4,p,7392516u,7392511u);r4=p;pc=t;goto out;}
L70cd04:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7392519u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70cd10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7392528u:goto L70cd10;
case 7392548u:goto L70cd24;
default:goto out_flags;}
L70cd10:steps+=5;
r0=LD(u32,4,(4u+r4),7392528u);
{u32 x=8104788u,p=r4-4;ST(u32,4,p,x,7392532u);r4=p;}
{u32 x=8166224u,p=r4-4;ST(u32,4,p,x,7392537u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7392542u);r4=p;}
{u32 t=7391984u,p=r4-4;ST(u32,4,p,7392548u,7392543u);r4=p;pc=t;goto out;}
L70cd24:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7392551u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70cd30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7392560u:goto L70cd30;
case 7392578u:goto L70cd42;
case 7392585u:goto L70cd49;
case 7392610u:goto L70cd62;
case 7392647u:goto L70cd87;
case 7392652u:goto L70cd8c;
case 7392660u:goto L70cd94;
case 7392665u:goto L70cd99;
case 7392676u:goto L70cda4;
case 7392686u:goto L70cdae;
case 7392697u:goto L70cdb9;
case 7392698u:goto L70cdba;
case 7392727u:goto L70cdd7;
case 7392739u:goto L70cde3;
case 7392746u:goto L70cdea;
case 7392809u:goto L70ce29;
default:goto out_flags;}
L70cd30:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7392560u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7392561u);r4=p;}
r5=LD(u32,4,(12u+r4),7392562u);
r0=LD(u32,4,(16u+r5),7392566u);
r1=LD(u32,4,(60u+r0),7392569u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7392572u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7392575u);r4=p;}
if(cf)goto L70cd49;
L70cd42:steps+=2;
r3=r5;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7392585u,7392580u);r4=p;pc=t;goto out;}
L70cd49:steps+=6;
r6=LD(u32,4,(8u+r5),7392585u);
{u32 x=8166152u,p=r4-4;ST(u32,4,p,x,7392588u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7392593u);r4=p;}
r0=6u;
ST(u32,4,(0u+r6),5u,7392599u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7392610u,7392605u);r4=p;pc=t;goto out;}
L70cd62:steps+=12;
ST(u32,4,(8u+r6),r0,7392610u);
r0=LD(u32,4,(16u+r5),7392613u);
r3=16u;
{u32 x=LD(u32,4,(8u+r5),7392621u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7392621u);}
r1=LD(u32,4,(8u+r5),7392624u);
r2=LD(u32,4,(4294967280u+r1),7392627u);
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),7392636u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L70cdae;
L70cd87:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L70cd99;
L70cd8c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7392652u);r4=p;}
r6=r1;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,7392660u,7392655u);r4=p;pc=t;goto out;}
L70cd94:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70cdba;
L70cd99:steps+=4;
r2=LD(u32,4,(8u+r1),7392665u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7392668u);r4=p;}
r3=r0;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7392676u,7392671u);r4=p;pc=t;goto out;}
L70cda4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=16u;
goto L70cdba;
L70cdae:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7392686u);r4=p;}
r7=LD(u32,4,(8u+r1),7392687u);
r6=r0;
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7392697u,7392692u);r4=p;pc=t;goto out;}
L70cdb9:steps+=1;
{u32 x=LD(u32,4,r4,7392697u);r4+=4;r7=x;}
L70cdba:steps+=11;
r1=LD(u32,4,(8u+r5),7392698u);
r2=LD(u32,4,(0u+r0),7392701u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7392705u);
r2=LD(u32,4,(8u+r0),7392707u);
ST(u32,4,(8u+r1),r2,7392710u);
r0=LD(u32,4,(12u+r0),7392713u);
ST(u32,4,(12u+r1),r0,7392716u);
r0=LD(u32,4,(20u+r4),7392719u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70cde3;
L70cdd7:steps+=4;
r1=LD(u32,4,(12u+r5),7392727u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
goto L70cdea;
L70cde3:steps+=2;
r1=r5;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7392746u,7392741u);r4=p;pc=t;goto out;}
L70cdea:steps+=19;
r2=LD(u32,4,(0u+r0),7392746u);
r1=LD(u32,4,(8u+r5),7392748u);
ST(u32,4,(0u+r1),r2,7392751u);
r2=LD(u32,4,(8u+r0),7392753u);
ST(u32,4,(8u+r1),r2,7392756u);
r0=LD(u32,4,(12u+r0),7392759u);
ST(u32,4,(12u+r1),r0,7392762u);
{u32 x=LD(u32,4,(8u+r5),7392765u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7392765u);}
r0=LD(u32,4,(8u+r5),7392768u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r4),7392773u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),1u,7392777u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=7394752u,p=r4-4;ST(u32,4,p,x,7392786u);r4=p;}
r6=r5;
ST(u32,4,(8u+r0),r1,7392793u);
{u32 x=LD(u32,4,(8u+r5),7392796u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7392796u);}
r0=3u;
{u32 t=7272992u,p=r4-4;ST(u32,4,p,7392809u,7392804u);r4=p;pc=t;goto out;}
L70ce29:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7392812u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7392813u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7392814u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7392815u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70ce30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7392816u:goto L70ce30;
case 7392829u:goto L70ce3d;
case 7392836u:goto L70ce44;
case 7392850u:goto L70ce52;
case 7392855u:goto L70ce57;
case 7392867u:goto L70ce63;
case 7392877u:goto L70ce6d;
default:goto out_flags;}
L70ce30:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7392816u);r4=p;}
r6=LD(u32,4,(8u+r4),7392817u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7392821u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7392823u);r4=p;}
{u32 t=7285264u,p=r4-4;ST(u32,4,p,7392829u,7392824u);r4=p;pc=t;goto out;}
L70ce3d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70ce52;
L70ce44:steps+=4;
{u32 x=8166160u,p=r4-4;ST(u32,4,p,x,7392836u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7392841u);r4=p;}
r1=r6;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7392850u,7392845u);r4=p;pc=t;goto out;}
L70ce52:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7392850u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70ce63;
L70ce57:steps+=3;
{u32 x=8166192u,p=r4-4;ST(u32,4,p,x,7392855u);r4=p;}
r0=r6;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7392867u,7392862u);r4=p;pc=t;goto out;}
L70ce63:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7392867u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7392869u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7392871u);r4=p;}
{u32 t=7392560u,p=r4-4;ST(u32,4,p,7392877u,7392872u);r4=p;pc=t;goto out;}
L70ce6d:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 x=LD(u32,4,r4,7392885u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7392886u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70ce80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7392896u:goto L70ce80;
case 7392914u:goto L70ce92;
case 7392918u:goto L70ce96;
case 7392927u:goto L70ce9f;
case 7392939u:goto L70ceab;
case 7392957u:goto L70cebd;
case 7392962u:goto L70cec2;
case 7392964u:goto L70cec4;
case 7392981u:goto L70ced5;
case 7392986u:goto L70ceda;
case 7392994u:goto L70cee2;
case 7392999u:goto L70cee7;
case 7393010u:goto L70cef2;
case 7393015u:goto L70cef7;
case 7393023u:goto L70ceff;
case 7393051u:goto L70cf1b;
case 7393059u:goto L70cf23;
case 7393063u:goto L70cf27;
case 7393067u:goto L70cf2b;
case 7393072u:goto L70cf30;
case 7393080u:goto L70cf38;
case 7393087u:goto L70cf3f;
case 7393091u:goto L70cf43;
case 7393099u:goto L70cf4b;
case 7393101u:goto L70cf4d;
case 7393112u:goto L70cf58;
case 7393119u:goto L70cf5f;
case 7393123u:goto L70cf63;
case 7393138u:goto L70cf72;
case 7393145u:goto L70cf79;
case 7393159u:goto L70cf87;
case 7393165u:goto L70cf8d;
case 7393170u:goto L70cf92;
case 7393178u:goto L70cf9a;
case 7393191u:goto L70cfa7;
case 7393209u:goto L70cfb9;
default:goto out_flags;}
L70ce80:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7392896u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7392897u);r4=p;}
r5=LD(u32,4,(12u+r4),7392898u);
r0=LD(u32,4,(8u+r5),7392902u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7392905u);r4=p;}
r6=LD(u32,4,(12u+r5),7392906u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7392911u);r4=p;}
if(!cf)goto L70ce9f;
L70ce92:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70ce9f;
L70ce96:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7392918u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70cf23;
L70ce9f:steps+=3;
{u32 x=8166252u,p=r4-4;ST(u32,4,p,x,7392927u);r4=p;}
r0=r5;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7392939u,7392934u);r4=p;pc=t;goto out;}
L70ceab:steps+=6;
r0=LD(u32,4,(12u+r5),7392939u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),7392945u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(7u+r0),7392951u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70cec2;
L70cebd:steps+=2;
r1=(16u+r0);
goto L70cec4;
L70cec2:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L70cec4:steps+=6;
r0=LD(u32,4,(8u+r5),7392964u);
r6=LD(u32,4,(8u+r1),7392967u);
r1=LD(u32,4,(4294967280u+r0),7392970u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L70cef7;
L70ced5:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L70cee7;
L70ceda:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7392986u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,7392994u,7392989u);r4=p;pc=t;goto out;}
L70cee2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70ceff;
L70cee7:steps+=4;
r0=LD(u32,4,(8u+r0),7392999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7393002u);r4=p;}
r3=r6;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7393010u,7393005u);r4=p;pc=t;goto out;}
L70cef2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70ceff;
L70cef7:steps+=2;
r7=LD(u32,4,(8u+r0),7393015u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7393023u,7393018u);r4=p;pc=t;goto out;}
L70ceff:steps+=10;
r1=LD(u32,4,(8u+r5),7393023u);
r2=LD(u32,4,(0u+r0),7393026u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7393031u);
r2=LD(u32,4,(8u+r0),7393033u);
ST(u32,4,(8u+r1),r2,7393036u);
r0=LD(u32,4,(12u+r0),7393039u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7393042u);r4=p;}
ST(u32,4,(12u+r1),r0,7393043u);
{u32 t=7392816u,p=r4-4;ST(u32,4,p,7393051u,7393046u);r4=p;pc=t;goto out;}
L70cf1b:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7393054u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7393055u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7393056u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7393057u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7393058u);r4+=4;goto out;}
L70cf23:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70cf63;
L70cf27:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70cf63;
L70cf2b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7393067u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70cf38;
L70cf30:steps+=3;
r6=LD(u32,4,(8u+r6),7393072u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70cf5f;
L70cf38:steps+=2;
r7=r5;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7393087u,7393082u);r4=p;pc=t;goto out;}
L70cf3f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70cf4b;
L70cf43:steps+=3;
r6=LD(u32,4,(8u+r6),7393091u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70cf4d;
L70cf4b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70cf4d:steps+=4;
r0=LD(u32,4,(16u+r5),7393101u);
r1=LD(u32,4,(60u+r0),7393104u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7393107u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70cf5f;
L70cf58:steps+=2;
r3=r5;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7393119u,7393114u);r4=p;pc=t;goto out;}
L70cf5f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70cf72;
L70cf63:steps+=5;
r2=LD(u32,4,(7980676u),7393123u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7393129u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7393130u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7393132u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7393138u,7393133u);r4=p;pc=t;goto out;}
L70cf72:steps+=2;
r0=r5;
{u32 t=7390512u,p=r4-4;ST(u32,4,p,7393145u,7393140u);r4=p;pc=t;goto out;}
L70cf79:steps+=4;
r3=r0;
r0=8084272u;
r7=r6;
{u32 t=7449968u,p=r4-4;ST(u32,4,p,7393159u,7393154u);r4=p;pc=t;goto out;}
L70cf87:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r3),r0,7393161u);
if(!zf)goto L70cfa7;
L70cf8d:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7393170u,7393165u);r4=p;pc=t;goto out;}
L70cf92:steps+=3;
r0=LD(u32,4,(0u+r0),7393170u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7393172u);r4=p;}
{u32 t=7586104u,p=r4-4;ST(u32,4,p,7393178u,7393173u);r4=p;pc=t;goto out;}
L70cf9a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7393181u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7393182u);r4=p;}
r1=r5;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7393191u,7393186u);r4=p;pc=t;goto out;}
L70cfa7:steps+=7;
r1=LD(u32,4,(8u+r5),7393191u);
{u32 x=r1,y=(LD(u32,4,(12u+r5),7393194u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7393197u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7393202u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7393203u);r4=p;}
{u32 t=7392560u,p=r4-4;ST(u32,4,p,7393209u,7393204u);r4=p;pc=t;goto out;}
L70cfb9:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7393212u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7393213u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7393214u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7393220u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7393221u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70cfd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7393232u:goto L70cfd0;
default:goto out_flags;}
L70cfd0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7393234u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70cfe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7393248u:goto L70cfe0;
case 7393260u:goto L70cfec;
case 7393264u:goto L70cff0;
case 7393279u:goto L70cfff;
case 7393281u:goto L70d001;
case 7393290u:goto L70d00a;
case 7393293u:goto L70d00d;
case 7393300u:goto L70d014;
case 7393304u:goto L70d018;
case 7393321u:goto L70d029;
case 7393323u:goto L70d02b;
case 7393333u:goto L70d035;
case 7393336u:goto L70d038;
case 7393347u:goto L70d043;
case 7393352u:goto L70d048;
case 7393371u:goto L70d05b;
default:goto out_flags;}
L70cfe0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7393248u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7393249u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7393250u);r4=p;}
r7=r0;
r3=r1;
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7393260u,7393255u);r4=p;pc=t;goto out;}
L70cfec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70d001;
L70cff0:steps+=6;
r0=LD(u32,4,(8547832u),7393264u);
r1=LD(u32,4,(0u+r0),7393269u);
r2=LD(u32,4,(0u+r1),7393271u);
r0=LD(u32,4,(24u+r2),7393273u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7393276u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7393279u,7393277u);r4=p;pc=t;goto out;}
L70cfff:steps+=1;
goto L70d00d;
L70d001:steps+=3;
r1=LD(u32,4,(8u+r7),7393281u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7393284u);r4=p;}
{u32 t=7563652u,p=r4-4;ST(u32,4,p,7393290u,7393285u);r4=p;pc=t;goto out;}
L70d00a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70d00d:steps+=2;
r6=r0;
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7393300u,7393295u);r4=p;pc=t;goto out;}
L70d014:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70d02b;
L70d018:steps+=7;
r2=LD(u32,4,(8547832u),7393304u);
r1=LD(u32,4,(0u+r2),7393310u);
r0=LD(u32,4,(0u+r1),7393312u);
r2=LD(u32,4,(28u+r0),7393314u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7393317u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7393318u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7393321u,7393319u);r4=p;pc=t;goto out;}
L70d029:steps+=1;
goto L70d038;
L70d02b:steps+=4;
r0=LD(u32,4,(8u+r7),7393323u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7393326u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7393327u);r4=p;}
{u32 t=7570396u,p=r4-4;ST(u32,4,p,7393333u,7393328u);r4=p;pc=t;goto out;}
L70d035:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70d038:steps+=4;
r0=LD(u32,4,(16u+r3),7393336u);
r1=LD(u32,4,(60u+r0),7393339u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7393342u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70d048;
L70d043:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7393352u,7393347u);r4=p;pc=t;goto out;}
L70d048:steps+=6;
r7=LD(u32,4,(8u+r3),7393352u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7393355u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7393357u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),5u,7393360u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7393371u,7393366u);r4=p;pc=t;goto out;}
L70d05b:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,7393374u);
{u32 x=LD(u32,4,(8u+r3),7393377u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7393377u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7393383u);r4+=4;r7=x;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7393387u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,7393391u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7393392u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70d080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7393408u:goto L70d080;
case 7393458u:goto L70d0b2;
case 7393472u:goto L70d0c0;
case 7393483u:goto L70d0cb;
case 7393490u:goto L70d0d2;
case 7393512u:goto L70d0e8;
case 7393542u:goto L70d106;
case 7393549u:goto L70d10d;
case 7393554u:goto L70d112;
case 7393558u:goto L70d116;
case 7393584u:goto L70d130;
case 7393586u:goto L70d132;
case 7393605u:goto L70d145;
case 7393608u:goto L70d148;
case 7393612u:goto L70d14c;
case 7393619u:goto L70d153;
case 7393628u:goto L70d15c;
case 7393641u:goto L70d169;
case 7393652u:goto L70d174;
case 7393661u:goto L70d17d;
case 7393674u:goto L70d18a;
case 7393690u:goto L70d19a;
case 7393695u:goto L70d19f;
case 7393711u:goto L70d1af;
case 7393718u:goto L70d1b6;
case 7393722u:goto L70d1ba;
case 7393738u:goto L70d1ca;
case 7393750u:goto L70d1d6;
case 7393767u:goto L70d1e7;
case 7393780u:goto L70d1f4;
case 7393785u:goto L70d1f9;
case 7393803u:goto L70d20b;
default:goto out_flags;}
L70d080:steps+=15;
{u32 x=r4,y=(540u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7393414u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(536u+r4),r0,7393421u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7393428u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7393429u);r4=p;}
r3=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7393432u);r4=p;}
r6=r3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7393435u);r4=p;}
ST(u32,4,(16u+r4),r3,7393436u);
r7=r2;
ST(u32,4,(28u+r4),r6,7393442u);
r1=(32u+r4);
ST(u32,4,(24u+r4),0u,7393450u);
L70d0b2:steps+=5;
r0=(32u+r4);
ST(u32,4,(20u+r4),r1,7393462u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r1;
if(zf)goto L70d10d;
L70d0c0:steps+=4;
r0=LD(u32,4,(16u+r6),7393472u);
r1=LD(u32,4,(60u+r0),7393475u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7393478u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70d0d2;
L70d0cb:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7393490u,7393485u);r4=p;pc=t;goto out;}
L70d0d2:steps+=7;
r3=LD(u32,4,(8u+r6),7393490u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7393497u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7393498u);r4=p;}
r0=r5;
ST(u32,4,(0u+r3),5u,7393501u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7393512u,7393507u);r4=p;pc=t;goto out;}
L70d0e8:steps+=8;
ST(u32,4,(8u+r3),r0,7393512u);
{u32 x=LD(u32,4,(8u+r6),7393515u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7393515u);}
{u32 x=LD(u32,4,(32u+r4),7393519u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,7393519u);}
r1=(28u+r4);
r0=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7393532u);r4=p;}
ST(u32,4,(32u+r4),r0,7393533u);
{u32 t=7287952u,p=r4-4;ST(u32,4,p,7393542u,7393537u);r4=p;pc=t;goto out;}
L70d106:steps+=2;
r3=LD(u32,4,(28u+r4),7393542u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70d10d:steps+=1;
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7393554u,7393549u);r4=p;pc=t;goto out;}
L70d112:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70d132;
L70d116:steps+=9;
r2=LD(u32,4,(8547832u),7393558u);
r1=LD(u32,4,(0u+r2),7393564u);
r0=LD(u32,4,(0u+r1),7393566u);
r0=LD(u32,4,(36u+r0),7393568u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7393571u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,7393572u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7393581u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7393584u,7393582u);r4=p;pc=t;goto out;}
L70d130:steps+=1;
goto L70d148;
L70d132:steps+=6;
r1=LD(u32,4,(8u+r7),7393586u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7393589u);r4=p;}
r2=(36u+r4);
{u32 x=512u,p=r4-4;ST(u32,4,p,x,7393594u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7393599u);r4=p;}
{u32 t=7559594u,p=r4-4;ST(u32,4,p,7393605u,7393600u);r4=p;pc=t;goto out;}
L70d145:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70d148:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70d174;
L70d14c:steps+=2;
r0=(32u+r4);
r2=(1u+r0);
L70d153:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7393619u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7393619u;goto out_flags;}goto L70d153;}
L70d15c:steps+=4;
r1=LD(u32,4,(20u+r4),7393628u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(31u+r4+(r0<<0)),7393634u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70d1d6;
L70d169:steps+=3;
r6=LD(u32,4,(28u+r4),7393641u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{if(steps>=X->end){pc=7393458u;goto out_flags;}goto L70d0b2;}
L70d174:steps+=2;
r6=(20u+r4);
{u32 t=7287856u,p=r4-4;ST(u32,4,p,7393661u,7393656u);r4=p;pc=t;goto out;}
L70d17d:steps+=3;
r0=LD(u32,4,(24u+r4),7393661u);
r1=LD(u32,4,(28u+r4),7393665u);
{u32 t=7275648u,p=r4-4;ST(u32,4,p,7393674u,7393669u);r4=p;pc=t;goto out;}
L70d18a:steps+=4;
r6=LD(u32,4,(8u+r3),7393674u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),1u,7393680u);
if(zf)goto L70d1ca;
L70d19a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7393690u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70d1af;
L70d19f:steps+=7;
r0=LD(u32,4,(8u+r6),7393695u);
r0=LD(u32,4,(12u+r0),7393698u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70d1f9;
L70d1af:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7393718u,7393713u);r4=p;pc=t;goto out;}
L70d1b6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70d1ca;
L70d1ba:steps+=7;
r1=LD(u32,4,(8u+r6),7393722u);
r0=LD(u32,4,(12u+r1),7393725u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70d1f9;
L70d1ca:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70d1f9;
L70d1d6:steps+=4;
r2=(4294967295u+r1+(r0<<0));
r6=(20u+r4);
ST(u32,4,(20u+r4),r2,7393758u);
{u32 t=7287856u,p=r4-4;ST(u32,4,p,7393767u,7393762u);r4=p;pc=t;goto out;}
L70d1e7:steps+=3;
r0=LD(u32,4,(24u+r4),7393767u);
r1=LD(u32,4,(28u+r4),7393771u);
{u32 t=7275648u,p=r4-4;ST(u32,4,p,7393780u,7393775u);r4=p;pc=t;goto out;}
L70d1f4:steps+=1;
r0=1u;
L70d1f9:steps+=7;
r1=LD(u32,4,(552u+r4),7393785u);
{u32 x=LD(u32,4,r4,7393792u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7393793u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7393794u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7393795u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7393803u,7393798u);r4=p;pc=t;goto out;}
L70d20b:steps+=2;
{u32 x=r4,y=(540u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7393809u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70d220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7393824u:goto L70d220;
case 7393888u:goto L70d260;
case 7393892u:goto L70d264;
case 7393902u:goto L70d26e;
case 7393913u:goto L70d279;
case 7393920u:goto L70d280;
case 7393942u:goto L70d296;
case 7393972u:goto L70d2b4;
case 7393979u:goto L70d2bb;
case 7393990u:goto L70d2c6;
case 7393992u:goto L70d2c8;
case 7393997u:goto L70d2cd;
case 7394001u:goto L70d2d1;
case 7394025u:goto L70d2e9;
case 7394027u:goto L70d2eb;
case 7394044u:goto L70d2fc;
case 7394047u:goto L70d2ff;
case 7394068u:goto L70d314;
case 7394076u:goto L70d31c;
case 7394085u:goto L70d325;
case 7394098u:goto L70d332;
case 7394110u:goto L70d33e;
case 7394122u:goto L70d34a;
case 7394127u:goto L70d34f;
case 7394135u:goto L70d357;
case 7394140u:goto L70d35c;
case 7394144u:goto L70d360;
case 7394152u:goto L70d368;
case 7394154u:goto L70d36a;
case 7394158u:goto L70d36e;
case 7394162u:goto L70d372;
case 7394167u:goto L70d377;
case 7394185u:goto L70d389;
default:goto out_flags;}
L70d220:steps+=18;
{u32 x=r4,y=(544u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7393830u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(540u+r4),r0,7393837u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7393844u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7393845u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7393846u);r4=p;}
r6=r1;
r3=r2;
r1=(32u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7393855u);r4=p;}
ST(u32,4,(16u+r4),r6,7393856u);
ST(u32,4,(20u+r4),r3,7393860u);
ST(u32,4,(32u+r4),r6,7393864u);
ST(u32,4,(24u+r4),r1,7393868u);
ST(u32,4,(28u+r4),0u,7393872u);
r5=512u;
goto L70d264;
L70d260:steps+=1;
r6=LD(u32,4,(32u+r4),7393888u);
L70d264:steps+=4;
r0=(36u+r4);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
if(zf)goto L70d2bb;
L70d26e:steps+=4;
r0=LD(u32,4,(16u+r6),7393902u);
r1=LD(u32,4,(60u+r0),7393905u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7393908u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70d280;
L70d279:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7393920u,7393915u);r4=p;pc=t;goto out;}
L70d280:steps+=7;
r3=LD(u32,4,(8u+r6),7393920u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7393927u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7393928u);r4=p;}
r0=r7;
ST(u32,4,(0u+r3),5u,7393931u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7393942u,7393937u);r4=p;pc=t;goto out;}
L70d296:steps+=8;
ST(u32,4,(8u+r3),r0,7393942u);
{u32 x=LD(u32,4,(8u+r6),7393945u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7393945u);}
{u32 x=LD(u32,4,(36u+r4),7393949u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,7393949u);}
r1=(32u+r4);
r0=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7393962u);r4=p;}
ST(u32,4,(36u+r4),r0,7393963u);
{u32 t=7287952u,p=r4-4;ST(u32,4,p,7393972u,7393967u);r4=p;pc=t;goto out;}
L70d2b4:steps+=2;
r3=LD(u32,4,(32u+r4),7393972u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70d2bb:steps+=3;
r7=LD(u32,4,(564u+r4),7393979u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L70d2c8;
L70d2c6:steps+=1;
r5=r7;
L70d2c8:steps+=1;
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7393997u,7393992u);r4=p;pc=t;goto out;}
L70d2cd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70d2eb;
L70d2d1:steps+=10;
r2=LD(u32,4,(8547832u),7394001u);
r1=LD(u32,4,(0u+r2),7394007u);
r0=LD(u32,4,(0u+r1),7394009u);
r0=LD(u32,4,(20u+r0),7394011u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7394014u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7394015u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7394016u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7394022u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7394025u,7394023u);r4=p;pc=t;goto out;}
L70d2e9:steps+=1;
goto L70d2ff;
L70d2eb:steps+=7;
r1=LD(u32,4,(8u+r3),7394027u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7394030u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7394031u);r4=p;}
r2=(44u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7394036u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7394038u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,7394044u,7394039u);r4=p;pc=t;goto out;}
L70d2fc:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70d2ff:steps+=6;
r1=LD(u32,4,(24u+r4),7394047u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r4),r1,7394055u);
ST(u32,4,(564u+r4),r7,7394059u);
if(zf)goto L70d31c;
L70d314:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7393888u;goto out_flags;}goto L70d260;}
L70d31c:steps+=2;
r6=(24u+r4);
{u32 t=7287856u,p=r4-4;ST(u32,4,p,7394085u,7394080u);r4=p;pc=t;goto out;}
L70d325:steps+=3;
r0=LD(u32,4,(28u+r4),7394085u);
r1=LD(u32,4,(32u+r4),7394089u);
{u32 t=7275648u,p=r4-4;ST(u32,4,p,7394098u,7394093u);r4=p;pc=t;goto out;}
L70d332:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),1u,7394100u);
if(zf)goto L70d372;
L70d33e:steps+=4;
r7=LD(u32,4,(16u+r4),7394110u);
r6=LD(u32,4,(8u+r7),7394114u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L70d36e;
L70d34a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7394122u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70d357;
L70d34f:steps+=3;
r0=LD(u32,4,(8u+r6),7394127u);
r0=LD(u32,4,(12u+r0),7394130u);
goto L70d36a;
L70d357:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7394140u,7394135u);r4=p;pc=t;goto out;}
L70d35c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70d368;
L70d360:steps+=3;
r1=LD(u32,4,(8u+r6),7394144u);
r0=LD(u32,4,(12u+r1),7394147u);
goto L70d36a;
L70d368:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L70d36a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L70d372;
L70d36e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70d377;
L70d372:steps+=1;
r0=1u;
L70d377:steps+=7;
r1=LD(u32,4,(556u+r4),7394167u);
{u32 x=LD(u32,4,r4,7394174u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7394175u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7394176u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7394177u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7394185u,7394180u);r4=p;pc=t;goto out;}
L70d389:steps+=2;
{u32 x=r4,y=(544u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7394191u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70d390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7394192u:goto L70d390;
case 7394219u:goto L70d3ab;
case 7394227u:goto L70d3b3;
case 7394233u:goto L70d3b9;
case 7394237u:goto L70d3bd;
case 7394254u:goto L70d3ce;
case 7394265u:goto L70d3d9;
case 7394273u:goto L70d3e1;
case 7394277u:goto L70d3e5;
case 7394294u:goto L70d3f6;
case 7394320u:goto L70d410;
case 7394324u:goto L70d414;
case 7394331u:goto L70d41b;
case 7394335u:goto L70d41f;
case 7394347u:goto L70d42b;
case 7394356u:goto L70d434;
case 7394364u:goto L70d43c;
case 7394373u:goto L70d445;
case 7394389u:goto L70d455;
case 7394403u:goto L70d463;
case 7394412u:goto L70d46c;
case 7394416u:goto L70d470;
case 7394421u:goto L70d475;
case 7394430u:goto L70d47e;
case 7394470u:goto L70d4a6;
case 7394478u:goto L70d4ae;
case 7394480u:goto L70d4b0;
case 7394489u:goto L70d4b9;
case 7394491u:goto L70d4bb;
case 7394495u:goto L70d4bf;
case 7394505u:goto L70d4c9;
case 7394507u:goto L70d4cb;
case 7394519u:goto L70d4d7;
case 7394524u:goto L70d4dc;
case 7394527u:goto L70d4df;
case 7394543u:goto L70d4ef;
case 7394548u:goto L70d4f4;
case 7394560u:goto L70d500;
case 7394573u:goto L70d50d;
case 7394586u:goto L70d51a;
case 7394589u:goto L70d51d;
case 7394591u:goto L70d51f;
case 7394599u:goto L70d527;
case 7394603u:goto L70d52b;
case 7394607u:goto L70d52f;
case 7394640u:goto L70d550;
case 7394658u:goto L70d562;
case 7394667u:goto L70d56b;
default:goto out_flags;}
L70d390:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7394192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7394201u);r4=p;}
r3=LD(u32,4,(8u+r6),7394202u);
{u32 x=r3,y=(LD(u32,4,(12u+r6),7394205u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7394208u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
if(!zf)goto L70d3d9;
L70d3ab:steps+=2;
r2=LD(u32,4,(8u+r5),7394219u);
{u32 t=7393408u,p=r4-4;ST(u32,4,p,7394227u,7394222u);r4=p;pc=t;goto out;}
L70d3b3:steps+=2;
r7=LD(u32,4,(12u+r5),7394227u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L70d3b9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70d3ce;
L70d3bd:steps+=4;
{u32 x=LD(u32,4,(8u+r6),7394237u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7394237u);}
r0=LD(u32,4,(8u+r6),7394241u);
ST(u32,4,(0u+r0),0u,7394244u);
{u32 x=LD(u32,4,(8u+r6),7394250u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7394250u);}
L70d3ce:steps+=7;
r0=r7;
{u32 x=r0,y=(LD(u32,4,(12u+r5),7394256u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7394259u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7394260u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7394263u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7394264u);r4+=4;goto out;}
L70d3d9:steps+=2;
r0=(20u+r3);
{u32 t=7270544u,p=r4-4;ST(u32,4,p,7394273u,7394268u);r4=p;pc=t;goto out;}
L70d3e1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70d3f6;
L70d3e5:steps+=4;
{u32 x=8166260u,p=r4-4;ST(u32,4,p,x,7394277u);r4=p;}
{u32 x=8161328u,p=r4-4;ST(u32,4,p,x,7394282u);r4=p;}
r0=r6;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7394294u,7394289u);r4=p;pc=t;goto out;}
L70d3f6:steps+=6;
r1=LD(u32,4,(12u+r5),7394294u);
r7=r1;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=1u;
ST(u32,4,(12u+r4),r1,7394307u);
goto L70d414;
L70d410:steps+=1;
r1=LD(u32,4,(12u+r4),7394320u);
L70d414:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7394237u;goto out_flags;}goto L70d3bd;}
L70d41b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70d463;
L70d41f:steps+=4;
r0=LD(u32,4,(12u+r6),7394335u);
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),7394342u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70d46c;
L70d42b:steps+=3;
r0=r7;
r1=r6;
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7394356u,7394351u);r4=p;pc=t;goto out;}
L70d434:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70d50d;
L70d43c:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7394364u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70d50d;
L70d445:steps+=4;
r0=(u32)(i32)(i8)(LD(u8,1,(1u+r0),7394373u));
{u32 x=r0,y=(4294967199u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(22u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L70d500;
L70d455:steps+=2;
r1=LD(u8,1,(7394608u+r0),7394389u);
{pc=LD(u32,4,(7394588u+(r1<<2)),7394396u);if(steps>=X->end)goto out_flags;goto dispatch;}
L70d463:steps+=3;
r0=r7;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7394412u,7394407u);r4=p;pc=t;goto out;}
L70d46c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7394347u;goto out_flags;}goto L70d42b;}
L70d470:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7394416u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7394347u;goto out_flags;}goto L70d42b;}
L70d475:steps+=3;
r0=r7;
r1=r6;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,7394430u,7394425u);r4=p;pc=t;goto out;}
L70d47e:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=7394430u;if(X->exec(X->cpu,40,67113158967306ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7394430u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(10u+r4),7394434u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,7394444u);
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7394450u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7394450u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7394454u;if(X->exec(X->cpu,42,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7394454u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r4),7394458u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7394464u;if(X->exec(X->cpu,41,67113158967306ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7394464u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L70d4b0;
L70d4a6:steps+=2;
r0=LD(u32,4,(8u+r5),7394470u);
{u32 t=7393248u,p=r4-4;ST(u32,4,p,7394478u,7394473u);r4=p;pc=t;goto out;}
L70d4ae:steps+=1;
goto L70d4df;
L70d4b0:steps+=3;
r2=LD(u32,4,(8u+r5),7394480u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7394483u);r4=p;}
{u32 t=7393824u,p=r4-4;ST(u32,4,p,7394489u,7394484u);r4=p;pc=t;goto out;}
L70d4b9:steps+=1;
goto L70d4dc;
L70d4bb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70d4df;
L70d4bf:steps+=3;
r2=LD(u32,4,(8u+r5),7394495u);
r1=r6;
{u32 t=7393408u,p=r4-4;ST(u32,4,p,7394505u,7394500u);r4=p;pc=t;goto out;}
L70d4c9:steps+=1;
goto L70d4df;
L70d4cb:steps+=4;
r2=LD(u32,4,(8u+r5),7394507u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7394510u);r4=p;}
r1=r6;
{u32 t=7393824u,p=r4-4;ST(u32,4,p,7394519u,7394514u);r4=p;pc=t;goto out;}
L70d4d7:steps+=1;
r0=1u;
L70d4dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70d4df:steps+=4;
{u32 x=LD(u32,4,(12u+r4),7394527u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,7394527u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7394320u;goto out_flags;}goto L70d410;}
L70d4ef:steps+=1;
{if(steps>=X->end){pc=7394233u;goto out_flags;}goto L70d3b9;}
L70d4f4:steps+=3;
{u32 x=8166280u,p=r4-4;ST(u32,4,p,x,7394548u);r4=p;}
r0=r6;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7394560u,7394555u);r4=p;pc=t;goto out;}
L70d500:steps+=4;
{u32 x=8166312u,p=r4-4;ST(u32,4,p,x,7394560u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7394565u);r4=p;}
r1=r6;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7394573u,7394568u);r4=p;pc=t;goto out;}
L70d50d:steps+=4;
{u32 x=8161600u,p=r4-4;ST(u32,4,p,x,7394573u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7394578u);r4=p;}
r1=r6;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7394586u,7394581u);r4=p;pc=t;goto out;}
L70d51a:steps+=2;
r7=r7;
X->fpc=7394588u;X->fault=2;goto fault;
L70d51d:steps+=1;
X->fpc=7394589u;X->fault=2;goto fault;
L70d51f:steps+=2;
{u32 x=LD(u8,1,(3137368276u+r7),7394591u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3137368276u+r7),z,7394591u);}
X->fpc=7394597u;X->fault=2;goto fault;
L70d527:steps+=2;
{u32 x=((r0>>8)&255u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294902015u)|((((u32)(z))<<8)&65280u);}
X->fpc=7394601u;X->fault=2;goto fault;
L70d52b:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7394603u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7394603u);}
X->fpc=7394605u;X->fault=2;goto fault;
L70d52f:steps+=13;
{u32 x=LD(u8,1,(0u+r0),7394607u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7394607u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(0u+r2+(r0<<0)),7394619u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2+(r0<<0)),z,7394619u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r4)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
X->fpc=7394632u;X->fault=2;goto fault;
L70d550:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7394640u);r4=p;}
r6=LD(u32,4,(8u+r4),7394641u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7394645u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7394647u);r4=p;}
r0=8166252u;
{u32 t=7391808u,p=r4-4;ST(u32,4,p,7394658u,7394653u);r4=p;pc=t;goto out;}
L70d562:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7394661u);r4=p;}
{u32 t=7394192u,p=r4-4;ST(u32,4,p,7394667u,7394662u);r4=p;pc=t;goto out;}
L70d56b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7394670u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7394671u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70d570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7394672u:goto L70d570;
case 7394685u:goto L70d57d;
case 7394692u:goto L70d584;
case 7394706u:goto L70d592;
case 7394712u:goto L70d598;
case 7394724u:goto L70d5a4;
case 7394732u:goto L70d5ac;
default:goto out_flags;}
L70d570:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7394672u);r4=p;}
r6=LD(u32,4,(8u+r4),7394673u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7394677u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7394679u);r4=p;}
{u32 t=7285264u,p=r4-4;ST(u32,4,p,7394685u,7394680u);r4=p;pc=t;goto out;}
L70d57d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70d592;
L70d584:steps+=4;
{u32 x=8166160u,p=r4-4;ST(u32,4,p,x,7394692u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7394697u);r4=p;}
r1=r6;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7394706u,7394701u);r4=p;pc=t;goto out;}
L70d592:steps+=3;
r0=LD(u32,4,(0u+r0),7394706u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70d5a4;
L70d598:steps+=3;
{u32 x=8166192u,p=r4-4;ST(u32,4,p,x,7394712u);r4=p;}
r0=r6;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7394724u,7394719u);r4=p;pc=t;goto out;}
L70d5a4:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7394724u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7394726u);r4=p;}
{u32 t=7394192u,p=r4-4;ST(u32,4,p,7394732u,7394727u);r4=p;pc=t;goto out;}
L70d5ac:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7394735u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7394736u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70d5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7394752u:goto L70d5c0;
case 7394772u:goto L70d5d4;
case 7394777u:goto L70d5d9;
case 7394781u:goto L70d5dd;
case 7394788u:goto L70d5e4;
case 7394793u:goto L70d5e9;
case 7394797u:goto L70d5ed;
case 7394805u:goto L70d5f5;
case 7394808u:goto L70d5f8;
case 7394814u:goto L70d5fe;
case 7394826u:goto L70d60a;
case 7394835u:goto L70d613;
case 7394839u:goto L70d617;
case 7394846u:goto L70d61e;
case 7394861u:goto L70d62d;
case 7394866u:goto L70d632;
case 7394872u:goto L70d638;
case 7394877u:goto L70d63d;
case 7394883u:goto L70d643;
case 7394892u:goto L70d64c;
case 7394907u:goto L70d65b;
case 7394912u:goto L70d660;
case 7394914u:goto L70d662;
case 7394942u:goto L70d67e;
default:goto out_flags;}
L70d5c0:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7394752u);r4=p;}
r7=LD(u32,4,(8u+r4),7394753u);
r0=LD(u32,4,(12u+r7),7394757u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),7394763u);
{u32 x=LD(u8,1,(7u+r0),7394766u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70d5d9;
L70d5d4:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L70d5dd;
L70d5d9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70d5f8;
L70d5dd:steps+=3;
r1=LD(u32,4,(0u+r0),7394781u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L70d5f5;
L70d5e4:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L70d5ed;
L70d5e9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70d5f8;
L70d5ed:steps+=3;
r0=LD(u32,4,(8u+r0),7394797u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70d5f8;
L70d5f5:steps+=1;
r0=LD(u32,4,(8u+r0),7394805u);
L70d5f8:steps+=3;
r0=LD(u32,4,(0u+r0),7394808u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70d60a;
L70d5fe:steps+=3;
{u32 x=8166328u,p=r4-4;ST(u32,4,p,x,7394814u);r4=p;}
r0=r7;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7394826u,7394821u);r4=p;pc=t;goto out;}
L70d60a:steps+=3;
r2=r0;
r1=r7;
{u32 t=7393408u,p=r4-4;ST(u32,4,p,7394835u,7394830u);r4=p;pc=t;goto out;}
L70d613:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70d61e;
L70d617:steps+=3;
r0=1u;
{u32 x=LD(u32,4,r4,7394844u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7394845u);r4+=4;goto out;}
L70d61e:steps+=5;
r0=LD(u32,4,(12u+r7),7394846u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),7394852u);
{u32 x=LD(u8,1,(7u+r0),7394855u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70d67e;
L70d62d:steps+=2;
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L70d67e;
L70d632:steps+=3;
r1=LD(u32,4,(0u+r0),7394866u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70d67e;
L70d638:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70d643;
L70d63d:steps+=2;
{u32 x=LD(u32,4,(8u+r0),7394877u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70d67e;
L70d643:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 t=7270768u,p=r4-4;ST(u32,4,p,7394892u,7394887u);r4=p;pc=t;goto out;}
L70d64c:steps+=5;
r0=LD(u32,4,(12u+r7),7394892u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),7394898u);
{u32 x=LD(u8,1,(7u+r0),7394901u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70d660;
L70d65b:steps+=2;
r1=(32u+r0);
goto L70d662;
L70d660:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L70d662:steps+=9;
r2=LD(u32,4,(0u+r1),7394914u);
r0=LD(u32,4,(8u+r7),7394916u);
ST(u32,4,(0u+r0),r2,7394919u);
r2=LD(u32,4,(8u+r1),7394921u);
ST(u32,4,(8u+r0),r2,7394924u);
r1=LD(u32,4,(12u+r1),7394927u);
ST(u32,4,(12u+r0),r1,7394930u);
{u32 x=LD(u32,4,(8u+r7),7394933u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7394933u);}
{u32 t=7390608u,p=r4-4;ST(u32,4,p,7394942u,7394937u);r4=p;pc=t;goto out;}
L70d67e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7394944u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7394945u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70d690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7394960u:goto L70d690;
case 7394999u:goto L70d6b7;
case 7395010u:goto L70d6c2;
case 7395031u:goto L70d6d7;
case 7395040u:goto L70d6e0;
case 7395052u:goto L70d6ec;
case 7395061u:goto L70d6f5;
case 7395074u:goto L70d702;
case 7395088u:goto L70d710;
case 7395093u:goto L70d715;
case 7395101u:goto L70d71d;
case 7395111u:goto L70d727;
case 7395119u:goto L70d72f;
case 7395127u:goto L70d737;
case 7395151u:goto L70d74f;
case 7395158u:goto L70d756;
case 7395162u:goto L70d75a;
case 7395170u:goto L70d762;
case 7395173u:goto L70d765;
case 7395181u:goto L70d76d;
case 7395190u:goto L70d776;
case 7395197u:goto L70d77d;
case 7395203u:goto L70d783;
case 7395218u:goto L70d792;
case 7395220u:goto L70d794;
case 7395243u:goto L70d7ab;
case 7395250u:goto L70d7b2;
case 7395258u:goto L70d7ba;
case 7395273u:goto L70d7c9;
case 7395279u:goto L70d7cf;
case 7395310u:goto L70d7ee;
case 7395317u:goto L70d7f5;
case 7395321u:goto L70d7f9;
case 7395326u:goto L70d7fe;
case 7395335u:goto L70d807;
case 7395339u:goto L70d80b;
case 7395344u:goto L70d810;
case 7395358u:goto L70d81e;
case 7395361u:goto L70d821;
case 7395365u:goto L70d825;
case 7395375u:goto L70d82f;
case 7395388u:goto L70d83c;
case 7395410u:goto L70d852;
case 7395418u:goto L70d85a;
case 7395434u:goto L70d86a;
case 7395442u:goto L70d872;
default:goto out_flags;}
L70d690:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7394960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7394969u);r4=p;}
r3=r0;
r0=LD(u32,4,(8u+r6),7394972u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),7394975u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7394978u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),1u,7394985u);
if(zf)goto L70d7cf;
L70d6b7:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,7395004u);
if(((sf^of)|zf))goto L70d715;
L70d6c2:steps+=6;
r1=LD(u32,4,(12u+r6),7395010u);
r0=r3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r0+(r1<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),7395022u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70d765;
L70d6d7:steps+=3;
r0=r3;
r1=r6;
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7395040u,7395035u);r4=p;pc=t;goto out;}
L70d6e0:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,7395042u);
if(zf)goto L70d82f;
L70d6ec:steps+=3;
r0=r3;
r1=r6;
{u32 t=7272224u,p=r4-4;ST(u32,4,p,7395061u,7395056u);r4=p;pc=t;goto out;}
L70d6f5:steps+=3;
{u32 x=LD(u32,4,(36u+r4),7395061u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(zf)goto L70d7b2;
L70d702:steps+=4;
r1=LD(u32,4,(8u+r5),7395074u);
r0=LD(u32,4,(8u+r1),7395077u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70d810;
L70d710:steps+=1;
goto L70d821;
L70d715:steps+=2;
{u32 x=r3,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70d727;
L70d71d:steps+=4;
r0=r3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7395106u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70d765;
L70d727:steps+=2;
{u32 x=r3,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70d762;
L70d72f:steps+=2;
{u32 x=r3,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70d75a;
L70d737:steps+=8;
r1=LD(u32,4,(12u+r6),7395127u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),7395133u);
r2=LD(u8,1,(7u+r1),7395136u);
r0=4294957294u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70d756;
L70d74f:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70d765;
L70d756:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70d765;
L70d75a:steps+=3;
r0=LD(u32,4,(16u+r6),7395162u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70d765;
L70d762:steps+=1;
r0=(64u+r6);
L70d765:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7395031u;goto out_flags;}goto L70d6d7;}
L70d76d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7395181u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7395031u;goto out_flags;}goto L70d6d7;}
L70d776:steps+=2;
{u32 x=LD(u32,4,(36u+r4),7395190u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70d7b2;
L70d77d:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(((sf^of)|zf))goto L70d7ee;
L70d783:steps+=5;
r1=LD(u32,4,(12u+r6),7395203u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r0+(r1<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),7395213u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70d7f5;
L70d792:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7395218u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7395218u;}LOAD_REGS;LOAD_FLAGS;
L70d794:steps+=7;
r2=LD(u32,4,(8u+r5),7395220u);
r0=LD(u32,4,(8u+r2),7395223u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7395229u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7395229u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=8165540u,p=r4-4;ST(u32,4,p,x,7395232u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7395237u);r4=p;}
{u32 t=7560280u,p=r4-4;ST(u32,4,p,7395243u,7395238u);r4=p;pc=t;goto out;}
L70d7ab:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70d825;
L70d7b2:steps+=1;
ST(u32,4,(36u+r4),0u,7395250u);
L70d7ba:steps+=4;
r0=LD(u32,4,(44u+r4),7395258u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7394999u;goto out_flags;}goto L70d6b7;}
L70d7c9:steps+=2;
{u32 x=LD(u32,4,(36u+r4),7395273u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70d83c;
L70d7cf:steps+=10;
r0=LD(u32,4,(8u+r6),7395279u);
ST(u32,4,(0u+r0),1u,7395282u);
ST(u32,4,(8u+r0),1u,7395288u);
{u32 x=LD(u32,4,(8u+r6),7395295u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7395295u);}
r0=1u;
{u32 x=LD(u32,4,r4,7395304u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7395305u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7395308u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7395309u);r4+=4;goto out;}
L70d7ee:steps+=2;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7395317u,7395312u);r4=p;pc=t;goto out;}
L70d7f5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7395218u;goto out_flags;}goto L70d792;}
L70d7f9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7395321u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70d80b;
L70d7fe:steps+=2;
r7=(48u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7395335u,7395330u);r4=p;pc=t;goto out;}
L70d807:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7395218u;goto out_flags;}goto L70d792;}
L70d80b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7395339u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7395339u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7395220u;goto out_flags;}goto L70d794;}
L70d810:steps+=6;
r2=LD(u32,4,(40u+r4),7395344u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7395348u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7395349u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7395350u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7395352u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,7395358u,7395353u);r4=p;pc=t;goto out;}
L70d81e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70d821:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7395250u;goto out_flags;}goto L70d7b2;}
L70d825:steps+=2;
ST(u32,4,(36u+r4),1u,7395365u);
{if(steps>=X->end){pc=7395258u;goto out_flags;}goto L70d7ba;}
L70d82f:steps+=5;
r0=LD(u32,4,(7980676u),7395375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7395380u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7395381u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7395382u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7395388u,7395383u);r4=p;pc=t;goto out;}
L70d83c:steps+=5;
r1=LD(u32,4,(8u+r6),7395388u);
ST(u32,4,(0u+r1),0u,7395391u);
r7=16u;
{u32 x=LD(u32,4,(8u+r6),7395402u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7395402u);}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7395410u,7395405u);r4=p;pc=t;goto out;}
L70d852:steps+=3;
r2=LD(u32,4,(0u+r0),7395410u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7395412u);r4=p;}
{u32 t=7586104u,p=r4-4;ST(u32,4,p,7395418u,7395413u);r4=p;pc=t;goto out;}
L70d85a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7395421u);r4=p;}
{u32 x=8066224u,p=r4-4;ST(u32,4,p,x,7395422u);r4=p;}
r0=r6;
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7395434u,7395429u);r4=p;pc=t;goto out;}
L70d86a:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7395442u,7395437u);r4=p;pc=t;goto out;}
L70d872:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=7395442u;if(X->exec(X->cpu,17,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7395442u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r6),7395444u);
ST(u32,4,(0u+r0),3u,7395447u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7395453u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7395453u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),7395456u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7395456u);}
{u32 x=LD(u32,4,r4,7395459u);r4+=4;r7=x;}
r0=3u;
{u32 x=LD(u32,4,r4,7395465u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7395468u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7395469u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70d890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7395472u:goto L70d890;
case 7395488u:goto L70d8a0;
case 7395499u:goto L70d8ab;
default:goto out_flags;}
L70d890:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7395472u);r4=p;}
r6=LD(u32,4,(8u+r4),7395473u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7395477u);r4=p;}
r0=8166224u;
{u32 t=7391808u,p=r4-4;ST(u32,4,p,7395488u,7395483u);r4=p;pc=t;goto out;}
L70d8a0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7395488u);r4=p;}
r0=1u;
{u32 t=7394960u,p=r4-4;ST(u32,4,p,7395499u,7395494u);r4=p;pc=t;goto out;}
L70d8ab:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7395502u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7395503u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70d8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7395504u:goto L70d8b0;
case 7395517u:goto L70d8bd;
case 7395524u:goto L70d8c4;
case 7395538u:goto L70d8d2;
case 7395544u:goto L70d8d8;
case 7395556u:goto L70d8e4;
case 7395567u:goto L70d8ef;
default:goto out_flags;}
L70d8b0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7395504u);r4=p;}
r6=LD(u32,4,(8u+r4),7395505u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7395509u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7395511u);r4=p;}
{u32 t=7285264u,p=r4-4;ST(u32,4,p,7395517u,7395512u);r4=p;pc=t;goto out;}
L70d8bd:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70d8d2;
L70d8c4:steps+=4;
{u32 x=8166160u,p=r4-4;ST(u32,4,p,x,7395524u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7395529u);r4=p;}
r1=r6;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7395538u,7395533u);r4=p;pc=t;goto out;}
L70d8d2:steps+=3;
r0=LD(u32,4,(0u+r0),7395538u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70d8e4;
L70d8d8:steps+=3;
{u32 x=8166192u,p=r4-4;ST(u32,4,p,x,7395544u);r4=p;}
r0=r6;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7395556u,7395551u);r4=p;pc=t;goto out;}
L70d8e4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7395556u);r4=p;}
r0=2u;
{u32 t=7394960u,p=r4-4;ST(u32,4,p,7395567u,7395562u);r4=p;pc=t;goto out;}
L70d8ef:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7395570u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7395571u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70d900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7395584u:goto L70d900;
case 7395607u:goto L70d917;
case 7395614u:goto L70d91e;
case 7395628u:goto L70d92c;
case 7395638u:goto L70d936;
case 7395650u:goto L70d942;
case 7395663u:goto L70d94f;
case 7395667u:goto L70d953;
case 7395672u:goto L70d958;
case 7395679u:goto L70d95f;
case 7395683u:goto L70d963;
case 7395687u:goto L70d967;
case 7395692u:goto L70d96c;
case 7395700u:goto L70d974;
case 7395707u:goto L70d97b;
case 7395711u:goto L70d97f;
case 7395719u:goto L70d987;
case 7395721u:goto L70d989;
case 7395732u:goto L70d994;
case 7395737u:goto L70d999;
case 7395741u:goto L70d99d;
case 7395756u:goto L70d9ac;
case 7395758u:goto L70d9ae;
case 7395768u:goto L70d9b8;
case 7395785u:goto L70d9c9;
case 7395789u:goto L70d9cd;
case 7395794u:goto L70d9d2;
case 7395798u:goto L70d9d6;
case 7395810u:goto L70d9e2;
case 7395814u:goto L70d9e6;
case 7395819u:goto L70d9eb;
case 7395826u:goto L70d9f2;
case 7395840u:goto L70da00;
case 7395852u:goto L70da0c;
case 7395858u:goto L70da12;
case 7395877u:goto L70da25;
case 7395879u:goto L70da27;
case 7395892u:goto L70da34;
case 7395899u:goto L70da3b;
case 7395903u:goto L70da3f;
case 7395925u:goto L70da55;
case 7395933u:goto L70da5d;
case 7395949u:goto L70da6d;
case 7395957u:goto L70da75;
case 7395986u:goto L70da92;
case 7395991u:goto L70da97;
case 7395995u:goto L70da9b;
case 7396011u:goto L70daab;
case 7396013u:goto L70daad;
case 7396022u:goto L70dab6;
case 7396025u:goto L70dab9;
default:goto out_flags;}
L70d900:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7395584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7395593u);r4=p;}
r3=LD(u32,4,(8u+r5),7395594u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7395597u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7395598u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7395599u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7395601u);r4=p;}
{u32 t=7285264u,p=r4-4;ST(u32,4,p,7395607u,7395602u);r4=p;pc=t;goto out;}
L70d917:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70d92c;
L70d91e:steps+=4;
{u32 x=8166160u,p=r4-4;ST(u32,4,p,x,7395614u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7395619u);r4=p;}
r1=r3;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7395628u,7395623u);r4=p;pc=t;goto out;}
L70d92c:steps+=4;
r0=LD(u32,4,(0u+r0),7395628u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,7395632u);
if(!zf)goto L70d942;
L70d936:steps+=3;
{u32 x=8166192u,p=r4-4;ST(u32,4,p,x,7395638u);r4=p;}
r0=r3;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7395650u,7395645u);r4=p;pc=t;goto out;}
L70d942:steps+=5;
r0=LD(u32,4,(12u+r3),7395650u);
r6=(16u+r0);
r0=LD(u32,4,(8u+r3),7395656u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70d958;
L70d94f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70d958;
L70d953:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7395667u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70d95f;
L70d958:steps+=2;
r7=8166144u;
goto L70d9ae;
L70d95f:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70d99d;
L70d963:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70d99d;
L70d967:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7395687u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70d974;
L70d96c:steps+=3;
r6=LD(u32,4,(8u+r6),7395692u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70d999;
L70d974:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7395707u,7395702u);r4=p;pc=t;goto out;}
L70d97b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70d987;
L70d97f:steps+=3;
r6=LD(u32,4,(8u+r6),7395711u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70d989;
L70d987:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70d989:steps+=4;
r0=LD(u32,4,(16u+r3),7395721u);
r1=LD(u32,4,(60u+r0),7395724u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7395727u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70d999;
L70d994:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7395737u,7395732u);r4=p;pc=t;goto out;}
L70d999:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70d9ac;
L70d99d:steps+=5;
r2=LD(u32,4,(7980676u),7395741u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7395747u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7395748u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7395750u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7395756u,7395751u);r4=p;pc=t;goto out;}
L70d9ac:steps+=1;
r7=r6;
L70d9ae:steps+=2;
r6=7980920u;
{u32 t=7284592u,p=r4-4;ST(u32,4,p,7395768u,7395763u);r4=p;pc=t;goto out;}
L70d9b8:steps+=6;
r6=r0;
r0=LD(u32,4,(12u+r3),7395770u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7395776u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,7395779u);
if(!cf)goto L70d9d2;
L70d9c9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70d9d2;
L70d9cd:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7395789u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70d9d6;
L70d9d2:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7395794u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7395794u;}LOAD_REGS;LOAD_FLAGS;
goto L70d9e6;
L70d9d6:steps+=3;
r6=3u;
r7=r3;
{u32 t=7285856u,p=r4-4;ST(u32,4,p,7395810u,7395805u);r4=p;pc=t;goto out;}
L70d9e2:steps+=1;
r6=LD(u32,4,(20u+r4),7395810u);
L70d9e6:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7395819u,7395814u);r4=p;pc=t;goto out;}
L70d9eb:steps+=3;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(!zf)goto L70da00;
L70d9f2:steps+=4;
{u32 x=8166352u,p=r4-4;ST(u32,4,p,x,7395826u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7395831u);r4=p;}
r1=r3;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7395840u,7395835u);r4=p;pc=t;goto out;}
L70da00:steps+=2;
r6=LD(u32,4,(7980388u+(r6<<2)),7395840u);
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7395852u,7395847u);r4=p;pc=t;goto out;}
L70da0c:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7395854u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7395855u);r4=p;}
if(zf)goto L70da27;
L70da12:steps+=7;
r0=LD(u32,4,(8547832u),7395858u);
r1=LD(u32,4,(0u+r0),7395863u);
r2=LD(u32,4,(0u+r1),7395865u);
r6=LD(u32,4,(24u+r4),7395867u);
r0=LD(u32,4,(12u+r2),7395871u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7395874u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7395877u,7395875u);r4=p;pc=t;goto out;}
L70da25:steps+=1;
goto L70da3b;
L70da27:steps+=4;
r1=LD(u32,4,(24u+r4),7395879u);
r2=LD(u32,4,(8u+r1),7395883u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7395886u);r4=p;}
{u32 t=7572931u,p=r4-4;ST(u32,4,p,7395892u,7395887u);r4=p;pc=t;goto out;}
L70da34:steps+=2;
r6=LD(u32,4,(28u+r4),7395892u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70da3b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70da92;
L70da3f:steps+=5;
r0=LD(u32,4,(8u+r3),7395903u);
ST(u32,4,(0u+r0),0u,7395906u);
r6=16u;
{u32 x=LD(u32,4,(8u+r3),7395917u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7395917u);}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7395925u,7395920u);r4=p;pc=t;goto out;}
L70da55:steps+=3;
r1=LD(u32,4,(0u+r0),7395925u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7395927u);r4=p;}
{u32 t=7586104u,p=r4-4;ST(u32,4,p,7395933u,7395928u);r4=p;pc=t;goto out;}
L70da5d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7395936u);r4=p;}
{u32 x=8066224u,p=r4-4;ST(u32,4,p,x,7395937u);r4=p;}
r0=r3;
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7395949u,7395944u);r4=p;pc=t;goto out;}
L70da6d:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7395957u,7395952u);r4=p;pc=t;goto out;}
L70da75:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=7395957u;if(X->exec(X->cpu,17,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7395957u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r3),7395959u);
ST(u32,4,(0u+r0),3u,7395962u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7395968u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7395968u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r3),7395971u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7395971u);}
r0=3u;
{u32 x=LD(u32,4,r4,7395979u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7395980u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7395981u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7395984u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7395985u);r4+=4;goto out;}
L70da92:steps+=1;
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7395991u,7395986u);r4=p;pc=t;goto out;}
L70da97:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70daad;
L70da9b:steps+=6;
r2=LD(u32,4,(8547832u),7395995u);
r1=LD(u32,4,(0u+r2),7396001u);
r0=LD(u32,4,(0u+r1),7396003u);
r2=LD(u32,4,(16u+r0),7396005u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7396008u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7396011u,7396009u);r4=p;pc=t;goto out;}
L70daab:steps+=1;
goto L70dab9;
L70daad:steps+=3;
r0=LD(u32,4,(8u+r6),7396013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7396016u);r4=p;}
{u32 t=7575684u,p=r4-4;ST(u32,4,p,7396022u,7396017u);r4=p;pc=t;goto out;}
L70dab6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70dab9:steps+=11;
r1=LD(u32,4,(8u+r3),7396025u);
{u32 x=LD(u32,4,r4,7396028u);r4+=4;r7=x;}
ST(u32,4,(8u+r1),r0,7396029u);
ST(u32,4,(0u+r1),4u,7396032u);
{u32 x=LD(u32,4,(8u+r3),7396038u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7396038u);}
{u32 x=LD(u32,4,r4,7396042u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7396048u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7396051u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7396052u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70dae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7396064u:goto L70dae0;
case 7396081u:goto L70daf1;
case 7396090u:goto L70dafa;
case 7396105u:goto L70db09;
default:goto out_flags;}
L70dae0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7396064u);r4=p;}
r6=LD(u32,4,(8u+r4),7396065u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7396069u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7396070u);r4=p;}
r0=8166224u;
{u32 t=7391808u,p=r4-4;ST(u32,4,p,7396081u,7396076u);r4=p;pc=t;goto out;}
L70daf1:steps+=3;
r0=LD(u32,4,(8u+r0),7396081u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7396084u);r4=p;}
{u32 t=7570999u,p=r4-4;ST(u32,4,p,7396090u,7396085u);r4=p;pc=t;goto out;}
L70dafa:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7396097u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7390128u,p=r4-4;ST(u32,4,p,7396105u,7396100u);r4=p;pc=t;goto out;}
L70db09:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7396108u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7396109u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7396110u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70db10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7396112u:goto L70db10;
case 7396125u:goto L70db1d;
case 7396132u:goto L70db24;
case 7396146u:goto L70db32;
case 7396152u:goto L70db38;
case 7396164u:goto L70db44;
case 7396174u:goto L70db4e;
case 7396189u:goto L70db5d;
default:goto out_flags;}
L70db10:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7396112u);r4=p;}
r6=LD(u32,4,(8u+r4),7396113u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7396117u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7396119u);r4=p;}
{u32 t=7285264u,p=r4-4;ST(u32,4,p,7396125u,7396120u);r4=p;pc=t;goto out;}
L70db1d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70db32;
L70db24:steps+=4;
{u32 x=8166160u,p=r4-4;ST(u32,4,p,x,7396132u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7396137u);r4=p;}
r1=r6;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7396146u,7396141u);r4=p;pc=t;goto out;}
L70db32:steps+=3;
r0=LD(u32,4,(0u+r0),7396146u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70db44;
L70db38:steps+=3;
{u32 x=8166192u,p=r4-4;ST(u32,4,p,x,7396152u);r4=p;}
r0=r6;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7396164u,7396159u);r4=p;pc=t;goto out;}
L70db44:steps+=4;
r0=LD(u32,4,(8u+r0),7396164u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7396167u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7396168u);r4=p;}
{u32 t=7570999u,p=r4-4;ST(u32,4,p,7396174u,7396169u);r4=p;pc=t;goto out;}
L70db4e:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7396181u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7390128u,p=r4-4;ST(u32,4,p,7396189u,7396184u);r4=p;pc=t;goto out;}
L70db5d:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7396192u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7396193u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7396194u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70dbb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7396272u:goto L70dbb0;
case 7396287u:goto L70dbbf;
case 7396301u:goto L70dbcd;
case 7396306u:goto L70dbd2;
case 7396331u:goto L70dbeb;
case 7396383u:goto L70dc1f;
case 7396412u:goto L70dc3c;
case 7396421u:goto L70dc45;
case 7396430u:goto L70dc4e;
case 7396446u:goto L70dc5e;
case 7396466u:goto L70dc72;
default:goto out_flags;}
L70dbb0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7396272u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7396273u);r4=p;}
r3=r0;
{u32 x=8166152u,p=r4-4;ST(u32,4,p,x,7396276u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7396281u);r4=p;}
{u32 t=7284672u,p=r4-4;ST(u32,4,p,7396287u,7396282u);r4=p;pc=t;goto out;}
L70dbbf:steps+=5;
r0=LD(u32,4,(16u+r3),7396287u);
r1=LD(u32,4,(60u+r0),7396290u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),7396296u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70dbd2;
L70dbcd:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7396306u,7396301u);r4=p;pc=t;goto out;}
L70dbd2:steps+=6;
r6=LD(u32,4,(8u+r3),7396306u);
{u32 x=8157108u,p=r4-4;ST(u32,4,p,x,7396309u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7396314u);r4=p;}
r0=7u;
ST(u32,4,(0u+r6),5u,7396320u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7396331u,7396326u);r4=p;pc=t;goto out;}
L70dbeb:steps+=18;
ST(u32,4,(8u+r6),r0,7396331u);
r1=16u;
{u32 x=LD(u32,4,(8u+r3),7396339u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7396339u);}
r0=LD(u32,4,(8u+r3),7396342u);
r2=LD(u32,4,(4294967264u+r0),7396345u);
ST(u32,4,(0u+r0),r2,7396348u);
r2=LD(u32,4,(4294967272u+r0),7396350u);
ST(u32,4,(8u+r0),r2,7396353u);
r2=LD(u32,4,(4294967276u+r0),7396356u);
ST(u32,4,(12u+r0),r2,7396359u);
{u32 x=LD(u32,4,(8u+r3),7396362u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7396362u);}
r6=LD(u32,4,(8u+r3),7396365u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7396368u);r4=p;}
r0=(4294967264u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7396373u);r4=p;}
r0=LD(u32,4,(4294967256u+r6),7396374u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7396377u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7396383u,7396378u);r4=p;pc=t;goto out;}
L70dc1f:steps+=10;
r1=LD(u32,4,(4294967280u+r6),7396383u);
ST(u32,4,(0u+r0),r1,7396386u);
r2=LD(u32,4,(4294967288u+r6),7396388u);
ST(u32,4,(8u+r0),r2,7396391u);
r1=LD(u32,4,(4294967292u+r6),7396394u);
ST(u32,4,(12u+r0),r1,7396397u);
r0=LD(u32,4,(8u+r3),7396400u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7396406u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L70dc5e;
L70dc3c:steps+=3;
r2=LD(u32,4,(4294967288u+r0),7396412u);
{u32 x=LD(u8,1,(5u+r2),7396415u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70dc5e;
L70dc45:steps+=3;
r6=LD(u32,4,(4294967256u+r6),7396421u);
{u32 x=LD(u8,1,(5u+r6),7396424u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70dc5e;
L70dc4e:steps+=5;
r0=LD(u32,4,(16u+r3),7396430u);
{u32 x=LD(u8,1,(5u+r6),7396433u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,7396433u);}
r1=LD(u32,4,(36u+r0),7396437u);
ST(u32,4,(28u+r6),r1,7396440u);
ST(u32,4,(36u+r0),r6,7396443u);
L70dc5e:steps+=6;
{u32 x=LD(u32,4,(8u+r3),7396446u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7396446u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7396450u);r4=p;}
{u32 x=7981024u,p=r4-4;ST(u32,4,p,x,7396452u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=7286432u,p=r4-4;ST(u32,4,p,7396466u,7396461u);r4=p;pc=t;goto out;}
L70dc72:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7396469u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7396470u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7396471u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70dc80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7396480u:goto L70dc80;
case 7396501u:goto L70dc95;
case 7396505u:goto L70dc99;
case 7396510u:goto L70dc9e;
case 7396518u:goto L70dca6;
case 7396523u:goto L70dcab;
case 7396527u:goto L70dcaf;
case 7396535u:goto L70dcb7;
case 7396537u:goto L70dcb9;
case 7396548u:goto L70dcc4;
case 7396555u:goto L70dccb;
case 7396557u:goto L70dccd;
case 7396561u:goto L70dcd1;
case 7396576u:goto L70dce0;
case 7396582u:goto L70dce6;
default:goto out_flags;}
L70dc80:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7396480u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7396486u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7396487u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7396488u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7396489u);r4=p;}
r7=LD(u32,4,(8u+r5),7396490u);
r6=LD(u32,4,(12u+r7),7396493u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),7396496u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70dcd1;
L70dc95:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70dcd1;
L70dc99:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7396505u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70dca6;
L70dc9e:steps+=3;
r0=LD(u32,4,(8u+r6),7396510u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70dccd;
L70dca6:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7396523u,7396518u);r4=p;pc=t;goto out;}
L70dcab:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70dcb7;
L70dcaf:steps+=3;
r6=LD(u32,4,(8u+r6),7396527u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70dcb9;
L70dcb7:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70dcb9:steps+=4;
r0=LD(u32,4,(16u+r7),7396537u);
r1=LD(u32,4,(60u+r0),7396540u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7396543u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70dccb;
L70dcc4:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7396555u,7396550u);r4=p;pc=t;goto out;}
L70dccb:steps+=1;
r0=r6;
L70dccd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70dce0;
L70dcd1:steps+=5;
r2=LD(u32,4,(7980676u),7396561u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7396567u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7396568u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7396570u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7396576u,7396571u);r4=p;pc=t;goto out;}
L70dce0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7396576u);r4=p;}
{u32 t=7583815u,p=r4-4;ST(u32,4,p,7396582u,7396577u);r4=p;pc=t;goto out;}
L70dce6:steps+=14;
ST(u32,4,(16u+r4),r0,7396582u);
r0=LD(u32,4,(8u+r7),7396586u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7396589u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7396589u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r0),3u,7396596u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7396602u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7396602u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r7),7396605u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7396605u);}
{u32 x=LD(u32,4,r4,7396609u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7396610u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7396616u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7396619u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7396620u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70dd10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7396624u:goto L70dd10;
case 7396643u:goto L70dd23;
case 7396647u:goto L70dd27;
case 7396657u:goto L70dd31;
case 7396662u:goto L70dd36;
case 7396670u:goto L70dd3e;
case 7396675u:goto L70dd43;
case 7396679u:goto L70dd47;
case 7396687u:goto L70dd4f;
case 7396689u:goto L70dd51;
case 7396700u:goto L70dd5c;
case 7396707u:goto L70dd63;
case 7396711u:goto L70dd67;
case 7396722u:goto L70dd72;
case 7396726u:goto L70dd76;
case 7396730u:goto L70dd7a;
case 7396735u:goto L70dd7f;
case 7396743u:goto L70dd87;
case 7396748u:goto L70dd8c;
case 7396752u:goto L70dd90;
case 7396760u:goto L70dd98;
case 7396762u:goto L70dd9a;
case 7396773u:goto L70dda5;
case 7396780u:goto L70ddac;
case 7396782u:goto L70ddae;
case 7396790u:goto L70ddb6;
case 7396794u:goto L70ddba;
case 7396799u:goto L70ddbf;
case 7396807u:goto L70ddc7;
case 7396812u:goto L70ddcc;
case 7396816u:goto L70ddd0;
case 7396824u:goto L70ddd8;
case 7396826u:goto L70ddda;
case 7396837u:goto L70dde5;
case 7396844u:goto L70ddec;
case 7396846u:goto L70ddee;
case 7396850u:goto L70ddf2;
case 7396865u:goto L70de01;
case 7396887u:goto L70de17;
default:goto out_flags;}
L70dd10:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7396624u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7396625u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7396626u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7396627u);r4=p;}
r7=LD(u32,4,(20u+r4),7396628u);
r6=LD(u32,4,(12u+r7),7396632u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),7396638u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70dd27;
L70dd23:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70dd31;
L70dd27:steps+=2;
ST(u32,4,(20u+r4),0u,7396647u);
goto L70dd67;
L70dd31:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7396657u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70dd3e;
L70dd36:steps+=3;
r6=LD(u32,4,(8u+r6),7396662u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70dd63;
L70dd3e:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7396675u,7396670u);r4=p;pc=t;goto out;}
L70dd43:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70dd4f;
L70dd47:steps+=3;
r6=LD(u32,4,(8u+r6),7396679u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70dd51;
L70dd4f:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70dd51:steps+=4;
r0=LD(u32,4,(16u+r7),7396689u);
r1=LD(u32,4,(60u+r0),7396692u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7396695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70dd63;
L70dd5c:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7396707u,7396702u);r4=p;pc=t;goto out;}
L70dd63:steps+=1;
ST(u32,4,(20u+r4),r6,7396707u);
L70dd67:steps+=4;
r6=LD(u32,4,(12u+r7),7396711u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),7396717u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70dd76;
L70dd72:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70dd7a;
L70dd76:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L70ddae;
L70dd7a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7396730u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70dd87;
L70dd7f:steps+=3;
r5=LD(u32,4,(8u+r6),7396735u);
{u32 x=r5,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L70ddae;
L70dd87:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7396748u,7396743u);r4=p;pc=t;goto out;}
L70dd8c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70dd98;
L70dd90:steps+=3;
r6=LD(u32,4,(8u+r6),7396752u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70dd9a;
L70dd98:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70dd9a:steps+=4;
r0=LD(u32,4,(16u+r7),7396762u);
r2=LD(u32,4,(60u+r0),7396765u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7396768u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70ddac;
L70dda5:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7396780u,7396775u);r4=p;pc=t;goto out;}
L70ddac:steps+=1;
r5=r6;
L70ddae:steps+=3;
r6=LD(u32,4,(12u+r7),7396782u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),7396785u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70ddf2;
L70ddb6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70ddf2;
L70ddba:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7396794u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70ddc7;
L70ddbf:steps+=3;
r0=LD(u32,4,(8u+r6),7396799u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70ddee;
L70ddc7:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7396812u,7396807u);r4=p;pc=t;goto out;}
L70ddcc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70ddd8;
L70ddd0:steps+=3;
r6=LD(u32,4,(8u+r6),7396816u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70ddda;
L70ddd8:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70ddda:steps+=4;
r0=LD(u32,4,(16u+r7),7396826u);
r1=LD(u32,4,(60u+r0),7396829u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7396832u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70ddec;
L70dde5:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7396844u,7396839u);r4=p;pc=t;goto out;}
L70ddec:steps+=1;
r0=r6;
L70ddee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70de01;
L70ddf2:steps+=5;
r2=LD(u32,4,(7980676u),7396850u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7396856u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7396857u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7396859u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7396865u,7396860u);r4=p;pc=t;goto out;}
L70de01:steps+=8;
r1=LD(u32,4,(20u+r4),7396865u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7396869u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7396871u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7396872u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7396873u);r4=p;}
{u32 x=8103724u,p=r4-4;ST(u32,4,p,x,7396874u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7396879u);r4=p;}
{u32 t=LD(u32,4,(7963436u),7396881u),p=r4-4;ST(u32,4,p,7396887u,7396881u);r4=p;pc=t;goto out;}
L70de17:steps+=16;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r7),7396892u);
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),1u,7396900u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(8u+r0),r2,7396911u);
{u32 x=LD(u32,4,(8u+r7),7396914u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7396914u);}
{u32 x=LD(u32,4,r4,7396918u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7396919u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7396920u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7396926u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7396927u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70de40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7396928u:goto L70de40;
case 7396943u:goto L70de4f;
case 7396947u:goto L70de53;
case 7396952u:goto L70de58;
case 7396960u:goto L70de60;
case 7396967u:goto L70de67;
case 7396971u:goto L70de6b;
case 7396979u:goto L70de73;
case 7396981u:goto L70de75;
case 7396992u:goto L70de80;
case 7396997u:goto L70de85;
case 7396999u:goto L70de87;
case 7397003u:goto L70de8b;
case 7397018u:goto L70de9a;
case 7397024u:goto L70dea0;
case 7397039u:goto L70deaf;
default:goto out_flags;}
L70de40:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7396928u);r4=p;}
r3=LD(u32,4,(8u+r4),7396929u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7396933u);r4=p;}
r6=LD(u32,4,(12u+r3),7396934u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7396937u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7396940u);r4=p;}
if(!cf)goto L70de8b;
L70de4f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70de8b;
L70de53:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7396947u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70de60;
L70de58:steps+=3;
r7=LD(u32,4,(8u+r6),7396952u);
{u32 x=r7,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L70de87;
L70de60:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7396967u,7396962u);r4=p;pc=t;goto out;}
L70de67:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70de73;
L70de6b:steps+=3;
r6=LD(u32,4,(8u+r6),7396971u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70de75;
L70de73:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70de75:steps+=4;
r0=LD(u32,4,(16u+r3),7396981u);
r1=LD(u32,4,(60u+r0),7396984u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7396987u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70de85;
L70de80:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7396997u,7396992u);r4=p;pc=t;goto out;}
L70de85:steps+=1;
r7=r6;
L70de87:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70de9a;
L70de8b:steps+=5;
r2=LD(u32,4,(7980676u),7397003u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7397009u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7397010u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7397012u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7397018u,7397013u);r4=p;pc=t;goto out;}
L70de9a:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7397018u);r4=p;}
{u32 t=7592500u,p=r4-4;ST(u32,4,p,7397024u,7397019u);r4=p;pc=t;goto out;}
L70dea0:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7397031u);r4=p;}
r6=r3;
{u32 t=7390128u,p=r4-4;ST(u32,4,p,7397039u,7397034u);r4=p;pc=t;goto out;}
L70deaf:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7397042u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7397043u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7397044u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7397045u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70dec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7397056u:goto L70dec0;
case 7397072u:goto L70ded0;
case 7397076u:goto L70ded4;
case 7397081u:goto L70ded9;
case 7397089u:goto L70dee1;
case 7397096u:goto L70dee8;
case 7397100u:goto L70deec;
case 7397108u:goto L70def4;
case 7397110u:goto L70def6;
case 7397121u:goto L70df01;
case 7397126u:goto L70df06;
case 7397128u:goto L70df08;
case 7397132u:goto L70df0c;
case 7397147u:goto L70df1b;
case 7397158u:goto L70df26;
case 7397162u:goto L70df2a;
case 7397167u:goto L70df2f;
case 7397175u:goto L70df37;
case 7397182u:goto L70df3e;
case 7397186u:goto L70df42;
case 7397194u:goto L70df4a;
case 7397196u:goto L70df4c;
case 7397207u:goto L70df57;
case 7397212u:goto L70df5c;
case 7397216u:goto L70df60;
case 7397231u:goto L70df6f;
case 7397238u:goto L70df76;
case 7397255u:goto L70df87;
default:goto out_flags;}
L70dec0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7397056u);r4=p;}
r3=LD(u32,4,(8u+r4),7397057u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7397061u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7397062u);r4=p;}
r6=LD(u32,4,(12u+r3),7397063u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7397066u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7397069u);r4=p;}
if(!cf)goto L70df0c;
L70ded0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70df0c;
L70ded4:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7397076u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70dee1;
L70ded9:steps+=3;
r5=LD(u32,4,(8u+r6),7397081u);
{u32 x=r5,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L70df08;
L70dee1:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7397096u,7397091u);r4=p;pc=t;goto out;}
L70dee8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70def4;
L70deec:steps+=3;
r6=LD(u32,4,(8u+r6),7397100u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70def6;
L70def4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70def6:steps+=4;
r0=LD(u32,4,(16u+r3),7397110u);
r1=LD(u32,4,(60u+r0),7397113u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7397116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70df06;
L70df01:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7397126u,7397121u);r4=p;pc=t;goto out;}
L70df06:steps+=1;
r5=r6;
L70df08:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70df1b;
L70df0c:steps+=5;
r2=LD(u32,4,(7980676u),7397132u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7397138u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7397139u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7397141u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7397147u,7397142u);r4=p;pc=t;goto out;}
L70df1b:steps+=4;
r6=LD(u32,4,(12u+r3),7397147u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r3),7397153u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70df60;
L70df26:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70df60;
L70df2a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7397162u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70df37;
L70df2f:steps+=3;
r6=LD(u32,4,(8u+r6),7397167u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70df5c;
L70df37:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7397182u,7397177u);r4=p;pc=t;goto out;}
L70df3e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70df4a;
L70df42:steps+=3;
r6=LD(u32,4,(8u+r6),7397186u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70df4c;
L70df4a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70df4c:steps+=4;
r0=LD(u32,4,(16u+r3),7397196u);
r1=LD(u32,4,(60u+r0),7397199u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7397202u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70df5c;
L70df57:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7397212u,7397207u);r4=p;pc=t;goto out;}
L70df5c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70df6f;
L70df60:steps+=5;
r2=LD(u32,4,(7980676u),7397216u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7397222u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7397223u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7397225u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7397231u,7397226u);r4=p;pc=t;goto out;}
L70df6f:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7397231u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7397232u);r4=p;}
{u32 t=7590108u,p=r4-4;ST(u32,4,p,7397238u,7397233u);r4=p;pc=t;goto out;}
L70df76:steps+=7;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7397245u);r4=p;}
r7=r5;
r6=r3;
{u32 t=7390128u,p=r4-4;ST(u32,4,p,7397255u,7397250u);r4=p;pc=t;goto out;}
L70df87:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7397258u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7397259u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7397260u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7397261u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7397262u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70df90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7397264u:goto L70df90;
case 7397280u:goto L70dfa0;
case 7397284u:goto L70dfa4;
case 7397289u:goto L70dfa9;
case 7397297u:goto L70dfb1;
case 7397304u:goto L70dfb8;
case 7397308u:goto L70dfbc;
case 7397316u:goto L70dfc4;
case 7397318u:goto L70dfc6;
case 7397329u:goto L70dfd1;
case 7397334u:goto L70dfd6;
case 7397336u:goto L70dfd8;
case 7397340u:goto L70dfdc;
case 7397355u:goto L70dfeb;
case 7397366u:goto L70dff6;
case 7397370u:goto L70dffa;
case 7397375u:goto L70dfff;
case 7397383u:goto L70e007;
case 7397390u:goto L70e00e;
case 7397394u:goto L70e012;
case 7397402u:goto L70e01a;
case 7397404u:goto L70e01c;
case 7397415u:goto L70e027;
case 7397420u:goto L70e02c;
case 7397424u:goto L70e030;
case 7397439u:goto L70e03f;
case 7397449u:goto L70e049;
case 7397459u:goto L70e053;
default:goto out_flags;}
L70df90:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7397264u);r4=p;}
r3=LD(u32,4,(8u+r4),7397265u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7397269u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7397270u);r4=p;}
r6=LD(u32,4,(12u+r3),7397271u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7397274u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7397277u);r4=p;}
if(!cf)goto L70dfdc;
L70dfa0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70dfdc;
L70dfa4:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7397284u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70dfb1;
L70dfa9:steps+=3;
r5=LD(u32,4,(8u+r6),7397289u);
{u32 x=r5,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L70dfd8;
L70dfb1:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7397304u,7397299u);r4=p;pc=t;goto out;}
L70dfb8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70dfc4;
L70dfbc:steps+=3;
r6=LD(u32,4,(8u+r6),7397308u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70dfc6;
L70dfc4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70dfc6:steps+=4;
r0=LD(u32,4,(16u+r3),7397318u);
r1=LD(u32,4,(60u+r0),7397321u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7397324u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70dfd6;
L70dfd1:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7397334u,7397329u);r4=p;pc=t;goto out;}
L70dfd6:steps+=1;
r5=r6;
L70dfd8:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70dfeb;
L70dfdc:steps+=5;
r2=LD(u32,4,(7980676u),7397340u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7397346u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7397347u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7397349u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7397355u,7397350u);r4=p;pc=t;goto out;}
L70dfeb:steps+=4;
r6=LD(u32,4,(12u+r3),7397355u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r3),7397361u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70e030;
L70dff6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e030;
L70dffa:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7397370u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70e007;
L70dfff:steps+=3;
r6=LD(u32,4,(8u+r6),7397375u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70e02c;
L70e007:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7397390u,7397385u);r4=p;pc=t;goto out;}
L70e00e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e01a;
L70e012:steps+=3;
r6=LD(u32,4,(8u+r6),7397394u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70e01c;
L70e01a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70e01c:steps+=4;
r0=LD(u32,4,(16u+r3),7397404u);
r1=LD(u32,4,(60u+r0),7397407u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7397410u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70e02c;
L70e027:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7397420u,7397415u);r4=p;pc=t;goto out;}
L70e02c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70e03f;
L70e030:steps+=5;
r2=LD(u32,4,(7980676u),7397424u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7397430u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7397431u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7397433u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7397439u,7397434u);r4=p;pc=t;goto out;}
L70e03f:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7397439u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7397441u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7397442u);r4=p;}
{u32 t=LD(u32,4,(7963044u),7397443u),p=r4-4;ST(u32,4,p,7397449u,7397443u);r4=p;pc=t;goto out;}
L70e049:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7397449u);r4=p;}
r7=r5;
r6=r3;
{u32 t=7390128u,p=r4-4;ST(u32,4,p,7397459u,7397454u);r4=p;pc=t;goto out;}
L70e053:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7397462u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7397463u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7397464u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7397465u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7397466u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70e060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7397472u:goto L70e060;
case 7397501u:goto L70e07d;
case 7397514u:goto L70e08a;
case 7397524u:goto L70e094;
case 7397534u:goto L70e09e;
case 7397554u:goto L70e0b2;
default:goto out_flags;}
L70e060:steps+=9;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7397475u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,7397482u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7397486u);r4=p;}
r6=LD(u32,4,(28u+r4),7397487u);
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7397495u);r4=p;}
{u32 t=7589487u,p=r4-4;ST(u32,4,p,7397501u,7397496u);r4=p;pc=t;goto out;}
L70e07d:steps+=5;
r1=(8u+r4);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L70e094;
L70e08a:steps+=2;
{u32 x=8166368u,p=r4-4;ST(u32,4,p,x,7397514u);r4=p;}
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7397524u,7397519u);r4=p;pc=t;goto out;}
L70e094:steps+=3;
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7397528u);r4=p;}
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7397534u,7397529u);r4=p;pc=t;goto out;}
L70e09e:steps+=6;
r1=LD(u32,4,(24u+r4),7397534u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7397541u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7397554u,7397549u);r4=p;pc=t;goto out;}
L70e0b2:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7397557u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70e0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7397568u:goto L70e0c0;
case 7397582u:goto L70e0ce;
case 7397586u:goto L70e0d2;
case 7397591u:goto L70e0d7;
case 7397599u:goto L70e0df;
case 7397604u:goto L70e0e4;
case 7397608u:goto L70e0e8;
case 7397616u:goto L70e0f0;
case 7397618u:goto L70e0f2;
case 7397629u:goto L70e0fd;
case 7397637u:goto L70e105;
case 7397638u:goto L70e106;
case 7397642u:goto L70e10a;
case 7397657u:goto L70e119;
case 7397663u:goto L70e11f;
case 7397671u:goto L70e127;
default:goto out_flags;}
L70e0c0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7397568u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7397569u);r4=p;}
r7=LD(u32,4,(12u+r4),7397570u);
r6=LD(u32,4,(12u+r7),7397574u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),7397577u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70e10a;
L70e0ce:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e10a;
L70e0d2:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7397586u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70e0df;
L70e0d7:steps+=3;
r6=LD(u32,4,(8u+r6),7397591u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70e106;
L70e0df:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7397604u,7397599u);r4=p;pc=t;goto out;}
L70e0e4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e0f0;
L70e0e8:steps+=3;
r6=LD(u32,4,(8u+r6),7397608u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70e0f2;
L70e0f0:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70e0f2:steps+=4;
r0=LD(u32,4,(16u+r7),7397618u);
r1=LD(u32,4,(60u+r0),7397621u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7397624u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70e106;
L70e0fd:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7397629u);r4=p;}
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7397637u,7397632u);r4=p;pc=t;goto out;}
L70e105:steps+=1;
{u32 x=LD(u32,4,r4,7397637u);r4+=4;r3=x;}
L70e106:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70e119;
L70e10a:steps+=5;
r2=LD(u32,4,(7980676u),7397642u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7397648u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7397649u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7397651u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7397657u,7397652u);r4=p;pc=t;goto out;}
L70e119:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7397657u);r4=p;}
{u32 t=7582424u,p=r4-4;ST(u32,4,p,7397663u,7397658u);r4=p;pc=t;goto out;}
L70e11f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7397663u);r4=p;}
r0=r7;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7397671u,7397666u);r4=p;pc=t;goto out;}
L70e127:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7397674u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7397680u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7397681u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70e140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7397696u:goto L70e140;
case 7397702u:goto L70e146;
default:goto out_flags;}
L70e140:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7397696u);r4=p;}
{u32 t=7592838u,p=r4-4;ST(u32,4,p,7397702u,7397697u);r4=p;pc=t;goto out;}
L70e146:steps+=11;
ST(u32,4,(0u+r4),r0,7397702u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7397705u;if(X->exec(X->cpu,17,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7397705u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r4),7397708u);
r1=LD(u32,4,(8u+r0),7397712u);
ST(u32,4,(0u+r1),3u,7397715u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7397721u;if(X->exec(X->cpu,20,70239903328056ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7397721u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7397727u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7397727u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r0),7397730u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7397730u);}
r0=1u;
{u32 x=LD(u32,4,r4,7397739u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7397740u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70e170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7397744u:goto L70e170;
case 7397758u:goto L70e17e;
case 7397762u:goto L70e182;
case 7397767u:goto L70e187;
case 7397775u:goto L70e18f;
case 7397780u:goto L70e194;
case 7397784u:goto L70e198;
case 7397792u:goto L70e1a0;
case 7397794u:goto L70e1a2;
case 7397805u:goto L70e1ad;
case 7397813u:goto L70e1b5;
case 7397814u:goto L70e1b6;
case 7397816u:goto L70e1b8;
case 7397820u:goto L70e1bc;
case 7397835u:goto L70e1cb;
case 7397841u:goto L70e1d1;
default:goto out_flags;}
L70e170:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7397744u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7397745u);r4=p;}
r7=LD(u32,4,(12u+r4),7397746u);
r6=LD(u32,4,(12u+r7),7397750u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),7397753u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70e1bc;
L70e17e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e1bc;
L70e182:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7397762u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70e18f;
L70e187:steps+=3;
r0=LD(u32,4,(8u+r6),7397767u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70e1b8;
L70e18f:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7397780u,7397775u);r4=p;pc=t;goto out;}
L70e194:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e1a0;
L70e198:steps+=3;
r6=LD(u32,4,(8u+r6),7397784u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70e1a2;
L70e1a0:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70e1a2:steps+=4;
r0=LD(u32,4,(16u+r7),7397794u);
r1=LD(u32,4,(60u+r0),7397797u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7397800u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70e1b6;
L70e1ad:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7397805u);r4=p;}
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7397813u,7397808u);r4=p;pc=t;goto out;}
L70e1b5:steps+=1;
{u32 x=LD(u32,4,r4,7397813u);r4+=4;r3=x;}
L70e1b6:steps+=1;
r0=r6;
L70e1b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70e1cb;
L70e1bc:steps+=5;
r2=LD(u32,4,(7980676u),7397820u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7397826u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7397827u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7397829u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7397835u,7397830u);r4=p;pc=t;goto out;}
L70e1cb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7397835u);r4=p;}
{u32 t=7577494u,p=r4-4;ST(u32,4,p,7397841u,7397836u);r4=p;pc=t;goto out;}
L70e1d1:steps+=14;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r7),7397849u);
r1=0u;
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r0),1u,7397860u);
ST(u32,4,(8u+r0),r1,7397866u);
{u32 x=LD(u32,4,(8u+r7),7397869u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7397869u);}
{u32 x=LD(u32,4,r4,7397873u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7397879u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7397880u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70e200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7397888u:goto L70e200;
case 7397902u:goto L70e20e;
case 7397906u:goto L70e212;
case 7397911u:goto L70e217;
case 7397919u:goto L70e21f;
case 7397924u:goto L70e224;
case 7397928u:goto L70e228;
case 7397936u:goto L70e230;
case 7397938u:goto L70e232;
case 7397949u:goto L70e23d;
case 7397957u:goto L70e245;
case 7397958u:goto L70e246;
case 7397960u:goto L70e248;
case 7397964u:goto L70e24c;
case 7397979u:goto L70e25b;
case 7397985u:goto L70e261;
default:goto out_flags;}
L70e200:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7397888u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7397889u);r4=p;}
r7=LD(u32,4,(12u+r4),7397890u);
r6=LD(u32,4,(12u+r7),7397894u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),7397897u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70e24c;
L70e20e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e24c;
L70e212:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7397906u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70e21f;
L70e217:steps+=3;
r0=LD(u32,4,(8u+r6),7397911u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70e248;
L70e21f:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7397924u,7397919u);r4=p;pc=t;goto out;}
L70e224:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e230;
L70e228:steps+=3;
r6=LD(u32,4,(8u+r6),7397928u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70e232;
L70e230:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70e232:steps+=4;
r0=LD(u32,4,(16u+r7),7397938u);
r1=LD(u32,4,(60u+r0),7397941u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7397944u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70e246;
L70e23d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7397949u);r4=p;}
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7397957u,7397952u);r4=p;pc=t;goto out;}
L70e245:steps+=1;
{u32 x=LD(u32,4,r4,7397957u);r4+=4;r3=x;}
L70e246:steps+=1;
r0=r6;
L70e248:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70e25b;
L70e24c:steps+=5;
r2=LD(u32,4,(7980676u),7397964u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7397970u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7397971u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7397973u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7397979u,7397974u);r4=p;pc=t;goto out;}
L70e25b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7397979u);r4=p;}
{u32 t=7592547u,p=r4-4;ST(u32,4,p,7397985u,7397980u);r4=p;pc=t;goto out;}
L70e261:steps+=14;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r7),7397993u);
r1=0u;
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r0),1u,7398004u);
ST(u32,4,(8u+r0),r1,7398010u);
{u32 x=LD(u32,4,(8u+r7),7398013u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7398013u);}
{u32 x=LD(u32,4,r4,7398017u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7398023u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7398024u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70e290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7398032u:goto L70e290;
case 7398075u:goto L70e2bb;
case 7398087u:goto L70e2c7;
case 7398110u:goto L70e2de;
default:goto out_flags;}
L70e290:steps+=10;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7398038u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,7398045u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7398052u);r4=p;}
r6=LD(u32,4,(268u+r4),7398053u);
r0=(4u+r4);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,7398064u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7398069u);r4=p;}
{u32 t=7579008u,p=r4-4;ST(u32,4,p,7398075u,7398070u);r4=p;pc=t;goto out;}
L70e2bb:steps+=4;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7398079u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7398087u,7398082u);r4=p;pc=t;goto out;}
L70e2c7:steps+=6;
r1=LD(u32,4,(272u+r4),7398087u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7398097u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7398110u,7398105u);r4=p;pc=t;goto out;}
L70e2de:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7398116u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70e2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7398128u:goto L70e2f0;
case 7398168u:goto L70e318;
case 7398172u:goto L70e31c;
case 7398177u:goto L70e321;
case 7398185u:goto L70e329;
case 7398192u:goto L70e330;
case 7398196u:goto L70e334;
case 7398204u:goto L70e33c;
case 7398206u:goto L70e33e;
case 7398217u:goto L70e349;
case 7398222u:goto L70e34e;
case 7398226u:goto L70e352;
case 7398241u:goto L70e361;
case 7398246u:goto L70e366;
case 7398250u:goto L70e36a;
case 7398270u:goto L70e37e;
case 7398272u:goto L70e380;
case 7398284u:goto L70e38c;
case 7398293u:goto L70e395;
case 7398311u:goto L70e3a7;
case 7398330u:goto L70e3ba;
case 7398335u:goto L70e3bf;
case 7398354u:goto L70e3d2;
case 7398364u:goto L70e3dc;
case 7398388u:goto L70e3f4;
case 7398412u:goto L70e40c;
case 7398450u:goto L70e432;
case 7398455u:goto L70e437;
case 7398474u:goto L70e44a;
case 7398495u:goto L70e45f;
case 7398500u:goto L70e464;
case 7398525u:goto L70e47d;
case 7398544u:goto L70e490;
case 7398568u:goto L70e4a8;
case 7398597u:goto L70e4c5;
case 7398606u:goto L70e4ce;
case 7398614u:goto L70e4d6;
case 7398630u:goto L70e4e6;
case 7398646u:goto L70e4f6;
case 7398687u:goto L70e51f;
case 7398720u:goto L70e540;
case 7398729u:goto L70e549;
case 7398738u:goto L70e552;
case 7398754u:goto L70e562;
case 7398770u:goto L70e572;
case 7398811u:goto L70e59b;
case 7398839u:goto L70e5b7;
case 7398848u:goto L70e5c0;
case 7398857u:goto L70e5c9;
case 7398873u:goto L70e5d9;
case 7398889u:goto L70e5e9;
case 7398908u:goto L70e5fc;
case 7398952u:goto L70e628;
case 7398977u:goto L70e641;
case 7399005u:goto L70e65d;
case 7399014u:goto L70e666;
case 7399023u:goto L70e66f;
case 7399039u:goto L70e67f;
case 7399067u:goto L70e69b;
case 7399073u:goto L70e6a1;
case 7399078u:goto L70e6a6;
case 7399082u:goto L70e6aa;
case 7399106u:goto L70e6c2;
case 7399108u:goto L70e6c4;
case 7399124u:goto L70e6d4;
case 7399132u:goto L70e6dc;
case 7399137u:goto L70e6e1;
case 7399141u:goto L70e6e5;
case 7399161u:goto L70e6f9;
case 7399163u:goto L70e6fb;
case 7399174u:goto L70e706;
case 7399196u:goto L70e71c;
default:goto out_flags;}
L70e2f0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7398128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(340u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7398140u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(336u+r4),r0,7398147u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7398154u);r4=p;}
r3=LD(u32,4,(8u+r5),7398155u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7398158u);r4=p;}
r6=LD(u32,4,(12u+r3),7398159u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7398162u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7398165u);r4=p;}
if(!cf)goto L70e352;
L70e318:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e352;
L70e31c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7398172u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70e329;
L70e321:steps+=3;
r6=LD(u32,4,(8u+r6),7398177u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70e34e;
L70e329:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7398192u,7398187u);r4=p;pc=t;goto out;}
L70e330:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e33c;
L70e334:steps+=3;
r6=LD(u32,4,(8u+r6),7398196u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70e33e;
L70e33c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70e33e:steps+=4;
r0=LD(u32,4,(16u+r3),7398206u);
r1=LD(u32,4,(60u+r0),7398209u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7398212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70e34e;
L70e349:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7398222u,7398217u);r4=p;pc=t;goto out;}
L70e34e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70e361;
L70e352:steps+=5;
r2=LD(u32,4,(7980676u),7398226u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7398232u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7398233u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7398235u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7398241u,7398236u);r4=p;pc=t;goto out;}
L70e361:steps+=1;
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7398246u,7398241u);r4=p;pc=t;goto out;}
L70e366:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e380;
L70e36a:steps+=8;
r0=LD(u32,4,(8547832u),7398250u);
r1=LD(u32,4,(0u+r0),7398255u);
r2=LD(u32,4,(0u+r1),7398257u);
r2=LD(u32,4,(44u+r2),7398259u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7398266u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7398267u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7398270u,7398268u);r4=p;pc=t;goto out;}
L70e37e:steps+=1;
goto L70e38c;
L70e380:steps+=4;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7398276u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7398277u);r4=p;}
{u32 t=LD(u32,4,(7962844u),7398278u),p=r4-4;ST(u32,4,p,7398284u,7398278u);r4=p;pc=t;goto out;}
L70e38c:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,7398287u);
if(!zf)goto L70e3a7;
L70e395:steps+=4;
r1=LD(u32,4,(8u+r3),7398293u);
ST(u32,4,(0u+r1),0u,7398296u);
{u32 x=LD(u32,4,(8u+r3),7398302u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7398302u);}
goto L70e706;
L70e3a7:steps+=5;
r0=LD(u32,4,(16u+r3),7398311u);
r2=LD(u32,4,(60u+r0),7398314u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7398317u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,7398320u);
if(cf)goto L70e3bf;
L70e3ba:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7398335u,7398330u);r4=p;pc=t;goto out;}
L70e3bf:steps+=6;
r6=LD(u32,4,(8u+r3),7398335u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7398338u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7398340u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,7398343u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,7398354u,7398349u);r4=p;pc=t;goto out;}
L70e3d2:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,7398357u);
{u32 x=LD(u32,4,(8u+r3),7398360u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7398360u);}
L70e3dc:steps+=6;
r7=8115440u;
r6=(68u+r4);
r1=2u;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7398380u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 7398380u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L70e6a1;
L70e3f4:steps+=6;
r7=8093920u;
r6=(68u+r4);
r1=3u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7398404u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 7398404u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L70e6a1;
L70e40c:steps+=11;
r0=LD(u32,4,(8u+r3),7398412u);
r1=LD(u32,4,(20u+r4),7398415u);
ST(u32,4,(8u+r0),r1,7398419u);
ST(u32,4,(0u+r0),4u,7398422u);
r0=LD(u32,4,(16u+r3),7398428u);
{u32 x=LD(u32,4,(8u+r3),7398431u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7398431u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,7398438u);
r1=LD(u32,4,(60u+r0),7398442u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7398445u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70e437;
L70e432:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7398455u,7398450u);r4=p;pc=t;goto out;}
L70e437:steps+=6;
r6=LD(u32,4,(8u+r3),7398455u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7398458u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7398460u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,7398463u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,7398474u,7398469u);r4=p;pc=t;goto out;}
L70e44a:steps+=7;
ST(u32,4,(8u+r6),r0,7398474u);
r0=LD(u32,4,(16u+r3),7398477u);
{u32 x=LD(u32,4,(8u+r3),7398480u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7398480u);}
r2=LD(u32,4,(60u+r0),7398484u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),7398490u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70e464;
L70e45f:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7398500u,7398495u);r4=p;pc=t;goto out;}
L70e464:steps+=6;
r6=LD(u32,4,(8u+r3),7398500u);
{u32 x=8166420u,p=r4-4;ST(u32,4,p,x,7398503u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7398508u);r4=p;}
r0=9u;
ST(u32,4,(0u+r6),5u,7398514u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7398525u,7398520u);r4=p;pc=t;goto out;}
L70e47d:steps+=6;
ST(u32,4,(8u+r6),r0,7398525u);
{u32 x=LD(u32,4,(8u+r3),7398528u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7398528u);}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7398536u);r4=p;}
r0=r3;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7398544u,7398539u);r4=p;pc=t;goto out;}
L70e490:steps+=9;
r6=LD(u32,4,(8u+r3),7398544u);
r0=LD(u32,4,(4294967256u+r6),7398547u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7398553u);r4=p;}
r1=(4294967264u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7398558u);r4=p;}
r7=(4294967256u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7398562u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7398568u,7398563u);r4=p;pc=t;goto out;}
L70e4a8:steps+=10;
r2=LD(u32,4,(4294967280u+r6),7398568u);
ST(u32,4,(0u+r0),r2,7398571u);
r1=LD(u32,4,(4294967288u+r6),7398573u);
ST(u32,4,(8u+r0),r1,7398576u);
r2=LD(u32,4,(4294967292u+r6),7398579u);
ST(u32,4,(12u+r0),r2,7398582u);
r0=LD(u32,4,(8u+r3),7398585u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7398591u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L70e4e6;
L70e4c5:steps+=3;
r0=LD(u32,4,(4294967288u+r0),7398597u);
{u32 x=LD(u8,1,(5u+r0),7398600u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e4e6;
L70e4ce:steps+=3;
r7=LD(u32,4,(0u+r7),7398606u);
{u32 x=LD(u8,1,(5u+r7),7398608u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e4e6;
L70e4d6:steps+=5;
r0=LD(u32,4,(16u+r3),7398614u);
{u32 x=LD(u8,1,(5u+r7),7398617u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r7),z,7398617u);}
r1=LD(u32,4,(36u+r0),7398621u);
ST(u32,4,(28u+r7),r1,7398624u);
ST(u32,4,(36u+r0),r7,7398627u);
L70e4e6:steps+=4;
{u32 x=LD(u32,4,(8u+r3),7398630u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7398630u);}
{u32 x=8166432u,p=r4-4;ST(u32,4,p,x,7398634u);r4=p;}
r0=r3;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7398646u,7398641u);r4=p;pc=t;goto out;}
L70e4f6:steps+=13;
r0=LD(u32,4,(8u+r3),7398646u);
r1=LD(u32,4,(60u+r4),7398649u);
ST(u32,4,(0u+r0),4u,7398653u);
ST(u32,4,(8u+r0),r1,7398659u);
{u32 x=LD(u32,4,(8u+r3),7398662u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7398662u);}
r6=LD(u32,4,(8u+r3),7398666u);
r0=LD(u32,4,(4294967256u+r6),7398669u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7398675u);r4=p;}
r2=(4294967264u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7398680u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7398681u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7398687u,7398682u);r4=p;pc=t;goto out;}
L70e51f:steps+=11;
r1=LD(u32,4,(4294967280u+r6),7398687u);
ST(u32,4,(0u+r0),r1,7398690u);
r2=LD(u32,4,(4294967288u+r6),7398692u);
ST(u32,4,(8u+r0),r2,7398695u);
r1=LD(u32,4,(4294967292u+r6),7398698u);
ST(u32,4,(12u+r0),r1,7398701u);
r0=LD(u32,4,(8u+r3),7398704u);
r7=5u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7398715u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L70e562;
L70e540:steps+=3;
r2=LD(u32,4,(4294967288u+r0),7398720u);
{u32 x=LD(u8,1,(5u+r2),7398723u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e562;
L70e549:steps+=3;
r6=LD(u32,4,(4294967256u+r6),7398729u);
{u32 x=LD(u8,1,(5u+r6),7398732u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e562;
L70e552:steps+=5;
r0=LD(u32,4,(16u+r3),7398738u);
{u32 x=LD(u8,1,(5u+r6),7398741u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,7398741u);}
r1=LD(u32,4,(36u+r0),7398745u);
ST(u32,4,(28u+r6),r1,7398748u);
ST(u32,4,(36u+r0),r6,7398751u);
L70e562:steps+=4;
{u32 x=LD(u32,4,(8u+r3),7398754u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7398754u);}
{u32 x=8166444u,p=r4-4;ST(u32,4,p,x,7398758u);r4=p;}
r0=r3;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7398770u,7398765u);r4=p;pc=t;goto out;}
L70e572:steps+=13;
r0=LD(u32,4,(8u+r3),7398770u);
r1=LD(u32,4,(28u+r4),7398773u);
ST(u32,4,(0u+r0),4u,7398777u);
ST(u32,4,(8u+r0),r1,7398783u);
{u32 x=LD(u32,4,(8u+r3),7398786u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7398786u);}
r6=LD(u32,4,(8u+r3),7398790u);
r0=LD(u32,4,(4294967256u+r6),7398793u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7398799u);r4=p;}
r2=(4294967264u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7398804u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7398805u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7398811u,7398806u);r4=p;pc=t;goto out;}
L70e59b:steps+=10;
r1=LD(u32,4,(4294967280u+r6),7398811u);
ST(u32,4,(0u+r0),r1,7398814u);
r2=LD(u32,4,(4294967288u+r6),7398816u);
ST(u32,4,(8u+r0),r2,7398819u);
r1=LD(u32,4,(4294967292u+r6),7398822u);
ST(u32,4,(12u+r0),r1,7398825u);
r0=LD(u32,4,(8u+r3),7398828u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7398834u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L70e5d9;
L70e5b7:steps+=3;
r2=LD(u32,4,(4294967288u+r0),7398839u);
{u32 x=LD(u8,1,(5u+r2),7398842u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e5d9;
L70e5c0:steps+=3;
r6=LD(u32,4,(4294967256u+r6),7398848u);
{u32 x=LD(u8,1,(5u+r6),7398851u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e5d9;
L70e5c9:steps+=5;
r0=LD(u32,4,(16u+r3),7398857u);
{u32 x=LD(u8,1,(5u+r6),7398860u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,7398860u);}
r1=LD(u32,4,(36u+r0),7398864u);
ST(u32,4,(28u+r6),r1,7398867u);
ST(u32,4,(36u+r0),r6,7398870u);
L70e5d9:steps+=4;
{u32 x=LD(u32,4,(8u+r3),7398873u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7398873u);}
{u32 x=8166464u,p=r4-4;ST(u32,4,p,x,7398877u);r4=p;}
r0=r3;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7398889u,7398884u);r4=p;pc=t;goto out;}
L70e5e9:steps+=7;
r2=LD(u32,4,(52u+r4),7398889u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7398896u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7398898u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7398900u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7398902u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,7398908u,7398903u);r4=p;pc=t;goto out;}
L70e5fc:steps+=13;
r1=LD(u32,4,(44u+r4),7398908u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(8u+r3),7398918u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7398921u);r4=p;}
{u32 x=r0,y=(3577643008u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=10000000u,p=r4-4;ST(u32,4,p,x,7398928u);r4=p;}
{u32 x=r2,y=(27111902u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7398939u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7398940u);r4=p;}
ST(u32,4,(0u+r6),4u,7398941u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,7398952u,7398947u);r4=p;pc=t;goto out;}
L70e628:steps+=9;
ST(u32,4,(8u+r6),r0,7398952u);
{u32 x=LD(u32,4,(8u+r3),7398955u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7398955u);}
r6=LD(u32,4,(8u+r3),7398959u);
r0=LD(u32,4,(4294967256u+r6),7398962u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7398965u);r4=p;}
r2=(4294967264u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7398970u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7398971u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7398977u,7398972u);r4=p;pc=t;goto out;}
L70e641:steps+=10;
r1=LD(u32,4,(4294967280u+r6),7398977u);
ST(u32,4,(0u+r0),r1,7398980u);
r2=LD(u32,4,(4294967288u+r6),7398982u);
ST(u32,4,(8u+r0),r2,7398985u);
r1=LD(u32,4,(4294967292u+r6),7398988u);
ST(u32,4,(12u+r0),r1,7398991u);
r0=LD(u32,4,(8u+r3),7398994u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7399000u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L70e67f;
L70e65d:steps+=3;
r2=LD(u32,4,(4294967288u+r0),7399005u);
{u32 x=LD(u8,1,(5u+r2),7399008u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e67f;
L70e666:steps+=3;
r6=LD(u32,4,(4294967256u+r6),7399014u);
{u32 x=LD(u8,1,(5u+r6),7399017u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e67f;
L70e66f:steps+=5;
r0=LD(u32,4,(16u+r3),7399023u);
{u32 x=LD(u8,1,(5u+r6),7399026u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,7399026u);}
r1=LD(u32,4,(36u+r0),7399030u);
ST(u32,4,(28u+r6),r1,7399033u);
ST(u32,4,(36u+r0),r6,7399036u);
L70e67f:steps+=11;
r6=4294967264u;
{u32 x=LD(u32,4,(8u+r3),7399044u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7399044u);}
r0=LD(u32,4,(8u+r3),7399047u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7399056u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7399059u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7399060u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7399061u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,7399067u,7399062u);r4=p;pc=t;goto out;}
L70e69b:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),7399070u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7399070u);}
L70e6a1:steps+=1;
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7399078u,7399073u);r4=p;pc=t;goto out;}
L70e6a6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e6c4;
L70e6aa:steps+=9;
r0=LD(u32,4,(8547832u),7399082u);
r1=LD(u32,4,(0u+r0),7399087u);
r2=LD(u32,4,(0u+r1),7399089u);
r2=LD(u32,4,(48u+r2),7399091u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7399098u);r4=p;}
r0=LD(u32,4,(20u+r4),7399099u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7399103u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7399106u,7399104u);r4=p;pc=t;goto out;}
L70e6c2:steps+=1;
goto L70e6d4;
L70e6c4:steps+=5;
r1=LD(u32,4,(16u+r4),7399108u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7399116u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7399117u);r4=p;}
{u32 t=LD(u32,4,(7962960u),7399118u),p=r4-4;ST(u32,4,p,7399124u,7399118u);r4=p;pc=t;goto out;}
L70e6d4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7398364u;goto out_flags;}goto L70e3dc;}
L70e6dc:steps+=1;
{u32 t=7449808u,p=r4-4;ST(u32,4,p,7399137u,7399132u);r4=p;pc=t;goto out;}
L70e6e1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e6fb;
L70e6e5:steps+=7;
r2=LD(u32,4,(8547832u),7399141u);
r1=LD(u32,4,(0u+r2),7399147u);
r0=LD(u32,4,(0u+r1),7399149u);
r2=LD(u32,4,(16u+r4),7399151u);
r0=LD(u32,4,(52u+r0),7399155u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7399158u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7399161u,7399159u);r4=p;pc=t;goto out;}
L70e6f9:steps+=1;
goto L70e706;
L70e6fb:steps+=3;
r1=LD(u32,4,(16u+r4),7399163u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7399167u);r4=p;}
{u32 t=LD(u32,4,(7962956u),7399168u),p=r4-4;ST(u32,4,p,7399174u,7399168u);r4=p;pc=t;goto out;}
L70e706:steps+=7;
r1=LD(u32,4,(348u+r4),7399174u);
{u32 x=LD(u32,4,r4,7399181u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7399182u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7399183u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7399196u,7399191u);r4=p;pc=t;goto out;}
L70e71c:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7399198u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7399199u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
